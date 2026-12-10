#include "D_MIDI_Raw_Data_Tools_P.h"

#include "C_GET_P.h"
#include "C_ID_Main_P.h"
#include "C_MIDI_P.h"

#include "D_X_G_Data_Hub_P.h"

using namespace MIDI;

const bool Raw_Data_Tools::is_relevant_sysex(const MidiMessage& msg) {
	if (msg.isSysEx()) {
		auto d = msg.getSysExData();
		return d[0] == id_maker;
	}
	return false;
}

const bool Raw_Data_Tools::is_valid_pgm_hex_string(const String& hex) {
    if (hex.length() < pgm_hex_string_1st_name_char)
        return false;
    for (int i = 0; i < pgm_hex_string_1st_name_char; i += 2) {
        if (hex[i] != '0')
            return false;
    }
    return true;
}

void Raw_Data_Tools::apply_raw_pgm_data_to_app(const int pgm_num, const uint8* pgm_data,
                                               Data_Hub* hub)
{
    auto& app_p = hub->get_app_params();
    app_p.set_current_pgm_num(pgm_num);
    app_p.set_exp_tx_allowed(false);
    auto state = hub->get_exposed_params_state();
    for (auto& param_id : ID::exp_params) {
        auto first_nybble = GET::first_nybble_for(param_id);
        auto first_bit = GET::first_bit_for(param_id);
        uint8 new_val{ 0 };
        if (param_id == ID::exp_filter_key_track) {
            if (pgm_data[first_nybble] & roundToInt(std::pow(2, first_bit)))
                new_val = 2;
            if (pgm_data[first_nybble] & roundToInt(std::pow(2, first_bit + 1)))
                new_val = 1;
        }
        else {
            auto bit_count = GET::bit_count_for(param_id);
            for (int i = 0; i < bit_count; ++i) {
                auto curr_bit = first_bit + i;
                if (curr_bit == 4 || curr_bit == 8)
                    ++first_nybble;
                curr_bit %= 4;
                if (pgm_data[first_nybble] & roundToInt(std::pow(2, curr_bit)))
                    new_val += (uint8)roundToInt(std::pow(2, i));
            }
        }
        auto param = state->getParameter(param_id);
        param->setValueNotifyingHost(param->convertTo0to1(new_val));
    }
    app_p.set_exp_tx_allowed(true);
}

const vector<uint8> Raw_Data_Tools::extract_raw_data_from_current_pgm(Data_Hub* hub) {
	std::vector<uint8> pgm_data;
	for (int i = 0; i < 32; ++i)
		pgm_data.push_back((uint8)0);
	auto state = hub->get_exposed_params_state();
	for (auto& param_id : ID::exp_params) {
        auto first_nybble =  GET::first_nybble_for(param_id);
        auto first_bit = GET::first_bit_for(param_id);
        auto param = state->getParameter(param_id);
        auto v = roundToInt(param->convertFrom0to1(param->getValue()));
        if (param_id == ID::exp_filter_key_track)
            pgm_data[first_nybble] += v == 1 ? 8 : v == 2 ? 4 : 0;
        else {
            auto bit_count = GET::bit_count_for(param_id);
            for (int i = 0; i < bit_count; ++i) {
                auto curr_bit{ first_bit + i };
                if (curr_bit == 4 || curr_bit == 8)
                    ++first_nybble;
                curr_bit %= 4;
                auto bit_on = v & roundToInt(std::pow(2, i));
                if (bit_on)
                    pgm_data[first_nybble] += (uint8)roundToInt(std::pow(2, curr_bit));
            }
        }
    }
	return pgm_data;
}
