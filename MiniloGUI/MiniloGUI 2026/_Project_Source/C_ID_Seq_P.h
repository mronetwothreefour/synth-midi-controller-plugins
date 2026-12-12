#pragma once

#include <array>

namespace ID
{

	constexpr auto seq_default_gate_time = "seq_default_gate_time";
	constexpr auto seq_step_count = "seq_step_count";
	constexpr auto seq_step_res = "seq_step_res";
	constexpr auto seq_swing = "seq_swing";
	constexpr auto seq_tempo = "seq_tempo";

	constexpr std::array<const char*, 5> seq_params{
		seq_tempo,
		seq_swing,
		seq_step_count,
		seq_step_res,
		seq_default_gate_time,
	};
}