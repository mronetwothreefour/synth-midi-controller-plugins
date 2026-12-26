#include "D_TREE_Seq_Params_P.h"

#include "C_ID_Seq_P.h"
#include "C_NAME_P.h"

using namespace TREE;

Seq_Params::Seq_Params(UndoManager* u_m) :
	tree{ NAME::state_seq_tree },
	u_m{ u_m }
{
}

const int Seq_Params::default_gate() {
	return (int)tree[ID::seq_default_gate];
}

void Seq_Params::set_default_gate(const int g) {
	u_m->beginNewTransaction();
	tree.setProperty(ID::seq_default_gate, std::clamp(g, 0, 72), u_m);
}

const int Seq_Params::length() {
	return (int)tree[ID::seq_length];
}

void Seq_Params::set_length(const int l) {
	u_m->beginNewTransaction();
	tree.setProperty(ID::seq_length, std::clamp(l, 1, 16), u_m);
}

const bool Seq_Params::mslot_on(const int m) {
	if (m > 0 && m < 5)
		return (bool)tree["seq_mslot_" + (String)m + "_on"];
	return false;
}

void Seq_Params::set_mslot_on(const int m, const bool should_be_on) {
	if (m > 0 && m < 5) {
		u_m->beginNewTransaction();
		tree.setProperty("seq_mslot_" + (String)m + "_on", should_be_on, u_m);
	}
}

const bool Seq_Params::mslot_smoothed(const int m) {
	if (m > 0 && m < 5)
		return (bool)tree["seq_mslot_" + (String)m + "_smoothed"];
	return false;
}

void Seq_Params::set_mslot_smoothed(const int m, const bool should_be_smoothed) {
	if (m > 0 && m < 5) {
		u_m->beginNewTransaction();
		tree.setProperty("seq_mslot_" + (String)m + "_smoothed", should_be_smoothed, u_m);
	}
}

const int Seq_Params::mslot_target(const int m) {
	if (m > 0 && m < 5)
		return (int)tree["seq_mslot_" + (String)m + "_target"];
	return -1;
}

void Seq_Params::set_mslot_target(const int m, const int t) {
	if (m > 0 && m < 5) {
		u_m->beginNewTransaction();
		tree.setProperty("seq_mslot_" + (String)m + "_target", std::clamp(t, 0, 71), u_m);
	}
}

const int Seq_Params::resolution() {
	return (int)tree[ID::seq_resolution];
}

void Seq_Params::set_resolution(const int r) {
	u_m->beginNewTransaction();
	tree.setProperty(ID::seq_resolution, std::clamp(r, 0, 4), u_m);
}

const bool Seq_Params::step_mslot_on(const int s, const int m) {
	if (s > 0 && s < 17 && m > 0 && m < 5)
		return (bool)tree["seq_step_" + (String)s + "_mslot_" + (String)m + "_on"];
	return false;
}

void Seq_Params::set_step_mslot_on(const int s, const int m, const bool should_be_on) {
	if (s > 0 && s < 17 && m > 0 && m < 5) {
		u_m->beginNewTransaction();
		auto id = "seq_step_" + (String)s + "_mslot_" + (String)m + "_on";
		tree.setProperty(id, should_be_on, u_m);
	}
}

const int Seq_Params::step_mslot_val(const int s, const int m, const int v) {
	if (s > 0 && s < 17 && m > 0 && m < 5 && v > 0 && v < 3)
		return (int)tree["seq_step_" + (String)s + "_mslot_" + (String)m + "_val_" + (String)v];
	return -1;
}

void Seq_Params::set_step_mslot_val(const int s, const int m, const int v, const int n) {
	if (s > 0 && s < 17 && m > 0 && m < 5 && v > 0 && v < 3) {
		u_m->beginNewTransaction();
		auto id = "seq_step_" + (String)s + "_mslot_" + (String)m + "_val_" + (String)v;
		tree.setProperty(id, std::clamp(n, 0, 255), u_m);
	}
}

const int Seq_Params::step_note_gate(const int s, const int n) {
	if (s > 0 && s < 17 && n > 0 && n < 5)
		return (int)tree["seq_step_" + (String)s + "_note_" + (String)n + "_gate"];
	return -1;
}

void Seq_Params::set_step_note_gate(const int s, const int n, const int g) {
	if (s > 0 && s < 17 && n > 0 && n < 5) {
		u_m->beginNewTransaction();
		auto id = "seq_step_" + (String)s + "_note_" + (String)n + "_gate";
		tree.setProperty(id, std::clamp(g, 0, 127), u_m);
	}
}

const bool Seq_Params::step_note_on(const int s, const int n) {
	if (s > 0 && s < 17 && n > 0 && n < 5)
		return (bool)tree["seq_step_" + (String)s + "_note_" + (String)n + "_on"];
	return false;
}

void Seq_Params::set_step_note_on(const int s, const int n, const bool should_be_on) {
	if (s > 0 && s < 17 && n > 0 && n < 5) {
		u_m->beginNewTransaction();
		auto id = "seq_step_" + (String)s + "_note_" + (String)n + "_on";
		tree.setProperty(id, should_be_on, u_m);
	}
}

const int Seq_Params::step_note_pitch(const int s, const int n) {
	if (s > 0 && s < 17 && n > 0 && n < 5)
		return (int)tree["seq_step_" + (String)s + "_note_" + (String)n + "_pitch"];
	return -1;
}

void Seq_Params::set_step_note_pitch(const int s, const int n, const int p) {
	if (s > 0 && s < 17 && n > 0 && n < 5) {
		u_m->beginNewTransaction();
		auto id = "seq_step_" + (String)s + "_note_" + (String)n + "_pitch";
		tree.setProperty(id, std::clamp(p, 0, 127), u_m);
	}
}

const bool TREE::Seq_Params::step_note_tied(const int s, const int n) {
	if (s > 0 && s < 17 && n > 0 && n < 5)
		return (bool)tree["seq_step_" + (String)s + "_note_" + (String)n + "_tied"];
	return false;
}

void TREE::Seq_Params::set_step_note_tied(const int s, const int n, const bool should_be_tied) {
	if (s > 0 && s < 17 && n > 0 && n < 5) {
		u_m->beginNewTransaction();
		auto id = "seq_step_" + (String)s + "_note_" + (String)n + "_tied";
		tree.setProperty(id, should_be_tied, u_m);
	}
}

const int Seq_Params::step_note_velo(const int s, const int n) {
	if (s > 0 && s < 17 && n > 0 && n < 5)
		return (int)tree["seq_step_" + (String)s + "_note_" + (String)n + "_velo"];
	return -1;
}

void Seq_Params::set_step_note_velo(const int s, const int n, const int v) {
	if (s > 0 && s < 17 && n > 0 && n < 5) {
		u_m->beginNewTransaction();
		auto id = "seq_step_" + (String)s + "_note_" + (String)n + "_velo";
		tree.setProperty(id, std::clamp(v, 0, 127), u_m);
	}
}

const bool Seq_Params::step_on(const int s) {
	if (s > 0 && s < 17)
		return (bool)tree["seq_step_" + (String)s + "_on"];
	return false;
}

void Seq_Params::set_step_on(const int s, const bool should_be_on) {
	if (s > 0 && s < 17) {
		u_m->beginNewTransaction();
		tree.setProperty("seq_step_" + (String)s + "_on", should_be_on, u_m);
	}
}

const int Seq_Params::swing() {
	return (int)tree[ID::seq_swing];
}

void Seq_Params::set_swing(const int s) {
	u_m->beginNewTransaction();
	tree.setProperty(ID::seq_swing, std::clamp(s, 0, 150), u_m);
}

const int Seq_Params::tempo() {
	return (int)tree[ID::seq_tempo];
}

void Seq_Params::set_tempo(const int t) {
	u_m->beginNewTransaction();
	tree.setProperty(ID::seq_tempo, std::clamp(t, 0, 3000), u_m);
}

Value Seq_Params::get_param_as_value(const String& id) {
	return tree.getPropertyAsValue(id, u_m);
}

std::unique_ptr<XmlElement> Seq_Params::get_current_state() {
	auto state{ tree.createXml() };
	if (state)
		state->setTagName(NAME::state_seq_xml);
	return state;
}

void Seq_Params::replace_state(const ValueTree& new_state) {
	if (new_state.isValid())
		tree.copyPropertiesAndChildrenFrom(new_state, nullptr);
}
