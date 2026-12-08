#include "D_MIDI_Exp_Transmitter_A.h"

#include "C_ID_Main_P.h"

using namespace MIDI;
using namespace TREE;

Exp_Transmitter_A::Exp_Transmitter_A(Data_Hub* hub) :
	Data_User{ hub }
{
	for (auto& param_id : ID::exp_params) {
		if (exp_state->getParameter(param_id))
			exp_state->addParameterListener(param_id, this);
	}
}

bool Exp_Transmitter_A::should_transmit(const std::string& /*id*/, const float /*new_val*/) {
	return true;
}

void Exp_Transmitter_A::parameterChanged(const String& param_id, const float new_val) {
	auto id = param_id.toStdString();
	if (should_transmit(id, new_val) && app_p.exp_tx_allowed())
		transmit_change(id, new_val);
}

