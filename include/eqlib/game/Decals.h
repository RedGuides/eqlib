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

#include "eqlib/Common.h"
#include "eqlib/SizeChecks.h"
#include "eqlib/game/ForwardDecls.h"
#include "eqlib/game/Containers.h"
#include "eqlib/game/MathTypes.h"
#include "eqlib/game/SoeUtil.h"
#include "eqlib/graphics/ThickLine.h"

namespace eqlib {

class CIniFile;
struct BMI;

// Ground indicators drawn with thick lines: the 3D target indicator, and server-driven decals.
// Decals reuse the target indicator settings and ring drawing code.

//============================================================================
// CTargetIndicatorSettings
//============================================================================

// Look and animation of one indicator, loaded from a TargetIndicator.ini or DecalIndicator.ini section.
constexpr size_t CTargetIndicatorSettings_size = 0xc0; // @sizeof(CTargetIndicatorSettings) :: 2026-12-03 (live) @ 0x140145EA5

class [[offsetcomments]] CTargetIndicatorSettings
{
public:
/*0x00*/ uint8_t          Alpha;               // ini Alpha (192)
/*0x01*/ uint8_t          Red;                 // ini Red (255)
/*0x02*/ uint8_t          Green;               // ini Green (255)
/*0x03*/ uint8_t          Blue;                // ini Blue (255)
/*0x08*/ ArrayClass<BMI*> Textures;            // ini Texture, or Texture0..N-1 when FrameCount > 0
/*0x20*/ uint32_t         FrameDuration;       // ini Duration, ms per texture frame
/*0x24*/ int              CurrentFrame;
/*0x28*/ uint32_t         LastFrameTime;       // GetTickCount
/*0x2c*/ float            TextureScale;        // ini TextureScale (1.0)
/*0x30*/ float            TextureSpeed;        // ini TextureSpeed (0.0), texture scroll per ms
/*0x34*/ float            TextureOffset;
/*0x38*/ float            TwistFactor;         // ini TwistFactor (1.0)
/*0x3c*/ float            TwistSpeed;          // ini TwistSpeed (1.0)
/*0x40*/ float            Twist;
/*0x44*/ float            ScaleMin;            // ini ScaleMin (0.5)
/*0x48*/ float            ScaleMax;            // ini ScaleMax (1.5)
/*0x4c*/ float            ScaleMinSquared;
/*0x50*/ float            ScaleMaxSquared;
/*0x54*/ float            ScaleRange;
/*0x58*/ float            ScaleSpeed;          // ini ScaleSpeed (1.0)
/*0x5c*/ float            Scale;
/*0x60*/ float            FadeStart;           // ini FadeStart (10.0)
/*0x64*/ float            FadeEnd;             // ini FadeEnd (20.0)
/*0x68*/ float            FadeStartSquared;
/*0x6c*/ float            FadeEndSquared;
/*0x70*/ float            FadeRange;
/*0x74*/ float            OpaqueStart;         // ini OpaqueStart (1.0)
/*0x78*/ float            OpaqueEnd;           // ini OpaqueEnd (1.5)
/*0x7c*/ float            OpaqueStartSquared;
/*0x80*/ float            OpaqueEndSquared;
/*0x84*/ float            OpaqueRange;
/*0x88*/ float            VisibleStart;        // current visible range, recomputed as the length grows
/*0x8c*/ float            VisibleEnd;
/*0x90*/ float            VisibleStartSquared;
/*0x94*/ float            VisibleEndSquared;
/*0x98*/ float            VisibleRange;
/*0x9c*/ float            Unknown0x9c;         // zeroed by CTargetIndicator::Initialize
/*0xa0*/ float            InitialLength;       // ini InitialLength (1.0)
/*0xa4*/ float            Length;
/*0xa8*/ float            GrowSpeed;           // ini GrowSpeed (1.0)
/*0xac*/ float            FloorOffset;         // ini FloorOffset (1.0) times the local player's height
/*0xb0*/ uint32_t         LastUpdateTime;      // GetTickCount
/*0xb4*/ uint32_t         ElapsedTime;
/*0xb8*/ float            SizeOverride;        // ring size; 0 = use the target's size
/*0xbc*/
};

SIZE_CHECK(CTargetIndicatorSettings, CTargetIndicatorSettings_size);

//============================================================================
// CTargetIndicator
//============================================================================

constexpr size_t CTargetIndicator_size = 0x88; // @sizeof(CTargetIndicator) :: 2026-12-03 (live) @ 0x1401B5F6B

struct [[offsetcomments]] CTargetIndicator
{
	FORCE_SYMBOLS;

	enum Markers
	{
		AssistMarker = 0,
		FirstMarker = 1,
		LastMarker = FirstMarker + 2,
		MarkerCount
	};

	enum ETargetType
	{
		eTrivialCon,
		eVeryEasyCon,
		eEasyCon,
		eFairlyEasyCon,
		eFairMatchCon,
		eDifficultCon,
		eDeadlyCon,
		eFreeTarget,
		eFreeTargetInvalid,
	};

/*0x00*/ bool                      bVisible;
/*0x01*/ bool                      bSettingsLoaded;
/*0x08*/ PlayerClient*             lasttarget;
/*0x10*/ PlayerClient*             MarkedTarget[MarkerCount];
/*0x30*/ bool                      IndicatorHidden;                // if this is 1 our mouse is over another window and not on the main one - shouldnt cast when this is 1
/*0x31*/ bool                      CanActivate;                    // if 0 the indicator is red if 1 its green, i.e. it can be activated.
/*0x38*/ CTargetIndicatorSettings* TargetIndicatorSettings;
/*0x40*/ CTargetIndicatorSettings* MarkerIndicatorSettings;
/*0x48*/ ETargetType               IndicatorType;
/*0x4c*/ float                     SegmentLength;
/*0x50*/ float                     ControlSegmentLength;
/*0x58*/ CThickLineInterface*      pTargetThickLine;
/*0x60*/ CThickLineInterface*      pFreeTargetThickLine;
/*0x68*/ CThickLineInterface*      pMarkerThickLine[MarkerCount];
/*0x88*/
};

SIZE_CHECK(CTargetIndicator, CTargetIndicator_size);

//============================================================================
// Decals
//============================================================================

enum EDecalType : uint8_t
{
	eDecalNone                     = 0,
	eDecalCircleAtLocation         = 1,
	eDecalRectangleAtLocation      = 2,
	eDecalCircleOnSpawn            = 3,
	eDecalArcOnSpawn               = 4,      // rotates with the spawn's heading
	eDecalArcOnSpawnFacingTarget   = 5,      // rotates to face the spawn in Param
	eDecalUnknown6                 = 6,      // never actually used
	eDecalUnknown7                 = 7,      // necer actually used
};

class CDecalInstance;

class [[offsetcomments]] SDecalData
{
public:
/*0x00*/ EDecalType      Type;
/*0x04*/ uint32_t        SpawnID;               // anchor spawn for spawn-attached types
/*0x08*/ CVector3        Location;              // types 1, 2: world position, stored Y, X, Z like PlayerClient (Z is a floor search hint)
                                                // types 4, 5: Location.Y = start angle, Location.Z = end angle (degrees)
/*0x14*/ int             StyleID;               // eDecal (42) database string naming the DecalIndicator.ini section
/*0x18*/ int             Size;                  // > 0 sets the size override to Size / 2; type 2: width
/*0x1c*/ int             Param;                 // type 2: height; type 5: target spawn ID
/*0x20*/ uint32_t        Color;                 // ARGB; 0 = use the ini color
/*0x28*/ int64_t         ExpireTime;            // _time64() seconds; 0 = never
/*0x30*/ float           HeightOffset;          // above the floor, 0.5 if <= 0
/*0x38*/ CDecalInstance* pInstance;
/*0x40*/
};

// The drawn decal.
constexpr size_t CDecalInstance_size = 0x28; // @sizeof(CDecalInstance) :: 2026-12-03 (live) @ 0x140146538

class [[offsetcomments]] CDecalInstance
{
public:
/*0x00*/ PlayerClient*             pSpawn;              // anchor spawn
/*0x08*/ PlayerClient*             pTargetSpawn;        // type 5
/*0x10*/ CThickLineInterface*      pThickLine;
/*0x18*/ CTargetIndicatorSettings* pSettings;
/*0x20*/ float                     Unknown0x20;         // 0.5
/*0x24*/
};

SIZE_CHECK(CDecalInstance, CDecalInstance_size);

class [[offsetcomments]] CDecalManager
{
public:
	EQLIB_OBJECT static CDecalManager& Instance();

	virtual ~CDecalManager();

/*0x008*/ SoeUtil::EmbeddedArray<SDecalData, 10> Decals;
/*0x2a8*/ uint64_t                               LastUpdateTime;   // EqGetTime64; updates run at most every 10 units
/*0x2b0*/ CIniFile*                              pIniFile;         // DecalIndicator.ini
/*0x2b8*/
};

} // namespace eqlib
