/**
 * Marlin 3D Printer Firmware
 * Copyright (c) 2023 MarlinFirmware [https://github.com/MarlinFirmware/Marlin]
 *
 * Based on Sprinter and grbl.
 * Copyright (c) 2011 Camiel Gubbels / Erik van der Zalm
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 *
 */
#pragma once

#define MOVE_AXIS_SCREEN  // Special "Move Axis" screen activated by touching coordinates area

// UI "Funky" theme
#define COLOR_BACKGROUND        COLOR_MIDNIGHT_BLUE
#define COLOR_SELECTION_BG      COLOR_DARKGREY2
#define COLOR_WEBSITE_URL       COLOR_FUNKY
// #define COLOR_INACTIVE          COLOR_GREY
#define COLOR_COLD              COLOR_LIGHT_BLUE
// #define COLOR_HOTEND            COLOR_SCARLET
// #define COLOR_HEATED_BED        COLOR_DARK_ORANGE
// #define COLOR_CHAMBER           COLOR_DARK_ORANGE
// #define COLOR_COOLER            COLOR_DARK_ORANGE
#define COLOR_FAN               COLOR_WHITE
#define COLOR_AXIS_HOMED        COLOR_WHITE
#define COLOR_AXIS_NOT_HOMED    COLOR_YELLOW2
#define COLOR_RATE_100          COLOR_GREEN2
#define COLOR_RATE_ALTERED      COLOR_YELLOW
#define COLOR_PRINT_TIME        COLOR_FUCHSIA
#define COLOR_PROGRESS_FRAME    COLOR_MIDNIGHT_BLUE
#define COLOR_PROGRESS_BAR      COLOR_FUCHSIA
// #define COLOR_PROGRESS_BG       COLOR_BLACK
#define COLOR_STATUS_MESSAGE    COLOR_FUNKY
// #define COLOR_CONTROL_ENABLED   COLOR_WHITE
// #define COLOR_CONTROL_DISABLED  COLOR_GREY
#define COLOR_CONTROL_CANCEL    COLOR_RED
// #define COLOR_CONTROL_CONFIRM   COLOR_VIVID_GREEN
// #define COLOR_BUSY              COLOR_SILVER
#define COLOR_MENU_TEXT         COLOR_FUNKY
// #define COLOR_MENU_VALUE        COLOR_WHITE
// #define COLOR_SLIDER            COLOR_WHITE
// #define COLOR_SLIDER_INACTIVE   COLOR_GREY
// #define COLOR_UBL               COLOR_WHITE
// #define COLOR_TOUCH_CALIBRATION COLOR_WHITE
// #define COLOR_KILL_SCREEN_BG    COLOR_MAROON
// #define COLOR_KILL_SCREEN_TEXT  COLOR_WHITE

// Colors are defined in the file "tft_colors.h"
/*
COLOR_AQUA             0x07FF  // #00FFFF
COLOR_BLACK            0x0000  // #000000
COLOR_BLUE             0x001F  // #0000FF
COLOR_CORAL_RED        0xF9E7  // #FF3F3F
COLOR_CYAN             0x07FF  // #00FFFF
COLOR_DARK             0x0003  // #000019
COLOR_DARKGREY         0x5AEB  // #606060
COLOR_DARKGREY2        0x39E7  // #404040
COLOR_DARKGREY3        0x18E3  // #202020
COLOR_DARK_ORANGE      0xFC40  // #FF8C00
COLOR_DARK_PURPLE      0x9930  // #992380
COLOR_DODGER_BLUE      0x041F  // #0080FF
COLOR_FUCHSIA          0xFA7D  // #FF50F0
COLOR_FUNKY            0xFCE0  // #FF9E00
COLOR_GREEN            0x03E0  // #008000
COLOR_GREEN2           0x0620  // #00C800
COLOR_GREY             0x7BEF  // #808080
COLOR_GOLD             0xFEA0  // #FFD700
COLOR_LIGHT_BLUE       0x05FF  // #00C3FF
COLOR_LIGHT_PINK       0xFE3F  // #FFC8FF
COLOR_LIGHT_PURPLE     0xB81F  // #C000FF
COLOR_LIME             0x7E00  // #00FF00
COLOR_MAGENTA          0xF81F  // #FF00FF
COLOR_MAROON           0x7800  // #800000
COLOR_MIDNIGHT_BLUE    0x0868  // #101048
COLOR_MIDNIGHT_PURPLE  0x2089  // #281450
COLOR_NAVY             0x000F  // #000080
COLOR_NEO_BLUE         0x3931  // #40288C
COLOR_NEO_PURPLE       0x580F  // #600080
COLOR_NEO_PURPLE2      0x5813  // #6000A0
COLOR_OLIVE            0x8400  // #808000
COLOR_ORANGE           0xFBE0  // #FF8000
COLOR_PURPLE           0x8010  // #800080
COLOR_RED              0xF800  // #FF0000
COLOR_RED2             0xC000  // #C80000
COLOR_SCARLET          0xF904  // #FF2020
COLOR_SILVER           0xC618  // #C0C0C0
COLOR_TEAL             0x0410  // #008080
COLOR_VIVID_GREEN      0x7FE0  // #7FFF00
COLOR_VIVID_VIOLET     0x7933  // #772399
COLOR_WHITE            0xFFFF  // #FFFFFF
COLOR_YELLOW           0xFFE0  // #FFFF00
COLOR_YELLOW2          0xFF40  // #FFEB00
 */
 
 #ifndef COLOR_BACKGROUND
  #define COLOR_BACKGROUND      COLOR_BLACK
#endif
// #define COLOR_COLD              COLOR_WHITE
// #define COLOR_FAN               COLOR_WHITE
