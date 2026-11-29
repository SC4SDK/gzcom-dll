/*
 * gzcom-dll - an open-source DLL Plugin SDK for SimCity 4
 *
 * cISC4App.h
 *
 * Copyright (C) 2016 Nelson Gomez
 * Copyright (C) 2023, 2024, 2025, 2026 Nicholas Hayes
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

class cGZMessage;
class cIGZCheatCodeManager;
class cIGZGimexFactory;
class cIGZMessage;
class cIGZString;
class cIGZWin;
class cISC4City;
class cISC4FeatureManager;
class cISC4Nation;
class cISC4Preferences;
class cISC4Region;
class cISC4RegionalCity;
class cISC4RenderProperties;
class cISCLua;
class cISCStringDetokenizer;
class cISLWinLocationSaver;
class SC4NewCitySpecification;
class SC4Preferences;
class SC4String;
class SC4VideoPreferences;

template <typename T> class cRZAutoRefCount;

static const uint32_t GZIID_cISC4App = 0x26CE01C0;

// Taken from the Mac vtable
class cISC4App : public cIGZUnknown
{
	public:
		virtual bool OnIdle(uint32_t unknown1) = 0;

		virtual bool RunMessageServerPump(uint32_t dwMinMessages, uint32_t dwMaxMessages, uint32_t dwMaxTime) = 0;
		virtual bool RunMessageServer2Pump(uint32_t dwMinMessages, uint32_t dwMaxMessages, uint32_t dwMaxTime) = 0;

		virtual bool RequestNewCity(cRZAutoRefCount<cISC4RegionalCity>* pCity) = 0;
		virtual bool RequestLoadCity(void) = 0;
		virtual bool RequestCloseCity(bool bShowConfirmPrompt) = 0;
		virtual bool RequestSaveCity(bool bShowNotif, bool bFastSave) = 0;
		virtual bool RequestQuit(bool bShowDialog, bool bSaveFirst) = 0;
		virtual bool RequestQuitFromRegion(bool bShowDialog) = 0;
		virtual bool RequestGoToRegionView(bool bShowDialog) = 0;

		virtual bool LoadCity(SC4String const& szSaveFilePath, cRZAutoRefCount<cISC4RegionalCity>* pRegionalCity) = 0;
		virtual bool CloseCity(void) = 0;
		virtual bool SaveCity(bool bFastSave) = 0;
		virtual bool SaveCity(cIGZString const& szSaveFilePath, bool bFastSave) = 0;

		/**
		 * @brief Writes the preferences to SimCity 4.cfg
		 *
		 * The game calls it at quit, when the Graphic Options are accepted and
		 * on a first start. The return value is not a result: the function
		 * ends on a Release call and returns whatever that left.
		 */
		virtual bool SavePreferences(void) = 0;
		virtual bool EnableFullGamePauseOnAppFocusLoss(bool bEnable) = 0;

		/**
		 * @brief Applies the video preferences' levels through the graphics rules
		 *
		 * Applies the option groups 0 to 10 and 15, then broadcasts message
		 * 0xC9F775BB. The day and night (13) and building variety (14) groups are
		 * not applied here. When the Graphic Options are accepted, the window
		 * saves the preferences, calls this and posts message 0x231BBF91, whose
		 * listeners refresh what the preferences change, the clouds among them.
		 */
		virtual bool ApplyVideoPreferences(SC4VideoPreferences const& sPreferences) = 0;

		/**
		 * @brief Fills in the levels the graphics rules picked for this machine
		 *
		 * Reads back the same option groups ApplyVideoPreferences applies, and
		 * turns the screen size picks 0 to 3 into 800x600, 1024x768, 1280x1024
		 * or 1600x1200 and the depth picks 0 and 1 into 16 and 32 bits.
		 */
		virtual bool GetAutoVideoPreferences(SC4VideoPreferences& pPreferencesOut) = 0;

		virtual bool GetDebugFunctionalityEnabled(void) = 0;
		virtual void SetDebugFunctionalityEnabled(bool bEnabled) = 0;

		virtual bool GetPopupDialogsEnabled(void) = 0;
		virtual void SetPopupDialogsEnabled(bool bEnabled) = 0;

		// All intptr_t types here are actually unspecified class types that have
		// been omitted for simplicity's sake.
		virtual int32_t GetAppState(void) = 0;
		virtual cIGZWin* GetMainWindow(void) = 0; // TODO: needs to be a cIGZWin eventually
		virtual bool GetAppName(cIGZString& szNameOut) = 0;

		virtual bool GetAppIniFileName(cIGZString& szPathOut) = 0;
		virtual bool GetAppIniFilePath(cIGZString& szPathOut) = 0;
		virtual bool GetAppPreferencesFileName(cIGZString& szPathOut) = 0;
		// Called from a director's OnStart, this fills in the right path but
		// returns false.
		virtual bool GetAppPreferencesFilePath(cIGZString& szPathOut) = 0;

		virtual cISC4FeatureManager* GetFeatureManager(void) = 0;
		virtual cIGZCheatCodeManager* GetCheatCodeManager(void) = 0;
		virtual cISC4Nation* GetNation(void) = 0;
		virtual cISC4Region* GetRegion(void) = 0;
		virtual cISC4RegionalCity* GetRegionalCity(void) = 0;
		virtual cISC4City* GetCity(void) = 0;
		virtual SC4Preferences* GetPreferences(void) = 0;
		virtual SC4NewCitySpecification* GetNewCitySpecification(void) = 0;
		virtual intptr_t GetDebugConsole(void) = 0;
		virtual cIGZGimexFactory* GetGimexFactory(void) = 0;
		virtual cISCStringDetokenizer* GetStringDetokenizer(void) = 0;
		virtual cISLWinLocationSaver* GetWinLocationSaver(void) = 0;
		virtual cISC4RenderProperties* GetRenderProperties(void) = 0;
		virtual SC4String* GetExceptionReportsDirectory2(void) const = 0;
		virtual intptr_t GetGlyphTextureManager(void) = 0; // Returns a cISC4GlyphTextureManager*
		virtual cISCLua* GetLuaInterpreter(void) = 0;
		virtual SC4String* GetExceptionReportsDirectory3(void) const = 0;
		virtual intptr_t GetTutorialRegistry(void) = 0; // Returns a cSC4TutorialRegistry*

		virtual bool IsRunFirstTimeAfterInstall(void) = 0;
		virtual bool GetAppDirectory(cIGZString& szPathOut) = 0;
		virtual bool GetCDAppDirectory(cIGZString& szPathOut) = 0;
		virtual bool GetDataDirectory(cIGZString& szPathOut, int32_t index) = 0;
		virtual bool GetCDDataDirectory(cIGZString& szPathOut, int32_t index) = 0;
		virtual bool GetPluginDirectory(cIGZString& szPathOut) = 0;
		virtual bool GetCDPluginDirectory(cIGZString& szPathOut) = 0;
		virtual bool GetSkuSpecificDirectory(cIGZString& szPathOut) = 0;
		virtual bool GetUserDataDirectory(cIGZString& szPathOut) = 0;
		virtual bool GetUserPluginDirectory(cIGZString& szPathOut) = 0;
		virtual bool GetRegionsDirectory(cIGZString& szPathOut) = 0;
		virtual bool GetMySimDirectory(cIGZString& szPathOut) = 0;
		virtual bool GetAlbumDirectory(cIGZString& szPathOut) = 0;
		virtual bool GetHTTPCacheDirectory(cIGZString& szPathOut) = 0;
		virtual bool GetTempDirectory(cIGZString& szPathOut) = 0;
		virtual bool GetExceptionReportsDirectory(cIGZString& szPathOut) = 0;
		virtual bool GetTestScriptDirectory(cIGZString& szPathOut) = 0;

		virtual bool AddDynamicLibraryByName(cIGZString const& sName, cIGZString* pBasePath, bool bIgnoreINI) = 0;
		virtual bool AddDynamicLibraryByPath(cIGZString const& sPath, bool bIgnoreINI) = 0;

		typedef bool (*ShutdownCallback)(void*);
		virtual bool RegisterShutdownCallbackFunction(ShutdownCallback pfCallback, void* pUnknown) = 0;
		virtual bool UnregisterShutdownCallbackFunction(ShutdownCallback pfCallback, void* pUnknown) = 0;
};