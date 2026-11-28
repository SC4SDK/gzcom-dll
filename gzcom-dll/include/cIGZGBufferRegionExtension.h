/*
 * gzcom-dll - an open-source DLL Plugin SDK for SimCity 4
 *
 * cIGZGBufferRegionExtension.h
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
#include "cIGZUnknown.h"

static const uint32_t GZIID_cIGZGBufferRegionExtension = 0x669565fe;

// The buffers NewBufferRegion saves.
enum eGDBufferRegionType
{
	kGDBufferRegionType_Color,
	kGDBufferRegionType_Depth,
};

/**
 * A graphics extension exposing functionality from GL_KTX_buffer_region.
 *
 * Buffer regions enable the game to read data from an OpenGL framebuffer (i.e. the front,
 * back, stencil, and z-buffers), copy them to an offscreen area, and redraw them at a
 * later time.
 *
 * SimCity 4 uses this to avoid redrawing the entire scene on every frame. A driver
 * without buffer regions draws no city at all: the game renders the city once into a
 * region and restores it from there every frame. The game calls NewBufferRegion right
 * after querying for this interface, without asking BufferRegionEnabled first.
 */
class cIGZGBufferRegionExtension : public cIGZUnknown
{
public:
	virtual bool BufferRegionEnabled(void) = 0;
	virtual uint32_t NewBufferRegion(int32_t gdBufferRegionType) = 0;
	virtual bool DeleteBufferRegion(int32_t bufferRegion) = 0;

	// The first pair of coordinates addresses the region and the last pair the screen.
	virtual bool ReadBufferRegion(uint32_t bufferRegion, int32_t x, int32_t y, int32_t width, int32_t height, int32_t screenX, int32_t screenY) = 0;
	virtual bool DrawBufferRegion(uint32_t bufferRegion, int32_t x, int32_t y, int32_t width, int32_t height, int32_t screenX, int32_t screenY) = 0;

	virtual bool IsBufferRegion(uint32_t bufferRegion) = 0;
	virtual bool CanDoPartialRegionWrites(void) = 0;
	virtual bool CanDoOffsetReads(void) = 0;

	// Pure virtual, so a class implementing this interface has to define it.
	virtual ~cIGZGBufferRegionExtension(void) = 0;

	virtual bool Init(void) = 0;
	virtual bool Shutdown(void) = 0;
	virtual bool FinalRelease(void) = 0;
	virtual bool DeleteAllBufferRegions(void) = 0;
};
