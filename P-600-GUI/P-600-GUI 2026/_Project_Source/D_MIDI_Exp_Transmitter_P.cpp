#include "D_MIDI_Exp_Transmitter_P.h"

#include "D_MIDI_Msg_P.h"

using namespace MIDI;
using namespace TREE;

Exp_Transmitter::Exp_Transmitter(const std::string& /*param_id*/, Exp_Param* exp_param_ptr,
									   MidiBuffer& outgoing_midi, App_Params& app_p) :
	Exp_Transmitter_A{ exp_param_ptr, outgoing_midi, app_p }
{
}

void Exp_Transmitter::transmit_change() {
	//outgoing_midi.addEvent(Msg::dump_pgm(hub), 0);
}
