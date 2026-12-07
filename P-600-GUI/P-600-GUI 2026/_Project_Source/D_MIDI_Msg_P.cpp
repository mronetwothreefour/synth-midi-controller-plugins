#include "D_MIDI_Msg_P.h"

#include "C_MIDI_P.h"
#include "D_MIDI_Raw_Data_Tools_P.h"
#include "D_X_G_Data_Hub_P.h"

using namespace MIDI;

using Data = Raw_Data_Tools;

MidiMessage MIDI::Msg::dump_pgm(Data_Hub* hub) {
	auto pgm_num = (uint8)hub->get_app_params().current_pgm_num();
	std::vector<uint8> msg{ id_maker, msg_type_dump_pgm, pgm_num };
	auto raw_pgm_data = Data::extract_raw_data_from_current_pgm(hub);
	for (auto byte : raw_pgm_data)
		msg.push_back(byte);
	return MidiMessage::createSysExMessage(msg.data(), (int)msg.size());
}

MidiMessage MIDI::Msg::dump_request_pgm(const uint8 num) {
	unsigned char msg[]{ id_maker, msg_type_request_pgm, num };
	return MidiMessage::createSysExMessage(msg, sizeof(msg));
}
