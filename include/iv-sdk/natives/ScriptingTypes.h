/*****************************************************************************\

  Copyright (C) 2009, Aru <oneforaru at gmail dot com>

  This software is provided 'as-is', without any express or implied
  warranty.  In no event will the authors be held liable for any damages
  arising from the use of this software.

  Please see ScriptHook-License.txt for information on how this source/header
  file is licensed as part of the ScriptHook SDK.

\*****************************************************************************/

#pragma once

// We shall use ScriptVoid instead of explicit void because some 
// of our template code return values.
using ScriptVoid = u32;
// A PoolHandle is the handle of an object in a pool.
// For example, CPeds are part of CPed::_ms_pPool,
// you can get the CPed pointer of a ped handle by calling CPed::GetAt(handle) and the handle of that pointer by calling CPed::GetIndex(pointer).
using PoolHandle = u32;
// A ScriptTxd is the index of a texture dictionary.
using ScriptTxd = u32;
using ScriptTexture = u32;
using ScriptBlip = u32;
using ScriptPickup = u32;

enum eKey : u32
{
    KEY_ESC = 1,
    KEY_1 = 2,
    KEY_2 = 3,
    KEY_3 = 4,
    KEY_4 = 5,
    KEY_5 = 6,
    KEY_6 = 7,
    KEY_7 = 8,
    KEY_8 = 9,
    KEY_9 = 10,
    KEY_0 = 11,
    KEY_MINUS = 12,
    KEY_EQUAL = 13,
    KEY_BACKSPACE = 14,
    KEY_TAB = 15,
    KEY_Q = 16,
    KEY_W = 17,
    KEY_E = 18,
    KEY_R = 19,
    KEY_T = 20,
    KEY_Y = 21,
    KEY_U = 22,
    KEY_I = 23,
    KEY_O = 24,
    KEY_P = 25,
    KEY_SQUARE_BRACKET_LEFT = 26,
    KEY_SQUARE_BRACKET_RIGHT = 27,
    KEY_ENTER = 28,
    KEY_LEFT_CTRL = 29,
    KEY_A = 30,
    KEY_S = 31,
    KEY_D = 32,
    KEY_F = 33,
    KEY_G = 34,
    KEY_H = 35,
    KEY_J = 36,
    KEY_K = 37,
    KEY_L = 38,
    KEY_SEMI_COLON = 39,
    KEY_APOSTROPHE = 40,
    KEY_GRAVE = 41,
    KEY_LEFT_SHIFT = 42,
    KEY_BACKSLASH = 43,
    KEY_Z = 44,
    KEY_X = 45,
    KEY_C = 46,
    KEY_V = 47,
    KEY_B = 48,
    KEY_N = 49,
    KEY_M = 50,
    KEY_COMMA = 51,
    KEY_PERIOD = 52,
    KEY_FORWARDSLASH = 53,
    KEY_RIGHT_SHIFT = 54,
    KEY_ASTERISK = 55,
    KEY_LEFT_ALT = 56,
    KEY_SPACE = 57,
    KEY_CAPS_LOCK = 58,
    KEY_F1 = 59,
    KEY_F2 = 60,
    KEY_F3 = 61,
    KEY_F4 = 62,
    KEY_F5 = 63,
    KEY_F6 = 64,
    KEY_F7 = 65,
    KEY_F8 = 66,
    KEY_F9 = 67,
    KEY_F10 = 68,
    KEY_NUMLOCK = 69,
    KEY_SCROLL_LOCK = 70,
    KEY_NUMPAD_7 = 71,
    KEY_NUMPAD_8 = 72,
    KEY_NUMPAD_9 = 73,
    KEY_NUMPAD_MINUS = 74,
    KEY_NUMPAD_4 = 75,
    KEY_NUMPAD_5 = 76,
    KEY_NUMPAD_6 = 77,
    KEY_NUMPAD_PLUS = 78,
    KEY_NUMPAD_1 = 79,
    KEY_NUMPAD_2 = 80,
    KEY_NUMPAD_3 = 81,
    KEY_NUMPAD_0 = 82,
    KEY_NUMPAD_PERIOD = 83,

    KEY_F11 = 87,
    KEY_F12 = 88,
    KEY_F13 = 100, // (NEC PC98)
    KEY_F14 = 101, // (NEC PC98)
    KEY_F15 = 102, // (NEC PC98)

    KEY_PAUSE = 119, // Might Be Wrong Pause and Break acts as different keys

    KEY_KANA = 112,         // (Japanese keyboard)
    KEY_CONVERT = 121,      // (Japanese keyboard)
    KEY_NOCONVERT = 123,    // (Japanese keyboard)
    KEY_YEN = 125,          // (Japanese keyboard)
    KEY_NUMPAD_EQUAL = 141, //	(NEC PC98) = on numeric keypad
    KEY_CIRCUMFLEX = 144,   // (Japanese keyboard)
    KEY_AT = 145,           // (NEC PC98)
    KEY_COLON = 146,        // (NEC PC98)
    KEY_UNDERLINE = 147,    // (NEC PC98)
    KEY_KANJI = 148,        // (Japanese keyboard)
    KEY_STOP = 149,         // (NEC PC98)
    KEY_AX = 150,           // (Japan AX)
    KEY_UNLABELED = 151,    // (J3100)
    KEY_NUMPAD_ENTER = 156,
    KEY_RIGHT_CTRL = 157,
    KEY_NUMPAD_COMMA = 179, // (NEC PC98) , on numeric keypad
    KEY_NUMPAD_FORWARDSLASH = 181,
    KEY_SYSRQ = 183,
    KEY_RIGHT_ALT = 184,
    KEY_HOME = 199,
    KEY_ARROW_UP = 200,
    KEY_PAGEUP = 201,
    KEY_ARROW_LEFT = 203,
    KEY_ARROW_RIGHT = 205,
    KEY_END = 207,
    KEY_ARROW_DOWN = 208,
    KEY_PAGEDOWN = 209,
    KEY_INSERT = 210,
    KEY_DELETE = 211,
    KEY_LEFT_WINDOWS = 219,  // Left Windows key
    KEY_RIGHT_WINDOWS = 220, // Right Windows key
    KEY_APPMENU = 221,       // AppMenu key

    // Other Key Definitions
    KEY_NUMPAD_HOME = 71,
    KEY_NUMPAD_UP = 72,
    KEY_NUMPAD_PAGEUP = 73,
    KEY_NUMPAD_LEFT = 75,
    KEY_NUMPAD_RIGHT = 77,
    KEY_NUMPAD_END = 79,
    KEY_NUMPAD_DOWN = 80,
    KEY_NUMPAD_PAGEDOWN = 81,
    KEY_NUMPAD_INSERT = 82,
    KEY_NUMPAD_DELETE = 83,
    KEY_PRTSC = 183,
};