#include "D_BUILD_Bit_Locations_For_P.h"

using namespace BUILD;

const StringArray Bit_Locations_For::avp_amp_mod_by_velo_amt() {
    StringArray a{};
    for (int i = 0; i < 7; ++i)
        a.add("byte_37__bit_" + (String)i);
    return a;
}

const StringArray Bit_Locations_For::avp_fine_tune() {
    StringArray a{};
    for (int i = 0; i < 7; ++i)
        a.add("byte_88__bit_" + (String)i);
    return a;
}

const StringArray Bit_Locations_For::avp_flex_sli_bend_limit(const bool pos) {
    return {
        pos ? "byte_75__bit_0" : "byte_75__bit_4",
        pos ? "byte_75__bit_1" : "byte_75__bit_5",
        pos ? "byte_75__bit_2" : "byte_75__bit_6",
        pos ? "byte_75__bit_3" : "byte_71__bit_3",
    };
}

const StringArray Bit_Locations_For::avp_flex_sli_range() {
    StringArray a{};
    for (int i = 0; i < 7; ++i)
        a.add("byte_86__bit_" + (String)i);
    a.add("byte_79__bit_6");
    return a;
}

const StringArray Bit_Locations_For::avp_flex_sli_target() {
    StringArray a{};
    for (int i = 0; i < 7; ++i)
        a.add("byte_82__bit_" + (String)i);
    return a;
}

const StringArray Bit_Locations_For::avp_keyboard_octave() {
    StringArray a{};
    for (int i = 0; i < 3; ++i)
        a.add("byte_83__bit_" + (String)i);
    return a;
}

const StringArray Bit_Locations_For::exp_delay_feedback() {
    StringArray a{};
    a.add("byte_70__bit_6");
    a.add("byte_63__bit_6");
    for (int i = 0; i < 7; ++i)
        a.add("byte_58__bit_" + (String)i);
    a.add("byte_55__bit_2");
    return a;
}

const StringArray Bit_Locations_For::avp_level() {
    StringArray a{};
    for (int i = 0; i < 7; ++i)
        a.add("byte_81__bit_" + (String)i);
    return a;
}

const StringArray Bit_Locations_For::avp_lfo_sync_bpm_on() {
    return { "byte_78__bit_1" };
}

const StringArray Bit_Locations_For::avp_lfo_sync_key_on() {
    return { "byte_78__bit_0" };
}

const StringArray Bit_Locations_For::avp_lfo_sync_voice_on() {
    return { "byte_78__bit_2" };
}

const StringArray Bit_Locations_For::avp_microtune_scale() {
    StringArray a{};
    for (int i = 0; i < 7; ++i)
        a.add("byte_89__bit_" + (String)i);
    a.add("byte_87__bit_1");
    return a;
}

const StringArray Bit_Locations_For::avp_porta_mode_on() {
    return { "byte_78__bit_3" };
}

const StringArray Bit_Locations_For::avp_porta_sync_bpm_on() {
    return { "byte_78__bit_4" };
}

const StringArray Bit_Locations_For::avp_porta_time() {
    StringArray a{};
    for (int i = 0; i < 7; ++i)
        a.add("byte_69__bit_" + (String)i);
    a.add("byte_63__bit_5");
    return a;
}

const StringArray Bit_Locations_For::avp_scale_key() {
    StringArray a{};
    for (int i = 0; i < 5; ++i)
        a.add("byte_90__bit_" + (String)i);
    return a;
}

const StringArray Bit_Locations_For::avp_transpose() {
    StringArray a{};
    for (int i = 0; i < 5; ++i)
        a.add("byte_92__bit_" + (String)i);
    return a;
}

const StringArray Bit_Locations_For::avp_voice_mode() {
    StringArray a{};
    for (int i = 0; i < 3; ++i)
        a.add("byte_73__bit_" + (String)i);
    return a;
}

const StringArray Bit_Locations_For::exp_delay_hpf_freq() {
    StringArray a{};
    a.add("byte_70__bit_2");
    a.add("byte_70__bit_3");
    for (int i = 0; i < 7; ++i)
        a.add("byte_56__bit_" + (String)i);
    a.add("byte_55__bit_0");
    return a;
}

const StringArray Bit_Locations_For::exp_delay_routing() {
    return {
        "byte_68__bit_6",
        "byte_63__bit_4"
    };
}

const StringArray Bit_Locations_For::exp_delay_time() {
    StringArray a{};
    a.add("byte_70__bit_4");
    a.add("byte_70__bit_5");
    for (int i = 0; i < 7; ++i)
        a.add("byte_57__bit_" + (String)i);
    a.add("byte_55__bit_1");
    return a;
}

const StringArray Bit_Locations_For::exp_env_attack(const bool vca) {
    StringArray a{};
    a.add(vca ? "byte_65__bit_0" : "byte_66__bit_0");
    a.add(vca ? "byte_65__bit_1" : "byte_66__bit_1");
    for (int i = 0; i < 7; ++i)
        a.add((vca ? "byte_38__bit_" : "byte_43__bit_") + (String)i);
    a.add(vca ? "byte_31__bit_6" : "byte_39__bit_3");
    return a;
}

const StringArray Bit_Locations_For::exp_env_decay(const bool vca) {
    StringArray a{};
    a.add(vca ? "byte_65__bit_2" : "byte_66__bit_2");
    a.add(vca ? "byte_65__bit_3" : "byte_66__bit_3");
    for (int i = 0; i < 7; ++i)
        a.add((vca ? "byte_40__bit_" : "byte_44__bit_") + (String)i);
    a.add(vca ? "byte_39__bit_0" : "byte_39__bit_4");
    return a;
}

const StringArray Bit_Locations_For::exp_env_release(const bool vca) {
    StringArray a{};
    a.add(vca ? "byte_65__bit_6" : "byte_66__bit_6");
    a.add(vca ? "byte_63__bit_1" : "byte_63__bit_2");
    for (int i = 0; i < 7; ++i)
        a.add((vca ? "byte_42__bit_" : "byte_46__bit_") + (String)i);
    a.add(vca ? "byte_39__bit_2" : "byte_39__bit_6");
    return a;
}

const StringArray Bit_Locations_For::exp_env_sustain(const bool vca) {
    StringArray a{};
    a.add(vca ? "byte_65__bit_4" : "byte_66__bit_4");
    a.add(vca ? "byte_65__bit_5" : "byte_66__bit_5");
    for (int i = 0; i < 7; ++i)
        a.add((vca ? "byte_41__bit_" : "byte_45__bit_") + (String)i);
    a.add(vca ? "byte_39__bit_1" : "byte_39__bit_5");
    return a;
}

const StringArray Bit_Locations_For::exp_lfo_eg_mod() {
    return {
        "byte_67__bit_6",
        "byte_63__bit_3"
    };
}

const StringArray Bit_Locations_For::exp_lfo_int() {
    StringArray a{};
    a.add("byte_67__bit_2");
    a.add("byte_67__bit_3");
    for (int i = 0; i < 7; ++i)
        a.add("byte_39__bit_" + (String)i);
    a.add("byte_47__bit_1");
    return a;
}

const StringArray Bit_Locations_For::exp_lfo_rate() {
    StringArray a{};
    a.add("byte_67__bit_0");
    a.add("byte_67__bit_1");
    for (int i = 0; i < 7; ++i)
        a.add("byte_48__bit_" + (String)i);
    a.add("byte_47__bit_0");
    return a;
}

const StringArray Bit_Locations_For::exp_lfo_target() {
    return {
        "byte_67__bit_4",
        "byte_67__bit_5"
    };
}

const StringArray Bit_Locations_For::exp_lfo_wave() {
    return {
        "byte_68__bit_0",
        "byte_68__bit_1"
    };
}

const StringArray Bit_Locations_For::exp_lpf_eg_int() {
    StringArray a{};
    a.add("byte_64__bit_0");
    a.add("byte_64__bit_1");
    for (int i = 0; i < 7; ++i)
        a.add("byte_35__bit_" + (String)i);
    a.add("byte_31__bit_3");
    return a;
}

const StringArray Bit_Locations_For::exp_lpf_freq() {
    StringArray a{};
    a.add("byte_62__bit_4");
    a.add("byte_62__bit_5");
    for (int i = 0; i < 7; ++i)
        a.add("byte_33__bit_" + (String)i);
    a.add("byte_31__bit_1");
    return a;
}

const StringArray Bit_Locations_For::exp_lpf_key_track() {
    return {
        "byte_64__bit_4",
        "byte_64__bit_5"
    };
}

const StringArray Bit_Locations_For::exp_lpf_reso() {
    StringArray a{};
    a.add("byte_62__bit_6");
    a.add("byte_55__bit_6");
    for (int i = 0; i < 7; ++i)
        a.add("byte_34__bit_" + (String)i);
    a.add("byte_31__bit_2");
    return a;
}

const StringArray Bit_Locations_For::exp_lpf_type() {
    return { "byte_64__bit_6" };
}

const StringArray Bit_Locations_For::exp_lpf_velo_amt() {
    return {
        "byte_64__bit_2",
        "byte_64__bit_3"
    };
}

const StringArray Bit_Locations_For::exp_mix(const int o) {
    if (o > 0 && o < 4) {
        StringArray a{};
        a.add(o == 1 ? "byte_61__bit_4" : o == 2 ? "byte_61__bit_6" : "byte_62__bit_2");
        a.add(o == 1 ? "byte_61__bit_5" : o == 2 ? "byte_55__bit_5" : "byte_62__bit_3");
        for (int i = 0; i < 7; ++i)
            a.add((o == 1 ? "byte_29__bit_" : o == 2 ? "byte_30__bit_" : "byte_32__bit_") + (String)i);
        a.add(o == 1 ? "byte_23__bit_5" : o == 2 ? "byte_23__bit_6" : "byte_31__bit_0");
        return a;
    }
    return {};
}

const StringArray Bit_Locations_For::exp_osc_2_pitch_eg_int() {
    StringArray a{};
    a.add("byte_61__bit_2");
    a.add("byte_61__bit_3");
    for (int i = 0; i < 7; ++i)
        a.add("byte_28__bit_" + (String)i);
    a.add("byte_23__bit_4");
    return a;
}

const StringArray Bit_Locations_For::exp_osc_2_ring_mod() {
    return { "byte_62__bit_1" };
}

const StringArray Bit_Locations_For::exp_osc_2_sync() {
    return { "byte_62__bit_0" };
}

const StringArray Bit_Locations_For::exp_osc_2_x_mod_depth() {
    StringArray a{};
    a.add("byte_61__bit_0");
    a.add("byte_61__bit_1");
    for (int i = 0; i < 7; ++i)
        a.add("byte_27__bit_" + (String)i);
    a.add("byte_23__bit_3");
    return a;
}

const StringArray Bit_Locations_For::exp_osc_octave(const int o) {
    if (o > 0 && o < 3) {
        return {
            o == 1 ? "byte_59__bit_4" : "byte_60__bit_4",
            o == 1 ? "byte_59__bit_5" : "byte_60__bit_5"
        };
    }
    return {};
}

const StringArray Bit_Locations_For::exp_osc_pitch_fine(const int o) {
    if (o > 0 && o < 3) {
        StringArray a{};
        a.add(o == 1 ? "byte_59__bit_0" : "byte_60__bit_0");
        a.add(o == 1 ? "byte_59__bit_1" : "byte_60__bit_1");
        for (int i = 0; i < 7; ++i)
            a.add((o == 1 ? "byte_22__bit_" : "byte_25__bit_") + (String)i);
        a.add(o == 1 ? "byte_15__bit_6" : "byte_23__bit_1");
        return a;
    }
    return {};
}

const StringArray Bit_Locations_For::exp_osc_shape(const int o) {
    if (o > 0 && o < 3) {
        StringArray a{};
        a.add(o == 1 ? "byte_59__bit_2" : "byte_60__bit_2");
        a.add(o == 1 ? "byte_59__bit_3" : "byte_60__bit_3");
        for (int i = 0; i < 7; ++i)
            a.add((o == 1 ? "byte_24__bit_" : "byte_26__bit_") + (String)i);
        a.add(o == 1 ? "byte_23__bit_0" : "byte_23__bit_2");
        return a;
    }
    return {};
}

const StringArray Bit_Locations_For::exp_osc_wave(const int o) {
    if (o > 0 && o < 3) {
        return {
            o == 1 ? "byte_59__bit_6" : "byte_60__bit_6",
            o == 1 ? "byte_55__bit_3" : "byte_55__bit_4"
        };
    }
    return {};
}

const StringArray Bit_Locations_For::exp_voice_mode_depth() {
    StringArray a{};
    a.add("byte_73__bit_4");
    a.add("byte_73__bit_5");
    for (int i = 0; i < 7; ++i)
        a.add("byte_80__bit_" + (String)i);
    a.add("byte_79__bit_0");
    return a;
}

const StringArray Bit_Locations_For::seq_default_gate() {
    StringArray a{};
    for (int i = 0; i < 7; ++i)
        a.add("byte_120__bit_" + (String)i);
    return a;
}

const StringArray Bit_Locations_For::seq_length() {
    StringArray a{};
    for (int i = 0; i < 5; ++i)
        a.add("byte_117__bit_" + (String)i);
    return a;
}

const StringArray Bit_Locations_For::seq_mslot_on(const int m) {
    if (m > 0 && m < 5)
        return { "byte_" + String{ 126 + m * 2 } + "__bit_0" };
    return {};
}

const StringArray Bit_Locations_For::seq_mslot_smoothed(const int m) {
    if (m > 0 && m < 5)
        return { "byte_" + String{ 126 + m * 2 } + "__bit_1" };
    return {};
}

const StringArray Bit_Locations_For::seq_mslot_target(const int m) {
    if (m > 0 && m < 5) {
        String s{ m == 1 ? "129" : m == 2 ? "131" : m == 3 ? "133" : "136" };
        auto b = "byte_" + s + "__bit_";
        StringArray a{};
        for (int i = 0; i < 7; ++i)
            a.add(b + (String)i);
        return a;
    }
    return {};
}

const StringArray Bit_Locations_For::seq_resolution() {
    StringArray a{};
    for (int i = 0; i < 4; ++i)
        a.add("byte_121__bit_" + (String)i);
    return a;
}

const StringArray Bit_Locations_For::seq_step_mslot_on(const int s, const int m) {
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

const StringArray Bit_Locations_For::seq_step_mslot_val(const int s, const int m, const bool v_1) {
    if (s > 0 && s < 17 && m > 0 && m < 5) {
        int ls_byte = 0;
        int ms_byte = 0;
        int ms_bit = 0;
        switch (s) {
        case 1: 
            if (m == 4 && !v_1) {
                ls_byte = 168;
                ms_byte = 167;
            }
            else {
                ls_byte = (v_1 ? 158 : 159) + (m * 2);
                ms_byte = 159;
                ms_bit = ((m - 1) * 2) + (v_1 ? 0 : 1);
            }
            break;
        case 2:
            if (m == 1 && v_1) {
                ls_byte = 182;
                ms_byte = 175;
                ms_bit = 6;
            }
            else {
                ls_byte = (v_1 ? 183 : 182) + (m * 2);
                ms_byte = 183;
                ms_bit = ((m - 1) * 2) - (v_1 ? 1 : 0);
            }
            break;
        case 3:
            if (m == 1) {
                ls_byte = v_1 ? 205 : 206;
                ms_byte = 199;
                ms_bit = v_1 ? 5 : 6;
            }
            else {
                ls_byte = (v_1 ? 204 : 205) + (m * 2);
                ms_byte = 207;
                ms_bit = ((m - 2) * 2) + (v_1 ? 0 : 1);
            }
            break;
        case 4:
            if (m == 1 || (m == 2 && v_1)) {
                ls_byte = m == 2 ? 230 : v_1 ? 228 : 229;
                ms_byte = 223;
                ms_bit = m == 2 ? 6 : v_1 ? 4 : 5;
            }
            else {
                ls_byte = (v_1 ? 227 : 228) + (m * 2);
                ms_byte = 231;
                ms_bit = ((m - 2) * 2) - (v_1 ? 1 : 0);
            }
            break;
        case 5: 
            if (m < 3) {
                ls_byte = (v_1 ? 249 : 250) + (m * 2);
                ms_byte = 247;
                ms_bit = (m * 2) + (v_1 ? 1 : 2);
            }
            else {
                ls_byte = (v_1 ? 250 : 251) + (m * 2);
                ms_byte = 255;
                ms_bit = ((m - 3) * 2) + (v_1 ? 0 : 1);
            }
            break;
        case 6:
            if (m == 4 || (m == 3 && !v_1)) {
                ls_byte = m == 3 ? 280 : v_1 ? 281 : 282;
                ms_byte = 279;
                ms_bit = m == 3 ? 0 : v_1 ? 1 : 2;
            }
            else {
                ls_byte = (v_1 ? 272 : 273) + (m * 2);
                ms_byte = 271;
                ms_bit = (m * 2) + (v_1 ? 0 : 1);
            }
            break;
        case 7:
            if (m == 4) {
                ls_byte = v_1 ? 304 : 305;
                ms_byte = 303;
                ms_bit = v_1 ? 0 : 1;
            }
            else {
                ls_byte = (v_1 ? 295 : 296) + (m * 2);
                ms_byte = 295;
                ms_bit = ((m - 1) * 2) + (v_1 ? 1 : 2);
            }
            break;
            //case 8: ls_byte = 314 + n; break;
        //case 9: ls_byte = 337 + n; break;
        //case 10: ls_byte = 360 + n; break;
        //case 11: ls_byte = 383 + n; break;
        //case 12: ls_byte = n == 1 ? 406 : 406 + n; break;
        //case 13: ls_byte = n < 3 ? 428 + n : 429 + n; break;
        //case 14: ls_byte = n < 4 ? 451 + n : 456; break;
        //case 15: ls_byte = 474 + n; break;
        //case 16: ls_byte = 497 + n; break;
        default: return {};
        }
        String b{ "byte_" + (String)ls_byte + "__bit_" };
        StringArray a{};
        for (int i = 0; i < 7; ++i)
            a.add(b + (String)i);
        a.add("byte_" + (String)ms_byte + "__bit_" + (String)ms_bit);
        return a;
    }
    return {};
}

const StringArray Bit_Locations_For::seq_step_note_gate(const int s, const int n) {
    if (s > 0 && s < 17 && n > 0 && n < 5) {
        int byte = 0;
        switch (s) {
        case 1: byte = 154 + n; break;
        case 2: byte = 177 + n; break;
        case 3: byte = 200 + n; break;
        case 4: byte = 223 + n; break;
        case 5: byte = n == 1 ? 246 : 246 + n; break;
        case 6: byte = byte = n < 3 ? 268 + n : 269 + n; break;
        case 7: byte = n < 4 ? 291 + n : 296; break;
        case 8: byte = 314 + n; break;
        case 9: byte = 337 + n; break;
        case 10: byte = 360 + n; break;
        case 11: byte = 383 + n; break;
        case 12: byte = n == 1 ? 406 : 406 + n; break;
        case 13: byte = n < 3 ? 428 + n : 429 + n; break;
        case 14: byte = n < 4 ? 451 + n : 456; break;
        case 15: byte = 474 + n; break;
        case 16: byte = 497 + n; break;
        default: return {};
        }
        String b{ "byte_" + (String)byte + "__bit_" };
        StringArray a{};
        for (int i = 0; i < 7; ++i)
            a.add(b + (String)i);
        return a;
    }
    return {};
}

const StringArray Bit_Locations_For::seq_step_note_on(const int s, const int n) {
    if (s > 0 && s < 17 && n > 0 && n < 5) {
        int byte = 0;
        int bit = 0;
        switch (s) {
        case 1: byte = 151; bit = n + 2; break;
        case 2: byte = 175; bit = n + 1; break;
        case 3: byte = 199; bit = n; break;
        case 4: byte = 223; bit = n - 1; break;
        case 5: byte = n == 1 ? 239 : 247; bit = n == 1 ? 6 : n - 2; break;
        case 6: byte = n < 3 ? 263 : 271; bit = n < 3 ? n + 4 : n - 3; break;
        case 7: byte = n < 4 ? 287 : 295; bit = n < 4 ? n + 3 : 0; break;
        case 8: byte = 311; bit = n + 2; break;
        case 9: byte = 335; bit = n + 1; break;
        case 10: byte = 359; bit = n; break;
        case 11: byte = 383; bit = n - 1; break;
        case 12: byte = n == 1 ? 399 : 407; bit = n == 1 ? 6 : n - 2; break;
        case 13: byte = n < 3 ? 423 : 431; bit = n < 3 ? n + 4 : n - 3; break;
        case 14: byte = n < 4 ? 447 : 455; bit = n < 4 ? n + 3 : 0; break;
        case 15: byte = 471; bit = n + 2; break;
        case 16: byte = 495; bit = n + 1; break;
        default: return {};
        }
        return { "byte_" + (String)byte + "__bit_" + (String)bit };
    }
    return {};
}

const StringArray Bit_Locations_For::seq_step_note_pitch(const int s, const int n) {
    if (s > 0 && s < 17 && n > 0 && n < 5) {
        int byte = 0;
        switch (s) {
        case 1: byte = 145 + n; break;
        case 2: byte = 168 + n; break;
        case 3: byte = 191 + n; break;
        case 4: byte = n == 1 ? 214 : 214 + n; break;
        case 5: byte = n < 3 ? 236 + n : 237 + n; break;
        case 6: byte = n < 4 ? 259 + n : 264; break;
        case 7: byte = 282 + n; break;
        case 8: byte = 305 + n; break;
        case 9: byte = 328 + n; break;
        case 10: byte = 351 + n; break;
        case 11: byte = n == 1 ? 374 : 374 + n; break;
        case 12: byte = n < 3 ? 396 + n : 397 + n; break;
        case 13: byte = n < 4 ? 419 + n : 424; break;
        case 14: byte = 442 + n; break;
        case 15: byte = 465 + n; break;
        case 16: byte = 488 + n; break;
        default: return {};
        }
        String b{ "byte_" + (String)byte + "__bit_" };
        StringArray a{};
        for (int i = 0; i < 7; ++i)
            a.add(b + (String)i);
        return a;
    }
    return {};
}

const StringArray Bit_Locations_For::seq_step_note_velo(const int s, const int n) {
    if (s > 0 && s < 17 && n > 0 && n < 5) {
        int byte = 0;
        switch (s) {
        case 1: byte = n == 1 ? 150 : 150 + n; break;
        case 2: byte = n < 3 ? 172 + n : 173 + n; break;
        case 3: byte = n < 4 ? 195 + n : 200; break;
        case 4: byte = 218 + n; break;
        case 5: byte = 241 + n; break;
        case 6: byte = 264 + n; break;
        case 7: byte = 287 + n; break;
        case 8: byte = n == 1 ? 310 : 310 + n; break;
        case 9: byte = byte = n < 3 ? 332 + n : 333 + n; break;
        case 10: byte = n < 4 ? 355 + n : 360; break;
        case 11: byte = 378 + n; break;
        case 12: byte = 401 + n; break;
        case 13: byte = 424 + n; break;
        case 14: byte = 447 + n; break;
        case 15: byte = n == 1 ? 470 : 470 + n; break;
        case 16: byte = n < 3 ? 492 + n : 493 + n; break;
        default: return {};
        }
        String b{ "byte_" + (String)byte + "__bit_" };
        StringArray a{};
        for (int i = 0; i < 7; ++i)
            a.add(b + (String)i);
        return a;
    }
    return {};
}

const StringArray Bit_Locations_For::seq_step_on(const int s) {
    if (s > 0 && s < 17) {
        String l{ "byte_*__bit_#" };
        if (s % 8 == 0) {
            l = l.replace("*", "119");
            return { l.replace("#", s == 8 ? "0" : "4") };
        }
        else {
            l = l.replace("*", s < 8 ? "123" : "124");
            return { l.replace("#", String{ (s % 8) - 1 }) };
        }
    }
    return {};
}

const StringArray Bit_Locations_For::seq_swing() {
    StringArray a{};
    for (int i = 0; i < 7; ++i)
        a.add("byte_118__bit_" + (String)i);
    a.add("byte_111__bit_6");
    return a;
}

const StringArray Bit_Locations_For::seq_tempo() {
    StringArray a{};
    for (int i = 0; i < 7; ++i)
        a.add("byte_118__bit_" + (String)i);
    a.add("byte_111__bit_2");
    for (int i = 0; i < 4; ++i)
        a.add("byte_115__bit_" + (String)i);
    return a;
}
