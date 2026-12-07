#pragma once

#include <JuceHeader.h>

class Data_Hub;

namespace MIDI
{

	struct Msg
	{
	public: static MidiMessage dump_pgm(Data_Hub* hub);
	public: static MidiMessage dump_request_pgm(const uint8 pgm_num);
	};

}