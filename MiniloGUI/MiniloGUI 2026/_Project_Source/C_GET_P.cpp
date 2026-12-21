#include "C_GET_P.h"

#include "C_MAP_Bit_Locations_P.h"
#include "C_MAP_Init_Sli_Traits_P.h"
#include "D_BUILD_Bit_Locations_For_P.h"

using namespace BUILD;

const StringArray GET::bit_locations_for(const std::string& id) {
	if (MAP::bit_locations.find(id) != MAP::bit_locations.end())
		return MAP::bit_locations.at(id);
	String s{ id };
	if (s.startsWith("seq_mslot_"))
		return bit_locations_for_seq_mslot_param(id);
	if (s.startsWith("seq_step_"))
		return bit_locations_for_seq_step_param(id);
	return {};
}

const StringArray GET::bit_locations_for_seq_mslot_param(const String& id) {
	auto m = id.fromFirstOccurrenceOf("mslot_", false, false).getIntValue();
	if (id.contains("_on"))
		return Bit_Locations_For::seq_mslot_on(m);
	if (id.contains("_smoothed"))
		return Bit_Locations_For::seq_mslot_smoothed(m);
	if (id.contains("_target"))
		return Bit_Locations_For::seq_mslot_target(m);
	return {};
}

const StringArray GET::bit_locations_for_seq_step_param(const String& id) {
	auto s = id.fromFirstOccurrenceOf("step_", false, false).getIntValue();
	if (id.contains("mslot_")) {
		auto m = id.fromFirstOccurrenceOf("mslot_", false, false).getIntValue();
		if (id.contains("_on"))
			return Bit_Locations_For::seq_step_mslot_on(s, m);
		if (id.contains("_val"))
			return Bit_Locations_For::seq_step_mslot_val(s, m, id.endsWith("_1"));
	}
	if (id.contains("note_")) {
		auto n = id.fromFirstOccurrenceOf("note_", false, false).getIntValue();
		if (id.contains("_on"))
			return Bit_Locations_For::seq_step_note_on(s, n);
		if (id.contains("_gate"))
			return Bit_Locations_For::seq_step_note_gate(s, n);
		if (id.contains("_pitch"))
			return Bit_Locations_For::seq_step_note_pitch(s, n);
		if (id.contains("_velo"))
			return Bit_Locations_For::seq_step_note_velo(s, n);
	}
	if (id.contains("_on"))
		return Bit_Locations_For::seq_step_on(s);
	return {};
}

const bool GET::init_sli_is_mapped(const std::string& id) {
	if (MAP::init_slider_traits.find(id) != MAP::init_slider_traits.end())
		return std::get<0>(MAP::init_slider_traits.at(id));
	return false;
}

const int GET::init_sli_increment_shift(const std::string& id) {
	if (MAP::init_slider_traits.find(id) != MAP::init_slider_traits.end())
		return std::get<1>(MAP::init_slider_traits.at(id));
	return 0;
}

const int GET::init_sli_increment_ctrl(const std::string& id) {
	if (MAP::init_slider_traits.find(id) != MAP::init_slider_traits.end())
		return std::get<2>(MAP::init_slider_traits.at(id));
	return 0;
}

const bool GET::init_sli_alt_snaps(const std::string& id) {
	if (MAP::init_slider_traits.find(id) != MAP::init_slider_traits.end())
		return std::get<3>(MAP::init_slider_traits.at(id));
	return false;
}

const int GET::init_txt_editor_offset(const std::string& id) {
	if (MAP::init_slider_traits.find(id) != MAP::init_slider_traits.end())
		return std::get<4>(MAP::init_slider_traits.at(id));
	return -255;
}
