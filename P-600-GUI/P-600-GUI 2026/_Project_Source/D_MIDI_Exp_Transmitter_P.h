#pragma once

#include "D_MIDI_Exp_Transmitter_A.h"

using namespace TREE;

namespace MIDI
{

	class Exp_Transmitter :
		public Exp_Transmitter_A
	{
	//==============================================================================
	public: Exp_Transmitter(Data_Hub* hub);

	private: bool should_transmit(const std::string& param_id, const float new_val) override;
	private: void transmit_change(const std::string& param_id, const float new_val) override;

	//==============================================================================
	private: JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(Exp_Transmitter)
	};

}
