#pragma once

#include "D_MIDI_Raw_Data_Tools_A.h"

using namespace std;

namespace MIDI
{

	struct Raw_Data_Tools :
		public Raw_Data_Tools_A
	{
	public: static const bool is_relevant_sysex(const MidiMessage& msg);

	//public: static void apply_raw_data_to_current_pgm(const uint8* pgm_data, Data_Hub* hub);
	//private: static void apply_raw_pgm_data_to_exp(const uint8* pgm_data, Data_Hub* hub);
	//private: static void apply_raw_pgm_data_to_avp(const uint8* pgm_data, Data_Hub* hub);
	//private: static void apply_raw_pgm_data_to_seq(const uint8* pgm_data, Data_Hub* hub);

	//public: static const vector<uint8> extract_raw_data_from_current_pgm(Data_Hub* hub);
	//private: static void add_exp_to_raw_pgm_data(Data_Hub* hub, std::vector<uint8>& pgm_data);
	//private: static void add_avp_to_raw_pgm_data(Data_Hub* hub, std::vector<uint8>& pgm_data);
	//private: static void add_seq_to_raw_pgm_data(Data_Hub* hub, std::vector<uint8>& pgm_data);
	};

}
