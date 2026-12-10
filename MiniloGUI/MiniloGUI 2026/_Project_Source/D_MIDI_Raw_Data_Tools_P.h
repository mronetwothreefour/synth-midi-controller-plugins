#pragma once

#include "D_MIDI_Raw_Data_Tools_A.h"

namespace MIDI
{

	struct Raw_Data_Tools :
		public Raw_Data_Tools_A
	{
	public: static const bool is_relevant_sysex(const MidiMessage& msg);
	//private: static void apply_raw_pgm_data_to_exp()
	};

}
