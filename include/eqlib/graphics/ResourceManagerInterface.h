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
#include "eqlib/graphics/GraphicsResources.h"

namespace eqlib {

//============================================================================

//----------------------------------------------------------------------------
class CActor;
class CActorDefinitionInterface;
class CActorGroupDefinitionManagerInterface;
class CCanvasInterface;
class CAnimationInterface;
class CCachedFontInterface;
class CParticleCloudDefinitionInterface;
class CPrecipitationManagerInterface;
class CSkyInterface;
class IResourceProgressCallback;
struct SWadFile;
struct SParticleCloudDefData;

enum EResourceTypes;

//----------------------------------------------------------------------------
class CResourceManagerInterfaceBase
{
public:
	enum MemoryMode
	{
		eMinimumMemory,
		eBalancedMemory,
		eMaximumMemory,
		eDisabled,
		eNumMemoryModes
	};

	virtual EStatus LoadEQG(const char* filename, EMemoryPoolManagerType memoryPoolManagerType,
		bool tryDirectory, char** actorTagList) = 0;
	virtual void Flush(EMemoryPoolManagerType memoryPoolManagerType) = 0;
	virtual EStatus GetActorDefinition(const char* szTag, CActorDefinitionInterface** pActorDefinition) = 0;
	virtual int ParseReadWorld(const char* szFile, SWadFile* wadFile, EMemoryPoolManagerType memoryPoolManagerType,
		bool doItemAnims, bool luclinAnims) = 0;
	virtual int ParseReaadWorldForNPC(const char* szFile, SWadFile* wadFile, EMemoryPoolManagerType memoryPoolManagerType,
		const char* szNPCCode) = 0;
	virtual void WorldLoadOptimization(uint32_t flags) = 0;
	virtual void PreGlobalLoad() = 0;
	virtual void PostGlobalLoad() = 0;
	virtual void PreZoneLoad() = 0;
	virtual void PostZoneLoad() = 0;
	virtual void PreDynamicLoad(EMemoryPoolManagerType memoryPoolManagerType) = 0;
	virtual bool PostDynamicLoad(const char* szActorTagList, EMemoryPoolManagerType memoryPoolManagerType) = 0;
	virtual void SetParentAPI(int parentAPI) = 0;
	virtual int GetParentAPI() = 0;
	virtual CActorGroupDefinitionManagerInterface* GetActorGroupDefinitionManager() = 0;
};

//----------------------------------------------------------------------------
class CResourceManagerInterface : public CResourceManagerInterfaceBase
{
public:
	virtual void SetActorCodeCallbacks(void* callback1, void* callback2) = 0;
	virtual EStatus CreateLightDefinition(const char* szTag, EMemoryPoolManagerType memoryPoolManagerType, int frameCount,
		float* intensity, COLOR* colorList, int currentFrame, int updateInterval, bool skipFrames,
		CLightDefinitionInterface** ppLightDefinition) = 0;
	virtual EStatus CreateParticleCloudDefinition(const char* szTag, SParticleCloudDefData* particleCloudDefData,
		CParticleCloudDefinitionInterface** ppParticleCloudDefinition) = 0;
	virtual CTextObjectInterface* CreateTextObject() = 0;
	virtual void DestroyTextObject(CTextObjectInterface* pTextObject) = 0;
	virtual CAnimationInterface* GetAnimation(const char* pszAnimation) const = 0;
	virtual CCanvasInterface* CreateCanvas(int width, int height, int maxWidth, int maxHeight) = 0;
	virtual void DestroyCanvas(CCanvasInterface* pCanvas) = 0;
	virtual CSkyInterface* CreateSky(RGB* skyColors) = 0;
	virtual BMI* CreateBMI(const char* szTag, const char* szName, SWadFile* wadFile,
		EMemoryPoolManagerType memoryPoolManagerType) = 0;
	virtual void GetBMIInfo(BMI* bmi, int& width, int& height, int& textureWidth, int& textureheight) = 0;
	virtual EStatus DestroyLightDefinition(CLightDefinitionInterface* pLightDefinition) = 0;
	virtual EStatus DestroyParticleCloudDefinition(CParticleCloudDefinitionInterface* particleCloudDefinition) = 0;
	virtual void DestroyAnimation(CAnimationInterface* animation) = 0;
	virtual void DestroySky(CSkyInterface* sky) = 0;
	virtual void DestroyBMI(BMI* bmi) = 0;
	virtual EStatus GetLightDefinition(const char* szTag, CLightDefinitionInterface** ppDefinition) = 0;
	virtual EStatus GetBlitSpriteDefinition(const char* szTag, void** ppDefinition) = 0;
	virtual void LoadGrassObjects(const char* filename, float distance, void** objects) = 0;
	virtual void FreeGrassObjects() = 0;
	virtual void LoadEnvironmentFabricShader(const char* zoneName, bool isFullPath) = 0;
	virtual bool SaveEnvironmentFabricShader(const char* zoneName, bool isFullPath, bool append) = 0;
	virtual void LoadEnvironmentEmissiveShader(const char* zoneName, bool isFullPath) = 0;
	virtual void LoadEnvironmentGodRaysShader(const char* zoneName, bool isFullPath) = 0;
	virtual void LoadEnvironmentOITShader(const char* zoneName, bool isFullPath) = 0;
	virtual void InitFontManager() = 0;
	virtual void DestroyFontManager() = 0;
	virtual EStatus GetCachedFont(int fontStyle, CCachedFontInterface** ppCachedFont) = 0;
	virtual void SetGlobalFontFace(int localeID, int fontIndex, const char* fontName) = 0;
	virtual const char* GetGlobalFontFace(int localeID, int fontIndex) = 0;
	virtual void ReleaseFontBuffers() = 0;
	virtual CPrecipitationManagerInterface* CreatePrecipitationManager(int) = 0;
	virtual void DestroyPrecipitationManager(CPrecipitationManagerInterface*) = 0;
	virtual void DestroyPrecipitationManagers() = 0;
	virtual void SetDefaultTerrainTextureQualitySize(uint32_t) = 0;
	virtual void DeferLoadingTextures(bool);
	virtual void SetMemoryMode(MemoryMode) = 0;
	virtual MemoryMode GetMemoryMode() const = 0;
	virtual bool IsMemoryEmergency() const = 0;
	virtual void SetDeferredModeOverride(bool) = 0;
	virtual bool GetDeferredModeOverride() const = 0;
	virtual void SetDeferredModeOverrideTextureQuality(eBitmapTextureQuality) = 0;
	virtual eBitmapTextureQuality GetDeferredModeOverrideTextureQuality() const = 0;
	virtual void UpdateActorTextureDistances(uint32_t, const CVector3&) = 0;
	virtual void UpdateTextureDistances(uint32_t, CActor*, const CVector3&, CVector3*) = 0;
	virtual void UpdateTextureDistances(uint32_t, CActor*, float) = 0;
	virtual void LoadActorTexturesNow(bool, IResourceProgressCallback*) = 0;
	virtual void LoadTexturesNow(CActor*, bool);
	virtual void PostProcessFrame() = 0;
	virtual void LoadItemLayerMappings(const char*) = 0;
	virtual void ParseOnDemandResources(const char*) = 0;
	virtual void GetMemoryPoolsUsageString(char*, int) = 0;
	virtual void GetTextureUsageString(char*, int) const = 0;
	virtual void* GetThreadLoaderLock() = 0;
	virtual void AddThreadLoader(CThreadLoader* loader) = 0;
	virtual bool RemoveThreadLoader(CThreadLoader* loader) = 0;
	virtual ~CResourceManagerInterface() {}
	virtual void LoadDirectory(const char*, EMemoryPoolManagerType, char**) = 0;
	virtual void GetanimationList(const char*) = 0;
	virtual void OnZoneOnDemandFlush(EMemoryPoolManagerType) = 0;
	virtual void LoadOnDemandResource(const char*, EResourceTypes) = 0;
};

//============================================================================

//----------------------------------------------------------------------------

struct [[offsetcomments]] MemoryManager
{
/*0x00*/ uint8_t                   Unknown_0x0[0x8];
/*0x08*/ void*                     pOwner;
/*0x10*/ uint8_t                   Unknown_0x10[0x18];
/*0x28*/ int32_t                   TextureLoadsPerFrame;
/*0x2c*/ int32_t                   AnimationLoadsPerFrame;
/*0x30*/ int32_t                   BitmapsPerFrame;
/*0x34*/ int32_t                   DownsamplesPerFrame;
/*0x38*/ float                     DownsampleDistance1;
/*0x3c*/ float                     DownsampleDistance1Sq;
/*0x40*/ float                     DownsampleDistance2;
/*0x44*/ float                     DownsampleDistance2Sq;
/*0x48*/ int32_t                   UpsamplesPerFrame;
/*0x4c*/ float                     UpsampleDistance;
/*0x50*/ float                     UpsampleDistanceSq;
/*0x54*/ float                     TimeoutNearDistance;
/*0x58*/ float                     TimeoutNearDistanceSq;
/*0x5c*/ int32_t                   TimeoutNearTime;
/*0x60*/ float                     TimeoutFarDistance;
/*0x64*/ float                     TimeoutFarDistanceSq;
/*0x68*/ int32_t                   TimeoutFarTime;
/*0x6c*/ int32_t                   MaxTextureQuality;
/*0x70*/ int32_t                   MinTextureQuality;
/*0x74*/ float                     TextureDistance1;
/*0x78*/ float                     TextureDistance1Sq;
/*0x7c*/ float                     TextureDistance2;
/*0x80*/ float                     TextureDistance2Sq;
/*0x84*/ int32_t                   MaxHighQualityTextureMem;
/*0x88*/ int32_t                   DownsampleTextureMem;
/*0x8c*/ int32_t                   TimeoutToForegroundCreate;
/*0x90*/ int32_t                   EmergencyMemoryThresholdPct;
/*0x94*/ float                     TimeoutSlope;
/*0x98*/ float                     TimeoutIntercept;
/*0x9c*/ uint8_t                   Unknown_0x9c[0xc];
/*0xa8*/
};
SIZE_CHECK(MemoryManager, 0xa8);

} // namespace eqlib
