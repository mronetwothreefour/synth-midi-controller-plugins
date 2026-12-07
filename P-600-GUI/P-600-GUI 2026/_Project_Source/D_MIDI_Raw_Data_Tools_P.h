#pragma once

#include <JuceHeader.h>

class Data_Hub;

using namespace std;

namespace MIDI
{

	struct Raw_Data_Tools
	{
	public: static const bool is_relevant_sysex(const MidiMessage& msg);

	public: static const vector<uint8> extract_raw_data_from_current_pgm(Data_Hub* hub);
	};

}
