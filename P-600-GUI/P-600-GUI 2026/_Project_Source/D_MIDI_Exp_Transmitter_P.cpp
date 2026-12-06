#include "D_MIDI_Exp_Transmitter_P.h"

using namespace TREE;

MIDI::Exp_Transmitter::Exp_Transmitter(const std::string& /*param_id*/, Exp_Param* exp_param_ptr,
									   MidiBuffer& outgoing_midi, App_Params& app_p) :
	Exp_Transmitter_A{ exp_param_ptr, outgoing_midi, app_p }
{
}

void MIDI::Exp_Transmitter::transmit_change() {
}
