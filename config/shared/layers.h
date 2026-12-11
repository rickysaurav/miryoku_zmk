#pragma once

// Layer indices (Commit 1: preserving legacy 10-layer layout for exact 0-diff verification)
#define U_BASE   0
#define U_EXTRA  1
#define U_TAP    2
#define U_BUTTON 3
#define U_NAV    4
#define U_MOUSE  5
#define U_MEDIA  6
#define U_NUM    7
#define U_SYM    8
#define U_FUN    9

// Mod order aliases
#define MOD_1 LGUI
#define MOD_2 LSHFT
#define MOD_3 LALT
#define MOD_4 LCTRL

// Clipboard aliases
#define U_RDO &kp K_AGAIN
#define U_PST &kp LS(INS)
#define U_CPY &kp LC(INS)
#define U_CUT &kp LS(DEL)
#define U_UND &kp K_UNDO

// Legacy ftc/zmk/mouse-ftc aliases (upgraded to native ZMK pointing in Commit 2)
#define U_MOUSE_MOVE_MAX 6000
#define U_MOUSE_MOVE_EXPONENT 2
#define U_MOUSE_MOVE_TIME 500
#define U_MOUSE_MOVE_DELAY 0
#define U_MOUSE_SCROLL_MAX 30
#define U_MOUSE_SCROLL_EXPONENT 1
#define U_MOUSE_SCROLL_TIME 5000
#define U_MOUSE_SCROLL_DELAY 0

#undef MOVE_UP
#undef MOVE_DOWN
#undef MOVE_LEFT
#undef MOVE_RIGHT
#undef SCROLL_UP
#undef SCROLL_DOWN
#undef SCROLL_LEFT
#undef SCROLL_RIGHT
#define MOVE_UP      MOVE_VERT(-U_MOUSE_MOVE_MAX)
#define MOVE_DOWN    MOVE_VERT(U_MOUSE_MOVE_MAX)
#define MOVE_LEFT    MOVE_HOR(-U_MOUSE_MOVE_MAX)
#define MOVE_RIGHT   MOVE_HOR(U_MOUSE_MOVE_MAX)
#define SCROLL_UP    SCROLL_VERT(U_MOUSE_SCROLL_MAX)
#define SCROLL_DOWN  SCROLL_VERT(-U_MOUSE_SCROLL_MAX)
#define SCROLL_LEFT  SCROLL_HOR(-U_MOUSE_SCROLL_MAX)
#define SCROLL_RIGHT SCROLL_HOR(U_MOUSE_SCROLL_MAX)

#define U_BTN1 &mkp MB1
#define U_BTN2 &mkp MB2
#define U_BTN3 &mkp MB3
#define U_MS_D &mmv MOVE_DOWN
#define U_MS_L &mmv MOVE_LEFT
#define U_MS_R &mmv MOVE_RIGHT
#define U_MS_U &mmv MOVE_UP
#define U_WH_D &mwh SCROLL_DOWN
#define U_WH_L &mwh SCROLL_LEFT
#define U_WH_R &mwh SCROLL_RIGHT
#define U_WH_U &mwh SCROLL_UP

// =============================================================================
// LEFT HALVES (3x5 + 3 thumbs, space-separated native ZMK syntax)
// =============================================================================

#define MOD_L_R1  &bootloader       &u_to_U_TAP       &u_to_U_EXTRA     &u_to_U_BASE      &none
#define MOD_L_R2  &kp MOD_4         &kp MOD_3         &kp MOD_2         &kp MOD_1         &none
#define MOD_L_R3  &none             &kp RALT          &u_to_U_NUM       &u_to_U_NAV       &none
#define MOD_L_TH  &none             &none             &none

#define BASE_L_R1 &kp Q             &kp W             &kp E             &kp R             &kp T
#define BASE_L_R2 &lhm MOD_4 A      &lhm MOD_3 S      &lhm MOD_2 D      &lhm MOD_1 F      &kp G
#define BASE_L_R3 &qlt U_BUTTON Z   &lhm LS(LGUI) X   &kp C             &kp V             &kp B
#define BASE_L_TH &qlt U_MEDIA ESC  &kp SPC           &qlt U_NAV TAB

#define EXTRA_L_R1 &kp Q            &kp W             &kp E             &kp R             &kp T
#define EXTRA_L_R2 &u_mt LGUI A     &u_mt LALT S      &u_mt LCTRL D     &u_mt LSHFT F     &kp G
#define EXTRA_L_R3 &u_lt U_BUTTON Z &u_mt RALT X      &kp C             &kp V             &kp B
#define EXTRA_L_TH &u_lt U_MEDIA ESC &u_lt U_NAV SPACE &u_lt U_MOUSE TAB

#define TAP_L_R1  &kp Q             &kp W             &kp E             &kp R             &kp T
#define TAP_L_R2  &kp A             &kp S             &kp D             &kp F             &kp G
#define TAP_L_R3  &kp Z             &kp X             &kp C             &kp V             &kp B
#define TAP_L_TH  &kp ESC           &kp SPACE         &kp TAB

#define BTN_L_R1  U_UND             U_CUT             U_CPY             U_PST             U_RDO
#define BTN_L_R2  &kp MOD_4         &kp MOD_3         &kp MOD_2         &kp MOD_1         &reset
#define BTN_L_R3  U_UND             U_CUT             U_CPY             U_PST             U_RDO
#define BTN_L_TH  U_BTN3            U_BTN1            U_BTN2

#define MOUSE_L_R1 &bootloader      &u_to_U_TAP       &u_to_U_EXTRA     &u_to_U_BASE      &none
#define MOUSE_L_R2 &kp LGUI         &kp LALT          &kp LCTRL         &kp LSHFT         &none
#define MOUSE_L_R3 &none            &kp RALT          &u_to_U_SYM       &u_to_U_MOUSE     &none
#define MOUSE_L_TH &none            &none             &none

#define NUM_L_R1  &kp LBKT          &kp NUM_7         &kp NUM_8         &kp NUM_9         &kp RBKT
#define NUM_L_R2  &kp SEMI          &kp NUM_4         &kp NUM_5         &kp NUM_6         &kp EQL
#define NUM_L_R3  &kp GRAVE         &kp NUM_1         &kp NUM_2         &kp NUM_3         &kp BSLH
#define NUM_L_TH  &kp SQT           &kp NUM_0         &kp MINUS

#define SYM_L_R1  &kp LBRC          &kp AMPS          &kp ASTRK         &kp LPAR          &kp RBRC
#define SYM_L_R2  &kp COLON         &kp DLLR          &kp PRCT          &kp CRRT          &kp PLUS
#define SYM_L_R3  &kp TILDE         &kp EXCL          &kp AT            &kp HASH          &kp PIPE
#define SYM_L_TH  &kp DQT           &kp RPAR          &kp UNDER

#define FUN_L_R1  &kp F12           &kp F7            &kp F8            &kp F9            &kp PSCRN
#define FUN_L_R2  &kp F11           &kp F4            &kp F5            &kp F6            &kp SLCK
#define FUN_L_R3  &kp F10           &kp F1            &kp F2            &kp F3            &kp PAUSE_BREAK
#define FUN_L_TH  &kp K_APP         &kp SPC           &kp TAB

// =============================================================================
// RIGHT HALVES (3x5 + 3 thumbs, space-separated native ZMK syntax)
// =============================================================================

#define MOD_R_R1  &none             &u_to_U_BASE      &u_to_U_EXTRA     &u_to_U_TAP       &bootloader
#define MOD_R_R2  &none             &kp MOD_1         &kp MOD_2         &kp MOD_3         &kp MOD_4
#define MOD_R_R3  &none             &u_to_U_NAV       &u_to_U_NUM       &kp RALT          &none
#define MOD_R_TH  &none             &none             &none

#define BASE_R_R1 &kp Y             &kp U             &kp I             &kp O             &kp P
#define BASE_R_R2 &kp H             &rhm RGUI J       &rhm RSHFT K      &rhm RALT L       &rhm RCTRL SEMI
#define BASE_R_R3 &kp N             &kp M             &kp COMMA         &rhm RS(RGUI) DOT &qlt U_BUTTON SLASH
#define BASE_R_TH &qlt U_SYM RET    &qlt U_NUM BSPC   &qlt U_FUN DEL

#define EXTRA_R_R1 &kp Y            &kp U             &kp I             &kp O             &kp P
#define EXTRA_R_R2 &kp H            &u_mt LSHFT J     &u_mt LCTRL K     &u_mt LALT L      &u_mt LGUI SQT
#define EXTRA_R_R3 &kp N            &kp M             &kp COMMA         &u_mt RALT DOT    &u_lt U_BUTTON SLASH
#define EXTRA_R_TH &u_lt U_SYM RET  &u_lt U_NUM BSPC  &u_lt U_FUN DEL

#define TAP_R_R1  &kp Y             &kp U             &kp I             &kp O             &kp P
#define TAP_R_R2  &kp H             &kp J             &kp K             &kp L             &kp SQT
#define TAP_R_R3  &kp N             &kp M             &kp COMMA         &kp DOT           &kp SLASH
#define TAP_R_TH  &kp RET           &kp BSPC          &kp DEL

#define BTN_R_R1  U_RDO             U_PST             U_CPY             U_CUT             U_UND
#define BTN_R_R2  &reset            &kp MOD_1         &kp MOD_2         &kp MOD_3         &kp MOD_4
#define BTN_R_R3  U_RDO             U_PST             U_CPY             U_CUT             U_UND
#define BTN_R_TH  U_BTN2            U_BTN1            U_BTN3

#define NAV_R_R1  &kp LEFT          &kp DOWN          &kp UP            &kp RIGHT         &kp PG_UP
#define NAV_R_R2  U_MS_L            U_MS_D            U_MS_U            U_MS_R            &u_caps_word
#define NAV_R_R3  U_WH_L            U_WH_D            U_WH_U            U_WH_R            &kp PG_DN
#define NAV_R_TH  U_BTN2            U_BTN1            U_BTN3

#define MOUSE_R_R1 U_RDO            U_PST             U_CPY             U_CUT             U_UND
#define MOUSE_R_R2 U_MS_L           U_MS_D            U_MS_U            U_MS_R            &none
#define MOUSE_R_R3 U_WH_L           U_WH_D            U_WH_U            U_WH_R            &none
#define MOUSE_R_TH U_BTN2           U_BTN1            U_BTN3

#define MEDIA_R_R1 &rgb_ug RGB_EFF  &rgb_ug RGB_HUI   &rgb_ug RGB_SAI   &rgb_ug RGB_BRI   &rgb_ug RGB_TOG
#define MEDIA_R_R2 &kp C_PREV       &kp C_VOL_DN      &kp C_VOL_UP      &kp C_NEXT        &ext_power EP_TOG
#define MEDIA_R_R3 &u_bt_sel_0      &u_bt_sel_1       &u_bt_sel_2       &u_bt_sel_3       &u_out_tog
#define MEDIA_R_TH &kp C_STOP       &kp C_PP          &kp C_MUTE
