#pragma once

#include "G_LAYER_Buttons_Main_A.h"

using Mods = ModifierKeys;

namespace LAYER
{

	class Buttons_Main :
		public Buttons_Main_A
	{
	TextButton btn_clear_seq_trk[4];

	//==============================================================================
	public: explicit Buttons_Main(Data_Hub* hub);

	public: void resized() override;
	public: void clear_seq_trk(const int trk_num);
	public: void modifierKeysChanged(const Mods& mods) override;

	//==============================================================================
	private: JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(Buttons_Main)
	};

}
