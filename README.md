# Multi-Keyboard ZMK Config (Lotus58 · Typeractive Corne · keeb-it Acorn)

Shared Miryoku-derived 36-key ZMK configuration built on modern ZMK `main` (Zephyr 4.1 / HWMv2) with clean separation between **logical keymap** and **keyboard hardware**.

## Supported Keyboards (`build.yaml`)
All targets compile on `nice_nano//zmk`:
1. **Lotus58** (`lotus58_left`, `lotus58_right`)
2. **Typeractive Corne + `nice!view`** (`corne_left`, `corne_right` + `nice_view_adapter nice_view`)
3. **keeb-it Acorn + `nice!view`** (`acorn_central_left`, `acorn_peripheral_right` + `nice_view_adapter nice_view`, via [`keeb-it/zmk-keyboards`](https://github.com/keeb-it/zmk-keyboards))
4. **Settings Reset** (`settings_reset`)

## Architecture
- **`config/shared/`** — 100% hardware-agnostic keymap:
  - `layers.h`: 7 active layers (`BASE`, `BUTTON`, `NAV`, `MEDIA`, `NUM`, `SYM`, `FUN`) composed from reusable 3x5+3 left/right halves (mouse movement, scrolling, and clicks live on `NAV` and `BUTTON` using native `CONFIG_ZMK_POINTING=y`).
  - `behaviors.dtsi`: Positional home-row mods (`lhm`/`rhm`), quick-tap layer-tap (`qlt`), `Z+X` return-to-base combo (`combo_esc`), Shift+clear Bluetooth profile mod-morphs (`u_bt_sel_0..3`), double-tap layer-lock guards, and `&mmv`/`&msc` acceleration tuning via [`urob/zmk-helpers`](https://github.com/urob/zmk-helpers).
  - `keymap.dtsi`: Composes all 7 layers through each board's `BOARD_LAYER(...)` macro.
  - `lotus58_labels.h`: 60-position semantic key labels matching `zmk-helpers` conventions.
- **`config/{corne,acorn,lotus58}.{keymap,conf}`** — Thin hardware adapters mapping 36 logical keys onto each board's physical matrix + per-board Kconfig.

## Flashing Instructions
1. Download the `firmware` artifact from GitHub Actions and unzip the `.uf2` files.
2. **Reset both halves first** (important for clean split pairing):
   - Double-tap reset on the **left** half → copy `settings_reset-nice_nano-zmk.uf2` to the `NICENANO` USB drive.
   - Double-tap reset on the **right** half → copy `settings_reset-nice_nano-zmk.uf2` to the `NICENANO` USB drive.
3. **Flash keyboard firmware:**
   - Double-tap reset on the **left** half → copy `<board>_left-...uf2` (or `acorn_central_left-...uf2`).
   - Double-tap reset on the **right** half → copy `<board>_right-...uf2` (or `acorn_peripheral_right-...uf2`).
4. Power-cycle both halves together so they pair automatically, then pair with your host over Bluetooth.

## Acorn `nice!view` Troubleshooting Note
- You can flash the Acorn firmware before soldering/installing the `nice!view` displays — **make sure the power switch is OFF before connecting them**.
- `nice_view_adapter` defaults to CS pin `pro_micro 1` (`P0.06`). If the Acorn's `nice!view` stays blank after hardware installation, add `config/acorn.overlay`:
  ```dts
  &nice_view_spi {
      cs-gpios = <&pro_micro 0 GPIO_ACTIVE_HIGH>;
  };
  ```
