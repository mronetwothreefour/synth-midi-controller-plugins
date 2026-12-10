#include "D_X_G_Editor_P.h"

#include "C_XYWH_P.h"
#include "G_DRAW_Paths_Main_P.h"

using namespace DRAW;
using namespace XYWH;

Editor::Editor(Audio_Processor& processor, Data_Hub* hub) :
    Editor_A{ processor, hub },
    pgm_num{ hub },
    buttons{ hub }
{
    addAndMakeVisible(pgm_num);
    addAndMakeVisible(buttons);
    app_p.set_pgm_tx_time(500);
    auto delay = app_p.pgm_tx_time();
    resized();
}

void Editor::resized() {
    scale_f = (float)getWidth() / editor_init_w;
    auto bounds = getLocalBounds();
    ctrls_exp.setBounds(bounds);
    pgm_num.setBounds(bounds);
    buttons.setBounds(bounds);
    app_p.set_scale_i_excluding(roundToInt(scale_f * 100), this);
}

void Editor::paint(Graphics& g) {
    g.addTransform(AffineTransform::scale(scale_f));
    g.drawImageAt(texture, 0, 0);
    DRAW::Paths_Main::backdrop(g);
}

bool Editor::keyPressed(const KeyPress& k) {
    if (k.getTextCharacter() == ']' && k.getModifiers() == ModifierKeys::altModifier)
        app_p.set_auto_push_enabled(!app_p.auto_push_enabled());
    return false;
}
