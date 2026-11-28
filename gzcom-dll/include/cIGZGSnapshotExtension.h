/*
 * gzcom-dll - an open-source DLL Plugin SDK for SimCity 4
 *
 * cIGZGSnapshotExtension.h
 *
 * Copyright (C) 2025  Nelson Gomez (nsgomez) <nelson@ngomez.me>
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
#include "cIGZBuffer.h"
#include "cIGZUnknown.h"

static const uint32_t GZIID_cIGZGSnapshotExtension = 0xe69bfe2a;

/**
 * A graphics extension for taking screenshots.
 *
 * Screenshots are implemented by copying the color buffer (or front buffer)
 * from graphics memory to game memory.
 *
 * Even though this is an extension, it is MANDATORY for SimCity 4.
 * Failing to implement this extension will cause the game to crash on load.
 */
class cIGZGSnapshotExtension : public cIGZUnknown
{
public:
	/**
	 * @brief Copies a rectangle of the color buffer
	 *
	 * The game usually passes no buffer. The driver then creates one holding
	 * the rectangle and returns it, as the game's DirectX driver (0x883950) does.
	 */
	virtual cIGZBuffer* CopyColorBuffer(int32_t x, int32_t y, int32_t width, int32_t height, cIGZBuffer* pBuffer) = 0;
};
