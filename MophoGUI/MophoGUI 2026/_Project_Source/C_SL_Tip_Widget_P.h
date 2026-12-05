#pragma once

namespace SL
{

	constexpr auto btn_main_clear_trk_0_tip = u8R"(
Sets all steps in sequencer 
track 1 to 127 (‘rest’).)";

	constexpr auto btn_main_clear_trk_tip = u8R"(
Sets all steps in sequencer 
track _ to 0 (C0).)";

	constexpr auto btn_main_pull_tip = u8R"(
Requests a program edit buffer dump
from the Mopho hardware and applies it
to the plugin GUI. Shortcut key: CTRL+[)";

	constexpr auto btn_main_push_tip = u8R"(
Writes the plugin’s current program set-
tings into the Mopho hardware’s program
edit buffer. Shortcut key: CTRL+])";

	constexpr auto edit_clock_tempo_tip = u8R"(
Type in a new setting.
Range: 30 to 250.)";

	constexpr auto edit_lfo_freq_tip = u8R"(
Type in a new LFO frequency.
Unsynced: ‘0’..‘89’.
Pitched: ‘C0’..‘C5’ or ‘90’..‘150’. 
Synced: ‘1:32’..‘16:1’ or ‘151’..‘166’.)";

	constexpr auto edit_osc_shape_tip = u8R"(
Type in a new shape setting.
Off: ‘OFF’ or ‘0’.
Sawtooth: ‘SAW’ or ‘1’. 
Triangle: ‘TRI’ or ‘2’. 
Sawtooth/Triangle Mix: ‘S/T’ or ‘3’. 
Pulse Width 0..99: ‘PW0’..‘PW99’ or ‘4’..‘104’.
Square: ‘SQR’ or ‘PW50’ or ‘54’.)";

	constexpr auto edit_seq_step_tip = u8R"(
Type in a new setting, either as an
integer or as a pitch name and octave
number (add a ‘+’ at the end to ‘bend’
the pitch upward by 25 cents).
Range: 0 (C0) to 125 (D5+).
126 or ‘<’ for track reset.)";

	constexpr auto edit_seq_step_track_1_tip = u8R"(
127 or ‘.’ for a rest.)";

}