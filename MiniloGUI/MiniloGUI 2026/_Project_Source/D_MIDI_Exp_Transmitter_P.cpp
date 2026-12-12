#include "D_MIDI_Exp_Transmitter_P.h"

using namespace TREE;

MIDI::Exp_Transmitter::Exp_Transmitter(Data_Hub* hub) :
	Exp_Transmitter_A{ hub }
{
}

void MIDI::Exp_Transmitter::transmit_change(const std::string& /*id*/, const float /*new_val*/) {
}
