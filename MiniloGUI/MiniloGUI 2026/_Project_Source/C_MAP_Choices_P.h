#pragma once

#include <JuceHeader.h>

#include "C_ID_Main_P.h"
#include "C_ID_Seq_P.h"
#include "D_BUILD_Choices_For_P.h"

using namespace BUILD;

namespace MAP
{

	static const std::unordered_map<std::string, StringArray> choices{
		{ ID::avp_amp_mod_by_velo_amt, Choices_For::unsigned_int(127) },
		{ ID::avp_fine_tune, Choices_For::fine_tune() },
		{ ID::avp_flex_sli_bend_neg, Choices_For::avp_flex_sli_bend_limit() },
		{ ID::avp_flex_sli_bend_pos, Choices_For::avp_flex_sli_bend_limit(true) },
		{ ID::avp_flex_sli_range, Choices_For::avp_flex_sli_range() },
		{ ID::avp_flex_sli_target, Choices_For::avp_flex_sli_target() },
		{ ID::avp_keyboard_octave, Choices_For::signed_int(-2, 2) },
		{ ID::avp_level, Choices_For::signed_int(-50, 50) },
		{ ID::avp_lfo_sync_bpm_on, Choices_For::off_on() },
		{ ID::avp_lfo_sync_key_on, Choices_For::off_on() },
		{ ID::avp_lfo_sync_voice_on, Choices_For::off_on() },
		{ ID::avp_microtune_scale, Choices_For::avp_microtune_scale() },
		{ ID::avp_porta_mode_on, Choices_For::avp_porta_mode_on() },
		{ ID::avp_porta_sync_bpm_on, Choices_For::off_on() },
		{ ID::avp_porta_time, Choices_For::avp_porta_time() },
		{ ID::avp_scale_key, Choices_For::avp_scale_key() },
		{ ID::avp_transpose, Choices_For::avp_transpose() },

		//osc
		{ ID::exp_osc_1_octave, Choices_For::exp_osc_octave() },
		{ ID::exp_osc_1_wave, Choices_For::exp_osc_and_lfo_wave() },
		{ ID::exp_osc_1_pitch_fine, Choices_For::exp_osc_pitch_fine() },
		{ ID::exp_osc_1_shape, Choices_For::unsigned_int(1023) },
		{ ID::exp_osc_2_octave, Choices_For::exp_osc_octave() },
		{ ID::exp_osc_2_wave, Choices_For::exp_osc_and_lfo_wave() },
		{ ID::exp_osc_2_pitch_fine, Choices_For::exp_osc_pitch_fine() },
		{ ID::exp_osc_2_shape, Choices_For::unsigned_int(1023) },
		//osc 2 x-mod
		{ ID::exp_osc_2_xmod_depth, Choices_For::unsigned_int(1023) },
		{ ID::exp_osc_2_pitch_eg_int, Choices_For::exp_osc_2_pitch_eg_int() },
		{ ID::exp_osc_2_sync, Choices_For::off_on() },
		{ ID::exp_osc_2_ring_mod, Choices_For::off_on() },
		//mix
		{ ID::exp_mix_osc_1, Choices_For::unsigned_int(1023) },
		{ ID::exp_mix_osc_2, Choices_For::unsigned_int(1023) },
		{ ID::exp_mix_noise, Choices_For::unsigned_int(1023) },
		//lpf
		{ ID::exp_lpf_freq, Choices_For::unsigned_int(1023) },
		{ ID::exp_lpf_reso, Choices_For::unsigned_int(1023) },
		{ ID::exp_lpf_eg_int, Choices_For::exp_lpf_eg_int() },
		{ ID::exp_lpf_type, Choices_For::exp_lpf_type() },
		{ ID::exp_lpf_key_track, Choices_For::exp_zero_50_100() },
		{ ID::exp_lpf_velo_amt, Choices_For::exp_zero_50_100() },
		//vca env
		{ ID::exp_vca_env_attack, Choices_For::unsigned_int(1023) },
		{ ID::exp_vca_env_decay, Choices_For::unsigned_int(1023) },
		{ ID::exp_vca_env_sustain, Choices_For::unsigned_int(1023) },
		{ ID::exp_vca_env_release, Choices_For::unsigned_int(1023) },
		//env
		{ ID::exp_env_attack, Choices_For::unsigned_int(1023) },
		{ ID::exp_env_decay, Choices_For::unsigned_int(1023) },
		{ ID::exp_env_sustain, Choices_For::unsigned_int(1023) },
		{ ID::exp_env_release, Choices_For::unsigned_int(1023) },
		//lfo
		{ ID::exp_lfo_wave, Choices_For::exp_osc_and_lfo_wave() },
		{ ID::exp_lfo_eg_mod, Choices_For::exp_lfo_eg_mod() },
		{ ID::exp_lfo_rate, Choices_For::exp_lfo_rate() },
		{ ID::exp_lfo_int, Choices_For::unsigned_int(1023) },
		{ ID::exp_lfo_target, Choices_For::exp_lfo_target() },
		//delay
		{ ID::exp_delay_hpf_freq, Choices_For::unsigned_int(1023) },
		{ ID::exp_delay_time, Choices_For::unsigned_int(1023) },
		{ ID::exp_delay_feedback, Choices_For::unsigned_int(1023) },
		{ ID::exp_delay_routing, Choices_For::exp_delay_routing() },
		//voice mode depth
		{ ID::exp_voice_mode_depth, Choices_For::exp_voice_mode_depth() },

		{ ID::seq_tempo, Choices_For::seq_tempo() },
		{ ID::seq_swing, Choices_For::seq_swing() },
		{ ID::seq_length, Choices_For::seq_length() },
		{ ID::seq_resolution, Choices_For::seq_resolution() },
		{ ID::seq_default_gate, Choices_For::seq_gate() },
		{ ID::seq_mslot_1_on, Choices_For::off_on() },
		{ ID::seq_mslot_1_target, Choices_For::seq_mslot_target() },
		{ ID::seq_mslot_1_smoothed, Choices_For::off_on() },
		{ ID::seq_mslot_2_on, Choices_For::off_on() },
		{ ID::seq_mslot_2_target, Choices_For::seq_mslot_target() },
		{ ID::seq_mslot_2_smoothed, Choices_For::off_on() },
		{ ID::seq_mslot_3_on, Choices_For::off_on() },
		{ ID::seq_mslot_3_target, Choices_For::seq_mslot_target() },
		{ ID::seq_mslot_3_smoothed, Choices_For::off_on() },
		{ ID::seq_mslot_4_on, Choices_For::off_on() },
		{ ID::seq_mslot_4_target, Choices_For::seq_mslot_target() },
		{ ID::seq_mslot_4_smoothed, Choices_For::off_on() },
		{ ID::seq_step_1_on, Choices_For::off_on() },
		{ ID::seq_step_1_note_1_on, Choices_For::off_on() },
		{ ID::seq_step_1_note_1_pitch, Choices_For::osc_pitch(127) },
		{ ID::seq_step_1_note_1_velo, Choices_For::unsigned_int(127) },
		{ ID::seq_step_1_note_1_gate, Choices_For::seq_gate() },
	};

}
