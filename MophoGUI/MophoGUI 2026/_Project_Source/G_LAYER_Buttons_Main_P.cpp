#include "G_LAYER_Buttons_Main_P.h"

#include "C_SL_Tip_Widget_P.h"
#include "C_XYWH_P.h"
#include "D_MIDI_Msg_P.h"
#include "D_BUILD_Tip_For_P.h"

using namespace BUILD;
using namespace LAYER;
using namespace XYWH;

Buttons_Main::Buttons_Main(Data_Hub* hub) :
	Buttons_Main_A{ hub }
{
	btn_push.onClick = [this, hub] { outgoing_midi.addEvent(MIDI::Msg::dump_pgm_buffer(hub), 0); };
	btn_pull.onClick = [this] { outgoing_midi.addEvent(MIDI::Msg::dump_request_pgm_buffer(), 0); };
	for (int i = 0; i < 4; ++i) {
		btn_clear_seq_trk[i].onClick = [this, i] { clear_seq_trk(i); };
		addAndMakeVisible(btn_clear_seq_trk[i]);
	}
}

void Buttons_Main::resized() {
	for (int i = 0; i < 4; ++i) {
		auto y = btn_clear_0_y + i * seq_trk_block_spacing;
		Rectangle r{ btn_clear_x, y, btn_clear_w, btn_clear_h };
		btn_clear_seq_trk[i].setBounds(r * scale_f);
	}
	Buttons_Main_A::resized();
}

void LAYER::Buttons_Main::clear_seq_trk(const int trk) {
	String t{ trk + 1 };
	for (int s = 0; s < 16; ++s) {
		String param_id{ "exp_seq_track_" + t + "_step_" + String{ s + 1 } };
		auto param = exp_state->getParameter(param_id);
		Timer::callAfterDelay(s * 10, [param, trk] {
			param->setValueNotifyingHost(trk == 0 ? 1.0f : 0.0f);
		});
	}
}

void Buttons_Main::modifierKeysChanged(const Mods& mods) {
	for (int i = 0; i < 4; ++i) {
		if (btn_clear_seq_trk[i].isMouseOver()) {
			String tip;
			if (i == 0)
				tip = Tip_For::from_SL(SL::btn_main_clear_trk_0_tip);
			else {
				tip = Tip_For::from_SL(SL::btn_main_clear_trk_tip);
				tip = tip.replace("_", String{ i + 1 });
			}
			btn_clear_seq_trk[i].setTooltip(tip);
		}
		else
			btn_clear_seq_trk[i].setTooltip("");
	}
	Buttons_Main_A::modifierKeysChanged(mods);
}
