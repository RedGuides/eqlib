/*
 * MacroQuest: The extension platform for EverQuest
 * Copyright (C) 2002-present MacroQuest Authors
 *
 * This program is free software; you can redistribute it and/or modify
 * it under the terms of the GNU General Public License, version 2, as published by
 * the Free Software Foundation.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 */

#pragma once

#include "eqlib/graphics/GraphicsEngine.h"

namespace eqlib {

//============================================================================

//----------------------------------------------------------------------------
class CColor32Bit;

//----------------------------------------------------------------------------
enum ERainColor
{
	RainColor_Rain1,
	RainColor_Rain2,
	RainColor_Snow1,
	RainColor_Snow2,
	RainColor_Hail1,
	RainColor_Hail2,
	RainColor_Ice1,
	RainColor_Ice2,
	RainColor_Blood1,
	RainColor_Blood2,
	RainColor_Slime1,
	RainColor_Slime2,
	RainColor_Fire1,
	RainColor_Fire2,

	RainColor_Count,
};

//----------------------------------------------------------------------------
enum ESkyMode
{
	SkyMode_Off,
	SkyMode_Simple,
	SkyMode_Complex,
};

//----------------------------------------------------------------------------
class CSkyInterface
{
public:
	virtual ~CSkyInterface();
	virtual void SetSkyType(const char*) = 0;
	virtual const char* GetSkyType() = 0;
	virtual void SetWeatherType(const char*, float) = 0;
	virtual const char* GetWeatherType() const = 0;
	virtual const char* GetDefaultWeatherType() const = 0;
	virtual float GetSunAngle() = 0;
	virtual void SetSunAngle(float) = 0;
	virtual float GetMoonAngle() = 0;
	virtual void SetMoonAngle(float) = 0;
	virtual const CColor32Bit& GetAmbient() = 0;
	virtual const CColor32Bit& GetFogColor() = 0;
	virtual const CColor32Bit& GetSunColor() = 0;
	virtual const CColor32Bit& GetMoonColor() = 0;
	virtual const CColor32Bit& GetRainColor(ERainColor) = 0;
	virtual const CColor32Bit& GetSunBounceColor() = 0;
	virtual const CColor32Bit& GetMoonBounceColor() = 0;
	virtual float GetDayTime() = 0;
	virtual void SetDayTime(float) = 0;
	virtual bool IsMoonlightActive() = 0;
	virtual void Reset();
	virtual CVector3& GetSunDirection() = 0;
	virtual void SetUserMode(ESkyMode) = 0;
	virtual bool UsingFogAreaOverride() = 0;
	virtual void SetUsingFogAreaOverride(bool) = 0;
	virtual RGB* GetFogAreaOverride() = 0;
	virtual void SetFogAreaOverride(const RGB&) = 0;
	virtual float GetFogDensityOverride() = 0;
	virtual void SetFogDensityOverride(float) = 0;
};

//----------------------------------------------------------------------------

class CCloudRing;
class CHorizon;
class CPropertyTexture;
class CSkyDome;
class CSkySettingPool;
class CStarfield;
class CloudRefList;
struct CIniKeyEntry;
struct CIniSection;
struct CSkySetting;
struct CSkyPropertyObject;
struct CSkyElementTable;
struct CSatelliteState;
struct CColorMap;
struct CColorSet;
struct CAreaFog;
struct CCloud;
struct CSatellite;
struct CWeatherPattern;
struct CBackdropRing;
struct CSkyWeather;
struct CSky;
struct CPrecipitationFalling;
struct CPrecipitationSplashing;
struct CPrecipitationManager;

struct [[offsetcomments]] CIniKeyEntry
{
/*0x00*/ CXStr                     Key;
/*0x08*/ CXStr                     Value;
/*0x10*/
};
SIZE_CHECK(CIniKeyEntry, 0x10);

struct [[offsetcomments]] CIniSection
{
/*0x00*/ uint8_t                   Unknown_0x0[0x48];
/*0x48*/ CIniKeyEntry**            Buckets;
/*0x50*/ uint32_t                  BucketCount;
/*0x54*/ uint8_t                   Unknown_0x54[0x14];
/*0x68*/ CXStr                     Name;
/*0x70*/
};
SIZE_CHECK(CIniSection, 0x70);

struct [[offsetcomments]] CSkySetting
{
/*0x00*/ uint8_t                   Unknown_0x0[0x8];
/*0x08*/ CXStr                     Name;
/*0x10*/ uint8_t                   Unknown_0x10[0x40];
/*0x50*/ float                     MinAngle;
/*0x54*/ float                     MinWidth;
/*0x58*/ float                     MaxAngle;
/*0x5c*/ float                     MaxWidth;
/*0x60*/ float                     MinCameraZ;
/*0x64*/ float                     MaxCameraZ;
/*0x68*/ CXStr                     DefaultWeather;
/*0x70*/ CXStr                     DefaultBackdrop;
/*0x78*/ bool                      bRenderHorizon;
/*0x79*/ uint8_t                   Unknown_0x79[0x7];
/*0x80*/
};
SIZE_CHECK(CSkySetting, 0x80);

struct [[offsetcomments]] CSkyPropertyObject
{
/*0x00*/ void*                     vftable;
/*0x08*/ uint8_t                   Unknown_0x8[0x18];
/*0x20*/ void*                     FirstProperty;
/*0x28*/ void*                     LastProperty;
/*0x30*/ const char*               TypeName;
/*0x38*/ uint8_t                   Unknown_0x38[0x8];
/*0x40*/
};
SIZE_CHECK(CSkyPropertyObject, 0x40);

struct [[offsetcomments]] CSkyElementTable
{
/*0x00*/ uint8_t                   Unknown_0x0[0x2c];
/*0x2c*/ uint32_t                  BlockSize;
/*0x30*/ uint32_t                  BlockMask;
/*0x34*/ uint32_t                  BlockShift;
/*0x38*/ void**                    Blocks;
/*0x40*/ int32_t                   BlockCount;
/*0x44*/ uint8_t                   Unknown_0x44[0x4];
/*0x48*/ void**                    Buckets;
/*0x50*/ uint32_t                  BucketCount;
/*0x54*/ uint8_t                   Unknown_0x54[0xc];
/*0x60*/ int32_t*                  BucketIndices;
/*0x68*/ uint8_t                   Unknown_0x68[0x8];
/*0x70*/ const char*               ElementName;
/*0x78*/ CSkyPropertyObject        Properties;
/*0xb8*/ CSky*                     pSky;
/*0xc0*/
};
SIZE_CHECK(CSkyElementTable, 0xc0);

struct [[offsetcomments]] CSatelliteState
{
/*0x00*/ uint8_t                   Unknown_0x0[0x40];
/*0x40*/ CPropertyTexture*         Texture;
/*0x48*/ float                     Size;
/*0x4c*/ uint8_t                   Unknown_0x4c[0xc];
/*0x58*/ CXStr                     Name;
/*0x60*/
};
SIZE_CHECK(CSatelliteState, 0x60);

struct [[offsetcomments]] CColorMap
{
/*0x00*/ uint32_t                  Pixels[1024];
/*0x1000*/ CSkyPropertyObject        Properties;
/*0x1040*/ CXStr                     File;
/*0x1048*/ uint8_t                   Unknown_0x1048[0x8];
/*0x1050*/ CXStr                     Name;
/*0x1058*/
};
SIZE_CHECK(CColorMap, 0x1058);

struct [[offsetcomments]] CColorSet
{
/*0x00*/ uint8_t                   Unknown_0x0[0x10f8];
/*0x10f8*/ CXStr                     Name;
/*0x1100*/
};
SIZE_CHECK(CColorSet, 0x1100);

struct [[offsetcomments]] CAreaFog
{
/*0x00*/ uint8_t                   Unknown_0x0[0x8];
/*0x08*/ uint8_t                   DawnFogColorBGRA[4];
/*0x0c*/ uint8_t                   NoonFogColorBGRA[4];
/*0x10*/ uint8_t                   DuskFogColorBGRA[4];
/*0x14*/ uint8_t                   NightFogColorBGRA[4];
/*0x18*/ uint8_t                   FogPct;
/*0x19*/ uint8_t                   FogWeight;
/*0x1a*/ uint8_t                   FogDensity;
/*0x1b*/ uint8_t                   Unknown_0x1b[0x5d];
/*0x78*/
};
SIZE_CHECK(CAreaFog, 0x78);

struct [[offsetcomments]] CCloud
{
/*0x00*/ uint8_t                   Unknown_0x0[0x38];
/*0x38*/ CSky*                     pSky;
/*0x40*/ uint8_t                   Unknown_0x40[0x68];
/*0xa8*/ CCloudRing*               Ring;
/*0xb0*/ uint8_t                   Unknown_0xb0[0x8];
/*0xb8*/ CXStr                     Name;
/*0xc0*/ uint8_t                   Unknown_0xc0[0x8];
/*0xc8*/ int32_t                   DesiredCount;
/*0xcc*/ uint8_t                   Unknown_0xcc[0xc];
/*0xd8*/ CXStr                     TexturePath;
/*0xe0*/ CXStr                     Texture;
/*0xe8*/ float                     SpawnIntervalMin;
/*0xec*/ float                     SpawnIntervalMax;
/*0xf0*/ float                     SpawnIntervalMinSq;
/*0xf4*/ float                     SpawnIntervalMaxSq;
/*0xf8*/ float                     SpawnIntervalRange;
/*0xfc*/ int32_t                   SubdivisionX;
/*0x100*/ int32_t                   SubdivisionY;
/*0x104*/ float                     Elevation;
/*0x108*/ float                     Radius;
/*0x10c*/ uint8_t                   Unknown_0x10c[0x4];
/*0x110*/ float                     VisibleAngle;
/*0x114*/ float                     SizeMin;
/*0x118*/ float                     SizeMax;
/*0x11c*/ float                     SizeMinSq;
/*0x120*/ float                     SizeMaxSq;
/*0x124*/ float                     SizeRange;
/*0x128*/ uint8_t                   Unknown_0x128[0x14];
/*0x13c*/ float                     OffsetMin;
/*0x140*/ float                     OffsetMax;
/*0x144*/ float                     OffsetMinSq;
/*0x148*/ float                     OffsetMaxSq;
/*0x14c*/ float                     OffsetRange;
/*0x150*/ float                     VelocityMin;
/*0x154*/ float                     VelocityMax;
/*0x158*/ float                     VelocityMinSq;
/*0x15c*/ float                     VelocityMaxSq;
/*0x160*/ float                     VelocityRange;
/*0x164*/ float                     SpinMin;
/*0x168*/ float                     SpinMax;
/*0x16c*/ float                     SpinMinSq;
/*0x170*/ float                     SpinMaxSq;
/*0x174*/ float                     SpinRange;
/*0x178*/ float                     RotationMin;
/*0x17c*/ float                     RotationMax;
/*0x180*/ float                     RotationMinSq;
/*0x184*/ float                     RotationMaxSq;
/*0x188*/ float                     RotationRange;
/*0x18c*/ uint8_t                   Unknown_0x18c[0x14];
/*0x1a0*/ CColorSet*                ColorSet;
/*0x1a8*/
};
SIZE_CHECK(CCloud, 0x1a8);

struct [[offsetcomments]] CSatellite
{
/*0x00*/ uint8_t                   Unknown_0x0[0x38];
/*0x38*/ CSky*                     pSky;
/*0x40*/ uint8_t                   Unknown_0x40[0x8];
/*0x48*/ float                     Angle;
/*0x4c*/ float                     Heading;
/*0x50*/ uint8_t                   Unknown_0x50[0x4];
/*0x54*/ float                     Distance;
/*0x58*/ uint8_t                   Unknown_0x58[0x50];
/*0xa8*/ int32_t                   StateCount;
/*0xac*/ uint8_t                   Unknown_0xac[0x4];
/*0xb0*/ CXStr                     Name;
/*0xb8*/ bool                      bRotates;
/*0xb9*/ uint8_t                   Unknown_0xb9[0x97];
/*0x150*/
};
SIZE_CHECK(CSatellite, 0x150);

struct [[offsetcomments]] CWeatherPattern
{
/*0x00*/ uint8_t                   Unknown_0x0[0x48];
/*0x48*/ CloudRefList*             Clouds;
/*0x50*/ uint8_t                   Unknown_0x50[0x8];
/*0x58*/ CXStr                     StormWeather;
/*0x60*/ CXStr                     ClearWeather;
/*0x68*/ uint8_t                   Unknown_0x68[0x18];
/*0x80*/ CColorSet*                ColorSet;
/*0x88*/ CSatellite*               Sun;
/*0x90*/ CSatellite*               Moon;
/*0x98*/ float                     TransitionTime;
/*0x9c*/ uint8_t                   Unknown_0x9c[0x4];
/*0xa0*/
};
SIZE_CHECK(CWeatherPattern, 0xa0);

struct [[offsetcomments]] CBackdropRing
{
/*0x00*/ uint8_t                   Unknown_0x0[0x10];
/*0x10*/ CSky*                     pSky;
/*0x18*/ uint8_t                   Unknown_0x18[0x30];
/*0x48*/ char*                     Tag;
/*0x50*/ uint8_t                   Unknown_0x50[0x8c];
/*0xdc*/ float                     Angle;
/*0xe0*/ float                     Height;
/*0xe4*/ float                     Heading;
/*0xe8*/ uint8_t                   Unknown_0xe8[0xa51];
/*0xb39*/ bool                      bRender;
/*0xb3a*/ uint8_t                   Unknown_0xb3a[0x2];
/*0xb3c*/ int32_t                   FrameCount;
/*0xb40*/ uint8_t                   Unknown_0xb40[0x8];
/*0xb48*/
};
SIZE_CHECK(CBackdropRing, 0xb48);

struct [[offsetcomments]] CSkyWeather
{
/*0x00*/ CSkyElementTable          WeatherPatterns;
/*0xc0*/ CSkyElementTable          ColorSets;
/*0x180*/ CSkyElementTable          ColorMaps;
/*0x240*/ CSkyElementTable          Clouds;
/*0x300*/ CSkyElementTable          Satellites;
/*0x3c0*/ CSkyElementTable          SatelliteStates;
/*0x480*/ CSkyElementTable          AreaFogs;
/*0x540*/ TList<CCloud>             ActiveClouds;
/*0x550*/ CWeatherPattern*          CurrentPattern;
/*0x558*/ CWeatherPattern*          PreviousPattern;
/*0x560*/ float                     TransitionTime;
/*0x564*/ float                     TransitionTimeRemaining;
/*0x568*/ CColorMap                 BlendedColorMap;
/*0x15c0*/ CColorMap*                ActiveColorMap;
/*0x15c8*/ CSky*                     pSky;
/*0x15d0*/ float                     CloudElevation;
/*0x15d4*/ uint8_t                   Unknown_0x15d4[0x4];
/*0x15d8*/ CSkyPropertyObject        Properties;
/*0x1618*/ bool                      bColorMapChanged;
/*0x1619*/ uint8_t                   ColorMapBlend;
/*0x161a*/ uint8_t                   Unknown_0x161a[0x2];
/*0x161c*/ RGB                       FogAreaOverride;
/*0x1620*/ float                     FogDensityOverride;
/*0x1624*/ bool                      bUsingFogAreaOverride;
/*0x1625*/ uint8_t                   Unknown_0x1625[0x3];
/*0x1628*/
};
SIZE_CHECK(CSkyWeather, 0x1628);

struct [[offsetcomments]] CSky
{
/*0x00*/ uint8_t                   Unknown_0x0[0x20];
/*0x20*/ float                     TimeScale;
/*0x24*/ uint8_t                   Unknown_0x24[0xc];
/*0x30*/ char*                     SkyType;
/*0x38*/ CSkySettingPool*          SkySettings;
/*0x40*/ uint8_t                   Unknown_0x40[0x8];
/*0x48*/ CSkySetting*              DefaultSkySetting;
/*0x50*/ CXStr                     IniPath;
/*0x58*/ uint8_t                   Unknown_0x58[0x1e0];
/*0x238*/ CSkyDome*                 SkyDome;
/*0x240*/ CBackdropRing*            BackdropRing;
/*0x248*/ uint8_t                   Unknown_0x248[0x10];
/*0x258*/ CStarfield*               Starfield;
/*0x260*/ uint8_t                   Unknown_0x260[0x10];
/*0x270*/ CHorizon*                 Horizon;
/*0x278*/ CSkyWeather*              Weather;
/*0x280*/ bool                      bRender;
/*0x281*/ bool                      bEnabled;
/*0x282*/ bool                      bSaveEnvMap;
/*0x283*/ uint8_t                   Unknown_0x283[0x5];
/*0x288*/
};
SIZE_CHECK(CSky, 0x288);

struct [[offsetcomments]] CPrecipitationFalling
{
/*0x00*/ float                     MaxSpeed;
/*0x04*/ float                     Acceleration;
/*0x08*/ float                     Width;
/*0x0c*/ float                     Height;
/*0x10*/ float                     Rate;
/*0x14*/ int32_t                   Frames;
/*0x18*/ uint8_t                   Unknown_0x18[0x3c];
/*0x54*/ int32_t                   Orientation;
/*0x58*/ bool                      bValid;
/*0x59*/ uint8_t                   Unknown_0x59[0xf];
/*0x68*/
};
SIZE_CHECK(CPrecipitationFalling, 0x68);

struct [[offsetcomments]] CPrecipitationSplashing
{
/*0x00*/ float                     Life;
/*0x04*/ float                     Chance;
/*0x08*/ float                     Width;
/*0x0c*/ float                     Height;
/*0x10*/ float                     Rate;
/*0x14*/ int32_t                   Frames;
/*0x18*/ uint8_t                   Unknown_0x18[0x3c];
/*0x54*/ int32_t                   Orientation;
/*0x58*/ bool                      bValid;
/*0x59*/ uint8_t                   Unknown_0x59[0xf];
/*0x68*/
};
SIZE_CHECK(CPrecipitationSplashing, 0x68);

struct [[offsetcomments]] CPrecipitationManager
{
/*0x00*/ uint8_t                   Unknown_0x0[0x8];
/*0x08*/ int32_t                   MaxParticles;
/*0x0c*/ uint8_t                   Unknown_0xc[0x7c];
/*0x88*/ CPrecipitationFalling     Falling[7][3];
/*0x910*/ CPrecipitationSplashing   Splashing[7][3];
/*0x1198*/ uint8_t                   Unknown_0x1198[0x38];
/*0x11d0*/ void*                     ParticlePool;
/*0x11d8*/ uint8_t                   Unknown_0x11d8[0x8];
/*0x11e0*/
};
SIZE_CHECK(CPrecipitationManager, 0x11e0);

//============================================================================

} // namespace eqlib
