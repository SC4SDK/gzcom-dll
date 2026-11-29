/*
 * gzcom-dll - an open-source DLL Plugin SDK for SimCity 4
 *
 * cIGZWinSlider.h
 *
 * Copyright (C) 2026 Nicholas Hayes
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

static const uint32_t GZIID_cIGZWinSlider = 0x21325207;

class cIGZBuffer;
class cIGZWin;
class cRZRect;

class cIGZWinSlider : public cIGZUnknown
{
public:
	enum class tSliderWindowDirection : int32_t
	{
		Horizontal = 1,
		Vertical = 2
	};

	struct tSliderWinProcCommands
	{
		// Received through a window procedure "Command" message, see
		// tWinProcMessageTypes in cIGZWin.h, with the slider command type
		// in data1 and the slider id in data2. Neither carries the value,
		// which GetValue gives.

		enum eSliderWinProcCommands : uint32_t
		{
			// The thumb moved, while it is dragged or as it slides to a step.
			Moved = 0x887113a3,
			// The thumb was let go.
			Released = 0x887113a4,
		};
	};

	virtual cIGZWin* AsIGZWin() = 0;

	/**
	 * @brief Returns the thumb's position rounded to the nearest value
	 *
	 * A click or a drag can leave the thumb between two values.
	 */
	virtual int32_t GetValue() const = 0;

	/**
	 * @brief Moves the thumb to a value
	 *
	 * Does nothing when the value is unchanged, or while the slider is
	 * still sending its Moved command, so a window procedure cannot use it
	 * to snap the thumb as it is dragged.
	 */
	virtual bool SetValue(int32_t value) = 0;

	virtual void SetMinimumValue(int32_t value) = 0;
	virtual int32_t GetMinimumValue() const = 0;

	virtual void SetMaximumValue(int32_t value) = 0;
	virtual int32_t GetMaximumValue() const = 0;

	virtual void SetDirection(tSliderWindowDirection direction) = 0;
	virtual void GetDirection(tSliderWindowDirection& direction) const = 0;

	virtual bool SetImage(cIGZBuffer* pImageBuffer, cRZRect const& imageArea) = 0;
	virtual bool GetImage(cIGZBuffer*& pImageBuffer, cRZRect& imageArea) = 0;
};