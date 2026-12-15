/*
 * gzcom-dll - an open-source DLL Plugin SDK for SimCity 4
 *
 * cIGZRadioStation.h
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

static const uint32_t GZCLSID_cGZDiskRadioStation = 0x5cfbdbd5;
static const uint32_t GZIID_cIGZRadioStation = 0x4056574b;

class cIGZRadio;
class cIGZString;
class SC4String;

template<typename T> class SC4List;

class cIGZRadioStation : public cIGZUnknown
{
public:
	enum class ePlaylistMode : uint32_t
	{
		Unknown1 = 0,
		Unknown2 = 1,
		Unknown3 = 2
	};

	enum class eShuffleStrategy : uint32_t
	{
		Random = 0,
		FileModificationTime = 1
	};

	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;

	virtual bool OnIdle() = 0;
	virtual bool SetRadio(cIGZRadio* pRadio) = 0;
	virtual void SetStation() = 0;
	virtual void UnsetStation() = 0;

	/**
		@brief Gets the station's four character call sign.
		@param callsign The destination array, must have a length of 4.
	*/
	virtual void GetStationCallSign(char* callsign) = 0;
	/**
		@brief Gets the station's description.
		@param pDescription The destination string.
	*/
	virtual void GetStationDescription(cIGZString* pDescription) = 0;
	virtual bool IsOnTheAir() = 0;

	virtual void SetPlaylistMode(ePlaylistMode mode) = 0;
	virtual void SetShuffleStrategy(eShuffleStrategy strategy) = 0;
	virtual void SetModifierList(SC4List<SC4String>* pModifierList) = 0;
};
