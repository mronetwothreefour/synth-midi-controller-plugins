#include "D_MIDI_Raw_Data_Tools_A.h"

#include "D_X_G_Data_Hub_P.h"

void MIDI::Raw_Data_Tools_A::send_pgm_change_with_delay(Data_Hub* hub, int delay) {
	auto& app_p = hub->get_app_params();
	if (delay < 0)
		delay = app_p.pgm_tx_time();
	auto pgm_num = app_p.current_pgm_num();
	// TODO: get basic channel from global parameters
	Timer::callAfterDelay(delay, [hub, pgm_num] {
		hub->get_outgoing_midi_buffer().addEvent(MidiMessage::programChange(1, pgm_num), 0);
	});
}
