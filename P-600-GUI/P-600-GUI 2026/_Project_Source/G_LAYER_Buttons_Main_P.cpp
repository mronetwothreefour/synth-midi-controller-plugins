#include "G_LAYER_Buttons_Main_P.h"

#include "C_ID_Main_P.h"
#include "C_GET_P.h"
#include "D_MIDI_Msg_P.h"

using namespace LAYER;

Buttons_Main::Buttons_Main(Data_Hub* hub) :
	Buttons_Main_A{ hub },
	sw_auto_push{ ID::app_auto_push_enabled, app_p.get_param_as_value(ID::app_auto_push_enabled), hub }
{
	btn_push.onClick = [this, hub] { outgoing_midi.addEvent(MIDI::Msg::dump_pgm(hub), 0); };
	btn_pull.onClick = [this] {
		auto pgm_num = (uint8)app_p.current_pgm_num();
		outgoing_midi.addEvent(MIDI::Msg::dump_request_pgm(pgm_num), 0);
		Timer::callAfterDelay(300, [this, pgm_num] {
			// TODO: get basic channel from global parameters
			outgoing_midi.addEvent(MidiMessage::programChange(1, pgm_num), 0);
		});
	};

	sw_auto_push.onValueChange = [this] { 
		app_p.set_auto_push_enabled(sw_auto_push.getValue()); 
	};
	addAndMakeVisible(sw_auto_push);
}

void Buttons_Main::resized() {
	sw_auto_push.setBounds(sw_auto_push.scaled_bounds());
	Buttons_Main_A::resized();
}

void Buttons_Main::modifierKeysChanged(const Mods& mods) {
	Buttons_Main_A::modifierKeysChanged(mods);
}
