#include "D_BUILD_Bit_Locations_For_P.h"

const StringArray BUILD::Bit_Locations_For::avp_amp_mod_by_velo_amt() {
    return {
        "byte_37__bit_0",
        "byte_37__bit_1",
        "byte_37__bit_2",
        "byte_37__bit_3",
        "byte_37__bit_4",
        "byte_37__bit_5",
        "byte_37__bit_6",
    };
}

const StringArray BUILD::Bit_Locations_For::avp_fine_tune() {
    return {
        "byte_88__bit_0",
        "byte_88__bit_1",
        "byte_88__bit_2",
        "byte_88__bit_3",
        "byte_88__bit_4",
        "byte_88__bit_5",
        "byte_88__bit_6",
    };
}

const StringArray BUILD::Bit_Locations_For::avp_flex_sli_bend_limit(const bool pos) {
    return {
        pos ? "byte_75__bit_0" : "byte_75__bit_4",
        pos ? "byte_75__bit_1" : "byte_75__bit_5",
        pos ? "byte_75__bit_2" : "byte_75__bit_6",
        pos ? "byte_75__bit_3" : "byte_71__bit_3",
    };
}

const StringArray BUILD::Bit_Locations_For::avp_flex_sli_range() {
    return {
        "byte_86__bit_0",
        "byte_86__bit_1",
        "byte_86__bit_2",
        "byte_86__bit_3",
        "byte_86__bit_4",
        "byte_86__bit_5",
        "byte_86__bit_6",
        "byte_79__bit_6"
    };
}

const StringArray BUILD::Bit_Locations_For::avp_flex_sli_target() {
    return {
        "byte_82__bit_0",
        "byte_82__bit_1",
        "byte_82__bit_2",
        "byte_82__bit_3",
        "byte_82__bit_4",
        "byte_82__bit_5",
        "byte_82__bit_6"
    };
}

const StringArray BUILD::Bit_Locations_For::avp_keyboard_octave() {
    return {
        "byte_83__bit_0",
        "byte_83__bit_1",
        "byte_83__bit_2"
    };
}

const StringArray BUILD::Bit_Locations_For::exp_delay_feedback() {
    return {
        "byte_70__bit_6",
        "byte_63__bit_6",
        "byte_58__bit_0",
        "byte_58__bit_1",
        "byte_58__bit_2",
        "byte_58__bit_3",
        "byte_58__bit_4",
        "byte_58__bit_5",
        "byte_58__bit_6",
        "byte_55__bit_2"
    };
}

const StringArray BUILD::Bit_Locations_For::avp_level() {
    return {
        "byte_81__bit_0",
        "byte_81__bit_1",
        "byte_81__bit_2",
        "byte_81__bit_3",
        "byte_81__bit_4",
        "byte_81__bit_5",
        "byte_81__bit_6"
    };
}

const StringArray BUILD::Bit_Locations_For::avp_lfo_sync_bpm_on() {
    return { "byte_78__bit_1" };
}

const StringArray BUILD::Bit_Locations_For::avp_lfo_sync_key_on() {
    return { "byte_78__bit_0" };
}

const StringArray BUILD::Bit_Locations_For::avp_lfo_sync_voice_on() {
    return { "byte_78__bit_2" };
}

const StringArray BUILD::Bit_Locations_For::avp_microtune_scale() {
    return {
        "byte_89__bit_0",
        "byte_89__bit_1",
        "byte_89__bit_2",
        "byte_89__bit_3",
        "byte_89__bit_4",
        "byte_89__bit_5",
        "byte_89__bit_6",
        "byte_87__bit_1"
    };
}

const StringArray BUILD::Bit_Locations_For::avp_porta_mode_on() {
    return { "byte_78__bit_3" };
}

const StringArray BUILD::Bit_Locations_For::avp_porta_sync_bpm_on() {
    return { "byte_78__bit_4" };
}

const StringArray BUILD::Bit_Locations_For::avp_porta_time() {
    return {
        "byte_69__bit_0",
        "byte_69__bit_1",
        "byte_69__bit_2",
        "byte_69__bit_3",
        "byte_69__bit_4",
        "byte_69__bit_5",
        "byte_69__bit_6",
        "byte_63__bit_5"
    };
}

const StringArray BUILD::Bit_Locations_For::avp_scale_key() {
    return {
        "byte_90__bit_0",
        "byte_90__bit_1",
        "byte_90__bit_2",
        "byte_90__bit_3",
        "byte_90__bit_4"
    };
}

const StringArray BUILD::Bit_Locations_For::avp_transpose() {
    return {
        "byte_92__bit_0",
        "byte_92__bit_1",
        "byte_92__bit_2",
        "byte_92__bit_3",
        "byte_92__bit_4"
    };
}

const StringArray BUILD::Bit_Locations_For::avp_voice_mode() {
    return {
        "byte_73__bit_0",
        "byte_73__bit_1",
        "byte_73__bit_2"
    };
}

const StringArray BUILD::Bit_Locations_For::exp_delay_hpf_freq() {
    return {
        "byte_70__bit_2",
        "byte_70__bit_3",
        "byte_56__bit_0",
        "byte_56__bit_1",
        "byte_56__bit_2",
        "byte_56__bit_3",
        "byte_56__bit_4",
        "byte_56__bit_5",
        "byte_56__bit_6",
        "byte_55__bit_0"
    };
}

const StringArray BUILD::Bit_Locations_For::exp_delay_routing() {
    return {
        "byte_68__bit_6",
        "byte_63__bit_4"
    };
}

const StringArray BUILD::Bit_Locations_For::exp_delay_time() {
    return {
        "byte_70__bit_4",
        "byte_70__bit_5",
        "byte_57__bit_0",
        "byte_57__bit_1",
        "byte_57__bit_2",
        "byte_57__bit_3",
        "byte_57__bit_4",
        "byte_57__bit_5",
        "byte_57__bit_6",
        "byte_55__bit_1"
    };
}

const StringArray BUILD::Bit_Locations_For::exp_env_attack(const bool vca) {
    return {
        vca ? "byte_65__bit_0" : "byte_66__bit_0",
        vca ? "byte_65__bit_1" : "byte_66__bit_1",
        vca ? "byte_38__bit_0" : "byte_43__bit_0",
        vca ? "byte_38__bit_1" : "byte_43__bit_1",
        vca ? "byte_38__bit_2" : "byte_43__bit_2",
        vca ? "byte_38__bit_3" : "byte_43__bit_3",
        vca ? "byte_38__bit_4" : "byte_43__bit_4",
        vca ? "byte_38__bit_5" : "byte_43__bit_5",
        vca ? "byte_38__bit_6" : "byte_43__bit_6",
        vca ? "byte_31__bit_6" : "byte_39__bit_3"
    };
}

const StringArray BUILD::Bit_Locations_For::exp_env_decay(const bool vca) {
    return {
        vca ? "byte_65__bit_2" : "byte_66__bit_2",
        vca ? "byte_65__bit_3" : "byte_66__bit_3",
        vca ? "byte_40__bit_0" : "byte_44__bit_0",
        vca ? "byte_40__bit_1" : "byte_44__bit_1",
        vca ? "byte_40__bit_2" : "byte_44__bit_2",
        vca ? "byte_40__bit_3" : "byte_44__bit_3",
        vca ? "byte_40__bit_4" : "byte_44__bit_4",
        vca ? "byte_40__bit_5" : "byte_44__bit_5",
        vca ? "byte_40__bit_6" : "byte_44__bit_6",
        vca ? "byte_39__bit_0" : "byte_39__bit_4"
    };
}

const StringArray BUILD::Bit_Locations_For::exp_env_release(const bool vca) {
    return {
        vca ? "byte_65__bit_6" : "byte_66__bit_6",
        vca ? "byte_63__bit_1" : "byte_63__bit_2",
        vca ? "byte_42__bit_0" : "byte_46__bit_0",
        vca ? "byte_42__bit_1" : "byte_46__bit_1",
        vca ? "byte_42__bit_2" : "byte_46__bit_2",
        vca ? "byte_42__bit_3" : "byte_46__bit_3",
        vca ? "byte_42__bit_4" : "byte_46__bit_4",
        vca ? "byte_42__bit_5" : "byte_46__bit_5",
        vca ? "byte_42__bit_6" : "byte_46__bit_6",
        vca ? "byte_39__bit_2" : "byte_39__bit_6"
    };
}

const StringArray BUILD::Bit_Locations_For::exp_env_sustain(const bool vca) {
    return {
        vca ? "byte_65__bit_4" : "byte_66__bit_4",
        vca ? "byte_65__bit_5" : "byte_66__bit_5",
        vca ? "byte_41__bit_0" : "byte_45__bit_0",
        vca ? "byte_41__bit_1" : "byte_45__bit_1",
        vca ? "byte_41__bit_2" : "byte_45__bit_2",
        vca ? "byte_41__bit_3" : "byte_45__bit_3",
        vca ? "byte_41__bit_4" : "byte_45__bit_4",
        vca ? "byte_41__bit_5" : "byte_45__bit_5",
        vca ? "byte_41__bit_6" : "byte_45__bit_6",
        vca ? "byte_39__bit_1" : "byte_39__bit_5"
    };
}

const StringArray BUILD::Bit_Locations_For::exp_lfo_eg_mod() {
    return {
        "byte_67__bit_6",
        "byte_63__bit_3"
    };
}

const StringArray BUILD::Bit_Locations_For::exp_lfo_int() {
    return {
        "byte_67__bit_2",
        "byte_67__bit_3",
        "byte_39__bit_0",
        "byte_39__bit_1",
        "byte_39__bit_2",
        "byte_39__bit_3",
        "byte_39__bit_4",
        "byte_39__bit_5",
        "byte_39__bit_6",
        "byte_47__bit_1"
    };
}

const StringArray BUILD::Bit_Locations_For::exp_lfo_rate() {
    return {
        "byte_67__bit_0",
        "byte_67__bit_1",
        "byte_48__bit_0",
        "byte_48__bit_1",
        "byte_48__bit_2",
        "byte_48__bit_3",
        "byte_48__bit_4",
        "byte_48__bit_5",
        "byte_48__bit_6",
        "byte_47__bit_0"
    };
}

const StringArray BUILD::Bit_Locations_For::exp_lfo_target() {
    return {
        "byte_67__bit_4",
        "byte_67__bit_5"
    };
}

const StringArray BUILD::Bit_Locations_For::exp_lfo_wave() {
    return {
        "byte_68__bit_0",
        "byte_68__bit_1"
    };
}

const StringArray BUILD::Bit_Locations_For::exp_lpf_eg_int() {
    return {
        "byte_64__bit_0",
        "byte_64__bit_1",
        "byte_35__bit_0",
        "byte_35__bit_1",
        "byte_35__bit_2",
        "byte_35__bit_3",
        "byte_35__bit_4",
        "byte_35__bit_5",
        "byte_35__bit_6",
        "byte_31__bit_3"
    };
}

const StringArray BUILD::Bit_Locations_For::exp_lpf_freq() {
    return {
        "byte_62__bit_4",
        "byte_62__bit_5",
        "byte_33__bit_0",
        "byte_33__bit_1",
        "byte_33__bit_2",
        "byte_33__bit_3",
        "byte_33__bit_4",
        "byte_33__bit_5",
        "byte_33__bit_6",
        "byte_31__bit_1"
    };
}

const StringArray BUILD::Bit_Locations_For::exp_lpf_key_track() {
    return {
        "byte_64__bit_4",
        "byte_64__bit_5"
    };
}

const StringArray BUILD::Bit_Locations_For::exp_lpf_reso() {
    return {
        "byte_62__bit_6",
        "byte_55__bit_6",
        "byte_34__bit_0",
        "byte_34__bit_1",
        "byte_34__bit_2",
        "byte_34__bit_3",
        "byte_34__bit_4",
        "byte_34__bit_5",
        "byte_34__bit_6",
        "byte_31__bit_2"
    };
}

const StringArray BUILD::Bit_Locations_For::exp_lpf_type() {
    return { "byte_64__bit_6" };
}

const StringArray BUILD::Bit_Locations_For::exp_lpf_velo_amt() {
    return {
        "byte_64__bit_2",
        "byte_64__bit_3"
    };
}

const StringArray BUILD::Bit_Locations_For::exp_mix(const int o) {
    if (o > 0 && o < 4) {
        return {
            o == 1 ? "byte_61__bit_4" : o == 2 ? "byte_61__bit_6" : "byte_62__bit_2",
            o == 1 ? "byte_61__bit_5" : o == 2 ? "byte_55__bit_5" : "byte_62__bit_3",
            o == 1 ? "byte_29__bit_0" : o == 2 ? "byte_30__bit_0" : "byte_32__bit_0",
            o == 1 ? "byte_29__bit_1" : o == 2 ? "byte_30__bit_1" : "byte_32__bit_1",
            o == 1 ? "byte_29__bit_2" : o == 2 ? "byte_30__bit_2" : "byte_32__bit_2",
            o == 1 ? "byte_29__bit_3" : o == 2 ? "byte_30__bit_3" : "byte_32__bit_3",
            o == 1 ? "byte_29__bit_4" : o == 2 ? "byte_30__bit_4" : "byte_32__bit_4",
            o == 1 ? "byte_29__bit_5" : o == 2 ? "byte_30__bit_5" : "byte_32__bit_5",
            o == 1 ? "byte_29__bit_6" : o == 2 ? "byte_30__bit_6" : "byte_32__bit_6",
            o == 1 ? "byte_23__bit_5" : o == 2 ? "byte_23__bit_6" : "byte_31__bit_0"
        };
    }
    return {};
}

const StringArray BUILD::Bit_Locations_For::exp_osc_2_pitch_eg_int() {
    return {
        "byte_61__bit_2",
        "byte_61__bit_3",
        "byte_28__bit_0",
        "byte_28__bit_1",
        "byte_28__bit_2",
        "byte_28__bit_3",
        "byte_28__bit_4",
        "byte_28__bit_5",
        "byte_28__bit_6",
        "byte_23__bit_4"
    };
}

const StringArray BUILD::Bit_Locations_For::exp_osc_2_ring_mod() {
    return { "byte_62__bit_1" };
}

const StringArray BUILD::Bit_Locations_For::exp_osc_2_sync() {
    return { "byte_62__bit_0" };
}

const StringArray BUILD::Bit_Locations_For::exp_osc_2_x_mod_depth() {
    return {
        "byte_61__bit_0",
        "byte_61__bit_1",
        "byte_27__bit_0",
        "byte_27__bit_1",
        "byte_27__bit_2",
        "byte_27__bit_3",
        "byte_27__bit_4",
        "byte_27__bit_5",
        "byte_27__bit_6",
        "byte_23__bit_3"
    };
}

const StringArray BUILD::Bit_Locations_For::exp_osc_octave(const int o) {
    if (o > 0 && o < 3) {
        return {
            o == 1 ? "byte_59__bit_4" : "byte_60__bit_4",
            o == 1 ? "byte_59__bit_5" : "byte_60__bit_5"
        };
    }
    return {};
}

const StringArray BUILD::Bit_Locations_For::exp_osc_pitch_fine(const int o) {
    if (o > 0 && o < 3) {
        return {
            o == 1 ? "byte_59__bit_0" : "byte_60__bit_0",
            o == 1 ? "byte_59__bit_1" : "byte_60__bit_1",
            o == 1 ? "byte_22__bit_0" : "byte_25__bit_0",
            o == 1 ? "byte_22__bit_1" : "byte_25__bit_1",
            o == 1 ? "byte_22__bit_2" : "byte_25__bit_2",
            o == 1 ? "byte_22__bit_3" : "byte_25__bit_3",
            o == 1 ? "byte_22__bit_4" : "byte_25__bit_4",
            o == 1 ? "byte_22__bit_5" : "byte_25__bit_5",
            o == 1 ? "byte_22__bit_6" : "byte_25__bit_6",
            o == 1 ? "byte_15__bit_6" : "byte_23__bit_1"
        };
    }
    return {};
}

const StringArray BUILD::Bit_Locations_For::exp_osc_shape(const int o) {
    if (o > 0 && o < 3) {
        return {
            o == 1 ? "byte_59__bit_2" : "byte_60__bit_2",
            o == 1 ? "byte_59__bit_3" : "byte_60__bit_3",
            o == 1 ? "byte_24__bit_0" : "byte_26__bit_0",
            o == 1 ? "byte_24__bit_1" : "byte_26__bit_1",
            o == 1 ? "byte_24__bit_2" : "byte_26__bit_2",
            o == 1 ? "byte_24__bit_3" : "byte_26__bit_3",
            o == 1 ? "byte_24__bit_4" : "byte_26__bit_4",
            o == 1 ? "byte_24__bit_5" : "byte_26__bit_5",
            o == 1 ? "byte_24__bit_6" : "byte_26__bit_6",
            o == 1 ? "byte_23__bit_0" : "byte_23__bit_2"
        };
    }
    return {};
}

const StringArray BUILD::Bit_Locations_For::exp_osc_wave(const int o) {
    if (o > 0 && o < 3) {
        return {
            o == 1 ? "byte_59__bit_6" : "byte_60__bit_6",
            o == 1 ? "byte_55__bit_3" : "byte_55__bit_4"
        };
    }
    return {};
}

const StringArray BUILD::Bit_Locations_For::exp_voice_mode_depth() {
    return {
        "byte_73__bit_4",
        "byte_73__bit_5",
        "byte_80__bit_0",
        "byte_80__bit_1",
        "byte_80__bit_2",
        "byte_80__bit_3",
        "byte_80__bit_4",
        "byte_80__bit_5",
        "byte_80__bit_6",
        "byte_79__bit_0"
    };
}

const StringArray BUILD::Bit_Locations_For::seq_default_gate() {
    return {
        "byte_120__bit_0",
        "byte_120__bit_1",
        "byte_120__bit_2",
        "byte_120__bit_3",
        "byte_120__bit_4",
        "byte_120__bit_5",
        "byte_120__bit_6",
    };
}

const StringArray BUILD::Bit_Locations_For::seq_length() {
    return {
        "byte_117__bit_0",
        "byte_117__bit_1",
        "byte_117__bit_2",
        "byte_117__bit_3",
        "byte_117__bit_4",
    };
}

const StringArray BUILD::Bit_Locations_For::seq_mslot_on(const int m) {
    if (m > 0 && m < 5)
        return { "byte_" + String{ 126 + m * 2 } + "__bit_0" };
    return {};
}

const StringArray BUILD::Bit_Locations_For::seq_mslot_smoothed(const int m) {
    if (m > 0 && m < 5)
        return { "byte_" + String{ 126 + m * 2 } + "__bit_1" };
    return {};
}

const StringArray BUILD::Bit_Locations_For::seq_mslot_target(const int m) {
    if (m > 0 && m < 5) {
        String s{ m == 1 ? "129" : m == 2 ? "131" : m == 3 ? "133" : "136" };
        return {
            "byte_" + s + "__bit_0"
            "byte_" + s + "__bit_1"
            "byte_" + s + "__bit_2"
            "byte_" + s + "__bit_3"
            "byte_" + s + "__bit_4"
            "byte_" + s + "__bit_5"
            "byte_" + s + "__bit_6"
        };
    }
    return {};
}

const StringArray BUILD::Bit_Locations_For::seq_step_mslot_on(const int s, const int m) {
    if (s > 0 && s < 17 && m > 0 && m < 5) {
        String l{ "byte_*__bit_#" };
        if (s % 8 == 0) {
            l = l.replace("*", m < 4 ? "135" : "143");
            switch (m) {
            case 1: return { l.replace("#", s == 8 ? "1" : "2") };
            case 2: return { l.replace("#", s == 8 ? "3" : "4") };
            case 3: return { l.replace("#", s == 8 ? "5" : "6") };
            case 4: return { l.replace("#", s == 8 ? "0" : "1") };
            default: return {};
            }
        }
        else {
            switch (m) {
            case 1: l = l.replace("*", s < 8 ? "137" : "138"); break;
            case 2: l = l.replace("*", s < 8 ? "139" : "140"); break;
            case 3: l = l.replace("*", s < 8 ? "141" : "142"); break;
            case 4: l = l.replace("*", s < 8 ? "144" : "145"); break;
            default: return {};
            }
            return { l.replace("#", String{ (s % 8) - 1 }) };
        }
    }
    return {};
}

const StringArray BUILD::Bit_Locations_For::seq_resolution() {
    return {
        "byte_121__bit_0",
        "byte_121__bit_1",
        "byte_121__bit_2",
        "byte_121__bit_3",
    };
}

const StringArray BUILD::Bit_Locations_For::seq_swing() {
    return {
        "byte_118__bit_0",
        "byte_118__bit_1",
        "byte_118__bit_2",
        "byte_118__bit_3",
        "byte_118__bit_4",
        "byte_118__bit_5",
        "byte_118__bit_6",
        "byte_111__bit_6"
    };
}

const StringArray BUILD::Bit_Locations_For::seq_tempo() {
    return {
        "byte_114__bit_0",
        "byte_114__bit_1",
        "byte_114__bit_2",
        "byte_114__bit_3",
        "byte_114__bit_4",
        "byte_114__bit_5",
        "byte_114__bit_6",
        "byte_111__bit_2"
        "byte_115__bit_0"
        "byte_115__bit_1"
        "byte_115__bit_2"
        "byte_115__bit_3"
    };
}
