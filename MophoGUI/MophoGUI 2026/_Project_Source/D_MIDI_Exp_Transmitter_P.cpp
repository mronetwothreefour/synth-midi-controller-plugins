#include "D_MIDI_Exp_Transmitter_P.h"

#include "C_GET_P.h"
#include "C_ID_Main_P.h"
#include "C_MISC_P.h"
#include "D_MIDI_Msg_P.h"

using namespace MIDI;
using namespace TREE;

Exp_Transmitter::Exp_Transmitter(Data_Hub* hub) :
	Exp_Transmitter_A{ hub }
{}

void Exp_Transmitter::transmit_change(const std::string& id, const float new_val) {
	auto v = roundToInt(new_val);
	if (id == ID::exp_clock_tempo)
		v += MISC::clock_tempo_offset;
	// TO DO: get current MIDI channel (0..15)
	auto nrpn = (uint8)GET::nrpn_for(id);
	outgoing_midi.addEvents(Msg::nrpn_param_change((uint8)0, nrpn, (uint8)v), 0, -1, 0);
}
