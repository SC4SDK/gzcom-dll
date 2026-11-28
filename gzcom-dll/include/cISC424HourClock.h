/*
 * gzcom-dll - an open-source DLL Plugin SDK for SimCity 4
 *
 * cISC424HourClock.h
 *
 * Copyright (C) 2016 Nelson Gomez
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

class cISC424HourClock : public cIGZUnknown
{
	public:
		enum class EventHour : int32_t
		{
			NightBegin = 0,
			NightEnd = 1
		};

		enum class EVisualTimeMode : int32_t
		{
			DayAndNightCycle = 0,
			DayOnly = 1,
			NightOnly = 2
		};

		virtual bool Init(void) = 0;
		virtual bool Shutdown(void) = 0;

		virtual void SetVisualTimeMode(EVisualTimeMode nTimeMode) = 0;
		virtual EVisualTimeMode GetVisualTimeMode(void) const = 0;

		virtual void GetTimePercentage(float& fPercentageOut) const = 0;
		virtual void SetTimePercentage(float const& fPercentage) = 0;
		virtual void GetVisualTimePercentage(float& fPercentageOut) const = 0;
		
		virtual uint32_t GetHour(void) const = 0;
		virtual uint32_t SetHour(uint32_t dwHour) = 0;
		virtual uint32_t GetVisualHour(void) const = 0;
		
		virtual uint32_t GetMinute(void) const = 0;
		virtual void SetMinute(uint32_t dwMinute) = 0;
		virtual uint32_t GetVisualMinute(void) const = 0;

		virtual uint32_t GetSeconds(void) const = 0;
		virtual void SetSeconds(uint32_t dwSeconds) = 0;
		virtual uint32_t GetVisualSeconds(void) const = 0;

		virtual uint32_t GetEventHour(EventHour eventHour) const = 0;
		
		virtual uint32_t GetTimeMagnification(float& fMagnificationOut) const = 0;
		virtual uint32_t SetTimeMagnification(float fMagnification) = 0;
		
		virtual uint32_t GetTimeMagnificationMinMax(float& fMinOut, float& fMaxOut) const = 0;
		virtual bool SetTimeMagnificationMinMax(float fMin, float fMax) = 0;

		virtual bool Pause(bool bUnknown) = 0;
		virtual bool IsPaused(void) const = 0;

		virtual bool HiddenPause(bool bUnknown) = 0;
		virtual bool IsHiddenPaused(void) const = 0;

		virtual bool IsNight(void) const = 0;
		virtual void EnableDayNightTransitionNotifications(bool bToggle) = 0;
};