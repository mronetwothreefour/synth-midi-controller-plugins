#pragma once

#include <array>

namespace ID
{

	constexpr auto seq_default_gate = "seq_default_gate";
	constexpr auto seq_mslot_1_on = "seq_mslot_1_on";
	constexpr auto seq_mslot_1_smoothed = "seq_mslot_1_smoothed";
	constexpr auto seq_mslot_1_target = "seq_mslot_1_target";
	constexpr auto seq_mslot_2_on = "seq_mslot_2_on";
	constexpr auto seq_mslot_2_smoothed = "seq_mslot_2_smoothed";
	constexpr auto seq_mslot_2_target = "seq_mslot_2_target";
	constexpr auto seq_mslot_3_on = "seq_mslot_3_on";
	constexpr auto seq_mslot_3_smoothed = "seq_mslot_3_smoothed";
	constexpr auto seq_mslot_3_target = "seq_mslot_3_target";
	constexpr auto seq_mslot_4_on = "seq_mslot_4_on";
	constexpr auto seq_mslot_4_smoothed = "seq_mslot_4_smoothed";
	constexpr auto seq_mslot_4_target = "seq_mslot_4_target";
	constexpr auto seq_step_1_mslot_1_on = "seq_step_1_mslot_1_on";
	constexpr auto seq_step_1_mslot_1_val_1 = "seq_step_1_mslot_1_val_1";
	constexpr auto seq_step_1_mslot_1_val_2 = "seq_step_1_mslot_1_val_2";
	constexpr auto seq_step_1_mslot_2_on = "seq_step_1_mslot_2_on";
	constexpr auto seq_step_1_mslot_2_val_1 = "seq_step_1_mslot_2_val_1";
	constexpr auto seq_step_1_mslot_2_val_2 = "seq_step_1_mslot_2_val_2";
	constexpr auto seq_step_1_mslot_3_on = "seq_step_1_mslot_3_on";
	constexpr auto seq_step_1_mslot_3_val_1 = "seq_step_1_mslot_3_val_1";
	constexpr auto seq_step_1_mslot_3_val_2 = "seq_step_1_mslot_3_val_2";
	constexpr auto seq_step_1_mslot_4_on = "seq_step_1_mslot_4_on";
	constexpr auto seq_step_1_mslot_4_val_1 = "seq_step_1_mslot_4_val_1";
	constexpr auto seq_step_1_mslot_4_val_2 = "seq_step_1_mslot_4_val_2";
	constexpr auto seq_step_1_note_1_gate = "seq_step_1_note_1_gate";
	constexpr auto seq_step_1_note_1_on = "seq_step_1_note_1_on";
	constexpr auto seq_step_1_note_1_pitch = "seq_step_1_note_1_pitch";
	constexpr auto seq_step_1_note_1_tie = "seq_step_1_note_1_tie";
	constexpr auto seq_step_1_note_1_velo = "seq_step_1_note_1_velo";
	constexpr auto seq_step_1_note_2_gate = "seq_step_1_note_2_gate";
	constexpr auto seq_step_1_note_2_on = "seq_step_1_note_2_on";
	constexpr auto seq_step_1_note_2_pitch = "seq_step_1_note_2_pitch";
	constexpr auto seq_step_1_note_2_tie = "seq_step_1_note_2_tie";
	constexpr auto seq_step_1_note_2_velo = "seq_step_1_note_2_velo";
	constexpr auto seq_step_1_note_3_gate = "seq_step_1_note_3_gate";
	constexpr auto seq_step_1_note_3_on = "seq_step_1_note_3_on";
	constexpr auto seq_step_1_note_3_pitch = "seq_step_1_note_3_pitch";
	constexpr auto seq_step_1_note_3_tie = "seq_step_1_note_3_tie";
	constexpr auto seq_step_1_note_3_velo = "seq_step_1_note_3_velo";
	constexpr auto seq_step_1_note_4_gate = "seq_step_1_note_4_gate";
	constexpr auto seq_step_1_note_4_on = "seq_step_1_note_4_on";
	constexpr auto seq_step_1_note_4_pitch = "seq_step_1_note_4_pitch";
	constexpr auto seq_step_1_note_4_tie = "seq_step_1_note_4_tie";
	constexpr auto seq_step_1_note_4_velo = "seq_step_1_note_4_velo";
	constexpr auto seq_step_1_on = "seq_step_1_on";
	constexpr auto seq_step_2_mslot_1_on = "seq_step_2_mslot_1_on";
	constexpr auto seq_step_2_mslot_1_val_1 = "seq_step_2_mslot_1_val_1";
	constexpr auto seq_step_2_mslot_1_val_2 = "seq_step_2_mslot_1_val_2";
	constexpr auto seq_step_2_mslot_2_on = "seq_step_2_mslot_2_on";
	constexpr auto seq_step_2_mslot_2_val_1 = "seq_step_2_mslot_2_val_1";
	constexpr auto seq_step_2_mslot_2_val_2 = "seq_step_2_mslot_2_val_2";
	constexpr auto seq_step_2_mslot_3_on = "seq_step_2_mslot_3_on";
	constexpr auto seq_step_2_mslot_3_val_1 = "seq_step_2_mslot_3_val_1";
	constexpr auto seq_step_2_mslot_3_val_2 = "seq_step_2_mslot_3_val_2";
	constexpr auto seq_step_2_mslot_4_on = "seq_step_2_mslot_4_on";
	constexpr auto seq_step_2_mslot_4_val_1 = "seq_step_2_mslot_4_val_1";
	constexpr auto seq_step_2_mslot_4_val_2 = "seq_step_2_mslot_4_val_2";
	constexpr auto seq_step_2_note_1_gate = "seq_step_2_note_1_gate";
	constexpr auto seq_step_2_note_1_on = "seq_step_2_note_1_on";
	constexpr auto seq_step_2_note_1_pitch = "seq_step_2_note_1_pitch";
	constexpr auto seq_step_2_note_1_tie = "seq_step_2_note_1_tie";
	constexpr auto seq_step_2_note_1_velo = "seq_step_2_note_1_velo";
	constexpr auto seq_step_2_note_2_gate = "seq_step_2_note_2_gate";
	constexpr auto seq_step_2_note_2_on = "seq_step_2_note_2_on";
	constexpr auto seq_step_2_note_2_pitch = "seq_step_2_note_2_pitch";
	constexpr auto seq_step_2_note_2_tie = "seq_step_2_note_2_tie";
	constexpr auto seq_step_2_note_2_velo = "seq_step_2_note_2_velo";
	constexpr auto seq_step_2_note_3_gate = "seq_step_2_note_3_gate";
	constexpr auto seq_step_2_note_3_on = "seq_step_2_note_3_on";
	constexpr auto seq_step_2_note_3_pitch = "seq_step_2_note_3_pitch";
	constexpr auto seq_step_2_note_3_tie = "seq_step_2_note_3_tie";
	constexpr auto seq_step_2_note_3_velo = "seq_step_2_note_3_velo";
	constexpr auto seq_step_2_note_4_gate = "seq_step_2_note_4_gate";
	constexpr auto seq_step_2_note_4_on = "seq_step_2_note_4_on";
	constexpr auto seq_step_2_note_4_pitch = "seq_step_2_note_4_pitch";
	constexpr auto seq_step_2_note_4_tie = "seq_step_2_note_4_tie";
	constexpr auto seq_step_2_note_4_velo = "seq_step_2_note_4_velo";
	constexpr auto seq_step_2_on = "seq_step_2_on";
	constexpr auto seq_step_3_mslot_1_on = "seq_step_3_mslot_1_on";
	constexpr auto seq_step_3_mslot_1_val_1 = "seq_step_3_mslot_1_val_1";
	constexpr auto seq_step_3_mslot_1_val_2 = "seq_step_3_mslot_1_val_2";
	constexpr auto seq_step_3_mslot_2_on = "seq_step_3_mslot_2_on";
	constexpr auto seq_step_3_mslot_2_val_1 = "seq_step_3_mslot_2_val_1";
	constexpr auto seq_step_3_mslot_2_val_2 = "seq_step_3_mslot_2_val_2";
	constexpr auto seq_step_3_mslot_3_on = "seq_step_3_mslot_3_on";
	constexpr auto seq_step_3_mslot_3_val_1 = "seq_step_3_mslot_3_val_1";
	constexpr auto seq_step_3_mslot_3_val_2 = "seq_step_3_mslot_3_val_2";
	constexpr auto seq_step_3_mslot_4_on = "seq_step_3_mslot_4_on";
	constexpr auto seq_step_3_mslot_4_val_1 = "seq_step_3_mslot_4_val_1";
	constexpr auto seq_step_3_mslot_4_val_2 = "seq_step_3_mslot_4_val_2";
	constexpr auto seq_step_3_note_1_gate = "seq_step_3_note_1_gate";
	constexpr auto seq_step_3_note_1_on = "seq_step_3_note_1_on";
	constexpr auto seq_step_3_note_1_pitch = "seq_step_3_note_1_pitch";
	constexpr auto seq_step_3_note_1_tie = "seq_step_3_note_1_tie";
	constexpr auto seq_step_3_note_1_velo = "seq_step_3_note_1_velo";
	constexpr auto seq_step_3_note_2_gate = "seq_step_3_note_2_gate";
	constexpr auto seq_step_3_note_2_on = "seq_step_3_note_2_on";
	constexpr auto seq_step_3_note_2_pitch = "seq_step_3_note_2_pitch";
	constexpr auto seq_step_3_note_2_tie = "seq_step_3_note_2_tie";
	constexpr auto seq_step_3_note_2_velo = "seq_step_3_note_2_velo";
	constexpr auto seq_step_3_note_3_gate = "seq_step_3_note_3_gate";
	constexpr auto seq_step_3_note_3_on = "seq_step_3_note_3_on";
	constexpr auto seq_step_3_note_3_pitch = "seq_step_3_note_3_pitch";
	constexpr auto seq_step_3_note_3_tie = "seq_step_3_note_3_tie";
	constexpr auto seq_step_3_note_3_velo = "seq_step_3_note_3_velo";
	constexpr auto seq_step_3_note_4_gate = "seq_step_3_note_4_gate";
	constexpr auto seq_step_3_note_4_on = "seq_step_3_note_4_on";
	constexpr auto seq_step_3_note_4_pitch = "seq_step_3_note_4_pitch";
	constexpr auto seq_step_3_note_4_tie = "seq_step_3_note_4_tie";
	constexpr auto seq_step_3_note_4_velo = "seq_step_3_note_4_velo";
	constexpr auto seq_step_3_on = "seq_step_3_on";
	constexpr auto seq_step_4_mslot_1_on = "seq_step_4_mslot_1_on";
	constexpr auto seq_step_4_mslot_1_val_1 = "seq_step_4_mslot_1_val_1";
	constexpr auto seq_step_4_mslot_1_val_2 = "seq_step_4_mslot_1_val_2";
	constexpr auto seq_step_4_mslot_2_on = "seq_step_4_mslot_2_on";
	constexpr auto seq_step_4_mslot_2_val_1 = "seq_step_4_mslot_2_val_1";
	constexpr auto seq_step_4_mslot_2_val_2 = "seq_step_4_mslot_2_val_2";
	constexpr auto seq_step_4_mslot_3_on = "seq_step_4_mslot_3_on";
	constexpr auto seq_step_4_mslot_3_val_1 = "seq_step_4_mslot_3_val_1";
	constexpr auto seq_step_4_mslot_3_val_2 = "seq_step_4_mslot_3_val_2";
	constexpr auto seq_step_4_mslot_4_on = "seq_step_4_mslot_4_on";
	constexpr auto seq_step_4_mslot_4_val_1 = "seq_step_4_mslot_4_val_1";
	constexpr auto seq_step_4_mslot_4_val_2 = "seq_step_4_mslot_4_val_2";
	constexpr auto seq_step_4_note_1_gate = "seq_step_4_note_1_gate";
	constexpr auto seq_step_4_note_1_on = "seq_step_4_note_1_on";
	constexpr auto seq_step_4_note_1_pitch = "seq_step_4_note_1_pitch";
	constexpr auto seq_step_4_note_1_tie = "seq_step_4_note_1_tie";
	constexpr auto seq_step_4_note_1_velo = "seq_step_4_note_1_velo";
	constexpr auto seq_step_4_note_2_gate = "seq_step_4_note_2_gate";
	constexpr auto seq_step_4_note_2_on = "seq_step_4_note_2_on";
	constexpr auto seq_step_4_note_2_pitch = "seq_step_4_note_2_pitch";
	constexpr auto seq_step_4_note_2_tie = "seq_step_4_note_2_tie";
	constexpr auto seq_step_4_note_2_velo = "seq_step_4_note_2_velo";
	constexpr auto seq_step_4_note_3_gate = "seq_step_4_note_3_gate";
	constexpr auto seq_step_4_note_3_on = "seq_step_4_note_3_on";
	constexpr auto seq_step_4_note_3_pitch = "seq_step_4_note_3_pitch";
	constexpr auto seq_step_4_note_3_tie = "seq_step_4_note_3_tie";
	constexpr auto seq_step_4_note_3_velo = "seq_step_4_note_3_velo";
	constexpr auto seq_step_4_note_4_gate = "seq_step_4_note_4_gate";
	constexpr auto seq_step_4_note_4_on = "seq_step_4_note_4_on";
	constexpr auto seq_step_4_note_4_pitch = "seq_step_4_note_4_pitch";
	constexpr auto seq_step_4_note_4_tie = "seq_step_4_note_4_tie";
	constexpr auto seq_step_4_note_4_velo = "seq_step_4_note_4_velo";
	constexpr auto seq_step_4_on = "seq_step_4_on";
	constexpr auto seq_step_5_mslot_1_on = "seq_step_5_mslot_1_on";
	constexpr auto seq_step_5_mslot_1_val_1 = "seq_step_5_mslot_1_val_1";
	constexpr auto seq_step_5_mslot_1_val_2 = "seq_step_5_mslot_1_val_2";
	constexpr auto seq_step_5_mslot_2_on = "seq_step_5_mslot_2_on";
	constexpr auto seq_step_5_mslot_2_val_1 = "seq_step_5_mslot_2_val_1";
	constexpr auto seq_step_5_mslot_2_val_2 = "seq_step_5_mslot_2_val_2";
	constexpr auto seq_step_5_mslot_3_on = "seq_step_5_mslot_3_on";
	constexpr auto seq_step_5_mslot_3_val_1 = "seq_step_5_mslot_3_val_1";
	constexpr auto seq_step_5_mslot_3_val_2 = "seq_step_5_mslot_3_val_2";
	constexpr auto seq_step_5_mslot_4_on = "seq_step_5_mslot_4_on";
	constexpr auto seq_step_5_mslot_4_val_1 = "seq_step_5_mslot_4_val_1";
	constexpr auto seq_step_5_mslot_4_val_2 = "seq_step_5_mslot_4_val_2";
	constexpr auto seq_step_5_note_1_gate = "seq_step_5_note_1_gate";
	constexpr auto seq_step_5_note_1_on = "seq_step_5_note_1_on";
	constexpr auto seq_step_5_note_1_pitch = "seq_step_5_note_1_pitch";
	constexpr auto seq_step_5_note_1_tie = "seq_step_5_note_1_tie";
	constexpr auto seq_step_5_note_1_velo = "seq_step_5_note_1_velo";
	constexpr auto seq_step_5_note_2_gate = "seq_step_5_note_2_gate";
	constexpr auto seq_step_5_note_2_on = "seq_step_5_note_2_on";
	constexpr auto seq_step_5_note_2_pitch = "seq_step_5_note_2_pitch";
	constexpr auto seq_step_5_note_2_tie = "seq_step_5_note_2_tie";
	constexpr auto seq_step_5_note_2_velo = "seq_step_5_note_2_velo";
	constexpr auto seq_step_5_note_3_gate = "seq_step_5_note_3_gate";
	constexpr auto seq_step_5_note_3_on = "seq_step_5_note_3_on";
	constexpr auto seq_step_5_note_3_pitch = "seq_step_5_note_3_pitch";
	constexpr auto seq_step_5_note_3_tie = "seq_step_5_note_3_tie";
	constexpr auto seq_step_5_note_3_velo = "seq_step_5_note_3_velo";
	constexpr auto seq_step_5_note_4_gate = "seq_step_5_note_4_gate";
	constexpr auto seq_step_5_note_4_on = "seq_step_5_note_4_on";
	constexpr auto seq_step_5_note_4_pitch = "seq_step_5_note_4_pitch";
	constexpr auto seq_step_5_note_4_tie = "seq_step_5_note_4_tie";
	constexpr auto seq_step_5_note_4_velo = "seq_step_5_note_4_velo";
	constexpr auto seq_step_5_on = "seq_step_5_on";
	constexpr auto seq_step_6_mslot_1_on = "seq_step_6_mslot_1_on";
	constexpr auto seq_step_6_mslot_1_val_1 = "seq_step_6_mslot_1_val_1";
	constexpr auto seq_step_6_mslot_1_val_2 = "seq_step_6_mslot_1_val_2";
	constexpr auto seq_step_6_mslot_2_on = "seq_step_6_mslot_2_on";
	constexpr auto seq_step_6_mslot_2_val_1 = "seq_step_6_mslot_2_val_1";
	constexpr auto seq_step_6_mslot_2_val_2 = "seq_step_6_mslot_2_val_2";
	constexpr auto seq_step_6_mslot_3_on = "seq_step_6_mslot_3_on";
	constexpr auto seq_step_6_mslot_3_val_1 = "seq_step_6_mslot_3_val_1";
	constexpr auto seq_step_6_mslot_3_val_2 = "seq_step_6_mslot_3_val_2";
	constexpr auto seq_step_6_mslot_4_on = "seq_step_6_mslot_4_on";
	constexpr auto seq_step_6_mslot_4_val_1 = "seq_step_6_mslot_4_val_1";
	constexpr auto seq_step_6_mslot_4_val_2 = "seq_step_6_mslot_4_val_2";
	constexpr auto seq_step_6_note_1_gate = "seq_step_6_note_1_gate";
	constexpr auto seq_step_6_note_1_on = "seq_step_6_note_1_on";
	constexpr auto seq_step_6_note_1_pitch = "seq_step_6_note_1_pitch";
	constexpr auto seq_step_6_note_1_tie = "seq_step_6_note_1_tie";
	constexpr auto seq_step_6_note_1_velo = "seq_step_6_note_1_velo";
	constexpr auto seq_step_6_note_2_gate = "seq_step_6_note_2_gate";
	constexpr auto seq_step_6_note_2_on = "seq_step_6_note_2_on";
	constexpr auto seq_step_6_note_2_pitch = "seq_step_6_note_2_pitch";
	constexpr auto seq_step_6_note_2_tie = "seq_step_6_note_2_tie";
	constexpr auto seq_step_6_note_2_velo = "seq_step_6_note_2_velo";
	constexpr auto seq_step_6_note_3_gate = "seq_step_6_note_3_gate";
	constexpr auto seq_step_6_note_3_on = "seq_step_6_note_3_on";
	constexpr auto seq_step_6_note_3_pitch = "seq_step_6_note_3_pitch";
	constexpr auto seq_step_6_note_3_tie = "seq_step_6_note_3_tie";
	constexpr auto seq_step_6_note_3_velo = "seq_step_6_note_3_velo";
	constexpr auto seq_step_6_note_4_gate = "seq_step_6_note_4_gate";
	constexpr auto seq_step_6_note_4_on = "seq_step_6_note_4_on";
	constexpr auto seq_step_6_note_4_pitch = "seq_step_6_note_4_pitch";
	constexpr auto seq_step_6_note_4_tie = "seq_step_6_note_4_tie";
	constexpr auto seq_step_6_note_4_velo = "seq_step_6_note_4_velo";
	constexpr auto seq_step_6_on = "seq_step_6_on";
	constexpr auto seq_step_7_mslot_1_on = "seq_step_7_mslot_1_on";
	constexpr auto seq_step_7_mslot_1_val_1 = "seq_step_7_mslot_1_val_1";
	constexpr auto seq_step_7_mslot_1_val_2 = "seq_step_7_mslot_1_val_2";
	constexpr auto seq_step_7_mslot_2_on = "seq_step_7_mslot_2_on";
	constexpr auto seq_step_7_mslot_2_val_1 = "seq_step_7_mslot_2_val_1";
	constexpr auto seq_step_7_mslot_2_val_2 = "seq_step_7_mslot_2_val_2";
	constexpr auto seq_step_7_mslot_3_on = "seq_step_7_mslot_3_on";
	constexpr auto seq_step_7_mslot_3_val_1 = "seq_step_7_mslot_3_val_1";
	constexpr auto seq_step_7_mslot_3_val_2 = "seq_step_7_mslot_3_val_2";
	constexpr auto seq_step_7_mslot_4_on = "seq_step_7_mslot_4_on";
	constexpr auto seq_step_7_mslot_4_val_1 = "seq_step_7_mslot_4_val_1";
	constexpr auto seq_step_7_mslot_4_val_2 = "seq_step_7_mslot_4_val_2";
	constexpr auto seq_step_7_note_1_gate = "seq_step_7_note_1_gate";
	constexpr auto seq_step_7_note_1_on = "seq_step_7_note_1_on";
	constexpr auto seq_step_7_note_1_pitch = "seq_step_7_note_1_pitch";
	constexpr auto seq_step_7_note_1_tie = "seq_step_7_note_1_tie";
	constexpr auto seq_step_7_note_1_velo = "seq_step_7_note_1_velo";
	constexpr auto seq_step_7_note_2_gate = "seq_step_7_note_2_gate";
	constexpr auto seq_step_7_note_2_on = "seq_step_7_note_2_on";
	constexpr auto seq_step_7_note_2_pitch = "seq_step_7_note_2_pitch";
	constexpr auto seq_step_7_note_2_tie = "seq_step_7_note_2_tie";
	constexpr auto seq_step_7_note_2_velo = "seq_step_7_note_2_velo";
	constexpr auto seq_step_7_note_3_gate = "seq_step_7_note_3_gate";
	constexpr auto seq_step_7_note_3_on = "seq_step_7_note_3_on";
	constexpr auto seq_step_7_note_3_pitch = "seq_step_7_note_3_pitch";
	constexpr auto seq_step_7_note_3_tie = "seq_step_7_note_3_tie";
	constexpr auto seq_step_7_note_3_velo = "seq_step_7_note_3_velo";
	constexpr auto seq_step_7_note_4_gate = "seq_step_7_note_4_gate";
	constexpr auto seq_step_7_note_4_on = "seq_step_7_note_4_on";
	constexpr auto seq_step_7_note_4_pitch = "seq_step_7_note_4_pitch";
	constexpr auto seq_step_7_note_4_tie = "seq_step_7_note_4_tie";
	constexpr auto seq_step_7_note_4_velo = "seq_step_7_note_4_velo";
	constexpr auto seq_step_7_on = "seq_step_7_on";
	constexpr auto seq_step_8_mslot_1_on = "seq_step_8_mslot_1_on";
	constexpr auto seq_step_8_mslot_1_val_1 = "seq_step_8_mslot_1_val_1";
	constexpr auto seq_step_8_mslot_1_val_2 = "seq_step_8_mslot_1_val_2";
	constexpr auto seq_step_8_mslot_2_on = "seq_step_8_mslot_2_on";
	constexpr auto seq_step_8_mslot_2_val_1 = "seq_step_8_mslot_2_val_1";
	constexpr auto seq_step_8_mslot_2_val_2 = "seq_step_8_mslot_2_val_2";
	constexpr auto seq_step_8_mslot_3_on = "seq_step_8_mslot_3_on";
	constexpr auto seq_step_8_mslot_3_val_1 = "seq_step_8_mslot_3_val_1";
	constexpr auto seq_step_8_mslot_3_val_2 = "seq_step_8_mslot_3_val_2";
	constexpr auto seq_step_8_mslot_4_on = "seq_step_8_mslot_4_on";
	constexpr auto seq_step_8_mslot_4_val_1 = "seq_step_8_mslot_4_val_1";
	constexpr auto seq_step_8_mslot_4_val_2 = "seq_step_8_mslot_4_val_2";
	constexpr auto seq_step_8_note_1_gate = "seq_step_8_note_1_gate";
	constexpr auto seq_step_8_note_1_on = "seq_step_8_note_1_on";
	constexpr auto seq_step_8_note_1_pitch = "seq_step_8_note_1_pitch";
	constexpr auto seq_step_8_note_1_tie = "seq_step_8_note_1_tie";
	constexpr auto seq_step_8_note_1_velo = "seq_step_8_note_1_velo";
	constexpr auto seq_step_8_note_2_gate = "seq_step_8_note_2_gate";
	constexpr auto seq_step_8_note_2_on = "seq_step_8_note_2_on";
	constexpr auto seq_step_8_note_2_pitch = "seq_step_8_note_2_pitch";
	constexpr auto seq_step_8_note_2_tie = "seq_step_8_note_2_tie";
	constexpr auto seq_step_8_note_2_velo = "seq_step_8_note_2_velo";
	constexpr auto seq_step_8_note_3_gate = "seq_step_8_note_3_gate";
	constexpr auto seq_step_8_note_3_on = "seq_step_8_note_3_on";
	constexpr auto seq_step_8_note_3_pitch = "seq_step_8_note_3_pitch";
	constexpr auto seq_step_8_note_3_tie = "seq_step_8_note_3_tie";
	constexpr auto seq_step_8_note_3_velo = "seq_step_8_note_3_velo";
	constexpr auto seq_step_8_note_4_gate = "seq_step_8_note_4_gate";
	constexpr auto seq_step_8_note_4_on = "seq_step_8_note_4_on";
	constexpr auto seq_step_8_note_4_pitch = "seq_step_8_note_4_pitch";
	constexpr auto seq_step_8_note_4_tie = "seq_step_8_note_4_tie";
	constexpr auto seq_step_8_note_4_velo = "seq_step_8_note_4_velo";
	constexpr auto seq_step_8_on = "seq_step_8_on";
	constexpr auto seq_step_9_mslot_1_on = "seq_step_9_mslot_1_on";
	constexpr auto seq_step_9_mslot_1_val_1 = "seq_step_9_mslot_1_val_1";
	constexpr auto seq_step_9_mslot_1_val_2 = "seq_step_9_mslot_1_val_2";
	constexpr auto seq_step_9_mslot_2_on = "seq_step_9_mslot_2_on";
	constexpr auto seq_step_9_mslot_2_val_1 = "seq_step_9_mslot_2_val_1";
	constexpr auto seq_step_9_mslot_2_val_2 = "seq_step_9_mslot_2_val_2";
	constexpr auto seq_step_9_mslot_3_on = "seq_step_9_mslot_3_on";
	constexpr auto seq_step_9_mslot_3_val_1 = "seq_step_9_mslot_3_val_1";
	constexpr auto seq_step_9_mslot_3_val_2 = "seq_step_9_mslot_3_val_2";
	constexpr auto seq_step_9_mslot_4_on = "seq_step_9_mslot_4_on";
	constexpr auto seq_step_9_mslot_4_val_1 = "seq_step_9_mslot_4_val_1";
	constexpr auto seq_step_9_mslot_4_val_2 = "seq_step_9_mslot_4_val_2";
	constexpr auto seq_step_9_note_1_gate = "seq_step_9_note_1_gate";
	constexpr auto seq_step_9_note_1_on = "seq_step_9_note_1_on";
	constexpr auto seq_step_9_note_1_pitch = "seq_step_9_note_1_pitch";
	constexpr auto seq_step_9_note_1_tie = "seq_step_9_note_1_tie";
	constexpr auto seq_step_9_note_1_velo = "seq_step_9_note_1_velo";
	constexpr auto seq_step_9_note_2_gate = "seq_step_9_note_2_gate";
	constexpr auto seq_step_9_note_2_on = "seq_step_9_note_2_on";
	constexpr auto seq_step_9_note_2_pitch = "seq_step_9_note_2_pitch";
	constexpr auto seq_step_9_note_2_tie = "seq_step_9_note_2_tie";
	constexpr auto seq_step_9_note_2_velo = "seq_step_9_note_2_velo";
	constexpr auto seq_step_9_note_3_gate = "seq_step_9_note_3_gate";
	constexpr auto seq_step_9_note_3_on = "seq_step_9_note_3_on";
	constexpr auto seq_step_9_note_3_pitch = "seq_step_9_note_3_pitch";
	constexpr auto seq_step_9_note_3_tie = "seq_step_9_note_3_tie";
	constexpr auto seq_step_9_note_3_velo = "seq_step_9_note_3_velo";
	constexpr auto seq_step_9_note_4_gate = "seq_step_9_note_4_gate";
	constexpr auto seq_step_9_note_4_on = "seq_step_9_note_4_on";
	constexpr auto seq_step_9_note_4_pitch = "seq_step_9_note_4_pitch";
	constexpr auto seq_step_9_note_4_tie = "seq_step_9_note_4_tie";
	constexpr auto seq_step_9_note_4_velo = "seq_step_9_note_4_velo";
	constexpr auto seq_step_9_on = "seq_step_9_on";
	constexpr auto seq_step_10_mslot_1_on = "seq_step_10_mslot_1_on";
	constexpr auto seq_step_10_mslot_1_val_1 = "seq_step_10_mslot_1_val_1";
	constexpr auto seq_step_10_mslot_1_val_2 = "seq_step_10_mslot_1_val_2";
	constexpr auto seq_step_10_mslot_2_on = "seq_step_10_mslot_2_on";
	constexpr auto seq_step_10_mslot_2_val_1 = "seq_step_10_mslot_2_val_1";
	constexpr auto seq_step_10_mslot_2_val_2 = "seq_step_10_mslot_2_val_2";
	constexpr auto seq_step_10_mslot_3_on = "seq_step_10_mslot_3_on";
	constexpr auto seq_step_10_mslot_3_val_1 = "seq_step_10_mslot_3_val_1";
	constexpr auto seq_step_10_mslot_3_val_2 = "seq_step_10_mslot_3_val_2";
	constexpr auto seq_step_10_mslot_4_on = "seq_step_10_mslot_4_on";
	constexpr auto seq_step_10_mslot_4_val_1 = "seq_step_10_mslot_4_val_1";
	constexpr auto seq_step_10_mslot_4_val_2 = "seq_step_10_mslot_4_val_2";
	constexpr auto seq_step_10_note_1_gate = "seq_step_10_note_1_gate";
	constexpr auto seq_step_10_note_1_on = "seq_step_10_note_1_on";
	constexpr auto seq_step_10_note_1_pitch = "seq_step_10_note_1_pitch";
	constexpr auto seq_step_10_note_1_tie = "seq_step_10_note_1_tie";
	constexpr auto seq_step_10_note_1_velo = "seq_step_10_note_1_velo";
	constexpr auto seq_step_10_note_2_gate = "seq_step_10_note_2_gate";
	constexpr auto seq_step_10_note_2_on = "seq_step_10_note_2_on";
	constexpr auto seq_step_10_note_2_pitch = "seq_step_10_note_2_pitch";
	constexpr auto seq_step_10_note_2_tie = "seq_step_10_note_2_tie";
	constexpr auto seq_step_10_note_2_velo = "seq_step_10_note_2_velo";
	constexpr auto seq_step_10_note_3_gate = "seq_step_10_note_3_gate";
	constexpr auto seq_step_10_note_3_on = "seq_step_10_note_3_on";
	constexpr auto seq_step_10_note_3_pitch = "seq_step_10_note_3_pitch";
	constexpr auto seq_step_10_note_3_tie = "seq_step_10_note_3_tie";
	constexpr auto seq_step_10_note_3_velo = "seq_step_10_note_3_velo";
	constexpr auto seq_step_10_note_4_gate = "seq_step_10_note_4_gate";
	constexpr auto seq_step_10_note_4_on = "seq_step_10_note_4_on";
	constexpr auto seq_step_10_note_4_pitch = "seq_step_10_note_4_pitch";
	constexpr auto seq_step_10_note_4_tie = "seq_step_10_note_4_tie";
	constexpr auto seq_step_10_note_4_velo = "seq_step_10_note_4_velo";
	constexpr auto seq_step_10_on = "seq_step_10_on";
	constexpr auto seq_step_11_mslot_1_on = "seq_step_11_mslot_1_on";
	constexpr auto seq_step_11_mslot_1_val_1 = "seq_step_11_mslot_1_val_1";
	constexpr auto seq_step_11_mslot_1_val_2 = "seq_step_11_mslot_1_val_2";
	constexpr auto seq_step_11_mslot_2_on = "seq_step_11_mslot_2_on";
	constexpr auto seq_step_11_mslot_2_val_1 = "seq_step_11_mslot_2_val_1";
	constexpr auto seq_step_11_mslot_2_val_2 = "seq_step_11_mslot_2_val_2";
	constexpr auto seq_step_11_mslot_3_on = "seq_step_11_mslot_3_on";
	constexpr auto seq_step_11_mslot_3_val_1 = "seq_step_11_mslot_3_val_1";
	constexpr auto seq_step_11_mslot_3_val_2 = "seq_step_11_mslot_3_val_2";
	constexpr auto seq_step_11_mslot_4_on = "seq_step_11_mslot_4_on";
	constexpr auto seq_step_11_mslot_4_val_1 = "seq_step_11_mslot_4_val_1";
	constexpr auto seq_step_11_mslot_4_val_2 = "seq_step_11_mslot_4_val_2";
	constexpr auto seq_step_11_note_1_gate = "seq_step_11_note_1_gate";
	constexpr auto seq_step_11_note_1_on = "seq_step_11_note_1_on";
	constexpr auto seq_step_11_note_1_pitch = "seq_step_11_note_1_pitch";
	constexpr auto seq_step_11_note_1_tie = "seq_step_11_note_1_tie";
	constexpr auto seq_step_11_note_1_velo = "seq_step_11_note_1_velo";
	constexpr auto seq_step_11_note_2_gate = "seq_step_11_note_2_gate";
	constexpr auto seq_step_11_note_2_on = "seq_step_11_note_2_on";
	constexpr auto seq_step_11_note_2_pitch = "seq_step_11_note_2_pitch";
	constexpr auto seq_step_11_note_2_tie = "seq_step_11_note_2_tie";
	constexpr auto seq_step_11_note_2_velo = "seq_step_11_note_2_velo";
	constexpr auto seq_step_11_note_3_gate = "seq_step_11_note_3_gate";
	constexpr auto seq_step_11_note_3_on = "seq_step_11_note_3_on";
	constexpr auto seq_step_11_note_3_pitch = "seq_step_11_note_3_pitch";
	constexpr auto seq_step_11_note_3_tie = "seq_step_11_note_3_tie";
	constexpr auto seq_step_11_note_3_velo = "seq_step_11_note_3_velo";
	constexpr auto seq_step_11_note_4_gate = "seq_step_11_note_4_gate";
	constexpr auto seq_step_11_note_4_on = "seq_step_11_note_4_on";
	constexpr auto seq_step_11_note_4_pitch = "seq_step_11_note_4_pitch";
	constexpr auto seq_step_11_note_4_tie = "seq_step_11_note_4_tie";
	constexpr auto seq_step_11_note_4_velo = "seq_step_11_note_4_velo";
	constexpr auto seq_step_11_on = "seq_step_11_on";
	constexpr auto seq_step_12_mslot_1_on = "seq_step_12_mslot_1_on";
	constexpr auto seq_step_12_mslot_1_val_1 = "seq_step_12_mslot_1_val_1";
	constexpr auto seq_step_12_mslot_1_val_2 = "seq_step_12_mslot_1_val_2";
	constexpr auto seq_step_12_mslot_2_on = "seq_step_12_mslot_2_on";
	constexpr auto seq_step_12_mslot_2_val_1 = "seq_step_12_mslot_2_val_1";
	constexpr auto seq_step_12_mslot_2_val_2 = "seq_step_12_mslot_2_val_2";
	constexpr auto seq_step_12_mslot_3_on = "seq_step_12_mslot_3_on";
	constexpr auto seq_step_12_mslot_3_val_1 = "seq_step_12_mslot_3_val_1";
	constexpr auto seq_step_12_mslot_3_val_2 = "seq_step_12_mslot_3_val_2";
	constexpr auto seq_step_12_mslot_4_on = "seq_step_12_mslot_4_on";
	constexpr auto seq_step_12_mslot_4_val_1 = "seq_step_12_mslot_4_val_1";
	constexpr auto seq_step_12_mslot_4_val_2 = "seq_step_12_mslot_4_val_2";
	constexpr auto seq_step_12_note_1_gate = "seq_step_12_note_1_gate";
	constexpr auto seq_step_12_note_1_on = "seq_step_12_note_1_on";
	constexpr auto seq_step_12_note_1_pitch = "seq_step_12_note_1_pitch";
	constexpr auto seq_step_12_note_1_tie = "seq_step_12_note_1_tie";
	constexpr auto seq_step_12_note_1_velo = "seq_step_12_note_1_velo";
	constexpr auto seq_step_12_note_2_gate = "seq_step_12_note_2_gate";
	constexpr auto seq_step_12_note_2_on = "seq_step_12_note_2_on";
	constexpr auto seq_step_12_note_2_pitch = "seq_step_12_note_2_pitch";
	constexpr auto seq_step_12_note_2_tie = "seq_step_12_note_2_tie";
	constexpr auto seq_step_12_note_2_velo = "seq_step_12_note_2_velo";
	constexpr auto seq_step_12_note_3_gate = "seq_step_12_note_3_gate";
	constexpr auto seq_step_12_note_3_on = "seq_step_12_note_3_on";
	constexpr auto seq_step_12_note_3_pitch = "seq_step_12_note_3_pitch";
	constexpr auto seq_step_12_note_3_tie = "seq_step_12_note_3_tie";
	constexpr auto seq_step_12_note_3_velo = "seq_step_12_note_3_velo";
	constexpr auto seq_step_12_note_4_gate = "seq_step_12_note_4_gate";
	constexpr auto seq_step_12_note_4_on = "seq_step_12_note_4_on";
	constexpr auto seq_step_12_note_4_pitch = "seq_step_12_note_4_pitch";
	constexpr auto seq_step_12_note_4_tie = "seq_step_12_note_4_tie";
	constexpr auto seq_step_12_note_4_velo = "seq_step_12_note_4_velo";
	constexpr auto seq_step_12_on = "seq_step_12_on";
	constexpr auto seq_step_13_mslot_1_on = "seq_step_13_mslot_1_on";
	constexpr auto seq_step_13_mslot_1_val_1 = "seq_step_13_mslot_1_val_1";
	constexpr auto seq_step_13_mslot_1_val_2 = "seq_step_13_mslot_1_val_2";
	constexpr auto seq_step_13_mslot_2_on = "seq_step_13_mslot_2_on";
	constexpr auto seq_step_13_mslot_2_val_1 = "seq_step_13_mslot_2_val_1";
	constexpr auto seq_step_13_mslot_2_val_2 = "seq_step_13_mslot_2_val_2";
	constexpr auto seq_step_13_mslot_3_on = "seq_step_13_mslot_3_on";
	constexpr auto seq_step_13_mslot_3_val_1 = "seq_step_13_mslot_3_val_1";
	constexpr auto seq_step_13_mslot_3_val_2 = "seq_step_13_mslot_3_val_2";
	constexpr auto seq_step_13_mslot_4_on = "seq_step_13_mslot_4_on";
	constexpr auto seq_step_13_mslot_4_val_1 = "seq_step_13_mslot_4_val_1";
	constexpr auto seq_step_13_mslot_4_val_2 = "seq_step_13_mslot_4_val_2";
	constexpr auto seq_step_13_note_1_gate = "seq_step_13_note_1_gate";
	constexpr auto seq_step_13_note_1_on = "seq_step_13_note_1_on";
	constexpr auto seq_step_13_note_1_pitch = "seq_step_13_note_1_pitch";
	constexpr auto seq_step_13_note_1_tie = "seq_step_13_note_1_tie";
	constexpr auto seq_step_13_note_1_velo = "seq_step_13_note_1_velo";
	constexpr auto seq_step_13_note_2_gate = "seq_step_13_note_2_gate";
	constexpr auto seq_step_13_note_2_on = "seq_step_13_note_2_on";
	constexpr auto seq_step_13_note_2_pitch = "seq_step_13_note_2_pitch";
	constexpr auto seq_step_13_note_2_tie = "seq_step_13_note_2_tie";
	constexpr auto seq_step_13_note_2_velo = "seq_step_13_note_2_velo";
	constexpr auto seq_step_13_note_3_gate = "seq_step_13_note_3_gate";
	constexpr auto seq_step_13_note_3_on = "seq_step_13_note_3_on";
	constexpr auto seq_step_13_note_3_pitch = "seq_step_13_note_3_pitch";
	constexpr auto seq_step_13_note_3_tie = "seq_step_13_note_3_tie";
	constexpr auto seq_step_13_note_3_velo = "seq_step_13_note_3_velo";
	constexpr auto seq_step_13_note_4_gate = "seq_step_13_note_4_gate";
	constexpr auto seq_step_13_note_4_on = "seq_step_13_note_4_on";
	constexpr auto seq_step_13_note_4_pitch = "seq_step_13_note_4_pitch";
	constexpr auto seq_step_13_note_4_tie = "seq_step_13_note_4_tie";
	constexpr auto seq_step_13_note_4_velo = "seq_step_13_note_4_velo";
	constexpr auto seq_step_13_on = "seq_step_13_on";
	constexpr auto seq_step_14_mslot_1_on = "seq_step_14_mslot_1_on";
	constexpr auto seq_step_14_mslot_1_val_1 = "seq_step_14_mslot_1_val_1";
	constexpr auto seq_step_14_mslot_1_val_2 = "seq_step_14_mslot_1_val_2";
	constexpr auto seq_step_14_mslot_2_on = "seq_step_14_mslot_2_on";
	constexpr auto seq_step_14_mslot_2_val_1 = "seq_step_14_mslot_2_val_1";
	constexpr auto seq_step_14_mslot_2_val_2 = "seq_step_14_mslot_2_val_2";
	constexpr auto seq_step_14_mslot_3_on = "seq_step_14_mslot_3_on";
	constexpr auto seq_step_14_mslot_3_val_1 = "seq_step_14_mslot_3_val_1";
	constexpr auto seq_step_14_mslot_3_val_2 = "seq_step_14_mslot_3_val_2";
	constexpr auto seq_step_14_mslot_4_on = "seq_step_14_mslot_4_on";
	constexpr auto seq_step_14_mslot_4_val_1 = "seq_step_14_mslot_4_val_1";
	constexpr auto seq_step_14_mslot_4_val_2 = "seq_step_14_mslot_4_val_2";
	constexpr auto seq_step_14_note_1_gate = "seq_step_14_note_1_gate";
	constexpr auto seq_step_14_note_1_on = "seq_step_14_note_1_on";
	constexpr auto seq_step_14_note_1_pitch = "seq_step_14_note_1_pitch";
	constexpr auto seq_step_14_note_1_tie = "seq_step_14_note_1_tie";
	constexpr auto seq_step_14_note_1_velo = "seq_step_14_note_1_velo";
	constexpr auto seq_step_14_note_2_gate = "seq_step_14_note_2_gate";
	constexpr auto seq_step_14_note_2_on = "seq_step_14_note_2_on";
	constexpr auto seq_step_14_note_2_pitch = "seq_step_14_note_2_pitch";
	constexpr auto seq_step_14_note_2_tie = "seq_step_14_note_2_tie";
	constexpr auto seq_step_14_note_2_velo = "seq_step_14_note_2_velo";
	constexpr auto seq_step_14_note_3_gate = "seq_step_14_note_3_gate";
	constexpr auto seq_step_14_note_3_on = "seq_step_14_note_3_on";
	constexpr auto seq_step_14_note_3_pitch = "seq_step_14_note_3_pitch";
	constexpr auto seq_step_14_note_3_tie = "seq_step_14_note_3_tie";
	constexpr auto seq_step_14_note_3_velo = "seq_step_14_note_3_velo";
	constexpr auto seq_step_14_note_4_gate = "seq_step_14_note_4_gate";
	constexpr auto seq_step_14_note_4_on = "seq_step_14_note_4_on";
	constexpr auto seq_step_14_note_4_pitch = "seq_step_14_note_4_pitch";
	constexpr auto seq_step_14_note_4_tie = "seq_step_14_note_4_tie";
	constexpr auto seq_step_14_note_4_velo = "seq_step_14_note_4_velo";
	constexpr auto seq_step_14_on = "seq_step_14_on";
	constexpr auto seq_step_15_mslot_1_on = "seq_step_15_mslot_1_on";
	constexpr auto seq_step_15_mslot_1_val_1 = "seq_step_15_mslot_1_val_1";
	constexpr auto seq_step_15_mslot_1_val_2 = "seq_step_15_mslot_1_val_2";
	constexpr auto seq_step_15_mslot_2_on = "seq_step_15_mslot_2_on";
	constexpr auto seq_step_15_mslot_2_val_1 = "seq_step_15_mslot_2_val_1";
	constexpr auto seq_step_15_mslot_2_val_2 = "seq_step_15_mslot_2_val_2";
	constexpr auto seq_step_15_mslot_3_on = "seq_step_15_mslot_3_on";
	constexpr auto seq_step_15_mslot_3_val_1 = "seq_step_15_mslot_3_val_1";
	constexpr auto seq_step_15_mslot_3_val_2 = "seq_step_15_mslot_3_val_2";
	constexpr auto seq_step_15_mslot_4_on = "seq_step_15_mslot_4_on";
	constexpr auto seq_step_15_mslot_4_val_1 = "seq_step_15_mslot_4_val_1";
	constexpr auto seq_step_15_mslot_4_val_2 = "seq_step_15_mslot_4_val_2";
	constexpr auto seq_step_15_note_1_gate = "seq_step_15_note_1_gate";
	constexpr auto seq_step_15_note_1_on = "seq_step_15_note_1_on";
	constexpr auto seq_step_15_note_1_pitch = "seq_step_15_note_1_pitch";
	constexpr auto seq_step_15_note_1_tie = "seq_step_15_note_1_tie";
	constexpr auto seq_step_15_note_1_velo = "seq_step_15_note_1_velo";
	constexpr auto seq_step_15_note_2_gate = "seq_step_15_note_2_gate";
	constexpr auto seq_step_15_note_2_on = "seq_step_15_note_2_on";
	constexpr auto seq_step_15_note_2_pitch = "seq_step_15_note_2_pitch";
	constexpr auto seq_step_15_note_2_tie = "seq_step_15_note_2_tie";
	constexpr auto seq_step_15_note_2_velo = "seq_step_15_note_2_velo";
	constexpr auto seq_step_15_note_3_gate = "seq_step_15_note_3_gate";
	constexpr auto seq_step_15_note_3_on = "seq_step_15_note_3_on";
	constexpr auto seq_step_15_note_3_pitch = "seq_step_15_note_3_pitch";
	constexpr auto seq_step_15_note_3_tie = "seq_step_15_note_3_tie";
	constexpr auto seq_step_15_note_3_velo = "seq_step_15_note_3_velo";
	constexpr auto seq_step_15_note_4_gate = "seq_step_15_note_4_gate";
	constexpr auto seq_step_15_note_4_on = "seq_step_15_note_4_on";
	constexpr auto seq_step_15_note_4_pitch = "seq_step_15_note_4_pitch";
	constexpr auto seq_step_15_note_4_tie = "seq_step_15_note_4_tie";
	constexpr auto seq_step_15_note_4_velo = "seq_step_15_note_4_velo";
	constexpr auto seq_step_15_on = "seq_step_15_on";
	constexpr auto seq_step_16_mslot_1_on = "seq_step_16_mslot_1_on";
	constexpr auto seq_step_16_mslot_1_val_1 = "seq_step_16_mslot_1_val_1";
	constexpr auto seq_step_16_mslot_1_val_2 = "seq_step_16_mslot_1_val_2";
	constexpr auto seq_step_16_mslot_2_on = "seq_step_16_mslot_2_on";
	constexpr auto seq_step_16_mslot_2_val_1 = "seq_step_16_mslot_2_val_1";
	constexpr auto seq_step_16_mslot_2_val_2 = "seq_step_16_mslot_2_val_2";
	constexpr auto seq_step_16_mslot_3_on = "seq_step_16_mslot_3_on";
	constexpr auto seq_step_16_mslot_3_val_1 = "seq_step_16_mslot_3_val_1";
	constexpr auto seq_step_16_mslot_3_val_2 = "seq_step_16_mslot_3_val_2";
	constexpr auto seq_step_16_mslot_4_on = "seq_step_16_mslot_4_on";
	constexpr auto seq_step_16_mslot_4_val_1 = "seq_step_16_mslot_4_val_1";
	constexpr auto seq_step_16_mslot_4_val_2 = "seq_step_16_mslot_4_val_2";
	constexpr auto seq_step_16_note_1_gate = "seq_step_16_note_1_gate";
	constexpr auto seq_step_16_note_1_on = "seq_step_16_note_1_on";
	constexpr auto seq_step_16_note_1_pitch = "seq_step_16_note_1_pitch";
	constexpr auto seq_step_16_note_1_tie = "seq_step_16_note_1_tie";
	constexpr auto seq_step_16_note_1_velo = "seq_step_16_note_1_velo";
	constexpr auto seq_step_16_note_2_gate = "seq_step_16_note_2_gate";
	constexpr auto seq_step_16_note_2_on = "seq_step_16_note_2_on";
	constexpr auto seq_step_16_note_2_pitch = "seq_step_16_note_2_pitch";
	constexpr auto seq_step_16_note_2_tie = "seq_step_16_note_2_tie";
	constexpr auto seq_step_16_note_2_velo = "seq_step_16_note_2_velo";
	constexpr auto seq_step_16_note_3_gate = "seq_step_16_note_3_gate";
	constexpr auto seq_step_16_note_3_on = "seq_step_16_note_3_on";
	constexpr auto seq_step_16_note_3_pitch = "seq_step_16_note_3_pitch";
	constexpr auto seq_step_16_note_3_tie = "seq_step_16_note_3_tie";
	constexpr auto seq_step_16_note_3_velo = "seq_step_16_note_3_velo";
	constexpr auto seq_step_16_note_4_gate = "seq_step_16_note_4_gate";
	constexpr auto seq_step_16_note_4_on = "seq_step_16_note_4_on";
	constexpr auto seq_step_16_note_4_pitch = "seq_step_16_note_4_pitch";
	constexpr auto seq_step_16_note_4_tie = "seq_step_16_note_4_tie";
	constexpr auto seq_step_16_note_4_velo = "seq_step_16_note_4_velo";
	constexpr auto seq_step_16_on = "seq_step_16_on";
	constexpr auto seq_length = "seq_length";
	constexpr auto seq_resolution = "seq_resolution";
	constexpr auto seq_swing = "seq_swing";
	constexpr auto seq_tempo = "seq_tempo";

	constexpr std::array<const char*, 545> seq_params{
		// top left knobs (5)
		seq_tempo,
		seq_swing,
		seq_length,
		seq_resolution,
		seq_default_gate,
		// motion slot headers (12)
		seq_mslot_1_on,
		seq_mslot_1_target,
		seq_mslot_1_smoothed,
		seq_mslot_2_on,
		seq_mslot_2_target,
		seq_mslot_2_smoothed,
		seq_mslot_3_on,
		seq_mslot_3_target,
		seq_mslot_3_smoothed,
		seq_mslot_4_on,
		seq_mslot_4_target,
		seq_mslot_4_smoothed,
		//  step_1 (33)
		seq_step_1_on,
		seq_step_1_note_1_on,
		seq_step_1_note_1_pitch,
		seq_step_1_note_1_velo,
		seq_step_1_note_1_gate,
		seq_step_1_note_1_tie,
		seq_step_1_note_2_on,
		seq_step_1_note_2_pitch,
		seq_step_1_note_2_velo,
		seq_step_1_note_2_gate,
		seq_step_1_note_2_tie,
		seq_step_1_note_3_on,
		seq_step_1_note_3_pitch,
		seq_step_1_note_3_velo,
		seq_step_1_note_3_gate,
		seq_step_1_note_3_tie,
		seq_step_1_note_4_on,
		seq_step_1_note_4_pitch,
		seq_step_1_note_4_velo,
		seq_step_1_note_4_gate,
		seq_step_1_note_4_tie,
		seq_step_1_mslot_1_on,
		seq_step_1_mslot_1_val_1,
		seq_step_1_mslot_1_val_2,
		seq_step_1_mslot_2_on,
		seq_step_1_mslot_2_val_1,
		seq_step_1_mslot_2_val_2,
		seq_step_1_mslot_3_on,
		seq_step_1_mslot_3_val_1,
		seq_step_1_mslot_3_val_2,
		seq_step_1_mslot_4_on,
		seq_step_1_mslot_4_val_1,
		seq_step_1_mslot_4_val_2,
		//  step_2 (33)
		seq_step_2_on,
		seq_step_2_note_1_on,
		seq_step_2_note_1_pitch,
		seq_step_2_note_1_velo,
		seq_step_2_note_1_gate,
		seq_step_2_note_1_tie,
		seq_step_2_note_2_on,
		seq_step_2_note_2_pitch,
		seq_step_2_note_2_velo,
		seq_step_2_note_2_gate,
		seq_step_2_note_2_tie,
		seq_step_2_note_3_on,
		seq_step_2_note_3_pitch,
		seq_step_2_note_3_velo,
		seq_step_2_note_3_gate,
		seq_step_2_note_3_tie,
		seq_step_2_note_4_on,
		seq_step_2_note_4_pitch,
		seq_step_2_note_4_velo,
		seq_step_2_note_4_gate,
		seq_step_2_note_4_tie,
		seq_step_2_mslot_1_on,
		seq_step_2_mslot_1_val_1,
		seq_step_2_mslot_1_val_2,
		seq_step_2_mslot_2_on,
		seq_step_2_mslot_2_val_1,
		seq_step_2_mslot_2_val_2,
		seq_step_2_mslot_3_on,
		seq_step_2_mslot_3_val_1,
		seq_step_2_mslot_3_val_2,
		seq_step_2_mslot_4_on,
		seq_step_2_mslot_4_val_1,
		seq_step_2_mslot_4_val_2,
		//  step_3 (33)
		seq_step_3_on,
		seq_step_3_note_1_on,
		seq_step_3_note_1_pitch,
		seq_step_3_note_1_velo,
		seq_step_3_note_1_gate,
		seq_step_3_note_1_tie,
		seq_step_3_note_2_on,
		seq_step_3_note_2_pitch,
		seq_step_3_note_2_velo,
		seq_step_3_note_2_gate,
		seq_step_3_note_2_tie,
		seq_step_3_note_3_on,
		seq_step_3_note_3_pitch,
		seq_step_3_note_3_velo,
		seq_step_3_note_3_gate,
		seq_step_3_note_3_tie,
		seq_step_3_note_4_on,
		seq_step_3_note_4_pitch,
		seq_step_3_note_4_velo,
		seq_step_3_note_4_gate,
		seq_step_3_note_4_tie,
		seq_step_3_mslot_1_on,
		seq_step_3_mslot_1_val_1,
		seq_step_3_mslot_1_val_2,
		seq_step_3_mslot_2_on,
		seq_step_3_mslot_2_val_1,
		seq_step_3_mslot_2_val_2,
		seq_step_3_mslot_3_on,
		seq_step_3_mslot_3_val_1,
		seq_step_3_mslot_3_val_2,
		seq_step_3_mslot_4_on,
		seq_step_3_mslot_4_val_1,
		seq_step_3_mslot_4_val_2,
		//  step_4 (33)
		seq_step_4_on,
		seq_step_4_note_1_on,
		seq_step_4_note_1_pitch,
		seq_step_4_note_1_velo,
		seq_step_4_note_1_gate,
		seq_step_4_note_1_tie,
		seq_step_4_note_2_on,
		seq_step_4_note_2_pitch,
		seq_step_4_note_2_velo,
		seq_step_4_note_2_gate,
		seq_step_4_note_2_tie,
		seq_step_4_note_3_on,
		seq_step_4_note_3_pitch,
		seq_step_4_note_3_velo,
		seq_step_4_note_3_gate,
		seq_step_4_note_3_tie,
		seq_step_4_note_4_on,
		seq_step_4_note_4_pitch,
		seq_step_4_note_4_velo,
		seq_step_4_note_4_gate,
		seq_step_4_note_4_tie,
		seq_step_4_mslot_1_on,
		seq_step_4_mslot_1_val_1,
		seq_step_4_mslot_1_val_2,
		seq_step_4_mslot_2_on,
		seq_step_4_mslot_2_val_1,
		seq_step_4_mslot_2_val_2,
		seq_step_4_mslot_3_on,
		seq_step_4_mslot_3_val_1,
		seq_step_4_mslot_3_val_2,
		seq_step_4_mslot_4_on,
		seq_step_4_mslot_4_val_1,
		seq_step_4_mslot_4_val_2,
		//  step_5 (33)
		seq_step_5_on,
		seq_step_5_note_1_on,
		seq_step_5_note_1_pitch,
		seq_step_5_note_1_velo,
		seq_step_5_note_1_gate,
		seq_step_5_note_1_tie,
		seq_step_5_note_2_on,
		seq_step_5_note_2_pitch,
		seq_step_5_note_2_velo,
		seq_step_5_note_2_gate,
		seq_step_5_note_2_tie,
		seq_step_5_note_3_on,
		seq_step_5_note_3_pitch,
		seq_step_5_note_3_velo,
		seq_step_5_note_3_gate,
		seq_step_5_note_3_tie,
		seq_step_5_note_4_on,
		seq_step_5_note_4_pitch,
		seq_step_5_note_4_velo,
		seq_step_5_note_4_gate,
		seq_step_5_note_4_tie,
		seq_step_5_mslot_1_on,
		seq_step_5_mslot_1_val_1,
		seq_step_5_mslot_1_val_2,
		seq_step_5_mslot_2_on,
		seq_step_5_mslot_2_val_1,
		seq_step_5_mslot_2_val_2,
		seq_step_5_mslot_3_on,
		seq_step_5_mslot_3_val_1,
		seq_step_5_mslot_3_val_2,
		seq_step_5_mslot_4_on,
		seq_step_5_mslot_4_val_1,
		seq_step_5_mslot_4_val_2,
		//  step_6 (33)
		seq_step_6_on,
		seq_step_6_note_1_on,
		seq_step_6_note_1_pitch,
		seq_step_6_note_1_velo,
		seq_step_6_note_1_gate,
		seq_step_6_note_1_tie,
		seq_step_6_note_2_on,
		seq_step_6_note_2_pitch,
		seq_step_6_note_2_velo,
		seq_step_6_note_2_gate,
		seq_step_6_note_2_tie,
		seq_step_6_note_3_on,
		seq_step_6_note_3_pitch,
		seq_step_6_note_3_velo,
		seq_step_6_note_3_gate,
		seq_step_6_note_3_tie,
		seq_step_6_note_4_on,
		seq_step_6_note_4_pitch,
		seq_step_6_note_4_velo,
		seq_step_6_note_4_gate,
		seq_step_6_note_4_tie,
		seq_step_6_mslot_1_on,
		seq_step_6_mslot_1_val_1,
		seq_step_6_mslot_1_val_2,
		seq_step_6_mslot_2_on,
		seq_step_6_mslot_2_val_1,
		seq_step_6_mslot_2_val_2,
		seq_step_6_mslot_3_on,
		seq_step_6_mslot_3_val_1,
		seq_step_6_mslot_3_val_2,
		seq_step_6_mslot_4_on,
		seq_step_6_mslot_4_val_1,
		seq_step_6_mslot_4_val_2,
		//  step_7 (33)
		seq_step_7_on,
		seq_step_7_note_1_on,
		seq_step_7_note_1_pitch,
		seq_step_7_note_1_velo,
		seq_step_7_note_1_gate,
		seq_step_7_note_1_tie,
		seq_step_7_note_2_on,
		seq_step_7_note_2_pitch,
		seq_step_7_note_2_velo,
		seq_step_7_note_2_gate,
		seq_step_7_note_2_tie,
		seq_step_7_note_3_on,
		seq_step_7_note_3_pitch,
		seq_step_7_note_3_velo,
		seq_step_7_note_3_gate,
		seq_step_7_note_3_tie,
		seq_step_7_note_4_on,
		seq_step_7_note_4_pitch,
		seq_step_7_note_4_velo,
		seq_step_7_note_4_gate,
		seq_step_7_note_4_tie,
		seq_step_7_mslot_1_on,
		seq_step_7_mslot_1_val_1,
		seq_step_7_mslot_1_val_2,
		seq_step_7_mslot_2_on,
		seq_step_7_mslot_2_val_1,
		seq_step_7_mslot_2_val_2,
		seq_step_7_mslot_3_on,
		seq_step_7_mslot_3_val_1,
		seq_step_7_mslot_3_val_2,
		seq_step_7_mslot_4_on,
		seq_step_7_mslot_4_val_1,
		seq_step_7_mslot_4_val_2,
		//  step_8 (33)
		seq_step_8_on,
		seq_step_8_note_1_on,
		seq_step_8_note_1_pitch,
		seq_step_8_note_1_velo,
		seq_step_8_note_1_gate,
		seq_step_8_note_1_tie,
		seq_step_8_note_2_on,
		seq_step_8_note_2_pitch,
		seq_step_8_note_2_velo,
		seq_step_8_note_2_gate,
		seq_step_8_note_2_tie,
		seq_step_8_note_3_on,
		seq_step_8_note_3_pitch,
		seq_step_8_note_3_velo,
		seq_step_8_note_3_gate,
		seq_step_8_note_3_tie,
		seq_step_8_note_4_on,
		seq_step_8_note_4_pitch,
		seq_step_8_note_4_velo,
		seq_step_8_note_4_gate,
		seq_step_8_note_4_tie,
		seq_step_8_mslot_1_on,
		seq_step_8_mslot_1_val_1,
		seq_step_8_mslot_1_val_2,
		seq_step_8_mslot_2_on,
		seq_step_8_mslot_2_val_1,
		seq_step_8_mslot_2_val_2,
		seq_step_8_mslot_3_on,
		seq_step_8_mslot_3_val_1,
		seq_step_8_mslot_3_val_2,
		seq_step_8_mslot_4_on,
		seq_step_8_mslot_4_val_1,
		seq_step_8_mslot_4_val_2,
		//  step_9 (33)
		seq_step_9_on,
		seq_step_9_note_1_on,
		seq_step_9_note_1_pitch,
		seq_step_9_note_1_velo,
		seq_step_9_note_1_gate,
		seq_step_9_note_1_tie,
		seq_step_9_note_2_on,
		seq_step_9_note_2_pitch,
		seq_step_9_note_2_velo,
		seq_step_9_note_2_gate,
		seq_step_9_note_2_tie,
		seq_step_9_note_3_on,
		seq_step_9_note_3_pitch,
		seq_step_9_note_3_velo,
		seq_step_9_note_3_gate,
		seq_step_9_note_3_tie,
		seq_step_9_note_4_on,
		seq_step_9_note_4_pitch,
		seq_step_9_note_4_velo,
		seq_step_9_note_4_gate,
		seq_step_9_note_4_tie,
		seq_step_9_mslot_1_on,
		seq_step_9_mslot_1_val_1,
		seq_step_9_mslot_1_val_2,
		seq_step_9_mslot_2_on,
		seq_step_9_mslot_2_val_1,
		seq_step_9_mslot_2_val_2,
		seq_step_9_mslot_3_on,
		seq_step_9_mslot_3_val_1,
		seq_step_9_mslot_3_val_2,
		seq_step_9_mslot_4_on,
		seq_step_9_mslot_4_val_1,
		seq_step_9_mslot_4_val_2,
		//  step_10 (33)
		seq_step_10_on,
		seq_step_10_note_1_on,
		seq_step_10_note_1_pitch,
		seq_step_10_note_1_velo,
		seq_step_10_note_1_gate,
		seq_step_10_note_1_tie,
		seq_step_10_note_2_on,
		seq_step_10_note_2_pitch,
		seq_step_10_note_2_velo,
		seq_step_10_note_2_gate,
		seq_step_10_note_2_tie,
		seq_step_10_note_3_on,
		seq_step_10_note_3_pitch,
		seq_step_10_note_3_velo,
		seq_step_10_note_3_gate,
		seq_step_10_note_3_tie,
		seq_step_10_note_4_on,
		seq_step_10_note_4_pitch,
		seq_step_10_note_4_velo,
		seq_step_10_note_4_gate,
		seq_step_10_note_4_tie,
		seq_step_10_mslot_1_on,
		seq_step_10_mslot_1_val_1,
		seq_step_10_mslot_1_val_2,
		seq_step_10_mslot_2_on,
		seq_step_10_mslot_2_val_1,
		seq_step_10_mslot_2_val_2,
		seq_step_10_mslot_3_on,
		seq_step_10_mslot_3_val_1,
		seq_step_10_mslot_3_val_2,
		seq_step_10_mslot_4_on,
		seq_step_10_mslot_4_val_1,
		seq_step_10_mslot_4_val_2,
		//  step_11 (33)
		seq_step_11_on,
		seq_step_11_note_1_on,
		seq_step_11_note_1_pitch,
		seq_step_11_note_1_velo,
		seq_step_11_note_1_gate,
		seq_step_11_note_1_tie,
		seq_step_11_note_2_on,
		seq_step_11_note_2_pitch,
		seq_step_11_note_2_velo,
		seq_step_11_note_2_gate,
		seq_step_11_note_2_tie,
		seq_step_11_note_3_on,
		seq_step_11_note_3_pitch,
		seq_step_11_note_3_velo,
		seq_step_11_note_3_gate,
		seq_step_11_note_3_tie,
		seq_step_11_note_4_on,
		seq_step_11_note_4_pitch,
		seq_step_11_note_4_velo,
		seq_step_11_note_4_gate,
		seq_step_11_note_4_tie,
		seq_step_11_mslot_1_on,
		seq_step_11_mslot_1_val_1,
		seq_step_11_mslot_1_val_2,
		seq_step_11_mslot_2_on,
		seq_step_11_mslot_2_val_1,
		seq_step_11_mslot_2_val_2,
		seq_step_11_mslot_3_on,
		seq_step_11_mslot_3_val_1,
		seq_step_11_mslot_3_val_2,
		seq_step_11_mslot_4_on,
		seq_step_11_mslot_4_val_1,
		seq_step_11_mslot_4_val_2,
		//  step_12 (33)
		seq_step_12_on,
		seq_step_12_note_1_on,
		seq_step_12_note_1_pitch,
		seq_step_12_note_1_velo,
		seq_step_12_note_1_gate,
		seq_step_12_note_1_tie,
		seq_step_12_note_2_on,
		seq_step_12_note_2_pitch,
		seq_step_12_note_2_velo,
		seq_step_12_note_2_gate,
		seq_step_12_note_2_tie,
		seq_step_12_note_3_on,
		seq_step_12_note_3_pitch,
		seq_step_12_note_3_velo,
		seq_step_12_note_3_gate,
		seq_step_12_note_3_tie,
		seq_step_12_note_4_on,
		seq_step_12_note_4_pitch,
		seq_step_12_note_4_velo,
		seq_step_12_note_4_gate,
		seq_step_12_note_4_tie,
		seq_step_12_mslot_1_on,
		seq_step_12_mslot_1_val_1,
		seq_step_12_mslot_1_val_2,
		seq_step_12_mslot_2_on,
		seq_step_12_mslot_2_val_1,
		seq_step_12_mslot_2_val_2,
		seq_step_12_mslot_3_on,
		seq_step_12_mslot_3_val_1,
		seq_step_12_mslot_3_val_2,
		seq_step_12_mslot_4_on,
		seq_step_12_mslot_4_val_1,
		seq_step_12_mslot_4_val_2,
		//  step_13 (33)
		seq_step_13_on,
		seq_step_13_note_1_on,
		seq_step_13_note_1_pitch,
		seq_step_13_note_1_velo,
		seq_step_13_note_1_gate,
		seq_step_13_note_1_tie,
		seq_step_13_note_2_on,
		seq_step_13_note_2_pitch,
		seq_step_13_note_2_velo,
		seq_step_13_note_2_gate,
		seq_step_13_note_2_tie,
		seq_step_13_note_3_on,
		seq_step_13_note_3_pitch,
		seq_step_13_note_3_velo,
		seq_step_13_note_3_gate,
		seq_step_13_note_3_tie,
		seq_step_13_note_4_on,
		seq_step_13_note_4_pitch,
		seq_step_13_note_4_velo,
		seq_step_13_note_4_gate,
		seq_step_13_note_4_tie,
		seq_step_13_mslot_1_on,
		seq_step_13_mslot_1_val_1,
		seq_step_13_mslot_1_val_2,
		seq_step_13_mslot_2_on,
		seq_step_13_mslot_2_val_1,
		seq_step_13_mslot_2_val_2,
		seq_step_13_mslot_3_on,
		seq_step_13_mslot_3_val_1,
		seq_step_13_mslot_3_val_2,
		seq_step_13_mslot_4_on,
		seq_step_13_mslot_4_val_1,
		seq_step_13_mslot_4_val_2,
		//  step_14 (33)
		seq_step_14_on,
		seq_step_14_note_1_on,
		seq_step_14_note_1_pitch,
		seq_step_14_note_1_velo,
		seq_step_14_note_1_gate,
		seq_step_14_note_1_tie,
		seq_step_14_note_2_on,
		seq_step_14_note_2_pitch,
		seq_step_14_note_2_velo,
		seq_step_14_note_2_gate,
		seq_step_14_note_2_tie,
		seq_step_14_note_3_on,
		seq_step_14_note_3_pitch,
		seq_step_14_note_3_velo,
		seq_step_14_note_3_gate,
		seq_step_14_note_3_tie,
		seq_step_14_note_4_on,
		seq_step_14_note_4_pitch,
		seq_step_14_note_4_velo,
		seq_step_14_note_4_gate,
		seq_step_14_note_4_tie,
		seq_step_14_mslot_1_on,
		seq_step_14_mslot_1_val_1,
		seq_step_14_mslot_1_val_2,
		seq_step_14_mslot_2_on,
		seq_step_14_mslot_2_val_1,
		seq_step_14_mslot_2_val_2,
		seq_step_14_mslot_3_on,
		seq_step_14_mslot_3_val_1,
		seq_step_14_mslot_3_val_2,
		seq_step_14_mslot_4_on,
		seq_step_14_mslot_4_val_1,
		seq_step_14_mslot_4_val_2,
		//  step_15 (33)
		seq_step_15_on,
		seq_step_15_note_1_on,
		seq_step_15_note_1_pitch,
		seq_step_15_note_1_velo,
		seq_step_15_note_1_gate,
		seq_step_15_note_1_tie,
		seq_step_15_note_2_on,
		seq_step_15_note_2_pitch,
		seq_step_15_note_2_velo,
		seq_step_15_note_2_gate,
		seq_step_15_note_2_tie,
		seq_step_15_note_3_on,
		seq_step_15_note_3_pitch,
		seq_step_15_note_3_velo,
		seq_step_15_note_3_gate,
		seq_step_15_note_3_tie,
		seq_step_15_note_4_on,
		seq_step_15_note_4_pitch,
		seq_step_15_note_4_velo,
		seq_step_15_note_4_gate,
		seq_step_15_note_4_tie,
		seq_step_15_mslot_1_on,
		seq_step_15_mslot_1_val_1,
		seq_step_15_mslot_1_val_2,
		seq_step_15_mslot_2_on,
		seq_step_15_mslot_2_val_1,
		seq_step_15_mslot_2_val_2,
		seq_step_15_mslot_3_on,
		seq_step_15_mslot_3_val_1,
		seq_step_15_mslot_3_val_2,
		seq_step_15_mslot_4_on,
		seq_step_15_mslot_4_val_1,
		seq_step_15_mslot_4_val_2,
		//  step_16 (33)
		seq_step_16_on,
		seq_step_16_note_1_on,
		seq_step_16_note_1_pitch,
		seq_step_16_note_1_velo,
		seq_step_16_note_1_gate,
		seq_step_16_note_1_tie,
		seq_step_16_note_2_on,
		seq_step_16_note_2_pitch,
		seq_step_16_note_2_velo,
		seq_step_16_note_2_gate,
		seq_step_16_note_2_tie,
		seq_step_16_note_3_on,
		seq_step_16_note_3_pitch,
		seq_step_16_note_3_velo,
		seq_step_16_note_3_gate,
		seq_step_16_note_3_tie,
		seq_step_16_note_4_on,
		seq_step_16_note_4_pitch,
		seq_step_16_note_4_velo,
		seq_step_16_note_4_gate,
		seq_step_16_note_4_tie,
		seq_step_16_mslot_1_on,
		seq_step_16_mslot_1_val_1,
		seq_step_16_mslot_1_val_2,
		seq_step_16_mslot_2_on,
		seq_step_16_mslot_2_val_1,
		seq_step_16_mslot_2_val_2,
		seq_step_16_mslot_3_on,
		seq_step_16_mslot_3_val_1,
		seq_step_16_mslot_3_val_2,
		seq_step_16_mslot_4_on,
		seq_step_16_mslot_4_val_1,
		seq_step_16_mslot_4_val_2,
	};
}