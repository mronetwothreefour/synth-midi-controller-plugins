#pragma once

#include <JuceHeader.h>

namespace XYWH
{

	constexpr auto btn_main_x_spacing = 37;
	constexpr auto btn_main_0_x = 834;
	constexpr auto btn_main_1_x = btn_main_0_x + btn_main_x_spacing;
	constexpr auto btn_main_2_x = btn_main_1_x + btn_main_x_spacing;
	constexpr auto btn_main_3_x = btn_main_2_x + btn_main_x_spacing;
	constexpr auto btn_main_4_x = btn_main_3_x + btn_main_x_spacing;
	constexpr auto btn_main_5_x = btn_main_4_x + btn_main_x_spacing;
	constexpr auto btn_main_6_x = btn_main_5_x + btn_main_x_spacing;
	constexpr auto btn_main_7_x = btn_main_6_x + btn_main_x_spacing;
	constexpr auto btn_small_h = 16;
	constexpr auto btn_small_w = 34;
	constexpr auto btn_main_small_y = 252;
	constexpr auto btn_main_vmode_dim_h = 28;
	constexpr auto btn_main_vmode_h = 98;
	constexpr auto btn_main_vmode_w = btn_small_w;
	constexpr auto btn_main_vmode_y = 307;

	constexpr auto cbx_h = 16;
	constexpr auto cbx_itm_h = cbx_h - 2;
	constexpr auto ctr_row_h = 94;
	constexpr auto ctr_row_1_cy = 103;
	constexpr auto ctr_row_2_cy = ctr_row_1_cy + ctr_row_h;
	constexpr auto ctr_row_3_cy = ctr_row_2_cy + ctr_row_h;
	constexpr auto ctr_row_4_cy = 449;

	constexpr auto editor_init_w = 1176, editor_init_h = 540;

	constexpr auto env_init_begin_x = 839.0f;
	constexpr auto env_init_end_x = 931.0f;
	constexpr auto env_init_max_y = 174.0f;
	constexpr auto env_init_min_y = 218.0f;
	constexpr auto env_stage_init_max_w = 24.0f;
	constexpr auto env_sustain_init_w = 20.0f;

	constexpr auto knob_diam = 34;
	constexpr auto knob_diam_lpf_freq = 50;

	constexpr auto led_vmode_diam = 8;
	constexpr auto led_vmode_x = 13;
	constexpr auto led_vmode_y = 62;

	constexpr auto mix_knb_cx = 318;

	constexpr auto seq_btn_close_cx = 60;
	constexpr auto seq_btn_close_cy = 295;
	constexpr auto seq_btn_col_1_cx = 41;
	constexpr auto seq_btn_col_2_cx = 79;
	constexpr auto seq_btn_row_1_cy = 209;
	constexpr auto seq_btn_row_2_cy = 252;

	constexpr auto seq_knb_gate_cx = 60;
	constexpr auto seq_knb_gate_cy = 147;
	constexpr auto seq_knb_lft_col_1_cx = 31;
	constexpr auto seq_knb_lft_col_2_cx = 89;
	constexpr auto seq_knb_lft_row_1_cy = 27;
	constexpr auto seq_knb_lft_row_2_cy = 87;

	constexpr auto seq_mslot_spacing = 52;
	constexpr auto seq_cbx_mslot_target_cx = 60;
	constexpr auto seq_cbx_mslot_target_w = 100;
	constexpr auto seq_cbx_mslot_1_target_cy = 351;
	constexpr auto seq_cbx_mslot_2_target_cy = seq_cbx_mslot_1_target_cy + seq_mslot_spacing;
	constexpr auto seq_cbx_mslot_3_target_cy = seq_cbx_mslot_2_target_cy + seq_mslot_spacing;
	constexpr auto seq_cbx_mslot_4_target_cy = seq_cbx_mslot_3_target_cy + seq_mslot_spacing;
	constexpr auto seq_tgl_mslot_1_on_cy = 333;
	constexpr auto seq_tgl_mslot_2_on_cy = seq_tgl_mslot_1_on_cy + seq_mslot_spacing;
	constexpr auto seq_tgl_mslot_3_on_cy = seq_tgl_mslot_2_on_cy + seq_mslot_spacing;
	constexpr auto seq_tgl_mslot_4_on_cy = seq_tgl_mslot_3_on_cy + seq_mslot_spacing;
	constexpr auto seq_tgl_mslot_1_smooth_cy = 369;
	constexpr auto seq_tgl_mslot_2_smooth_cy = seq_tgl_mslot_1_smooth_cy + seq_mslot_spacing;
	constexpr auto seq_tgl_mslot_3_smooth_cy = seq_tgl_mslot_2_smooth_cy + seq_mslot_spacing;
	constexpr auto seq_tgl_mslot_4_smooth_cy = seq_tgl_mslot_3_smooth_cy + seq_mslot_spacing;
	constexpr auto seq_tgl_mslot_on_cx = 15;
	constexpr auto seq_tgl_mslot_smooth_cx = 37;

	constexpr auto switch_h = 52;
	constexpr auto switch_lpf_type_h = 80;
	constexpr auto switch_w = 34;

	constexpr auto tgl_diam = 10;

	static Rectangle<int> env_backdrop_init_bounds{ 834, 167, 102, 58 };
	static Rectangle<int> lbl_pgm_name_init_bounds{ 838, 186, 94, 20 };
	static Rectangle<int> trig_area_env_init_bounds{ 542, 180, 238, 34 };
	static Rectangle<int> trig_area_vca_env_init_bounds{ 542, 86, 238, 34 };

}
