#pragma once

#include "D_X_G_Data_User_P.h"

using State = AudioProcessorValueTreeState;

namespace MIDI
{

	class Exp_Transmitter_A :
		public Data_User,
		public State::Listener
	{
	//==============================================================================
	public: Exp_Transmitter_A(Data_Hub* hub);

	protected: virtual bool should_transmit(const std::string& param_id, const float new_val);
	protected: virtual void transmit_change(const std::string& param_id, const float new_val)=0;
	public: void parameterChanged(const String& param_id, float new_val) override;

	//==============================================================================
	private: JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(Exp_Transmitter_A)
	};

}
