/**
 * Marlin 3D Printer Firmware
 * Copyright (c) 2020 MarlinFirmware [https://github.com/MarlinFirmware/Marlin]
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

#include "../../inc/MarlinConfigPre.h"

#define RED(color)            ((color >> 8) & 0xF8)
#define GREEN(color)          ((color >> 3) & 0xFC)
#define BLUE(color)           ((color << 3) & 0xF8)
#define RGB(red, green, blue) (((red << 8) & 0xF800) | ((green << 3) & 0x07E0) | ((blue >> 3) & 0x001F))
#define COLOR(color)          RGB(((color >> 16) & 0xFF), ((color >> 8) & 0xFF), (color & 0xFF))
#define HALF(color)           RGB(RED(color) >> 1, GREEN(color) >> 1, BLUE(color) >> 1)

// RGB565 color picker: https://rgbcolorpicker.com/565
// Hex code to color name: https://www.color-name.com/

#define COLOR_AQUA             0x07FF  // #00FFFF
#define COLOR_BLACK            0x0000  // #000000
#define COLOR_BLUE             0x001F  // #0000FF
#define COLOR_CORAL_RED        0xF9E7  // #FF3F3F
#define COLOR_CYAN             0x07FF  // #00FFFF
#define COLOR_DARK             0x0003  // #000019
#define COLOR_DARKGREY         0x5AEB  // #606060
#define COLOR_DARKGREY2        0x39E7  // #404040
#define COLOR_DARKGREY3        0x18E3  // #202020
#define COLOR_DARK_ORANGE      0xFC40  // #FF8C00
#define COLOR_DARK_PURPLE      0x9930  // #992380
#define COLOR_DODGER_BLUE      0x041F  // #0080FF
#define COLOR_FUCHSIA          0xFA7D  // #FF50F0
#define COLOR_FUNKY            0xFCE0  // #FF9E00
#define COLOR_GREEN            0x03E0  // #008000
#define COLOR_GREEN2           0x0620  // #00C800
#define COLOR_GREY             0x7BEF  // #808080
#define COLOR_GOLD             0xFEA0  // #FFD700
#define COLOR_LIGHT_BLUE       0x05FF  // #00C3FF
#define COLOR_LIGHT_PINK       0xFE3F  // #FFC8FF
#define COLOR_LIGHT_PURPLE     0xB81F  // #C000FF
#define COLOR_LIME             0x7E00  // #00FF00
#define COLOR_MAGENTA          0xF81F  // #FF00FF
#define COLOR_MAROON           0x7800  // #800000
#define COLOR_MIDNIGHT_BLUE    0x0868  // #101048
#define COLOR_MIDNIGHT_PURPLE  0x2089  // #281450
#define COLOR_NAVY             0x000F  // #000080
#define COLOR_NEO_BLUE         0x3931  // #40288C
#define COLOR_NEO_PURPLE       0x580F  // #600080
#define COLOR_NEO_PURPLE2      0x5813  // #6000A0
#define COLOR_OLIVE            0x8400  // #808000
#define COLOR_ORANGE           0xFBE0  // #FF8000
#define COLOR_PURPLE           0x8010  // #800080
#define COLOR_RED              0xF800  // #FF0000
#define COLOR_RED2             0xC000  // #C80000
#define COLOR_SCARLET          0xF904  // #FF2020
#define COLOR_SILVER           0xC618  // #C0C0C0
#define COLOR_TEAL             0x0410  // #008080
#define COLOR_VIVID_GREEN      0x7FE0  // #7FFF00
#define COLOR_VIVID_VIOLET     0x7933  // #772399
#define COLOR_WHITE            0xFFFF  // #FFFFFF
#define COLOR_YELLOW           0xFFE0  // #FFFF00
#define COLOR_YELLOW2          0xFF40  // #FFEB00
