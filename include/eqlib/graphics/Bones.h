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

#include "eqlib/SizeChecks.h"
#include "eqlib/graphics/GraphicsEngine.h"
#include "eqlib/graphics/Animation.h"
#include "eqlib/graphics/NodePool.h"

namespace eqlib {

class CActor;
class CActorDefinition;
class CBoneInterface;
class CEQBoneDefinition;
class CSimpleModel;

enum EBones
{
	eBoneHead,
	eBoneHelm,
	eBoneGuild,
	eBonePrimary,
	eBoneSecondary,
	eBoneShield,
	eBoneBloodSpurt,
	eBoneTunic,
	eBoneHair,
	eBoneBeard,
	eBoneEyebrows,
	eBoneChest,
	eBoneLeftBracer,
	eBoneRightBracer,
	eBonePelvis,
	eBoneSpell,
	eBoneCamera,
	eBoneArms,
	eBoneLeftGlove,
	eBoneRightGlove,
	eBoneLegs,
	eBoneLeftBoot,
	eBoneRightBoot,
	eBoneTorch,
	eBoneFacialAttachment,
	eBoneTattoo,
	eBoneLeftShoulder,
	eBoneRightShoulder,

	eNumBones,
	eBoneNone = -1,
};

class CBoneGroupInterface
{
public:
	virtual ~CBoneGroupInterface() {}
	virtual void SetCurrentAnimationParameters(float speed, bool reversed) = 0;
	virtual void SetPendingAnimationParameters(float speed, bool reversed) = 0;
	virtual void BlendToAnimation(CAnimationInterface* anim, float speed, bool reverse, EAnimationMode mode, float blendTime) = 0;
	virtual void SetCurrentAnimation(CAnimationInterface* anim, float speed, bool reverse, EAnimationMode mode) = 0;
	virtual void SetPendingAnimation(CAnimationInterface* anim, float speed, bool reverse, EAnimationMode mode, float blendTime) = 0;
	virtual EStatus AddAnimation(CAnimationInterface* anim) = 0;
	virtual void Update() = 0;
	virtual bool HasCompletedCycle() = 0;
	virtual CAnimationInterface* GetCurrentAnimation() = 0;
	virtual CAnimationInterface* GetPendingAnimation() = 0;
	virtual void ClearAnimationParticles() = 0;
	virtual void SyncToBoneGroup(CBoneGroupInterface* boneGroup) = 0;
	virtual void AddBone(CBoneInterface* bone, bool) = 0;
	virtual void ScheduleTrackDisable(int track, float duration) = 0;
	virtual void ApplyAnimationMode(int track, EAnimationMode mode, float duration) = 0;
};

struct SAnimationParticleNode : TDataNode<SAnimationParticleNode, void>
{};

class [[offsetcomments]] CBoneGroup : public CBoneGroupInterface
{
public:
/*0x08*/ void*                  pController;
/*0x10*/ int                    Track;
/*0x18*/ CAnimationInterface*   pPendingAnimation;
/*0x20*/ float                  PendingSpeed;
/*0x24*/ float                  PendingBlendTime;
/*0x28*/ EAnimationMode         PendingMode;
/*0x2c*/ uint32_t               LastUpdateMs;
/*0x30*/ CAnimationInterface*   pCurrentAnimation;
/*0x38*/ CAnimationInterface*   pLoadingAnimation;
/*0x40*/ float                  LoadingSpeed;
/*0x44*/ bool                   bLoadingReverse;
/*0x48*/ EAnimationMode         LoadingMode;
/*0x4c*/ uint32_t               LoadingRequestMs;
/*0x50*/ int                    MaxAnimationSets;
/*0x54*/ bool                   bFinished;
/*0x58*/ float                  LastTrackPosition;
/*0x5c*/ uint32_t               StartMs;
/*0x60*/ TList<SAnimationParticleNode> AnimationParticles;
/*0x70*/ HashTable<CAnimationInterface*, CAnimationInterface*> PendingAnimationSets;
/*0x88*/
};

SIZE_CHECK(CBoneGroup, 0x88);

class [[offsetcomments]] CSharedBoneGroup : public CBoneGroup
{
public:
/*0x88*/ CSharedBoneGroup*      pNext;
/*0x90*/ CSharedBoneGroup*      pPrev;
/*0x98*/ CAnimationInterface*   pSharedAnimation;
/*0xa0*/ CActorInterface*       pActor;
/*0xa8*/
};

SIZE_CHECK(CSharedBoneGroup, 0xa8);

class CBoneInterface
{
public:
	virtual const char* GetTag() const = 0;
	virtual void AddBoneOrientation(CVector3& orientation) = 0;
};

class [[offsetcomments]] CEQBone : public CBoneInterface
{
public:
	virtual CActorInterface* GetAttachedActor() const;
	virtual void SetAttachedActor(CActorInterface* actor);
	virtual void SetAttachedActorSprite(CActorInterface* actor);
	virtual CActor* GetParentActor() const;
	virtual void SetParentActor(CActor* actor);
	virtual void SetBoneOrientation(CVector3& orientation);

/*0x008*/ CActor*             m_pAttachedActor;
/*0x010*/ CActor*             m_pParentActor;
/*0x018*/ CSimpleModel*       m_pSimpleAttachment;
/*0x020*/ CMatrix44*          m_pCurrentMatrix;
/*0x028*/ CEQBone**           m_ppSubBones;
/*0x030*/ CEQBone*            m_pBoneAttachedTo;
/*0x038*/ CEQBoneDefinition*  m_pDefinition;
/*0x040*/ __declspec(align(16)) CMatrix44 m_position;
/*0x080*/ CMatrix44           m_boneToWorld;
/*0x0c0*/ CMatrix44           m_attachmentMatrix;
/*0x100*/ uint32_t            m_boneFlags;
/*0x104*/
};

SIZE_CHECK(CEQBone, 0x110);

class [[offsetcomments]] CEQBoneDefinition
{
public:
/*0x00*/ __declspec(align(16)) CMatrix44 m_position;
/*0x40*/ CMatrix44           m_defaultPoseMatrix;
/*0x80*/ CActorDefinition*   m_attachedActorDefinition;
/*0x88*/ uint32_t            m_numSubBones;
/*0x90*/ CEQBoneDefinition** m_ppSubBones;
/*0x98*/ const char*         m_pTag;
/*0xa0*/ bool                m_invalidStickFigureSubBone;
/*0xa1*/ bool                m_invalidStickFigureBone;
/*0xa2*/ bool                m_validStickFigureAttachmentBone;
/*0xa4*/
};
SIZE_CHECK(CEQBoneDefinition, 0xb0);

} // namespace eqlib
