#pragma once

// Active layers (7 layers; mouse movement/scroll/buttons live on NAV and BUTTON)
#define BASE   0
#define BUTTON 1
#define NAV    2
#define MEDIA  3
#define NUM    4
#define SYM    5
#define FUN    6

// Home-row mod order (pinky -> index)
#define MOD_1 LGUI
#define MOD_2 LSHFT
#define MOD_3 LALT
#define MOD_4 LCTRL

// Clipboard shortcuts
#define U_RDO &kp K_AGAIN
#define U_PST &kp LS(INS)
#define U_CPY &kp LC(INS)
#define U_CUT &kp LS(DEL)
#define U_UND &kp K_UNDO

// Native ZMK pointing bindings (CONFIG_ZMK_POINTING=y)
#define U_BTN1 &mkp LCLK
#define U_BTN2 &mkp RCLK
#define U_BTN3 &mkp MCLK
#define U_MS_L &mmv MOVE_LEFT
#define U_MS_D &mmv MOVE_DOWN
#define U_MS_U &mmv MOVE_UP
#define U_MS_R &mmv MOVE_RIGHT
#define U_WH_L &msc SCRL_LEFT
#define U_WH_D &msc SCRL_DOWN
#define U_WH_U &msc SCRL_UP
#define U_WH_R &msc SCRL_RIGHT

// =============================================================================
// LEFT HALVES (3x5 + 3 thumbs)
// =============================================================================

#define MOD_L_R1  &bootloader       &none             &none             &to_base          &none
#define MOD_L_R2  &kp MOD_4         &kp MOD_3         &kp MOD_2         &kp MOD_1         &none
#define MOD_L_R3  &none             &kp RALT          &to_num           &to_nav           &none
#define MOD_L_TH  &none             &none             &none

#define BASE_L_R1 &kp Q             &kp W             &kp E             &kp R             &kp T
#define BASE_L_R2 &lhm MOD_4 A      &lhm MOD_3 S      &lhm MOD_2 D      &lhm MOD_1 F      &kp G
#define BASE_L_R3 &qlt BUTTON Z     &lhm LS(LGUI) X   &kp C             &kp V             &kp B
#define BASE_L_TH &qlt MEDIA ESC    &kp SPACE         &qlt NAV TAB

#define BTN_L_R1  U_UND             U_CUT             U_CPY             U_PST             U_RDO
#define BTN_L_R2  &kp MOD_4         &kp MOD_3         &kp MOD_2         &kp MOD_1         &sys_reset
#define BTN_L_R3  U_UND             U_CUT             U_CPY             U_PST             U_RDO
#define BTN_L_TH  U_BTN3            U_BTN1            U_BTN2

#define NUM_L_R1  &kp LBKT          &kp N7            &kp N8            &kp N9            &kp RBKT
#define NUM_L_R2  &kp SEMI          &kp N4            &kp N5            &kp N6            &kp EQUAL
#define NUM_L_R3  &kp GRAVE         &kp N1            &kp N2            &kp N3            &kp BSLH
#define NUM_L_TH  &kp SQT           &kp N0            &kp MINUS

#define SYM_L_R1  &kp LBRC          &kp AMPS          &kp ASTRK         &kp LPAR          &kp RBRC
#define SYM_L_R2  &kp COLON         &kp DLLR          &kp PRCNT         &kp CARET         &kp PLUS
#define SYM_L_R3  &kp TILDE         &kp EXCL          &kp AT            &kp HASH          &kp PIPE
#define SYM_L_TH  &kp DQT           &kp RPAR          &kp UNDER

#define FUN_L_R1  &kp F12           &kp F7            &kp F8            &kp F9            &kp PSCRN
#define FUN_L_R2  &kp F11           &kp F4            &kp F5            &kp F6            &kp SLCK
#define FUN_L_R3  &kp F10           &kp F1            &kp F2            &kp F3            &kp PAUSE_BREAK
#define FUN_L_TH  &kp K_APP         &kp SPACE         &kp TAB

// =============================================================================
// RIGHT HALVES (3x5 + 3 thumbs)
// =============================================================================

#define MOD_R_R1  &none             &to_base          &none             &none             &bootloader
#define MOD_R_R2  &none             &kp MOD_1         &kp MOD_2         &kp MOD_3         &kp MOD_4
#define MOD_R_R3  &none             &to_nav           &to_num           &kp RALT          &none
#define MOD_R_TH  &none             &none             &none

#define BASE_R_R1 &kp Y             &kp U             &kp I             &kp O             &kp P
#define BASE_R_R2 &kp H             &rhm RGUI J       &rhm RSHFT K      &rhm RALT L       &rhm RCTRL SEMI
#define BASE_R_R3 &kp N             &kp M             &kp COMMA         &rhm RS(RGUI) DOT &qlt BUTTON FSLH
#define BASE_R_TH &qlt SYM RET      &qlt NUM BSPC     &qlt FUN DEL

#define BTN_R_R1  U_RDO             U_PST             U_CPY             U_CUT             U_UND
#define BTN_R_R2  &sys_reset        &kp MOD_1         &kp MOD_2         &kp MOD_3         &kp MOD_4
#define BTN_R_R3  U_RDO             U_PST             U_CPY             U_CUT             U_UND
#define BTN_R_TH  U_BTN2            U_BTN1            U_BTN3

#define NAV_R_R1  &kp LEFT          &kp DOWN          &kp UP            &kp RIGHT         &kp PG_UP
#define NAV_R_R2  U_MS_L            U_MS_D            U_MS_U            U_MS_R            &u_caps_word
#define NAV_R_R3  U_WH_L            U_WH_D            U_WH_U            U_WH_R            &kp PG_DN
#define NAV_R_TH  U_BTN2            U_BTN1            U_BTN3

#define MEDIA_R_R1 &rgb_ug RGB_EFF  &rgb_ug RGB_HUI   &rgb_ug RGB_SAI   &rgb_ug RGB_BRI   &rgb_ug RGB_TOG
#define MEDIA_R_R2 &kp C_PREV       &kp C_VOL_DN      &kp C_VOL_UP      &kp C_NEXT        &ext_power EP_TOG
#define MEDIA_R_R3 &u_bt_sel_0      &u_bt_sel_1       &u_bt_sel_2       &u_bt_sel_3       &u_out_tog
#define MEDIA_R_TH &kp C_STOP       &kp C_PP          &kp C_MUTE
