/*
 * gzcom-dll - an open-source DLL Plugin SDK for SimCity 4
 *
 * cIGZCOMDirector.h
 *
 * Copyright (C) 2016 Nelson Gomez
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

class cIGZCOM;
class cIGZFrameWork;
class cIGZString;
class cRZCOMDllDirector;

/**
 * @brief A base interface for COM directors
 *
 * COM directors are classes that can be dynamically loaded and unloaded, and
 * provide an interface for hotpluggable code to interact with the game core.
 * Directors also be nested. Any GZCOM-compatible library must provide a
 * director for the game to load.
 */
class cIGZCOMDirector : public cIGZUnknown
{
	public:
		/**
		 * @brief Receives each class ID a director serves and the version it claims it at
		 *
		 * When more than one director serves a class ID, the game keeps the one that
		 * claimed it at the highest version. A claim replaces an earlier one only when
		 * its version is higher, compared unsigned, so a tie keeps the first claim. The
		 * game's own drivers are claimed at version 0, so a plugin replacing one has to
		 * claim it at a higher version.
		 */
		typedef void(*ClassObjectEnumerationCallback)(uint32_t clsid, uint32_t version, void* pContext);

		/**
		 * @brief Initializes the director with the given parameters
		 *
		 * When initializing, the COM director should store the COM reference
		 * and library path in member variables, and should initialize any
		 * child directors as well.
		 */
		virtual bool InitializeCOM(cIGZCOM* pCOM, const cIGZString& sLibraryPath) = 0;

		/**
		 * @brief A callback for after directors are loaded on game start
		 * @return Always true. The effects of returning false are unknown.
		 */
		virtual bool OnStart(cIGZCOM* pCOM) = 0;

		/**
		 * @brief Iterates over the director's class objects with the callback
		 *
		 * The game calls this right after InitializeCOM, before OnStart, so any
		 * version decided at run time has to be known by then.
		 *
		 * @param pCallback The function to use when iterating over class IDs
		 * @param pContext Arbitrary data to pass as a void pointer
		 */
		virtual void EnumClassObjects(ClassObjectEnumerationCallback pCallback, void* pContext) = 0;

		/**
		 * @see cIGZCOM::GetClassObject(uint32_t clsid, uint32_t iid, void** ppvObj)
		 */
		virtual bool GetClassObject(uint32_t rclsid, uint32_t riid, void** ppvObj) = 0;

		/**
		 * @brief Signals to the game if it is safe for the director to unload
		 */
		virtual bool CanUnloadNow(void) = 0;

		/**
		 * @brief A callback upon this director being unloaded
		 */
		virtual bool OnUnload(void) = 0;

		/**
		 * @return The number of references to this director
		 */
		virtual uint32_t RefCount(void) = 0;

		/**
		 * @see cIGZUnknown::Release
		 */
		virtual uint32_t RemoveRef(void) = 0;

		/**
		 * @return A reference to the GZCOM framework
		 */
		virtual cIGZFrameWork* FrameWork(void) = 0;

		/**
		 * @return A reference to the GZCOM itself
		 */
		virtual cIGZCOM* GZCOM(void) = 0;

		/**
		 * @return This director's unique ID
		 *
		 * Slot 13 in every one of the game's directors, each returning its
		 * own constant. Adding a child director is cRZCOMDllDirector::AddDirector,
		 * which is not part of this interface.
		 */
		virtual uint32_t GetDirectorID(void) const = 0;

		/**
		 * @brief Stores the path to this library in the given parameter
		 * @param sLibraryPath A reference to the string to store the path in
		 * @return Whether the library path was successfully stored
		 */
		virtual bool GetLibraryPath(cIGZString& sLibraryPath) = 0;

		/**
		 * @return The number of bytes this director allocated on the heap
		 *
		 * When performing heap allocations such as creating class objects or using
		 * the new keyword or malloc, the director should note it and update this
		 * value. Directors that only use the stack can and should return zero.
		 */
		virtual uint32_t GetHeapAllocatedSize(void) = 0;
};