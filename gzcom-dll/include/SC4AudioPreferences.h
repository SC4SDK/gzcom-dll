/*
 * gzcom-dll - an open-source DLL Plugin SDK for SimCity 4
 *
 * SC4AudioPreferences.h
 *
 * Copyright (C) 2024, 2026 Nicholas Hayes
 *
 * This library is free software; you can redistribute it and/or
 * modify it under the terms of the GNU Lesser General Public
 * License as published by the Free Software Foundation, under
 * version 2.1 of the License, or (at your option) any later version.
 *
 * This library is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
 * Lesser General Public License for more details.
 *
 * You should have received a copy of the GNU Lesser General Public
 * License along with this library; if not, see <https://www.gnu.org/licenses/>.
 */

#pragma once
#include <cstdint>
#include <cstddef>

class SC4AudioPreferences
{
public:
    bool soundEnabled;                  // 0x0
    uint32_t soundVolume;               // 0x4
    uint32_t musicVolume;               // 0x8
    uint32_t musicEnabled;              // 0xc
    uint32_t field4_0x10;               // 0x10
    uint32_t field5_0x14;               // 0x14
    uint32_t field6_0x18;               // 0x18
    uint32_t field7_0x1c;               // 0x1c
    uint32_t field8_0x20;               // 0x20
    uint32_t field9_0x24;               // 0x24
    bool mayorModeEnableList[30];       // 0x28
    bool regionModeEnableList[30];      // 0x46
    bool customTunes;                   // 0x64
    bool audioEnabled;                  // 0x65
    uint8_t field14_0x66;               // 0x66
    uint8_t field15_0x67;               // 0x67
};

static_assert(sizeof(SC4AudioPreferences) == 0x68);
static_assert(offsetof(SC4AudioPreferences, soundVolume) == 0x4);
static_assert(offsetof(SC4AudioPreferences, musicEnabled) == 0xc);
static_assert(offsetof(SC4AudioPreferences, mayorModeEnableList) == 0x28);
static_assert(offsetof(SC4AudioPreferences, regionModeEnableList) == 0x46);
static_assert(offsetof(SC4AudioPreferences, customTunes) == 0x64);
