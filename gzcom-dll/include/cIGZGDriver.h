/*
 * gzcom-dll - an open-source DLL Plugin SDK for SimCity 4
 *
 * cIGZGDriver.h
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
#include "cIGZString.h"
#include "cIGZUnknown.h"

static const uint32_t GZIID_cIGZGDriver = 0xa4554849;

enum eGDCapability
{
	kGDCapability_AlphaTest,
	kGDCapability_DepthTest,
	kGDCapability_StencilTest,
	kGDCapability_CullFace,
	kGDCapability_Blend,
	kGDCapability_Texture2D,
	kGDCapability_Fog,
	kGDCapability_Unused0,

	kGDNumCapabilities,
};

enum class eGDTextureStageCombineScaleParamType
{
	RGB,
	Alpha,

	ENUM_COUNT,
};

enum class eGDTextureStageCombineScaleParam
{
	X1,
	X2,
	X4,

	ENUM_COUNT,
};

enum class eGDTextureStageCombineOperandType
{
	Operand0RGB,
	Operand1RGB,
	Operand2RGB,
	Operand3RGB,
	Operand0Alpha,
	Operand1Alpha,
	Operand2Alpha,
	Operand3Alpha,

	ENUM_COUNT,
};

enum class eGDBlend
{
	Zero,
	One,
	SrcColor,
	OneMinusSrcColor,
	SrcAlpha,
	OneMinusSrcAlpha,
	DstAlpha,
	OneMinusDstAlpha,
	DstColor,
	OneMinusDstColor,
	SrcAlphaSaturate,

	ENUM_COUNT,
};

enum class eGDTextureStageCombineSourceParamType
{
	Src0RGB,
	Src1RGB,
	Src2RGB,
	Src3RGB,
	Src0Alpha,
	Src1Alpha,
	Src2Alpha,
	Src3Alpha,

	ENUM_COUNT,
};

enum class eGDTextureStageCombineSourceParam
{
	Texture,
	Previous,
	Constant,
	PrimaryColor,

	ENUM_COUNT,
};

enum class eGDTextureStageCombineParamType
{
	RGB,
	Alpha,

	ENUM_COUNT,
};

enum class eGDTextureStageCombineModeParam
{
	Replace,
	Modulate,
	Add,
	AddSigned,
	Interpolate,
	Dot3RGB,

	ENUM_COUNT,
};

enum eGDTextureEnvParamType
{
	kGDTextureEnvParamType_Mode,
	kGDTextureEnvParamType_Color,

	kGDNumTextureEnvParamTypes,
};

enum eGDTextureEnvParam
{
	kGDTextureEnvParam_Replace,
	kGDTextureEnvParam_Modulate,
	kGDTextureEnvParam_Decal,
	kGDTextureEnvParam_Blend,
	kGDTextureEnvParam_Combine,
	kGDTextureEnvParam_Combine4,

	kGDNumTextureEnvParams,
};

// The primitives DrawArrays and DrawElements take.
enum eGDPrimitiveType
{
	kGDPrimitiveType_Triangles,
	kGDPrimitiveType_TriangleStrip,
	kGDPrimitiveType_TriangleFan,
	kGDPrimitiveType_Points,
	kGDPrimitiveType_Lines,
	kGDPrimitiveType_LineStrip,
	kGDPrimitiveType_Quads,
	kGDPrimitiveType_QuadStrip,

	kGDNumPrimitiveTypes,
};

// The comparisons DepthFunc, StencilFunc and AlphaFunc take, in OpenGL's order.
enum eGDComparison
{
	kGDComparison_Never,
	kGDComparison_Less,
	kGDComparison_Equal,
	kGDComparison_LessEqual,
	kGDComparison_Greater,
	kGDComparison_NotEqual,
	kGDComparison_GreaterEqual,
	kGDComparison_Always,

	kGDNumComparisons,
};

// The operations StencilOp takes. Both of the game's drivers read them through a table
// that starts with zero. Increment and decrement clamp rather than wrap.
enum eGDStencilOp
{
	kGDStencilOp_Zero,
	kGDStencilOp_Keep,
	kGDStencilOp_Replace,
	kGDStencilOp_Increment,
	kGDStencilOp_Decrement,
	kGDStencilOp_Invert,

	kGDNumStencilOps,
};

// The buffers Clear takes, as flags. These are the game's own bits, not OpenGL's.
enum eGDClearFlag
{
	kGDClearFlag_Depth = 0x1000,
	kGDClearFlag_Stencil = 0x2000,
	kGDClearFlag_Color = 0x4000,
};

enum eGDShadeModel
{
	kGDShadeModel_Flat,
	kGDShadeModel_Smooth,

	kGDNumShadeModels,
};

// The matrices MatrixMode selects.
enum eGDMatrixMode
{
	kGDMatrixMode_ModelView,
	kGDMatrixMode_Projection,

	kGDNumMatrixModes,
};

// The fog parameters Fog sets. Only the mode is passed as an integer; the others go
// through the float overload.
enum eGDFogParamType
{
	kGDFogParamType_Mode,
	kGDFogParamType_Color,
	kGDFogParamType_Density,
	kGDFogParamType_Start,
	kGDFogParamType_End,
};

enum eGDFogMode
{
	kGDFogMode_Exp,
	kGDFogMode_Exp2,
	kGDFogMode_Linear,
};

// The texture parameters TexParameter sets, and the values it takes for them.
enum eGDTextureParamType
{
	kGDTextureParamType_MagFilter,
	kGDTextureParamType_MinFilter,
	kGDTextureParamType_WrapS,
	kGDTextureParamType_WrapT,

	kGDNumTextureParamTypes,
};

enum eGDTextureParam
{
	kGDTextureParam_Nearest,
	kGDTextureParam_Linear,
	kGDTextureParam_Clamp,
	kGDTextureParam_Repeat,
	kGDTextureParam_NearestMipmapNearest,
	kGDTextureParam_LinearMipmapNearest,
	kGDTextureParam_NearestMipmapLinear,
	kGDTextureParam_LinearMipmapLinear,

	kGDNumTextureParams,
};

// The formats CreateTexture stores a texture in.
enum eGDInternalTextureFormat
{
	kGDInternalTextureFormat_RGB5,
	kGDInternalTextureFormat_RGB8,
	kGDInternalTextureFormat_RGBA4,
	kGDInternalTextureFormat_RGB5A1,
	kGDInternalTextureFormat_RGBA8,
	kGDInternalTextureFormat_DXT1,
	kGDInternalTextureFormat_DXT3,
	kGDInternalTextureFormat_DXT5,

	kGDNumInternalTextureFormats,
};

// The pixel layouts LoadTextureLevel reads its source in.
enum eGDTextureFormat
{
	kGDTextureFormat_RGB,
	kGDTextureFormat_RGBA,
	kGDTextureFormat_BGR,
	kGDTextureFormat_BGRA,
	kGDTextureFormat_Alpha,
	kGDTextureFormat_Luminance,
	kGDTextureFormat_LuminanceAlpha,
};

// The component types of that source and of DrawElements' indices. The packed types
// hold all four components in one value.
enum eGDType
{
	kGDType_Byte,
	kGDType_UnsignedByte,
	kGDType_Short,
	kGDType_UnsignedShort,
	kGDType_Int,
	kGDType_UnsignedInt,
	kGDType_Float,
	kGDType_Double,
	kGDType_UnsignedShort4444,
	kGDType_UnsignedShort5551,
	kGDType_UnsignedInt8888 = 12,
	kGDType_UnsignedShort4444Rev,
};

class cGDCombiner;
struct sGDMode;

class cIGZGDriver : public cIGZUnknown
{
public:
	virtual void DrawArrays(uint32_t gdPrimType, int32_t first, int32_t count) = 0;
	virtual void DrawElements(uint32_t gdPrimType, int32_t count, uint32_t gdType, void const* indices) = 0;
	virtual void InterleavedArrays(uint32_t gdVertexFormat, int32_t stride, void const* pointer) = 0;

	virtual uint32_t MakeVertexFormat(uint32_t count, intptr_t gdElementTypePtr) = 0;
	virtual uint32_t MakeVertexFormat(uint32_t gdVertexFormat) = 0;
	virtual uint32_t VertexFormatStride(uint32_t gdVertexFormat) = 0;
	virtual uint32_t VertexFormatElementOffset(uint32_t gdVertexFormat, uint32_t gdElementType, uint32_t index) = 0;
	virtual uint32_t VertexFormatNumElements(uint32_t gdVertexFormat, uint32_t gdElementType) = 0;

	virtual void Clear(uint32_t gdClearFlags) = 0;
	virtual void ClearColor(float r, float g, float b, float a) = 0;
	virtual void ClearDepth(double depth) = 0;
	virtual void ClearStencil(int32_t stencil) = 0;

	virtual void ColorMask(bool enabled) = 0;
	virtual void DepthFunc(uint32_t gdComparison) = 0;
	virtual void DepthMask(bool enabled) = 0;

	virtual void StencilFunc(uint32_t gdComparison, int32_t reference, uint32_t mask) = 0;
	virtual void StencilMask(uint32_t mask) = 0;
	virtual void StencilOp(uint32_t gdStencilFailOp, uint32_t gdDepthFailOp, uint32_t gdPassOp) = 0;

	// Both factors are eGDBlend values.
	virtual void BlendFunc(uint32_t gdSourceBlend, uint32_t gdDestinationBlend) = 0;
	virtual void AlphaFunc(uint32_t gdComparison, float reference) = 0;
	virtual void ShadeModel(uint32_t gdShadeModel) = 0;

	virtual void BindTexture(uint32_t gdTextureTarget, uint32_t texture) = 0;
	virtual void TexImage2D(uint32_t gdTextureTarget, int32_t level, int32_t gdInternalTexFormat, int32_t width, int32_t height, int32_t border, uint32_t gdTexFormat, uint32_t gdType, void const* pixels) = 0;
	virtual void PixelStore(uint32_t gdParameter, int32_t value) = 0;

	virtual void TexEnv(uint32_t gdTextureEnvTarget, uint32_t gdTextureEnvParamType, int32_t gdTextureEnvModeParam) = 0;
	virtual void TexEnv(uint32_t gdTextureEnvTarget, uint32_t gdTextureEnvParamType, float const* values) = 0;
	virtual void TexParameter(uint32_t gdTextureTarget, uint32_t gdTextureParamType, int32_t gdTextureParam) = 0;

	virtual void Fog(uint32_t gdFogParamType, uint32_t gdFogParam) = 0;
	virtual void Fog(uint32_t gdFogParamType, float const* values) = 0;

	virtual void ColorMultiplier(float r, float g, float b) = 0;
	virtual void AlphaMultiplier(float a) = 0;
	virtual void EnableVertexColors(bool ambient, bool diffuse) = 0;

	virtual void GenTextures(int32_t count, uint32_t* textures) = 0;
	virtual void DeleteTextures(int32_t count, uint32_t const* textures) = 0;
	virtual bool IsTexture(uint32_t texture) = 0;
	virtual void PrioritizeTextures(int32_t count, uint32_t const* textures, float const* priorities) = 0;
	virtual bool AreTexturesResident(int32_t count, uint32_t const* textures, bool* residences) = 0;

	virtual void MatrixMode(uint32_t gdMatrixMode) = 0;
	virtual void LoadMatrix(float const* matrix) = 0;
	virtual void LoadIdentity(void) = 0;

	virtual void Flush(void) = 0;
	virtual void Enable(uint32_t gdCapability) = 0;
	virtual void Disable(uint32_t gdCapability) = 0;
	virtual bool IsEnabled(uint32_t gdCapability) = 0;

	virtual void GetBoolean(uint32_t gdParameter, bool* values) = 0;
	virtual void GetInteger(uint32_t gdParameter, int32_t* values) = 0;
	virtual void GetFloat(uint32_t gdParameter, float* values) = 0;
	virtual uint32_t GetError(void) = 0;

	virtual void TexStage(uint32_t textureUnit) = 0; // cc
	virtual void TexStageCoord(uint32_t gdTexCoordSource) = 0; // d0
	virtual void TexStageMatrix(float const* matrix, uint32_t, uint32_t, uint32_t gdTexMatFlags) = 0; // d4
	virtual void TexStageCombine(eGDTextureStageCombineParamType gdParamType, eGDTextureStageCombineModeParam gdParam) = 0; // e4
	virtual void TexStageCombine(eGDTextureStageCombineSourceParamType gdParamType, eGDTextureStageCombineSourceParam gdParam) = 0; // dc
	virtual void TexStageCombine(eGDTextureStageCombineOperandType gdParamType, eGDBlend gdBlend) = 0; // e0
	virtual void TexStageCombine(eGDTextureStageCombineScaleParamType gdParamType, eGDTextureStageCombineScaleParam gdParam) = 0; // d8

	virtual void SetTexture(uint32_t texture, uint32_t textureUnit) = 0;
	virtual intptr_t GetTexture(uint32_t textureUnit) = 0;
	virtual intptr_t CreateTexture(uint32_t gdInternalTexFormat, uint32_t width, uint32_t height, uint32_t levels, uint32_t gdTexHintFlags) = 0;
	virtual void LoadTextureLevel(uint32_t texture, int32_t level, int32_t offsetX, int32_t offsetY, int32_t width, int32_t height, uint32_t gdTexFormat, uint32_t gdType, uint32_t rowLength, void const* pixels) = 0;
	virtual void SetCombiner(cGDCombiner const& combiner, uint32_t textureUnit) = 0;

	virtual uint32_t CountVideoModes(void) const = 0; // 0xfc
	virtual void GetVideoModeInfo(uint32_t modeIndex, sGDMode& gdMode) = 0;
	virtual void GetVideoModeInfo(sGDMode& gdMode) = 0;
	virtual void SetVideoMode(int32_t modeIndex, void* windowProcedure, bool, bool) = 0;

	virtual void PolygonOffset(int32_t offset) = 0;

	// Neither of the game's own drivers (DirectX and OpenGL) implements the blits; each
	// one only sets error 3 and returns.
	virtual void BitBlt(int32_t destinationLeft, int32_t destinationTop, int32_t width, int32_t height, uint32_t gdTexFormat, uint32_t gdType, void const*, bool, void const*) = 0; // 110
	virtual void StretchBlt(int32_t destinationLeft, int32_t destinationTop, int32_t, int32_t, int32_t, int32_t, uint32_t gdTexFormat, uint32_t gdType, void const*, bool, void const*) = 0; // 114
	virtual void BitBltAlpha(int32_t destinationLeft, int32_t destinationTop, int32_t width, int32_t height, uint32_t gdTexFormat, uint32_t gdType, void const*, bool, void const*, uint32_t alpha) = 0;
	virtual void StretchBltAlpha(int32_t destinationLeft, int32_t destinationTop, int32_t, int32_t, int32_t, int32_t, uint32_t gdTexFormat, uint32_t gdType, void const*, bool, void const*, uint32_t alpha) = 0;
	virtual void BitBltAlphaModulate(int32_t destinationLeft, int32_t destinationTop, int32_t width, int32_t height, uint32_t gdTexFormat, uint32_t gdType, void const*, bool, void const*, uint32_t alpha) = 0; // 120
	virtual void StretchBltAlphaModulate(int32_t destinationLeft, int32_t destinationTop, int32_t, int32_t, int32_t, int32_t, uint32_t gdTexFormat, uint32_t gdType, void const*, bool, void const*, uint32_t alpha) = 0;

	virtual void SetViewport(void) = 0;
	virtual void SetViewport(int32_t x, int32_t y, int32_t width, int32_t height) = 0;
	virtual void GetViewport(int32_t dimensions[4]) = 0;

	virtual char const* GetDriverInfo(void) const = 0;
	virtual uint32_t GetGZCLSID(void) const = 0;

	virtual bool Init(void) = 0; // 0x13c
	virtual bool Shutdown(void) = 0;
	virtual bool IsDeviceReady(void) = 0;
	virtual bool Punt(uint32_t, void*) = 0;
};