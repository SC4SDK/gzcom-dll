/*
 * gzcom-dll - an open-source DLL Plugin SDK for SimCity 4
 *
 * cIGZGDriverVertexBufferExtension.h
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

static const uint32_t GZIID_cIGZGDriverVertexBufferExtension = 0x09cd86f9;

/**
 * A graphics extension exposing functionality from GL_ARB_vertex_buffer_object.
 *
 * Allows the game to send "buffer objects" to the graphics card, where they
 * can be cached in graphics memory to draw geometry faster.
 *
 * The game gets a buffer's name from GetVertexBufferName and passes it as the
 * first argument to the other methods.
 */
class cIGZGDriverVertexBufferExtension : public cIGZUnknown
{
public:
	virtual char const* GetVertexBufferName(uint32_t gdVertexFormat) = 0;
	virtual uint32_t VertexBufferType(uint32_t) = 0;
	virtual uint32_t MaxVertices(uint32_t) = 0;
	virtual uint32_t GetVertices(int32_t name, uint32_t count) = 0;
	virtual uint32_t ContinueVertices(uint32_t name, uint32_t count) = 0;
	virtual void ReleaseVertices(uint32_t name) = 0;
	virtual void DrawPrims(uint32_t name, uint32_t gdPrimType, void*, uint32_t) = 0;
	virtual void DrawPrimsIndexed(uint32_t name, uint32_t gdPrimType, uint32_t count, uint16_t* indices) = 0;
	virtual void Reset(void) = 0;

	// Pure virtual, so a class implementing this interface has to define it.
	virtual ~cIGZGDriverVertexBufferExtension(void) = 0;
};
