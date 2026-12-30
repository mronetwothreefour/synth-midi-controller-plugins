#pragma once

#include "D_BUILD_Choices_For_A.h"

namespace BUILD
{

	struct Choices_For :
		public Choices_For_A
	{
	public: static const StringArray avp_flex_sli_bend_limit(const bool pos_limit = false);
	public: static const StringArray avp_flex_sli_range();
	public: static const StringArray avp_flex_sli_target();
	public: static const StringArray avp_microtune_scale();
	public: static const StringArray avp_porta_mode_on();
	public: static const StringArray avp_porta_time();
	public: static const StringArray avp_scale_key();
	public: static const StringArray avp_transpose();
	public: static const StringArray avp_voice_mode();

	public: static const StringArray exp_delay_routing();
	public: static const StringArray exp_lfo_eg_mod();
	public: static const StringArray exp_lfo_rate();
	public: static const StringArray exp_lfo_target();
	public: static const StringArray exp_lpf_eg_int();
	public: static const StringArray exp_lpf_type();
	public: static const StringArray exp_osc_2_pitch_eg_int();
	public: static const StringArray exp_osc_and_lfo_wave();
	public: static const StringArray exp_osc_octave();
	public: static const StringArray exp_osc_pitch_fine();
	public: static const StringArray exp_voice_mode_depth();
	public: static const StringArray exp_zero_50_100();

	private: static String exp_choice_voice_mode_0_poly(const int choice_num, const bool curt = false);
	private: static String exp_choice_voice_mode_1_duo_2_unison(const int choice_num, const bool curt = false);
	private: static String exp_choice_voice_mode_3_mono(const int choice_num, const bool curt = false);
	private: static String exp_choice_voice_mode_4_chord(const int choice_num, const bool curt = false);
	private: static String exp_choice_voice_mode_5_delay(const int choice_num, const bool curt = false);
	private: static String exp_choice_voice_mode_6_arp(const int choice_num, const bool curt = false);
	private: static String exp_choice_voice_mode_7_sidechain(const int choice_num, const bool curt = false);

	public: static const StringArray seq_gate();
	public: static const StringArray seq_length();
	public: static const StringArray seq_mslot_target();
	public: static const StringArray seq_note_pitch();
	public: static const StringArray seq_resolution();
	public: static const StringArray seq_swing();
	public: static const StringArray seq_tempo();
	};

}
