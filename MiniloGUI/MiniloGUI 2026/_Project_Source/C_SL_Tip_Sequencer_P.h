/#pragma once

namespace SL
{
	
    constexpr auto default_gate_tip = u8R"(
Sets the default length of
time that each step is gated
on for when step recording.
Range: 0% to 100%.)";
	
    constexpr auto mslot_on_tip = u8R"(
Enables or disables parameter modulation
by motion slot _ for the entire sequence.)";
	
    constexpr auto mslot_smoothed_tip = u8R"(
Selects whether the transitions
between step values in motion
slot _ are smooth or abrupt.)";
	
    constexpr auto mslot_target_tip = u8R"(
Selects the parameter that is
modulated by motion slot _.)";
	
    constexpr auto step_count_tip = u8R"(
Sets the number of
steps in the sequence.
Range: 1 to 16.)";
	
    constexpr auto step_mslot_on_tip = u8R"(
Enables or disables parameter modu-
lation by motion slot _ for step *.)";
	
    constexpr auto step_mslot_val_1_tip = u8R"(
Sets the value that the target par-
ameter has at the start of step _.
Range: 0 to 255 (mapped onto the
target parameter's range).)";
	
    constexpr auto step_mslot_val_2_tip = u8R"(
This slider only comes into play if smoothing is enabled for
motion slot * and the target is a knob parameter. If both
are true, the parameter will smoothly transition from the
first value to this value across the duration of step _.
Transitions from one step to another are not smoothed.
Range: 0 to 255 (mapped onto the target's range).)";
	
}