/*
 * gzcom-dll - an open-source DLL Plugin SDK for SimCity 4
 *
 * cISC4PowerSimulator.h
 *
 * Copyright (C) 2024, 2025 Nicholas Hayes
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
#include "SC4List.h"

class cISC4Occupant;
class SC4Percentage;

template <typename T> class cISC4SimGrid;
template <typename T> class SC4Vector;

static const uint32_t GZIID_cISC4PowerSimulator = 0xE9E7BFF5;

class cISC4PowerSimulator : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;

	virtual void PositionToCell(float unknown1, float unknown2, int32_t& unknown3, int32_t& unknown4) = 0;
	virtual void CellToPosition(int32_t unknown1, int32_t unknown2, float& unknown3, float& unknown4) = 0;
	virtual void CellToStandardCityCell(int32_t unknown1, int32_t unknown2, int32_t& unknown3, int32_t& unknown4) = 0;
	virtual void StandardCityCellToCell(int32_t unknown1, int32_t unknown2, int32_t& unknown3, int32_t& unknown4) = 0;

	virtual uint32_t GetAnnualConsumption() = 0;
	virtual uint32_t GetAnnualConsumptionByPowerType(int32_t powerType) = 0;

	virtual int32_t GetMonthlyRequirement() = 0;
	virtual int32_t GetMonthlyProduction() = 0;
	virtual int32_t GetMonthlyImport() = 0;
	virtual int32_t GetMonthlyExport() = 0;
	virtual int32_t GetMonthlyDemand() = 0;
	virtual int32_t GetMonthlyConsumption() = 0;
	virtual int32_t GetMonthlyConsumption(int32_t x, int32_t z) = 0;
	virtual void GetMonthlyConsumptionMapPtr(SC4Vector<SC4Vector<int16_t>>*& vector) = 0;

	virtual bool GetSupplyValue(int32_t x, int32_t z) = 0; // Same as IsPowered
	virtual void GetSupplyValueMapPtr(cISC4SimGrid<uint8_t>*& grid) = 0;

	virtual int32_t GetUnpoweredConsumerCount() = 0;
	virtual int32_t GetPoweredConsumerCount() = 0;

	virtual int32_t GetPowerPlantCount() = 0;
	virtual int32_t GetPowerPlantCount(int32_t powerType) = 0;

	virtual void GetPowerPlants(SC4List<cISC4Occupant*>& list) = 0;
	virtual uint32_t GetPowerPoleCount() = 0;

	virtual int32_t GetOverworkedPowerPlantCount() = 0;
	virtual int32_t GetAgedPowerPlantCount() = 0;
	virtual int32_t GetDistressedPowerPlantCount() = 0;
	virtual void FindPowerPlants(cISC4Occupant** unknown1, SC4Percentage& unknown2, cISC4Occupant** unknown3, int32_t& unknown4) = 0;

	virtual bool IsOccupantPowered(cISC4Occupant* occupant) = 0;
	virtual void GetOccupantPowerConsumed(cISC4Occupant* occupant, uint32_t& powerConsumed) = 0;
	virtual void GetOccupantPowerProduced(cISC4Occupant* occupant, uint32_t& powerProduced, uint32_t& powerUsed) = 0;
	virtual void GetOccupantMaxPowerProduced(cISC4Occupant* occupant, uint32_t& maxPowerProduced) = 0;

	virtual cISC4SimGrid<uint8_t>* GetPoweredGrid() const = 0;
	virtual cISC4SimGrid<uint8_t>* GetPoweredGrid() = 0;

	virtual bool IsPowered(int32_t x, int32_t z) = 0;
	virtual bool IsWired(int32_t x, int32_t z) = 0;

	virtual bool IsOnStrike() = 0; // Returns false
	virtual void GetChanceOfStrike(SC4Percentage& chance) = 0; // Percentage is always 0
	virtual bool BeginStrike() = 0; // Returns false
	virtual bool EndStrike() = 0; // Returns false
	virtual int32_t GetStrikeStartDate() = 0;
	virtual int32_t GetStrikeLength() = 0;

	virtual SC4Percentage GetCurrentPlantEfficiencyPercent(cISC4Occupant* occupant) = 0;
	virtual SC4Percentage GetCurrentPlantConditionPercent(cISC4Occupant* occupant) = 0;
	virtual SC4Percentage* GetStrikeEfficiencyPercent() = 0;
	virtual SC4Percentage* GetFundingPercent() = 0;

	virtual bool GetMonthlyPowerGenerationCost(cISC4Occupant* occupant, int64_t& cost) = 0;
	virtual bool GetPowerPlantFundingPercentage(cISC4Occupant* occupant, SC4Percentage& fundingPercentage) = 0;
	virtual bool SetPowerPlantFundingPercentage(cISC4Occupant* occupant, SC4Percentage const& fundingPercentage) = 0;
};