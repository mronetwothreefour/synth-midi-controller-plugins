#pragma once

#include "D_MIDI_Raw_Data_Tools_A.h"

using namespace std;

namespace MIDI
{

	struct Raw_Data_Tools :
		public Raw_Data_Tools_A
	{
	public: static const bool is_relevant_sysex(const MidiMessage& msg);
	public: static const bool is_valid_pgm_hex_string(const String& hex_string);

	public: static void apply_raw_pgm_data_to_app(const int pgm_num, const uint8* pgm_data,
												  Data_Hub* hub);

	public: static const vector<uint8> extract_raw_data_from_current_pgm(Data_Hub* hub);
	};

}
