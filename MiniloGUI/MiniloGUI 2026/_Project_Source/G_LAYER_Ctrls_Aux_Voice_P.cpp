#include "G_LAYER_Ctrls_Aux_Voice_P.h"

#include "C_GET_P.h"
#include "C_ID_A.h"
#include "C_ID_Main_P.h"
#include "C_MISC_P.h"
#include "C_NAME_P.h"
#include "C_SL_Tip_Aux_Voice_P.h"
#include "C_XYWH_P.h"
#include "D_BUILD_Font_For_P.h"

using namespace LAYER;
using namespace WIDGET;

using Justify = Justification;

Ctrls_Aux_Voice::Ctrls_Aux_Voice(Data_Hub* hub) :
	Data_User{ hub },
	val_pgm_name{ app_p.get_param_as_value(ID::app_curr_pgm_name) },
	name_edited_by_label{ false }
{
	setInterceptsMouseClicks(false, true);
	for (auto& param_id : ID::aux_voice_params) {
		auto ctrl_name = GET::ctrl_name_for(param_id);
		if (!ctrl_name.empty()) {
			auto param_val = avp.get_param_as_value(param_id);
			if (ctrl_name == NAME::ctr_cbx) {
				cboxes.add(new Ctrl_Cbox_A{ param_id, param_val, hub });
				auto cbox = cboxes[cboxes.size() - 1];
				if (cbox)
					addAndMakeVisible(cbox);
				continue;
			}
			sliders.add(new Ctrl_Slider{ param_id, param_val, hub });
			auto slider = sliders[sliders.size() - 1];
			if (slider)
				addAndMakeVisible(slider);
		}
	}
	lbl_pgm_name.setName(NAME::lbl_pgm_name);
	lbl_pgm_name.setJustificationType(Justify::centred);
	lbl_pgm_name.setEditable(true);
	lbl_pgm_name.onEditorShow = [this] {
		auto edit = lbl_pgm_name.getCurrentTextEditor();
		edit->setBounds(lbl_pgm_name.getLocalBounds());
		edit->applyFontToAllText(Font_For::label_pgm_name(scale_f));
		edit->setInputRestrictions(12, MISC::allowed_chars_pgm_name);
		edit->setTooltip(Tip_For::txt_editor_pgm_name(12));
		edit->setJustification(Justify::centred);
		edit->selectAll();
	};
	lbl_pgm_name.onTextChange = [this] {
		auto new_name = lbl_pgm_name.getText();
		if (new_name.isNotEmpty()) {
			name_edited_by_label = true;
			lbl_pgm_name.setText(new_name, dontSendNotification);
			app_p.set_current_pgm_name(new_name);
		}
	};
	addAndMakeVisible(lbl_pgm_name);
	valueChanged(val_pgm_name);
}

void Ctrls_Aux_Voice::resized() {
	for (int i = 0; i < cboxes.size(); ++i) {
		if (cboxes[i])
			cboxes[i]->setBounds(cboxes[i]->scaled_bounds());
	}
	for (int i = 0; i < sliders.size(); ++i) {
		if (sliders[i])
			sliders[i]->setBounds(sliders[i]->scaled_bounds());
	}
	lbl_pgm_name.setBounds(XYWH::lbl_pgm_name_init_bounds * scale_f);
}

void LAYER::Ctrls_Aux_Voice::valueChanged(Value& /*value*/) {
	if (!name_edited_by_label)
		lbl_pgm_name.setText(app_p.current_pgm_name(), dontSendNotification);
	else
		name_edited_by_label = false;
}

void LAYER::Ctrls_Aux_Voice::modifierKeysChanged(const Mods& mods) {
	if (mods == Mods::ctrlAltCommandModifiers && lbl_pgm_name.isMouseOver())
		lbl_pgm_name.setTooltip(Tip_For::from_SL(SL::curr_pgm_name_tip));
	else
		lbl_pgm_name.setTooltip("");
}

Ctrls_Aux_Voice::~Ctrls_Aux_Voice() {
	cboxes.clear();
	sliders.clear();
}
