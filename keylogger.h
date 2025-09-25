#ifndef KEYLOGGER_H
#define KEYLOGGER_H

#include <linux/input-event-codes.h>

/*
 * NOTE:
 *  - Prefer sizing by KEY_CNT (KEY_MAX + 1) so the last code is addressable.
 *  - Only common keyboard / key-like inputs are populated here (standard 104/105-key PC,
 *    navigation cluster, keypad, function keys, modifiers, locks, some media & misc).
 *  - Unassigned entries remain NULL and will resolve to "Unknown" via key_name().
 *  - You can extend this table further with gamepad / remote / vendor-specific keys
 *    if desired (there are many beyond typical keyboards up to KEY_MAX).
 */
static const char * const key_names[KEY_CNT] = {
    /* 0 - 9 */
    [KEY_RESERVED] = "Reserved",
    [KEY_ESC] = "Esc",
    [KEY_1] = "1",
    [KEY_2] = "2",
    [KEY_3] = "3",
    [KEY_4] = "4",
    [KEY_5] = "5",
    [KEY_6] = "6",
    [KEY_7] = "7",
    [KEY_8] = "8",
    [KEY_9] = "9",
    [KEY_0] = "0",

    /* Symbols / editing on number row */
    [KEY_MINUS] = "-",
    [KEY_EQUAL] = "=",
    [KEY_BACKSPACE] = "Backspace",
    [KEY_TAB] = "Tab",

    /* QWERTY row */
    [KEY_Q] = "Q",
    [KEY_W] = "W",
    [KEY_E] = "E",
    [KEY_R] = "R",
    [KEY_T] = "T",
    [KEY_Y] = "Y",
    [KEY_U] = "U",
    [KEY_I] = "I",
    [KEY_O] = "O",
    [KEY_P] = "P",
    [KEY_LEFTBRACE] = "[",
    [KEY_RIGHTBRACE] = "]",
    [KEY_ENTER] = "Enter",

    /* Home row */
    [KEY_LEFTCTRL] = "Left Ctrl",
    [KEY_A] = "A",
    [KEY_S] = "S",
    [KEY_D] = "D",
    [KEY_F] = "F",
    [KEY_G] = "G",
    [KEY_H] = "H",
    [KEY_J] = "J",
    [KEY_K] = "K",
    [KEY_L] = "L",
    [KEY_SEMICOLON] = ";",
    [KEY_APOSTROPHE] = "'",
    [KEY_GRAVE] = "`",

    /* Bottom letter row */
    [KEY_LEFTSHIFT] = "Left Shift",
    [KEY_BACKSLASH] = "\\",
    [KEY_Z] = "Z",
    [KEY_X] = "X",
    [KEY_C] = "C",
    [KEY_V] = "V",
    [KEY_B] = "B",
    [KEY_N] = "N",
    [KEY_M] = "M",
    [KEY_COMMA] = ",",
    [KEY_DOT] = ".",
    [KEY_SLASH] = "/",
    [KEY_RIGHTSHIFT] = "Right Shift",

    [KEY_KPASTERISK] = "Keypad *",
    [KEY_LEFTALT] = "Left Alt",
    [KEY_SPACE] = "Space",
    [KEY_CAPSLOCK] = "Caps Lock",

    /* Function keys */
    [KEY_F1] = "F1",
    [KEY_F2] = "F2",
    [KEY_F3] = "F3",
    [KEY_F4] = "F4",
    [KEY_F5] = "F5",
    [KEY_F6] = "F6",
    [KEY_F7] = "F7",
    [KEY_F8] = "F8",
    [KEY_F9] = "F9",
    [KEY_F10] = "F10",
    [KEY_F11] = "F11",
    [KEY_F12] = "F12",

    [KEY_SYSRQ] = "SysRq",
    [KEY_SCROLLLOCK] = "Scroll Lock",
    [KEY_PAUSE] = "Pause",
    [KEY_INSERT] = "Insert",
    [KEY_HOME] = "Home",
    [KEY_PAGEUP] = "Page Up",
    [KEY_DELETE] = "Delete",
    [KEY_END] = "End",
    [KEY_PAGEDOWN] = "Page Down",
    [KEY_RIGHT] = "Right Arrow",
    [KEY_LEFT] = "Left Arrow",
    [KEY_DOWN] = "Down Arrow",
    [KEY_UP] = "Up Arrow",

    [KEY_NUMLOCK] = "Num Lock",
    [KEY_KPSLASH] = "Keypad /",
    [KEY_KPASTERISK] = "Keypad *",
    [KEY_KPMINUS] = "Keypad -",
    [KEY_KPPLUS] = "Keypad +",
    [KEY_KPENTER] = "Keypad Enter",
    [KEY_KP1] = "Keypad 1",
    [KEY_KP2] = "Keypad 2",
    [KEY_KP3] = "Keypad 3",
    [KEY_KP4] = "Keypad 4",
    [KEY_KP5] = "Keypad 5",
    [KEY_KP6] = "Keypad 6",
    [KEY_KP7] = "Keypad 7",
    [KEY_KP8] = "Keypad 8",
    [KEY_KP9] = "Keypad 9",
    [KEY_KP0] = "Keypad 0",
    [KEY_KPDOT] = "Keypad .",

    /* Additional / extended */
    [KEY_102ND] = "Intl Backslash",
    [KEY_COMPOSE] = "Compose",
    [KEY_POWER] = "Power",
    [KEY_KPEQUAL] = "Keypad =",

    /* Modifiers right side */
    [KEY_RIGHTCTRL] = "Right Ctrl",
    [KEY_RIGHTALT] = "Right Alt",
    [KEY_LEFTMETA] = "Left Meta",
    [KEY_RIGHTMETA] = "Right Meta",
    [KEY_MENU] = "Menu",

    /* Locks / toggles */
    [KEY_FN] = "Fn",
    [KEY_FN_ESC] = "Fn Esc",

    /* Media / volume (common subset) */
    [KEY_MUTE] = "Mute",
    [KEY_VOLUMEUP] = "Volume Up",
    [KEY_VOLUMEDOWN] = "Volume Down",
    [KEY_PLAYPAUSE] = "Play/Pause",
    [KEY_STOPCD] = "Stop",
    [KEY_PREVIOUSSONG] = "Prev Track",
    [KEY_NEXTSONG] = "Next Track",
    [KEY_CALC] = "Calculator",
    [KEY_EMAIL] = "Email",
    [KEY_WWW] = "WWW",
    [KEY_SEARCH] = "Search",

    /* Brightness & screen */
    [KEY_BRIGHTNESSDOWN] = "Brightness Down",
    [KEY_BRIGHTNESSUP] = "Brightness Up",
    [KEY_DISPLAYTOGGLE] = "Display Toggle",

    /* Misc */
    [KEY_PRINT] = "Print Screen",
    [KEY_HELP] = "Help",
    [KEY_PROPS] = "Properties",
    [KEY_PAUSE] = "Pause",
    [KEY_REDO] = "Redo",
    [KEY_UNDO] = "Undo",
};

static inline const char *key_name(unsigned int code)
{
    if (code < KEY_CNT && key_names[code])
        return key_names[code];
    return "Unknown";
}

#endif