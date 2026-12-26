#pragma once

#include <JuceHeader.h>

namespace TREE
{

	class Seq_Params
	{
	private: ValueTree tree;
	private: UndoManager* u_m;

	//==============================================================================
	public: Seq_Params(UndoManager* u_m);

	public: const int default_gate();
	public: void set_default_gate(const int new_setting);

	public: const int length();
	public: void set_length(const int new_setting);

	public: const bool mslot_on(const int mslot_num);
	public: void set_mslot_on(const int mslot_num, const bool should_be_on);

	public: const bool mslot_smoothed(const int mslot_num);
	public: void set_mslot_smoothed(const int mslot_num, const bool should_be_smoothed);

	public: const int mslot_target(const int mslot_num);
	public: void set_mslot_target(const int mslot_num, const int new_setting);

	public: const int resolution();
	public: void set_resolution(const int new_setting);

	public: const bool step_mslot_on(const int step_num, const int mslot_num);
	public: void set_step_mslot_on(const int step_num, const int mslot_num, const bool should_be_on);

	public: const int step_mslot_val(const int step_num, const int mslot_num, const int val_num);
	public: void set_step_mslot_val(const int step_num, const int mslot_num, const int val_num,
									const int new_setting);

	public: const int step_note_gate(const int step_num, const int note_num);
	public: void set_step_note_gate(const int step_num, const int note_num, const int new_setting);

	public: const bool step_note_on(const int step_num, const int note_num);
	public: void set_step_note_on(const int step_num, const int note_num, const bool should_be_on);

	public: const int step_note_pitch(const int step_num, const int note_num);
	public: void set_step_note_pitch(const int step_num, const int note_num, const int new_setting);

	public: const bool step_note_tied(const int step_num, const int note_num);
	public: void set_step_note_tied(const int step_num, const int note_num, const bool should_be_tied);

	public: const int step_note_velo(const int step_num, const int note_num);
	public: void set_step_note_velo(const int step_num, const int note_num, const int new_setting);

	public: const bool step_on(const int step_num);
	public: void set_step_on(const int step_num, const bool should_be_on);

	public: const int swing();
	public: void set_swing(const int new_setting);

	public: const int tempo();
	public: void set_tempo(const int new_setting);

	public: Value get_param_as_value(const String& param_id);

	public: std::unique_ptr<XmlElement> get_current_state();
	public: void replace_state(const ValueTree& new_state);

	//==============================================================================
	private: JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(Seq_Params)
	};

}