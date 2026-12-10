#include "D_TREE_App_Params_A.h"

#include "C_ID_A.h"
#include "C_MISC_P.h"
#include "C_NAME_P.h"

using namespace TREE;

App_Params_A::App_Params_A(UndoManager* u_m) :
	tree{ NAME::state_app_tree },
	u_m{ u_m }
{
	tree.setProperty(ID::app_curr_pgm_name, MISC::pgm_name_init, nullptr);
	tree.setProperty(ID::app_curr_pgm_num, MISC::pgm_num_min, nullptr);
	tree.setProperty(ID::app_exp_tx_allowed, true, nullptr);
	tree.setProperty(ID::app_pgm_tx_time, 500, nullptr);
	tree.setProperty(ID::app_store_incoming_pgm_dump, false, nullptr);
	tree.setProperty(ID::app_scale_i, 1, nullptr);
}

const String App_Params_A::current_pgm_name() {
	return tree[ID::app_curr_pgm_name].toString();
}

void App_Params_A::set_current_pgm_name(String n) {
	if (n.length() > MISC::pgm_name_length)
		n.dropLastCharacters(n.length() - MISC::pgm_name_length);
	while (n.length() < MISC::pgm_name_length)
		n += " ";
	tree.setProperty(ID::app_curr_pgm_name, n, nullptr);
}

const int App_Params_A::current_pgm_num() {
	return (int)tree[ID::app_curr_pgm_num];
}

void App_Params_A::set_current_pgm_num(const int new_setting) {
	auto setting_clamped = std::clamp(new_setting, MISC::pgm_num_min, MISC::pgm_num_max);
	tree.setProperty(ID::app_curr_pgm_num, setting_clamped, nullptr);
}

const bool App_Params_A::exp_tx_allowed() {
	return (bool)tree[ID::app_exp_tx_allowed];
}

void App_Params_A::set_exp_tx_allowed(const bool is_true) {
	tree.setProperty(ID::app_exp_tx_allowed, is_true, nullptr);
}

const int App_Params_A::pgm_tx_time() {
	return (int)tree[ID::app_pgm_tx_time];
}

void App_Params_A::set_pgm_tx_time(const int new_setting) {
	tree.setProperty(ID::app_pgm_tx_time, new_setting, nullptr);
}

const bool App_Params_A::store_incoming_pgm_dump() {
	return (bool)tree[ID::app_store_incoming_pgm_dump];
}

void App_Params_A::set_store_incoming_pgm_dump(const bool is_true) {
	tree.setProperty(ID::app_store_incoming_pgm_dump, is_true, nullptr);
}

const int App_Params_A::scale_i() {
	return (int)tree[ID::app_scale_i];
}

void App_Params_A::set_scale_i(const int new_setting) {
	auto setting_clamped = std::clamp(new_setting, 25, 200);
	tree.setProperty(ID::app_scale_i, setting_clamped, nullptr);
}

void App_Params_A::set_scale_i_excluding(const int new_setting, ValueTree::Listener* l) {
	auto setting_clamped = std::clamp(new_setting, 25, 200);
	tree.setPropertyExcludingListener(l, ID::app_scale_i, setting_clamped, nullptr);
}

void App_Params_A::add_listener(ValueTree::Listener* l) {
	tree.addListener(l);
}

void App_Params_A::remove_listener(ValueTree::Listener* listener) {
	tree.removeListener(listener);
}

Value App_Params_A::get_param_as_value(const String& id) {
	return tree.getPropertyAsValue(id, u_m);
}

std::unique_ptr<XmlElement> App_Params_A::get_current_state() {
	auto state{ tree.createXml() };
	if (state)
		state->setTagName(NAME::state_app_xml);
	return state;
}

void App_Params_A::replace_state(const ValueTree& new_state) {
	if (new_state.isValid())
		tree.copyPropertiesAndChildrenFrom(new_state, nullptr);
}
