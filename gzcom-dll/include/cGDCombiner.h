/*
 * gzcom-dll - an open-source DLL Plugin SDK for SimCity 4
 *
 * cGDCombiner.h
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
#include "cIGZGDriver.h"

/**
 * @brief The texture combiner state cIGZGDriver::SetCombiner applies to a stage
 *
 * A combine mode, three source and operand pairs and a scale, once for the
 * color and once for the alpha.
 */
class cGDCombiner
{
public:
	struct ParamOperandPair
	{
		uint8_t SourceType : 4;
		uint8_t OperandType : 4;
	};

public:
	uint8_t RGBCombineMode;
	ParamOperandPair RGBParams[3];

	uint8_t AlphaCombineMode;
	ParamOperandPair AlphaParams[3];

	uint8_t RGBScale;
	uint8_t AlphaScale;
};
