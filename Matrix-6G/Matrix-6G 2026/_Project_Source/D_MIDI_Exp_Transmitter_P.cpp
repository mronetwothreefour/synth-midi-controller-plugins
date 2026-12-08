#include "D_MIDI_Exp_Transmitter_P.h"

#include "C_GET_P.h"
#include "D_MIDI_Msg_P.h"

using namespace MIDI;

Exp_Transmitter::Exp_Transmitter(Data_Hub* hub) :
	Exp_Transmitter_A{ hub }
{}

bool Exp_Transmitter::should_transmit(const std::string& id, const float new_val) {
	if ((GET::range_is_s_6_bit_for(id) && new_val < 31.0f) || 
		(GET::range_is_s_7_bit_for(id) && new_val < 63.0f))
			return false;
	return true;
}

void Exp_Transmitter::transmit_change(const std::string& id, const float new_val) {
	auto v = roundToInt(new_val);
	if (GET::range_is_s_6_bit_for(id))
		v -= 31;
	if (GET::range_is_s_7_bit_for(id))
		v -= 63;
	if (v > -1) {
		auto msg{ Msg::quick_edit_param((uint8)GET::quick_num_for(id), (uint8)v) };
		Timer::callAfterDelay(20, [this, msg] { outgoing_midi.addEvent(msg, 0); });
	}
}
