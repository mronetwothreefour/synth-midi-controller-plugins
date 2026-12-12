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

	public: const int default_gate_time();
	public: void set_default_gate_time(const int new_setting);

	public: const int step_count();
	public: void set_step_count(const int new_setting);

	public: const int step_res();
	public: void set_step_res(const int new_setting);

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