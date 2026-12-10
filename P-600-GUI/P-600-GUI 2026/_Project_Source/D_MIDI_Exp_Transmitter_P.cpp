#include "D_MIDI_Exp_Transmitter_P.h"

#include "D_MIDI_Msg_P.h"
#include "D_MIDI_Raw_Data_Tools_P.h"

using namespace MIDI;
using namespace TREE;

Exp_Transmitter::Exp_Transmitter(Data_Hub* hub) :
	Exp_Transmitter_A{ hub }
{}

bool Exp_Transmitter::should_transmit(const std::string& /*id*/, const float /*new_val*/) {
	return app_p.auto_push_enabled();
}

void Exp_Transmitter::transmit_change(const std::string& /*id*/, const float /*new_val*/) {
	outgoing_midi.addEvent(Msg::dump_pgm(hub), 0);
	Raw_Data_Tools::send_pgm_change_with_delay(hub);
}
