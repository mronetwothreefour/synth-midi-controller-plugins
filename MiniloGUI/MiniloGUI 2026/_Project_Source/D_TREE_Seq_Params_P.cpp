#include "D_TREE_Seq_Params_P.h"

#include "C_ID_Seq_P.h"
#include "C_NAME_P.h"

using namespace TREE;

TREE::Seq_Params::Seq_Params(UndoManager* u_m) :
	tree{ NAME::state_seq_tree },
	u_m{ u_m }
{
}

const int TREE::Seq_Params::default_gate_time() {
	return (int)tree[ID::seq_default_gate_time];
}

void TREE::Seq_Params::set_default_gate_time(const int s) {
	u_m->beginNewTransaction();
	tree.setProperty(ID::seq_default_gate_time, std::clamp(s, 0, 72), u_m);
}

const int TREE::Seq_Params::step_count() {
	return (int)tree[ID::seq_step_count];
}

void TREE::Seq_Params::set_step_count(const int s) {
	u_m->beginNewTransaction();
	tree.setProperty(ID::seq_step_count, std::clamp(s, 1, 16), u_m);
}

const int TREE::Seq_Params::step_res() {
	return (int)tree[ID::seq_step_res];
}

void TREE::Seq_Params::set_step_res(const int s) {
	u_m->beginNewTransaction();
	tree.setProperty(ID::seq_step_res, std::clamp(s, 0, 4), u_m);
}

const int TREE::Seq_Params::swing() {
	return (int)tree[ID::seq_swing];
}

void TREE::Seq_Params::set_swing(const int s) {
	u_m->beginNewTransaction();
	tree.setProperty(ID::seq_swing, std::clamp(s, 0, 150), u_m);
}

const int TREE::Seq_Params::tempo() {
	return (int)tree[ID::seq_tempo];
}

void TREE::Seq_Params::set_tempo(const int s) {
	u_m->beginNewTransaction();
	tree.setProperty(ID::seq_tempo, std::clamp(s, 0, 3000), u_m);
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
