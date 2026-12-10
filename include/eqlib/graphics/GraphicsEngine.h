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
#include "eqlib/game/Color.h"
#include "eqlib/game/Constants.h"
#include "eqlib/game/Containers.h"
#include "eqlib/game/CXStr.h"
#include "eqlib/game/EQDX9.h"
#include "eqlib/game/MathTypes.h"
#include "eqlib/game/Types.h"
#include "eqlib/game/UITypes.h"

struct ID3DXBuffer;

namespace eqlib {

struct ActorTagInfo;
class ActorTagManager;

class CActorApplicationData;
class CDisplay;
class CRender;
class CCameraInterface;
class CParticleCloudInterface;
class CParticleCloudDefinitionInterface;
class CParticlePointInterface;
class CPhysicsInfo;
class CLightDefinitionInterface;
class CThickLineInterface;
class CGameFaceRender;
class CGameFaceRenderInterface;

class EQPlacedItem;
class MissileBase;
class PlayerBase;
class PlayerZoneClient;

struct SWadFile;

class CRenderInterface;
class CTerrainSystemInterface;
class CResourceManagerInterface;
class CFastFileInterface;
class CSceneGraphInterface;
class CParticleSystemInterface;
class CCollisionInterface;
class CMathInterface;
class CThickLinkSystemInterface;
class CDebugDrawInterface;
class CPropertySet;


// The graphics engine holds pointers to all the components
struct SGraphicsEngine
{
public:
/*0x00*/ CFastFileInterface*        pFastFile;
/*0x08*/ CResourceManagerInterface* pResourceManager;
/*0x10*/ CSceneGraphInterface*      pSceneGraph;
/*0x18*/ CRender*                   pRender;
/*0x20*/ CParticleSystemInterface*  pParticleSystem;
/*0x28*/ CCollisionInterface*       pCollision;
/*0x30*/ CMathInterface*            pMath;
/*0x38*/ CThickLineSystemInterface* pThickLineSystem;
/*0x40*/ CDebugDrawInterface*       pDebugDraw;
/*0x48*/ CPropertySet*              pProperties;
/*0x50*/ CTerrainSystemInterface*   pTerrainSystem;
/*0x58*/ CGameFaceRenderInterface*  pGameFaceRender;
};

using CreateGraphicsEngineFunc = int(*)(SGraphicsEngine** ppGraphicsEngine);
using ReleaseGraphicsEngineFunc = int(*)(SGraphicsEngine* pGraphicsEngine);

using AREACALLBACKPTR = uint32_t(*)(const void*, uint32_t);
using VALIDATIONCALLBACKPTR = bool(*)(CActorApplicationData*, int);
using RANGECALLBACKPTR = bool(*)(void*, float, int);
using GENERICCOLLISIONPTR = bool(*)(float, float, float, float, float, float, float*, float*, float*, uint8_t);

enum EStatus
{
	eStatusSuccess,
	eStatusFailure = -1,
};

enum EMemoryPoolManagerType
{
	eMemoryPoolManagerTypePersistent,
	eMemoryPoolManagerTypeOnDemand,
	eMemoryPoolManagerTypeZone,
	eNumMemoryPoolManagerTypes
};

enum ECollisionVolumeType
{
	eCollisionVolumeNone = 0,
	eCollisionVolumeModel,
	eCollisionVolumeSphere,
	eCollisionVolumeDag,
	eCollisionVolumeBox,
};

enum EObjectPreviewMode
{
	eObjectPreviewModeNone = -1,
	eObjectPreviewModeWindowInstance,
	eObjectPreviewModeMarketplace,
	eNumObjectPreviewModes,
};

struct EQLOC
{
	float x;
	float y;
	float z;
};

class EQEffect
{
public:
	static EQEffect* top;

	EQLIB_OBJECT ~EQEffect();
	EQLIB_OBJECT EQEffect(EQEffect*, char*, int, EQLOC*, PlayerZoneClient*, EQMissile*, EQRGB*, float, int, int, float, float);
};

class EqEmitterData
{
public:
	EQLIB_OBJECT EqEmitterData();
	EQLIB_OBJECT void SetLoadString(char*);
};

//============================================================================

class CDebugDrawInterface
{
public:
	virtual ~CDebugDrawInterface() {}
};

class CCollisionInfoAABox;
class CCollisionInfoActor;
class CCollisionInfoLineSegment;
class CCollisionInfoRay;
class CCollisionInfoSphere;
class CVector3;
class CLineSegment;
class CRay;
class CSphere;

class CCollisionGroupMask
{
public:
	uint32_t collisionGroupMask = 0xffffffff;
};

class [[offsetcomments]] CCollisionInfoBase
{
public:
	virtual void TestTriangle() = 0;
	virtual ~CCollisionInfoBase() {}
	virtual int ShouldTestCurrentActor() = 0;
	virtual bool Unknown0x18() = 0;
	virtual bool Unknown0x20() = 0;
	virtual bool IgnoreVerticalFaces() = 0;
	virtual int OnActorHit(float time) = 0;
	virtual int OnTerrainHit(float time) = 0;
	virtual bool IsValid() = 0;

/*0x08*/ CVector3 start;
/*0x14*/ CVector3 end;
/*0x20*/ CVector3 direction;
/*0x2c*/ CVector3 normalized;
/*0x38*/ float lengthInverse;
/*0x3c*/ float collisionTime;
/*0x40*/ CVector3 surfaceNormal;
/*0x4c*/ CVector3 skitterDirection;
/*0x58*/ float skitterDist;
/*0x5c*/ bool collided;
/*0x5d*/ bool abortTesting;
/*0x60*/ CActorInterfaceBase* currentActor;
/*0x68*/ CXStr currentActorName;
/*0x70*/ bool transparentIgnored;
/*0x71*/ bool passableBlocking;
/*0x72*/ bool terrainCollisionsEnabled;
/*0x74*/ CCollisionGroupMask enabledCollisionGroups;
/*0x78*/ bool backfaceCollisionsIgnored;
/*0x7c*/ uint32_t terrainFaceIndex;
/*0x80*/ uint32_t terrainVertexOffset;
/*0x84*/
};

SIZE_CHECK(CCollisionInfoBase, 0x88);

class [[offsetcomments]] CCollisionInfoLineSegment : public CCollisionInfoBase
{
public:
/*0x88*/ CVector3 segmentOrigin;
/*0x94*/ CVector3 segmentDirection;
/*0xa0*/ bool Unknown0xa0;
/*0xa4*/
};

SIZE_CHECK(CCollisionInfoLineSegment, 0xa8);

class [[offsetcomments]] CCollisionInfoRay : public CCollisionInfoBase
{
public:
/*0x88*/ CVector3 rayOrigin;
/*0x94*/ CVector3 rayDirection;
/*0xa0*/ bool Unknown0xa0;
/*0xa4*/
};

SIZE_CHECK(CCollisionInfoRay, 0xa8);

class [[offsetcomments]] CCollisionInfoSphere : public CCollisionInfoBase
{
public:
/*0x88*/ float radius;
/*0x8c*/ CVector3 center;
/*0x98*/ float radiusSquared;
/*0x9c*/ float radiusInverse;
/*0xa0*/
};

SIZE_CHECK(CCollisionInfoSphere, 0xa0);

class [[offsetcomments]] CCollisionInfoActor : public CCollisionInfoSphere
{
public:
/*0xa0*/ CActorInterfaceBase* actor;
/*0xa8*/
};

class CCollisionInterface
{
public:
	enum EDebugDrawMode
	{
		eDebugDrawEnable,
		eDebugDrawTerrain,
		eDebugDrawActors,
		eDebugDrawActorTests,
		eDebugDrawSphereTests,
		eDebugDrawRayTests,
		eDebugDrawLineSegmentTests,
		eDebugDrawTerrainNodes,
		eDebugDrawActorNormals,
		eDebugDrawTerrainNormals,
		eDebugDrawCount
	};

	enum EDebugActorNode
	{
		eHide,
		eShowMoving,
		eShowAll
	};

/*0x00*/ virtual bool Collide(CCollisionInfoAABox&) = 0;
/*0x08*/ virtual bool Collide(CCollisionInfoActor&) = 0;
/*0x10*/ virtual bool Collide(CCollisionInfoSphere&) = 0;
/*0x18*/ virtual bool Collide(CCollisionInfoRay&) = 0;
/*0x20*/ virtual bool Collide(CCollisionInfoLineSegment&) = 0;
/*0x28*/ virtual bool CollideWithTerrain(const CLineSegment&, CVector3&) = 0;
/*0x30*/ virtual bool CollideWithTerrain(const CRay&, CVector3&) = 0;
/*0x38*/ virtual bool CollideWithTerrain(const CSphere&) = 0;
/*0x40*/ virtual void SetDebugDraw(EDebugDrawMode, bool) = 0;
/*0x48*/ virtual bool GetDebugDraw(EDebugDrawMode) = 0;
/*0x50*/ virtual void DebugSetActorModelDisplay(EDebugActorNode) = 0;
/*0x58*/ virtual EDebugActorNode DebugGetActorModelDisplay() = 0;
/*0x60*/ virtual void SetActorTreeDebugHeightAbsolute(bool) = 0;
/*0x68*/ virtual void SetActorTreeDebugHeight(float) = 0;
/*0x70*/ virtual float GetActorTreeDebugHeight() = 0;
/*0x78*/ virtual void SetDebugDrawRadius(float) = 0;
/*0x80*/ virtual float GetDebugDrawRadius() = 0;
/*0x88*/ virtual bool GetTerrainCollisionsEnabled() = 0;
/*0x90*/ virtual bool GetActorCollisionsEnabled() = 0;
/*0x98*/ virtual void SetTerrainCollisionsEnabled(bool) = 0;
/*0xa0*/ virtual void SetActorCollisionsEnabled(bool) = 0;
/*0xa8*/ virtual void ResetStatistics() = 0;
/*0xb0*/ virtual uint32_t GetStatistic(int) = 0;
/*0xb8*/ virtual const char* GetStatisticName(int) = 0;
/*0xc0*/ virtual ~CCollisionInterface() {}
};

//============================================================================

struct SEQGraphicsDisplayMode;
struct SDeviceInfo;
class CBufferSet;
class CEffect;
class CRenderEffect;

//----------------------------------------------------------------------------
struct [[offsetcomments]] SDeviceInputProxy
{
	struct [[offsetcomments]] MouseData
	{
	/*0x00*/ CIVector3         Position;
	/*0x0c*/ char              Unknown0[0x94];
	/*0xa0*/ uint8_t           LastClickState[NUM_MOUSE_BUTTONS];
	/*0xa8*/ uint8_t           CurrentClickState[NUM_MOUSE_BUTTONS];
	/*0xb0*/ bool              Unknown1[0x44];
	/*0xf4*/ uint32_t          RightButton;
	/*0xf8*/ uint32_t          LeftButton;
	/*0xfc*/
	};

	struct [[offsetcomments]] EventData
	{
	/*0x0000*/ char              Unknown2[0x402];
	/*0x0402*/ uint8_t           CurrentEventID;
	/*0x0403*/ uint8_t           CurrentEventStatus;
	/*0x0404*/ int               Unknown3[0x5c6];
	/*0x1b1c*/ uint8_t           LastEventID;
	/*0x1b1d*/ uint8_t           LastEventStatus;
	/*0x1b20*/
	};

/*0x0000*/ MouseData mouse;
/*0x00fc*/ EventData events;
/*0x1c1c*/
};

enum SDeviceInputState
{
	SDeviceInputState_Blocked        = 1,
	SDeviceInputState_Triggered      = 2,
	SDeviceInputState_Pending        = 4,
	SDeviceInputState_Bypassed       = 8
};

struct [[offsetcomments]] SDeviceInputEvent
{
/*0x000*/ int                Unknown0[0x179];
/*0x5e4*/ uint32_t           EventStateBitmask;
/*0x5e8*/
};

struct [[offsetcomments]] SItemPlacementStatsLine
{
/*0x00*/ char                      Label[0x32];
/*0x32*/ char                      Value[0x32];
/*0x64*/
};
SIZE_CHECK(SItemPlacementStatsLine, 0x64);

struct [[offsetcomments]] SItemPlacementStatsDisplay
{
/*0x000*/ char                      Heading[0x4b];
/*0x04b*/ SItemPlacementStatsLine   Lines[20];
/*0x81b*/
};
SIZE_CHECK(SItemPlacementStatsDisplay, 0x81b);

class CBatchNode;
class CSubsetNode;
class CLitBatchNode;
class CTerrainBatchNode;
class CRenderNode;
class CLightNode;
struct BMI;

class CMemoryPoolManager;

//----------------------------------------------------------------------------

// text flags used for rendering text. Used between the text object interface and DrawWrappedText.
enum DrawTextFlags
{
	DrawText_NoWrap       = 0x01,
	DrawText_CalcOnly     = 0x02,
	DrawText_Elide        = 0x04,
	DrawText_RightJustify = 0x08,
	DrawText_HCenter      = 0x10,
	DrawText_VCenter      = 0x20,
};

class CTextObjectInterface
{
public:
	virtual void SetText(const char* szText) = 0;
	virtual CXStr& GetText() = 0;

	virtual void SetParameters(int fontStyle, const CXRect& rect, const CXRect& clipRect, COLORREF color, uint16_t flags, int offset) = 0;
	virtual void SetParameters(int fontStyle, int x, int y, int width, const CXRect& clipRect, COLORREF color, uint16_t flags, int offset) = 0;
};

constexpr size_t CTextPageRun_size = 0x18; // @sizeof(CTextPageRun) :: 2026-12-03 (live) @ 0x180102DE9

struct [[offsetcomments]] CTextPageRun
{
/*0x00*/ bool                     bActive;
/*0x04*/ uint32_t                 page;
/*0x08*/ int                      glyphCount;
/*0x10*/ CTextPageRun*            pNext;
/*0x18*/
};
SIZE_CHECK(CTextPageRun, CTextPageRun_size);

constexpr size_t CTextObjectBase_size = 0x50; // @sizeof(CTextObjectBase) :: 2026-12-03 (live) @ 0x180102D89

struct FONT_D3DTLVERTEX;

class [[offsetcomments]] CTextObjectBase : public CTextObjectInterface
{
public:
	CXStr& GetText() override { return m_text; }
	void SetText(const char* szText) override
	{
		if (m_text != szText)
		{
			m_text = szText;
			m_dirty = true;
		}
	}
	void SetParameters(int fontStyle, const CXRect& rect, const CXRect& clipRect, COLORREF color, uint16_t flags, int offset) override {}
	void SetParameters(int fontStyle, int x, int y, int width, const CXRect& clipRect, COLORREF color, uint16_t flags, int offset) override {}

	virtual ~CTextObjectBase() {}
	virtual void PrepareVB() = 0;
	virtual void Render() = 0;
	virtual void BuildGlyphs(FONT_D3DTLVERTEX* vertices) {}

	COLORREF GetColor() const { return m_color;  }
	const CXRect& GetRect() const { return m_rect; }

public:
/*0x08*/ CXStr                    m_text;
/*0x10*/ int                      m_font;
/*0x14*/ CXRect                   m_rect;
/*0x24*/ COLORREF                 m_color;
/*0x28*/ CTextObjectBase*         m_pNext;
/*0x30*/ CTextObjectBase*         m_pPrev;
/*0x38*/ IDirect3DVertexBuffer9*  m_pVertexBuffer;
/*0x40*/ bool                     m_dirty;
/*0x41*/ bool                     m_render;
/*0x44*/ int                      m_maxLength;
/*0x48*/ CTextPageRun*            m_pageRuns;
/*0x50*/
};
SIZE_CHECK(CTextObjectBase, CTextObjectBase_size);

constexpr size_t CTextObject_size = 0x68; // @sizeof(CTextObject) :: 2026-12-03 (live) @ 0x1800820B6

class [[offsetcomments]] CTextObject : public CTextObjectBase
{
public:
	const CXRect& GetClipRect() const { return m_clipRect; }
	uint16_t GetFlags() const { return m_flags; }

private:
/*0x50*/ CXRect                   m_clipRect;
/*0x60*/ uint16_t                 m_flags;
/*0x64*/ int                      m_offset;
/*0x68*/
};
SIZE_CHECK(CTextObject, CTextObject_size);

struct [[offsetcomments]] CDeferredTextNode
{
/*0x00*/ CDeferredTextNode*       pPrev;
/*0x08*/ CDeferredTextNode*       pNext;
/*0x10*/ void*                    pOwnerList;
/*0x18*/ CTextObjectBase*         pText;
/*0x20*/
};

constexpr size_t CStringSpriteText_size = 0x78; // @sizeof(CStringSpriteText) :: 2026-12-03 (live) @ 0x1800F8AE9

class [[offsetcomments]] CStringSpriteText : public CTextObjectBase
{
public:
/*0x50*/ float                    m_z;
/*0x54*/ float                    m_distance;
/*0x58*/ CDeferredTextNode        m_deferred;
/*0x78*/
};

SIZE_CHECK(CStringSpriteText, CStringSpriteText_size);

class [[offsetcomments]] CStringSpriteBase
{
public:
	virtual ~CStringSpriteBase() {}

	CStringSpriteText* GetText() { return reinterpret_cast<CStringSpriteText*>(textStorage); }

/*0x00*/ // vftable
/*0x08*/ uint8_t                  textStorage[0x78];
/*0x80*/ uint8_t                  tintB;
/*0x81*/ uint8_t                  tintG;
/*0x82*/ uint8_t                  tintR;
/*0x84*/ int                      textWidth;
/*0x88*/ int                      fontHeight;
/*0x8c*/ float                    heightOffset;
/*0x90*/ float                    scale;
/*0x94*/ float                    sizeFactor;
/*0x98*/ CVector3                 anchor;
/*0xa4*/ float                    maxDistance;
/*0xa8*/ float                    maxDistanceSq;
/*0xac*/ float                    nearFade;
/*0xb0*/ float                    fadeBand;
/*0xb4*/ float                    minAlpha;
/*0xb8*/
};

SIZE_CHECK(CStringSpriteBase, 0xb8);

class [[offsetcomments]] CStringSprite : public CStringSpriteBase
{
public:
/*0xb8*/ void*                    pAnchorBone;
/*0xc0*/
};

SIZE_CHECK(CStringSprite, 0xc0);

enum E2DPrimitiveType : uint32_t
{
	Prim2D_Line = 1,
	Prim2D_ColoredQuad = 2,
	Prim2D_TexturedQuad = 3,
	Prim2D_TintBlend = 4,
	Prim2D_OpaqueQuad = 5,
	Prim2D_CachedText = 7,
};

constexpr size_t SPrim2D_size = 0x28; // @sizeof(SPrim2D) :: 2026-12-03 (live) @ 0x1800F79B7

struct [[offsetcomments]] SPrim2D
{
/*0x00*/ uint32_t                 type;
/*0x04*/ int                      count;
/*0x08*/ int                      startVertex;
/*0x10*/ void*                    texture;
/*0x18*/ void*                    texture2;
/*0x20*/ int                      arg;
/*0x28*/
};

SIZE_CHECK(SPrim2D, SPrim2D_size);

class [[offsetcomments]] C2DPrimitiveManager
{
public:
	EQLIB_OBJECT void InsertDeferredText(CStringSpriteText* text);

/*0x00*/ SPrim2D*                 prims;
/*0x08*/ CDeferredTextNode*       deferredHead;
/*0x10*/ CDeferredTextNode*       deferredTail;
/*0x18*/ int                      primCapacity;
/*0x1c*/ int                      primCount;
/*0x20*/ int                      linesMax;
/*0x24*/ int                      linesCount;
/*0x28*/ int                      coloredMax;
/*0x2c*/ int                      coloredCount;
/*0x30*/ int                      texturedMax;
/*0x34*/ int                      texturedCount;
/*0x38*/ int                      textMax;
/*0x3c*/ int                      textCount;
/*0x40*/ int                      deferredCount;
/*0x48*/ IDirect3DIndexBuffer9*   pQuadIndices;
/*0x50*/ int                      quadIndexCount;
/*0x58*/ IDirect3DVertexBuffer9*  pTexturedVB;
/*0x60*/ uint8_t*                 pTexturedLockBase;
/*0x68*/ uint8_t*                 pTexturedWrite;
/*0x70*/ bool                     bTexturedLocked;
/*0x74*/ int                      texturedVertMax;
/*0x78*/ int                      texturedVertCount;
/*0x80*/ IDirect3DVertexBuffer9*  pColoredVB;
/*0x88*/ uint8_t*                 pColoredLockBase;
/*0x90*/ uint8_t*                 pColoredWrite;
/*0x98*/ bool                     bColoredLocked;
/*0x9c*/ int                      coloredVertMax;
/*0xa0*/ int                      coloredVertCount;
/*0xa8*/
};

//============================================================================
// ActorAnimation
//============================================================================

// TODO: Move Actor classes to its own header
class [[offsetcomments]] ActorAnimation
{
public:
/*0x00*/ ActorAnimation*    pPrev;
/*0x08*/ ActorAnimation*    pNext;
/*0x10*/ char               Name[30];
/*0x30*/ void*              pActordef;                // CActorDefinitionInterface*
/*0x38*/ void**             Anim;                     // EQAnimation
/*0x40*/ int                NumBones;
/*0x44*/ bool               bUsesLuclinAnimations;
/*0x45*/ bool               bNewStyleModel;
/*0x48*/ float              ParticleEmitterScaleFactor;
/*0x4c*/ float              TargetIndicatorScaleFactor;
/*0x50*/ float              FirstPersonCameraOffset;
/*0x54*/ float              ThirdPersonCameraOffset;
/*0x58*/ float              VerticalCameraOffset;
/*0x5c*/ float              CollisionSphereScaleFactor;
/*0x60*/ float              ZoomCameraMinimumDistance;
/*0x64*/ int                NumAnimations;
/*0x68*/ int                NumAnimationSlots;
/*0x6c*/
};

//============================================================================
// ActorTagManager
//============================================================================

struct [[offsetcomments]] ActorTagInfo
{
/*0x00*/ uint32_t actorTagID;
/*0x04*/ uint32_t type;
/*0x08*/ CVector3* pVector1;
/*0x10*/ CVector3* pVector2;
/*0x18*/
};

SIZE_CHECK(ActorTagInfo, 0x18);

struct [[offsetcomments]] ActorTagNode
{
/*0x00*/ uint32_t actorTagID;
/*0x08*/ ActorTagInfo* pInfo;
/*0x10*/ ActorTagNode* pNext;
/*0x18*/
};

class [[offsetcomments]] ActorTagManager
{
public:
	ActorTagInfo* GetInfo(uint32_t actorTagID);

/*0x00*/ ActorTagNode** ppBuckets;
/*0x08*/ uint32_t bucketCount;
/*0x0c*/ uint32_t entryCount;
/*0x10*/ uint32_t usedBucketCount;
/*0x14*/ uint8_t  Unknown0x14[0x4];
/*0x18*/ bool bLoaded;
/*0x20*/
};

//============================================================================

class CGameFaceRenderInterface
{
public:
/*0x00*/ virtual ~CGameFaceRenderInterface() {}
/*0x08*/ virtual void Initialize(void*, void* renderContext) = 0;
/*0x10*/ virtual void ReleaseRenderTargets() = 0;
/*0x18*/ virtual void CreateRenderTargets() = 0;
/*0x20*/ virtual void Render() = 0;
/*0x28*/ virtual void* GetBackend() = 0;
/*0x30*/ virtual void SetSize(uint32_t width, uint32_t height) = 0;
/*0x38*/ virtual uint32_t GetWidth() = 0;
/*0x40*/ virtual uint32_t GetHeight() = 0;
/*0x48*/ virtual void* GetColorTargetView() = 0;
/*0x50*/ virtual void* GetDepthStencilView() = 0;
/*0x58*/ virtual void SetListener(void* listener) = 0;
/*0x60*/ virtual void* GetListener() = 0;
/*0x68*/ virtual void* WrapUserTexture(void* texture) = 0;
/*0x70*/ virtual void* CreateTexture(const void* desc, const void* data) = 0;
/*0x78*/ virtual void DestroyTexture(void* handle) = 0;
/*0x80*/ virtual uint32_t GetTextureWidth(void* handle) = 0;
/*0x88*/ virtual uint32_t GetTextureHeight(void* handle) = 0;
/*0x90*/ virtual void* Unknown0x90(void*) = 0;
/*0x98*/ virtual void UpdateUserTexture(void* handle, void* texture) = 0;
/*0xa0*/ virtual void RequestClear() = 0;
/*0xa8*/
};

namespace dx9backend
{
	class Dx9Backend /* : public renoir::RendererBackend, public renoir::ClickThroughProvider */
	{

	};
}

// ?g_pGameFaceRender@@3PEAVCGameFaceRender@@EA

// size: 0xB0
class [[offsetcomments]] CGameFaceRender : public CGameFaceRenderInterface
{
public:
/*0x00*/ // vftable
/*0x08*/ IDirect3DDevice9*       pD3DDevice;
/*0x10*/ HWND                    hWnd;
/*0x18*/ dx9backend::Dx9Backend* dx8backend;
/*0x20*/ void*                   pDepthStencilTarget;
/*0x28*/ uint8_t                 userTextures[0x40];
/*0x68*/ void*                   Unknown0x68;
/*0x70*/ void*                   pBackend;
/*0x78*/ void*                   pListener;
/*0x80*/ uint32_t                width;
/*0x84*/ uint32_t                height;
/*0x88*/ bool                    bClearPending;
/*0x90*/
};

SIZE_CHECK(CGameFaceRender, 0x90);

// 180029D40 CGameFaceRender__UpdateDisplay 

} // namespace eqlib

