#pragma once

#include "G_LAYER_Buttons_Main_A.h"
#include "G_WIDGET_Ctrl_Slider_P.h"

using namespace WIDGET;

using Mods = ModifierKeys;

namespace LAYER
{

	class Buttons_Main :
		public Buttons_Main_A
	{
	private: Ctrl_Slider sw_auto_push;

	//==============================================================================
	public: explicit Buttons_Main(Data_Hub* hub);

	public: void resized() override;
	public: void modifierKeysChanged(const Mods& mods) override;

	//==============================================================================
	private: JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(Buttons_Main)
	};

}
