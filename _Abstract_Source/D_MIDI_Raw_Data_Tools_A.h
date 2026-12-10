#pragma once

#include <JuceHeader.h>

class Data_Hub;

namespace MIDI
{

	struct Raw_Data_Tools_A
	{
	public: static void send_pgm_change_with_delay(Data_Hub* hub, int delay_in_ms = -1);
	};

}