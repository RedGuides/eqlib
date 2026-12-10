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

#include "eqlib/game/ChatFilters.h"
#include "eqlib/game/Constants.h"
#include "eqlib/game/EQData.h"
#include "eqlib/game/Globals.h"
#include "eqlib/game/Items.h"
#include "eqlib/game/Spells.h"
#include "eqlib/game/Types.h"

namespace eqlib {

class ChatBufferEntry;
class EQCamera;

//============================================================================
// ZoneHeader
//============================================================================

enum EOutDoor : uint8_t
{
	IndoorDungeon,                               // Zones without sky SolB for example.
	Outdoor,                                     // Zones with sky like Commonlands for example.
	OutdoorCity,                                 // A Player City with sky Plane of Knowledge for example.
	DungeonCity,                                 // A Player City without sky Ak'anon for example.
	IndoorCity,                                  // A Player City without sky Erudin for example.
	OutdoorDungeon,                              // Dungeons with sky like Blackburrow for example.
};

enum EPlace
{
	CannotPlace,
	CanOnlyPlace,
	CanPlaceAndGoto,
};

constexpr size_t zoneHeader_size = 0x2A8; // @sizeof(zoneHeader) :: 2026-12-03 (live) @ 0x140ED3DC4

struct [[offsetcomments]] zoneHeader
{
/*0x000*/ char         ShortName[128];
/*0x080*/ char         LongName[128];
/*0x100*/ char         WeatherType[32];
/*0x120*/ char         WeatherTypeOverride[32];
/*0x140*/ char         SkyType[32];
/*0x160*/ char         SkyTypeOverride[32];
/*0x180*/ EOutDoor     ZoneType;
/*0x184*/ int          ZoneID;                    // unique "design" id for this zone
/*0x188*/ float        ZoneExpModifier;
/*0x18c*/ int          GroupLvlExpRelated;
/*0x190*/ int          FilterID;
/*0x194*/ int          Unknown1;
/*0x198*/ float        FogDensity;
/*0x19c*/ float        FogStart[4];
/*0x1ac*/ float        FogEnd[4];
/*0x1bc*/ uint8_t      FogRed[4];
/*0x1c0*/ uint8_t      FogGreen[4];
/*0x1c4*/ uint8_t      FogBlue[4];
/*0x1c8*/ uint8_t      RainChance[4];
/*0x1cc*/ uint8_t      RainDuration[4];
/*0x1d0*/ uint8_t      SnowChance[4];
/*0x1d4*/ uint8_t      SnowDuration[4];
/*0x1d8*/ uint8_t      PrecipitationType;
/*0x1dc*/ float        BloomIntensity;
/*0x1e0*/ float        ZoneGravity;
/*0x1e4*/ int          LavaDamage;
/*0x1e8*/ int          MinLavaDamage;
/*0x1ec*/ int          TimeStringID;
/*0x1f0*/ int          Unknown3;
/*0x1f4*/ int          SkyLock;
/*0x1f8*/ int          SkyLockOverride;
/*0x1fc*/ float        SafeYLoc;
/*0x200*/ float        SafeXLoc;
/*0x204*/ float        SafeZLoc;
/*0x208*/ float        SafeHeading;
/*0x20c*/ float        Ceiling;
/*0x210*/ float        Floor;
/*0x214*/ float        MinClip;
/*0x218*/ float        MaxClip;
/*0x21c*/ int          FallThroughWorldTeleportID;
/*0x220*/ int          Unknown4;
/*0x224*/ int          ScriptIDHour;
/*0x228*/ int          ScriptIDMinute;
/*0x22c*/ int          ScriptIDTick;
/*0x230*/ int          ScriptIDOnPlayerDeath;
/*0x234*/ int          ScriptIDOnNPCDeath;
/*0x238*/ int          ScriptIDPlayerEnteringZone;
/*0x23c*/ int          ScriptIDOnZonePop;
/*0x240*/ int          ScriptIDNPCLoot;
/*0x244*/ int          Unknown4b;
/*0x248*/ int          ScriptIDOnFishing;
/*0x24c*/ int          ScriptIDOnForage;
/*0x250*/ int          Unknown4c;
/*0x254*/ int          NPCAgroMaxDist; //the distance needed for an npc to lose agro after an attack
/*0x258*/ int          ForageLow;
/*0x25c*/ int          ForageMedium;
/*0x260*/ int          ForageHigh;
/*0x264*/ int          ForageSpecial;
/*0x268*/ int          FishingLow;
/*0x26c*/ int          FishingMedium;
/*0x270*/ int          FishingHigh;
/*0x274*/ int          FishingRelated;
/*0x278*/ EPlace       CanPlaceCampsite;
/*0x27c*/ EPlace       CanPlaceGuildBanner;
/*0x280*/ int          Unknown280;
/*0x284*/ int          Unknown284;
/*0x288*/ int          FastRegenHP;
/*0x28c*/ int          FastRegenMana;
/*0x290*/ int          FastRegenEndurance;
/*0x294*/ bool         NewEngineZone;
/*0x295*/ bool         SkyEnabled;
/*0x296*/ bool         FogOnOff;
/*0x297*/ bool         ClimateType;
/*0x298*/ bool         bNoPlayerLight;
/*0x299*/ bool         bUnknown5;
/*0x29a*/ bool         bNoAttack;
/*0x29b*/ bool         bAllowPVP;
/*0x29c*/ bool         bNoEncumber;
/*0x29d*/ bool         bUnknowns6[3];
/*0x2a0*/ bool         bNoLevitate;
/*0x2a1*/ bool         bNoBuffExpiration;
/*0x2a2*/ bool         bDisallowManaStone;
/*0x2a3*/ bool         bNoBind;
/*0x2a4*/ bool         bNoCallOfTheHero;
/*0x2a5*/ bool         bUnknown8;
/*0x2a6*/ bool         bNoFear;
/*0x2a7*/ bool         bUnknown9;
/*0x2a8*/

	// these need to be figured out:
// /*0x219*/ char         ZoneTimeZone;   //in hours from worldserver, can be negative
// /*0x268*/ uint32_t     GraveyardTimer; //minutes until corpse(s) pops to graveyard
// /*0x28c*/ int          ScriptIDAdventureFailed;
// /*0x290*/ int          CanExploreTasks;
// /*0x324*/ float        WeatherChangeTime;
// /*0x338*/ int          ScriptNPCReceivedanItem;
// /*0x33c*/ bool         bCheck;
// /*0x340*/ int          ScriptIDSomething;
// /*0x344*/ int          ScriptIDSomething2;
// /*0x348*/ int          ScriptIDSomething3;
// /*0x35c*/ bool         bNoFlux;
// /*0x380*/ bool         bNoMercenaries;
// /*0x000*/ int WaterMidi, DayMidi, NightMidi;
// /*0x000*/ bool bAdjustGamma
// /*0x3a8*/

	inline bool IsIndoor() {
		return ZoneType == IndoorDungeon || ZoneType == DungeonCity || ZoneType == IndoorCity;
	}
	inline bool IsOutdoor() {
		return ZoneType == Outdoor || ZoneType == OutdoorCity || ZoneType == OutdoorDungeon;
	}
	inline bool IsBindable() {
		return ZoneType == OutdoorCity || ZoneType == DungeonCity || ZoneType == IndoorCity;
	}

	ALT_MEMBER_ALIAS_DEPRECATED(EOutDoor, ZoneType, OutDoor, "Use ZoneType instead of OutDoor");
};
using ZONEINFO = zoneHeader;
using PZONEINFO = ZONEINFO*;

SIZE_CHECK(zoneHeader, zoneHeader_size);

struct LfgGroupStatus;
struct LfgGroupQuery;
struct LfgPlayerStatus;
struct LfgPlayerQuery;

enum ZONE_REQ_STATUS {};
enum ZONE_REQ_REASON {};

class [[offsetcomments]] FreeTargetTracker
{
public:
	EQLIB_OBJECT int CastSpell(const CVector3& pos);

/*0x00*/ int             slot;           // the gem the spell below is memmed in... 0-11
/*0x08*/ PSPELL          spell;
/*0x10*/ ItemGlobalIndex itemLocation;
/*0x1c*/ ItemSpellTypes  itemSpellType;
/*0x20*/ float           rangeSquared;
/*0x24*/ bool            cursorVisible;
/*0x28*/
};

using CTargetRing DEPRECATE("Use FreeTargetTracker instead of CTargetRing") = CTargetRing;


enum EQSuccessfulHitFlags : uint32_t
{
	SuccessfulHitFlag_WildRampage = 0x00000001,
	SuccessfulHitFlag_Rampage = 0x00000002,
	SuccessfulHitFlag_OverTime = 0x00000004,
	SuccessfulHitFlag_DoubleBowShot = 0x00000008,
	SuccessfulHitFlag_ForceSpellMsg = 0x00000010,
	SuccessfulHitFlag_Flurry = 0x00000020,
	SuccessfulHitFlag_Riposte = 0x00000040,
	SuccessfulHitFlag_Critical = 0x00000080,
	SuccessfulHitFlag_Lucky = 0x00000100,
	SuccessfulHitFlag_FinishingBlow = 0x00000200,
	SuccessfulHitFlag_CripplingBlow = 0x00000400,
	SuccessfulHitFlag_Assassinate = 0x00000800,
	SuccessfulHitFlag_DeadlyStrike = 0x00001000,
	SuccessfulHitFlag_SlayUndead = 0x00002000,
	SuccessfulHitFlag_Headshot = 0x00004000,
	SuccessfulHitFlag_Strikethrough = 0x00008000,
	SuccessfulHitFlag_LuckyRiposte = 0x00010000,
	SuccessfulHitFlag_Twincast = 0x00020000,
	SuccessfulHitFlag_ShieldBlock = 0x00040000,
	SuccessfulHitFlag_StaffBlock = 0x00080000,
	SuccessfulHitFlag_Locked = 0x00100000,
};

enum EQSuccessfulHealFlags : uint32_t
{
	SuccessfulHealFlag_OverTime = 0x00000001,
	SuccessfulHealFlag_OverTimeChannel = 0x00000002,
	SuccessfulHealFlag_Critical = 0x00000004,
	SuccessfulHealFlag_Lucky = 0x00000008,
	SuccessfulHealFlag_Twincast = 0x00000010,
	SuccessfulHealFlag_NoLandMessageA = 0x00000020,
	SuccessfulHealFlag_NoLandMessageB = 0x00000040,
};

struct [[offsetcomments]] EQSuccessfulHit
{
/*0x00*/ uint16_t      DamagedID;                // Spawn that was hit
/*0x02*/ uint16_t      AttackerID;               // Spawn who did the hit
/*0x08*/ int64_t       DamageCaused;
/*0x10*/ uint32_t      Flags;                    // EQSuccessfulHitFlags
/*0x14*/ int           SpellID;
/*0x18*/ int           SpellLevel;
/*0x1c*/ float         Force;
/*0x20*/ float         HitHeading;
/*0x24*/ float         HitPitch;
/*0x28*/ uint8_t       Skill;                    // 1 HS etc...
/*0x29*/ bool          bSecondary;
/*0x2c*/
};
using pEQSuccessfulHit DEPRECATE("Use EQSuccessfulHit* instead of pEQSuccessfulHit") = EQSuccessfulHit*;

struct [[offsetcomments]] EQSuccessfulHeal
{
/*0x00*/ uint16_t      HealedID; // Spawn that was healed
/*0x02*/ uint16_t      HealerID; // Spawn who did the healing
/*0x04*/ int           SpellID;
/*0x08*/ int64_t       ActualHeal; // Amount that was actually healed
/*0x10*/ int64_t       TotalHeal; // Amount that would have been healed if it didn't go over max HP
/*0x18*/ uint32_t      EffectBitmask;            // EQSuccessfulHealFlags
/*0x1c*/
};
using pEQSuccessfulHeal DEPRECATE("Use EQSuccessfulHeal* instead of pEQSuccessfulHeal") = EQSuccessfulHeal*;

//============================================================================
// EverQuestInfo
//============================================================================

enum eKeyboardMode
{
	KeyboardMode_Typing,
	KeyboardMode_Command,
};

struct [[offsetcomments]] EQCameraOptions
{
/*0x00*/ float             distance;
/*0x04*/ float             dirHeading;
/*0x08*/ float             height;
/*0x0c*/ float             heading;
/*0x10*/ float             pitch;
/*0x14*/ float             zoom;
/*0x18*/ bool              changeable;
/*0x1c*/
};

struct [[offsetcomments]] EQGameOptions
{
/*0x00*/ float             brightnessBias;
/*0x04*/ float             gamma;
/*0x08*/ int               anonymous;
/*0x0c*/ int               trade;
/*0x10*/ bool              guildInvites;
/*0x14*/ int               sky;
/*0x18*/ bool              lod;
/*0x19*/ bool              pcNames;
/*0x1a*/ bool              npcNames;
/*0x1b*/ bool              petNames;
/*0x1c*/ bool              mercNames;
/*0x1d*/ bool              targetHealth;
/*0x1e*/ bool              petOwnerNames;
/*0x1f*/ bool              mercOwnerNames;
/*0x20*/ bool              itemPalcementHideUI;
/*0x21*/ bool              itemPlacementDefaultModeCursor;
/*0x22*/ bool              randomCharacterSelectMusic;
/*0x24*/ int               music;
/*0x28*/ int               sound;
/*0x2c*/ int               realism;
/*0x30*/ int               xMouseSensitivity;
/*0x34*/ int               yMouseSensitivity;
/*0x38*/ int               inverseMouse;
/*0x3c*/ bool              lookSpring;
/*0x3d*/ bool              mouseActive;
/*0x3e*/ bool              destroy;
/*0x3f*/ bool              mipMapping;
/*0x40*/ int               clipPlane;
/*0x44*/ EQCameraOptions   cameras[2];
/*0x7c*/ bool              aaNoConfirm;
/*0x7d*/ bool              pointMerchantNoConfirm;
/*0x7e*/ bool              mouseWheelZoom;
/*0x7f*/ bool              mouseTurnZoom;
/*0x80*/ bool              bTargetIndicatorVisible;
/*0x84*/ int               maxFPS;
/*0x88*/ int               maxBGFPS;
/*0x8c*/ int               nameFlashSpeed;
/*0x90*/ int               nLODBias;
/*0x94*/ bool              lootAllConfirm;
/*0x95*/ bool              dismissMercenaryConfirm;
/*0x96*/ bool              raidInviteConfirm;
/*0x97*/ bool              offlineModeConfirm;
/*0x98*/ bool              bagSellConfirm;
/*0x99*/ bool              bagSellContentsConfirm;
/*0x9a*/ bool              tributeAutoOff;
/*0x9b*/ bool              trophyTributeAutoOff;
/*0x9c*/ bool              parcelLimitLogoutConfirm;
/*0x9d*/ bool              saveSetConfirm;
/*0x9e*/ bool              sellCashLootConfirm;
/*0x9f*/ bool              blinkActiveChatWindow;
/*0xa0*/ bool              tradeskillLoreEquippedWarning;
/*0xa1*/ bool              autoShowRewardsWindow;
/*0xa4*/ int               loadScreenMode;
/*0xa8*/
};


// size of EverQuestinfo is the distance from this byte to the end of the struct
constexpr size_t EverQuestinfo_size = 0x75290; // @sizeof(EverQuestinfo) :: 2026-12-03 (live) @ 0x140ED3BD0

struct [[offsetcomments]] EverQuestinfo
{
/*0x00000*/ HWND              Wnd;
/*0x00008*/ HINSTANCE         hInst;
/*0x00010*/ int               Render_MinX;
/*0x00014*/ int               Render_MinY;
/*0x00018*/ int               Render_MaxX;
/*0x0001c*/ int               Render_MaxY;
/*0x00020*/ int               Render_XScale;
/*0x00024*/ int               Render_YScale;
/*0x00028*/ int               Render_WidthScale;
/*0x0002c*/ int               Render_HeightScale;
/*0x00030*/ bool              ReadyEnterWorld;
/*0x00031*/ bool              InsideDoMainWhileLoop;
/*0x00034*/ uint32_t          Command;
/*0x00038*/ uint8_t           SoloMode;
/*0x0003c*/ int               ScreenXRes;
/*0x00040*/ int               ScreenYRes;
/*0x00044*/ bool              FullscreenMode;
/*0x00048*/ eKeyboardMode     KeyboardMode;
/*0x0004c*/ uint8_t           RunMode;
/*0x0004d*/ uint8_t           MouseCntrl;
/*0x0004e*/ uint8_t           MouseActive;
/*0x0004f*/ uint8_t           ForceCrouch;
/*0x00050*/ UINT              ForceCrouchTimer;
/*0x00054*/ float             Friction;
/*0x00058*/ float             AFriction;
/*0x0005c*/ int               MouseX;
/*0x00060*/ int               MouseY;
/*0x00064*/ int               MouseZ;
/*0x00068*/ int               LastMX;
/*0x0006c*/ int               LastMY;
/*0x00070*/ bool              MouseInClientRect;
/*0x00074*/ int               MXSensitivity;
/*0x00078*/ int               MYSensitivity;
/*0x0007c*/ int               MousePointerSpeedMod;
/*0x00080*/ uint8_t           CurrentChan;
/*0x00084*/ int               CurrentLang;
/*0x00088*/ char              TellTarget[64];
/*0x000c8*/ uint32_t          LastMinute;
/*0x000cc*/ uint8_t           MInverse;
/*0x000cd*/ uint8_t           MouseLook;
/*0x000ce*/ bool              bDefaultMouseLook;
/*0x000cf*/ uint8_t           Strafe;
/*0x000d0*/ bool              bNetstat;
/*0x000d1*/ uint8_t           ModInventory;
/*0x000d4*/ uint32_t          LastHitter;
/*0x000d8*/ uint8_t           Harmless;
/*0x000d9*/ uint8_t           Silenced;
/*0x000dc*/ uint32_t          EventJump;
/*0x000e0*/ uint32_t          LastJump;
/*0x000e4*/ uint32_t          FrameTime;
/*0x000e8*/ int               AutoRun;
/*0x000ec*/ uint32_t          PoisonTimer;
/*0x000f0*/ ItemGlobalIndex   PoisonGI;
/*0x000fc*/ uint8_t           OldMouseButtons[NUM_MOUSE_BUTTONS];
/*0x00104*/ uint8_t           MouseButtons[NUM_MOUSE_BUTTONS];
/*0x0010c*/ bool              bIsMouseRightHanded;
/*0x0010d*/ int8_t            EncumberStatus;
/*0x0010e*/ char              PendingCharacterName[64];
/*0x0014e*/ bool              TutorialMode;
/*0x00150*/ uint32_t          RMouseDown;
/*0x00154*/ uint32_t          LMouseDown;
/*0x00158*/ char              Snooper[64];
/*0x00198*/ uint32_t          DuelTarget;
/*0x0019c*/ uint32_t          DuelMe;
/*0x001a0*/ uint8_t           DuelOn;
/*0x001a4*/ uint32_t          AutoHelp;
/*0x001a8*/ uint32_t          LastLocalUpdate;
/*0x001ac*/ int               SavedPC;
/*0x001b0*/ int               InfraRed;
/*0x001b4*/ int               InfraGreen;
/*0x001b8*/ int               InfraBlue;
/*0x001bc*/ int               UltraRed;
/*0x001c0*/ int               UltraGreen;
/*0x001c4*/ int               UltraBlue;
/*0x001c8*/ int               globalOffset;
/*0x001cc*/ uint32_t          ExitCounter;
/*0x001d0*/ uint32_t          ExitStart;
/*0x001d4*/ uint32_t          ForcedExitCounter;
/*0x001d8*/ uint32_t          OfflineModeRequestTime;
/*0x001dc*/ float             CampY;
/*0x001e0*/ float             CampX;
/*0x001e4*/ float             CampZ;
/*0x001e8*/ long              MyY;
/*0x001ec*/ long              MyX;
/*0x001f0*/ long              MyZ;
/*0x001f4*/ zoneHeader        ZoneInfo;
/*0x0049c*/ bool              ZDefined;
/*0x004a0*/ int               TrackPlayers;
/*0x004a4*/ bool              bTrackMercs;
/*0x004a5*/ bool              bTrackPets;
/*0x004a8*/ int               iTrackSortType;
/*0x004ac*/ int               iTrackFilterType;
/*0x004b0*/ int               UsingSkill;
/*0x004b8*/ void*             UsingSkillTarget;
/*0x004c0*/ int64_t           LimboMoney[4];
/*0x004e0*/ uint32_t          LimboMoneyBonus;
/*0x004e4*/ uint8_t           ClickThroughMask;
/*0x004e5*/ bool              ReceivedWorldObjects;
/*0x004e6*/ bool              ScreenCapture;
/*0x004e7*/ bool              ScreenShare;            // Unreferenced as of 2/6/2023 (test)
/*0x004e8*/ float             SavedViewPitch;
/*0x004ec*/ bool              SendPcReceived;
/*0x004ed*/ bool              WeatherReceived;
/*0x004ee*/ bool              bIsPressedShift;
/*0x004ef*/ bool              bIsPressedLShift;
/*0x004f0*/ bool              bIsPressedRShift;
/*0x004f1*/ bool              bIsPressedControl;
/*0x004f2*/ bool              bIsPressedLControl;
/*0x004f3*/ bool              bIsPressedRControl;
/*0x004f4*/ bool              bIsPressedAlt;
/*0x004f5*/ bool              bIsPressedLAlt;
/*0x004f6*/ bool              bIsPressedRAlt;
/*0x004f8*/ int               Currkeypress;
/*0x004fc*/ int               RateUp;
/*0x00500*/ int               RateDown;
/*0x00504*/ int               RateLeft;
/*0x00508*/ int               RateRight;
/*0x0050c*/ int               RaceWar;
/*0x00510*/ int               Ruleset;
/*0x00514*/ bool              bRpServer;
/*0x00515*/ bool              bAcceleratedServer;
/*0x00516*/ bool              bProgressionServer;
/*0x00518*/ int64_t           ProgressionOpenExpansions;             // EQExpansionOwned
/*0x00520*/ bool              bHeroicCharacterFlag;
/*0x00524*/ int               ProgressionLevelCap;                   // Level Cap for Vaniki server
/*0x00528*/ bool              bCanUseAllClasses;
/*0x00529*/ bool              bCanUseAllDeities;
/*0x0052a*/ bool              bCanUseAllRaces;
/*0x0052b*/ bool              bUnknown513;
/*0x0052c*/ bool              bIsDevServer;
/*0x0052d*/ bool              bIsBetaServer;
/*0x0052e*/ bool              bIsTestServer;
/*0x0052f*/ bool              bIsStageServer;
/*0x00530*/ bool              bUseMailSystem;
/*0x00531*/ bool              bIsEscapeServer;
/*0x00532*/ bool              bIsTutorialEnabled;
/*0x00533*/ bool              bHeroicCharacterRelated1;
/*0x00534*/ uint16_t          bHeroicCharacterRelated2;              // not sure, but seems heroic character related
/*0x00536*/ bool              bCanCreateHeadStartCharacter;
/*0x00537*/ bool              bCanCreateHeroicCharacter;
/*0x00538*/ int               nMonthlyClaim;                         // maybe, needs verification.
/*0x0053c*/ bool              MarketPlaceRelated;                    // also maybe, related to marketplace
/*0x00540*/ int               Heroic50Slots;
/*0x00544*/ int               Heroic85Slots;
/*0x00548*/ int               Heroic100Slots;
/*0x0054c*/ int               Heroic115Slots;
/*0x00550*/ bool              bAutoIdentify;
/*0x00551*/ bool              bNameGen;
/*0x00552*/ bool              bGibberish;
/*0x00554*/ int               Locale;
/*0x00558*/ uint8_t           UpdateControlled;
/*0x00559*/ uint8_t           UpdateLocal;
/*0x0055a*/ uint8_t           EnterZone;
/*0x0055b*/ uint8_t           ExitGame;
/*0x0055c*/ int               EnterZoneReason;
/*0x00560*/ bool              UseVoiceMacros;
/*0x00564*/ float             StrafeRate;
/*0x00568*/ float             MoveDownSpeed;
/*0x0056c*/ char              Motd[1024];
/*0x0096c*/ EQZoneIndex       ZoneID;
/*0x00970*/ bool              PrimaryAttackReady;
/*0x00971*/ bool              SecondaryAttackReady;
/*0x00974*/ uint32_t          AutosaveCounter;
/*0x00978*/ uint32_t          StartAFK;
/*0x0097c*/ uint8_t           MyVehicleFound;
/*0x0097d*/ uint8_t           ZoneFindingVehicle;
/*0x0097e*/ uint8_t           ForceSendVehicleUpdate;
/*0x00980*/ ZONE_REQ_STATUS   GotSafeCoords;
/*0x00984*/ int               ZoningTo;
/*0x00988*/ char              AFKMessage[256];
/*0x00a88*/ bool              bLogging;
/*0x00a89*/ char              LogFile[50];
/*0x00abc*/ uint16_t          LogInterval;
/*0x00abe*/ uint8_t           Controlled;
/*0x00ac0*/ uint64_t          ExpansionsFlagBitmask;                 // EQExpansionOwned
/*0x00ac8*/ bool              NoNameApprove;
/*0x00ac9*/ bool              AttackOnAssist;
/*0x00aca*/ bool              LoadedArmor[7];
/*0x00ad1*/ bool              bShowDynamicLights;
/*0x00ad4*/ int               iChatFontSize;
/*0x00ad8*/ bool              bShowGrass;
/*0x00ad9*/ bool              bInspectOthers;
/*0x00ada*/ bool              bShowSpellEffects;
/*0x00adc*/ float             TimeScale;
/*0x00ae0*/ int               iShowNamesLevel;
/*0x00ae4*/ bool              bCombatMusic;
/*0x00ae8*/ int               iSoundMixAhead;
/*0x00aec*/ bool              bDisableDrakkinTattoos;
/*0x00af0*/ int               UnknownAC0[12];
/*0x00b20*/ bool              LegacyCharactersRuleset;
/*0x00b24*/ uint32_t          NumMaxCharacters;
/*0x00b28*/ uint32_t          LegacyExperienceBonus;
/*0x00b2c*/ int               NumAvailablePersonas;
/*0x00b30*/ int               HasDarkElfRanger;
/*0x00b34*/ bool              UnknownB1C;
/*0x00b35*/ bool              ModifiedSpellReqs;                     // Vaniki
/*0x00b36*/ bool              ModifiedItemReqs;                      // Vaniki, Fangbreaker
/*0x00b38*/ int               bHideAFK;
/*0x00b3c*/ int               bHideAFKPets;
/*0x00b40*/ int               bHideFamiliars;
/*0x00b44*/ int               bHideAFKMercs;
/*0x00b48*/ bool              bAutoAFKOn;
/*0x00b49*/ bool              bAutoAFKOff;
/*0x00b4a*/ bool              bIgnoreNumLockState;
/*0x00b4b*/ bool              bAutoMercPassive;
/*0x00b4c*/ bool              bAutoAddToTaskOverlay;
/*0x00b4d*/ bool              bShowOnlyOpenSteps;
/*0x00b4e*/ bool              bAddMostRecentToTop;
/*0x00b4f*/ bool              bDisplayMOTD;
/*0x00b50*/ bool              bDisplayFellowshipMOTD;
/*0x00b51*/ bool              bIgnorePR;
/*0x00b52*/ bool              bFastCamp;
/*0x00b53*/ bool              bAdvLootGroupedByNPC;
/*0x00b54*/ int               AutoSkills[CONCURRENT_SKILLS];
/*0x00b5c*/ ChatFilterData    ChatFilters;
/*0x00c74*/ EQGameOptions     gOpt;
/*0x00d1c*/ bool              noSafeDrop;
/*0x00d1d*/ bool              lootNoDrop;
/*0x00d20*/ uint32_t          AugmentPrompts;                        // 0,1,2 -> off,on,perfected only
/*0x00d24*/ bool              bEnvSounds;
/*0x00d25*/ bool              bAllowContextMenus;
/*0x00d26*/ bool              bShowHelpOnLeftClickTarget;
/*0x00d27*/ bool              bUseTellWindows;
/*0x00d28*/ bool              bCtrlBypassesTradeskill;
/*0x00d29*/ bool              bAllowAutoDuck;
/*0x00d2a*/ bool              bAllowAutoStand;
/*0x00d2b*/ bool              bAutojoinHelpChannels;
/*0x00d2c*/ bool              bAcceptKickRequests;
/*0x00d2d*/ bool              bSuppressFirstUseAlerts;
/*0x00d2e*/ bool              bResetUIToDefault;
/*0x00d2f*/ bool              bAutoShowRewardsWindow;
/*0x00d30*/ bool              bAllowPreLuclinMountRiders;
/*0x00d38*/ EQCamera*         cameras[EQ_MAX_CAMERAS];
/*0x00d78*/ bool              keyDown[nEQMappableCommands];
/*0x00fa2*/ char              LastTellFromList[NUM_REPLY_NAMES][EQ_MAX_NAME];
/*0x01c24*/ int               LastTellFromIndex;
/*0x01c28*/ char              LockPassword[64];
/*0x01c68*/ bool              bLoadFriendsList;
/*0x01c6c*/ int               Unknown0x001;
/*0x01c70*/ int               Unknown0x002;
/*0x01c74*/ bool              Unknown0x003[2];
/*0x01c76*/ bool              bDisableFocusEffects;
/*0x01c78*/ ClaimDataCollection ClaimPrizeData;
/*0x01c90*/ ArrayClass<ChatBufferEntry*> chatBuffer;
/*0x01ca8*/ char              WorldServerShortname[64];
/*0x01ce8*/ int               combatSkill[4];
/*0x01cf8*/ int               abilities[6];
/*0x01d10*/ int               combatAbilities[8];
/*0x01d30*/ bool              bSocialChanged[NUM_SOCIAL_PAGES][SOCIALS_PER_PAGE];
/*0x01da8*/ EQSocial          socials[NUM_SOCIAL_PAGES][SOCIALS_PER_PAGE];
/*0x282c8*/ int8_t            socialIndex;
/*0x282c9*/ bool              bHotButtonChanged[NUM_HOTBUTTON_WINDOWS][NUM_HOTBUTTON_PAGES][HOTBUTTONS_PER_PAGE];
/*0x287f1*/ int8_t            hotBank[NUM_HOTBUTTON_WINDOWS];
/*0x28800*/ HotButtonData     hotButtons[NUM_HOTBUTTON_WINDOWS][NUM_HOTBUTTON_PAGES][HOTBUTTONS_PER_PAGE];
/*0x66600*/ SpellLoadout      spellLoadouts[NUM_SPELL_SETS];
/*0x66fd8*/ HotButtonLoadout  hotbuttonLoadouts[NUM_HOTBUTTON_SETS];
/*0x67de8*/ GroupRoleLoadout  groupRoleLoadouts[NUM_GROUP_ROLE_SETS];
/*0x69df0*/ TargetSetLoadout  targetSetLoadouts[NUM_XTARGET_SETS];
/*0x750e2*/ char              InspectText[256];
/*0x751e2*/ bool              bInviteOn;
/*0x751e4*/ float             fSpellParticleDensity;
/*0x751e8*/ float             fSpellParticleOpacity;
/*0x751ec*/ float             fSpellParticleNearClipPlane;
/*0x751f0*/ int               nSpellParticleCastFilters;
/*0x751f4*/ float             fEnvironmentParticleDensity;
/*0x751f8*/ float             fEnvironmentParticleOpacity;
/*0x751fc*/ float             fEnvironmentParticleNearClipPlane;
/*0x75200*/ float             fActorParticleDensity;
/*0x75204*/ float             fActorPartircleOpacity;
/*0x75208*/ float             fActorParticleNearClipPlane;
/*0x7520c*/ int               nActorParticleCastFilters;
/*0x75210*/ int               nActorNewArmorFilters;
/*0x75214*/ bool              bCreateGroupRequested;
/*0x75218*/ int               GroupRequestId;
/*0x7521c*/ char              Inviter[EQ_MAX_NAME];
/*0x7525c*/ bool              FirstTime;
/*0x7525d*/ bool              FirstTimePreMainLoop;
/*0x7525e*/ bool              bHeroicUpgradeWarnDisplay;  // related to string id 796
/*0x75260*/ double            UiScale;
/*0x75268*/ float             TributeMod1;
/*0x7526c*/ float             TributeMod2;
/*0x75270*/ float             TributeMod3;
/*0x75274*/ float             TributeMod4;
/*0x75278*/ bool              bUseNewUIEngine;
/*0x75279*/ bool              bSaveDefaultMapWarningDisplayed; // Flag to show warning only once.
/*0x7527a*/ bool              bSendMultiItemWarning;
/*0x7527b*/ bool              bAutoAttack;
/*0x7527c*/ bool              bAutoRangeAttack;
/*0x75280*/ int               ItemPending;
/*0x75284*/ int               RequestPending;
/*0x75288*/ uint32_t          ItemPendingTime;
/*0x7528c*/ uint32_t          RequestPendingTime;
/*0x75290*/
};

SIZE_CHECK(EverQuestinfo, EverQuestinfo_size);

inline const char* GetServerShortName() { return pEverQuestInfo->WorldServerShortname; }


//============================================================================
// CEverQuest
//============================================================================

struct MQMouseInfo
{
	int X = 0;
	int Y = 0;
};

class [[offsetcomments]] PickZoneTimerHandler
{
public:
	struct PickZoneRecord
	{
		CXStr  ZoneName;
		int    Time;
	};

/*0x00*/ SoeUtil::Array<PickZoneRecord> Records;
/*0x18*/
};

struct [[offsetcomments]] PetitionStatus
{
/*0x00*/ int           ID;
/*0x04*/ int           Priority;
/*0x08*/ int           State;
/*0x0c*/ DWORD         ArrivalTime;
/*0x10*/ char          User[0x20];
/*0x30*/ char          Player[0x40];
/*0x70*/ int           NumActive;
/*0x74*/ char          Player2[0x40];
/*0xb4*/ DWORD         TimeStamp;
/*0xb8*/
};

inline namespace deprecated {
	using PPETITIONSTATUS DEPRECATE("Use PetitionStatus* instead of PPETITIONSTATUS") = PetitionStatus*;
	using PETITIONSTATUS DEPRECATE("Use PetitionStatus instead of PETITIONSTATUS") = PetitionStatus;
}


constexpr size_t CharSelectInfo_size = 0x170; // @sizeof(CharSelectInfo) :: 2026-12-03 (live) @ 0x1400DC71D

struct [[offsetcomments]] CharSelectInfo
{
/*0x000*/ char            Name[0x40];
/*0x040*/ int             Class;
/*0x044*/ int             Race;
/*0x048*/ BYTE            Level;
/*0x04c*/ int             Class2;
/*0x050*/ int             Race2;
/*0x054*/ int             CurZoneID;
/*0x058*/ BYTE            Sex;
/*0x059*/ BYTE            Face;
/*0x05c*/ ArmorProperties ArmProp[9];
/*0x110*/ DWORD           Tint[9];
/*0x134*/ char            TextureType;
/*0x135*/ char            ArmorMaterial;
/*0x136*/ char            ArmorVariation;
/*0x137*/ char            HeadType;
/*0x138*/ int             TattooIndex;
/*0x13c*/ int             FacialAttachmentIndex;
/*0x140*/ int             Deity;
/*0x144*/ int             PrimActor;
/*0x148*/ int             SecdActor;
/*0x14c*/ BYTE            HairColor;
/*0x14d*/ BYTE            BeardColor;
/*0x14e*/ BYTE            LeftEye;
/*0x14f*/ BYTE            RightEye;
/*0x150*/ BYTE            Hair;
/*0x151*/ BYTE            Beard;
/*0x152*/ bool            bCanGoHome;
/*0x153*/ bool            bCanTutorial;
/*0x154*/ int             ParentId;
/*0x158*/ bool            bTooHighLevel;
/*0x159*/ bool            bPreFTP;
/*0x15c*/ int             LastLogin;
/*0x160*/ bool            bUseable;
/*0x162*/ uint16_t        HeroicType;
/*0x164*/ bool            bShrouded;
/*0x168*/ int64_t         Unknown0x15d;
/*0x170*/
};

SIZE_CHECK(CharSelectInfo, CharSelectInfo_size)


inline namespace deprecated {
	using CSINFO DEPRECATE("Use CharSelectInfo instead of CSINFO") = CharSelectInfo;
	using PCSINFO DEPRECATE("Use CharSelectInfo* instead of PCSINFO") = CharSelectInfo*;
}

//============================================================================

class CEverQuestBase
{
public:
	virtual ~CEverQuestBase() {}
};


constexpr size_t CEverQuest_size = 0x19710; // @sizeof(CEverQuest) :: 2026-12-03 (live) @ 0x1403605D4

class [[offsetcomments]] CEverQuest : public CEverQuestBase, public UniversalChatProxyHandler, public PopDialogHandler
{
public:
	CEverQuest(HWND);
	~CEverQuest();

	EQLIB_OBJECT void CreateTargetIndicator(int Slot, EQ_Spell* pSpell, const ItemGlobalIndex& ItemLoc, ItemSpellTypes spelltype);
	EQLIB_OBJECT void DeleteTargetIndicator();

	EQLIB_OBJECT bool IsInTypingMode();
	EQLIB_OBJECT bool IsOkToTransact();
	EQLIB_OBJECT bool ReadClientINIBool(char*, char*, bool);
	EQLIB_OBJECT bool ReadUIINIBool(char*, char*, bool);
	EQLIB_OBJECT char* GetBodyTypeDesc(int);
	EQLIB_OBJECT const char* GetClassDesc(EQClass);
	EQLIB_OBJECT char* GetClassThreeLetterCode(EQClass);
	EQLIB_OBJECT char* GetDeityDesc(int);
	EQLIB_OBJECT char* GetInnateDesc(int);
	EQLIB_OBJECT char* GetItemClassDesc(int);
	EQLIB_OBJECT char* GetLangDesc(int);
	EQLIB_OBJECT const char* GetRaceDesc(EQRace);
	EQLIB_OBJECT char* GetSingleMessage(uint32_t, int, int*, char*);
	EQLIB_OBJECT char* GrabFirstWord(char*, char*);
	EQLIB_OBJECT char* GrabFirstWord2(char*, char*, int);
	EQLIB_OBJECT char* ReadClientINIString(char*, char*, char*, char*, int);
	EQLIB_OBJECT char* ReadUIINIString(char*, char*, char*, char*, int);
	EQLIB_OBJECT char* stripName(char*);
	EQLIB_OBJECT char* StripShipName(char*, char*);
	EQLIB_OBJECT char* trimName(char*);
	EQLIB_OBJECT PlayerClient* ClickedPlayer(int, int);
	EQLIB_OBJECT EQSwitch* ClickedSwitch(int, int);
	EQLIB_OBJECT ZONE_REQ_STATUS IsZoneAvailable(char*, EQZoneIndex, ZONE_REQ_REASON);
	EQLIB_OBJECT float GetMaxLightRadius();
	EQLIB_OBJECT float ReadClientINIFloat(char*, char*, float);
	EQLIB_OBJECT int BeingIgnored(char*);
	EQLIB_OBJECT int DoLogin(HWND, HINSTANCE);
	EQLIB_OBJECT int GetCombatSound(PlayerClient*, PlayerClient*);
	EQLIB_OBJECT int GetCurrentLanguage() const;
	EQLIB_OBJECT int HandleItems(void*, int);
	EQLIB_OBJECT int IsFriend(const char*);
	EQLIB_OBJECT int IsValidName(char*);
	EQLIB_OBJECT int LootCorpse(PlayerClient*, int);
	EQLIB_OBJECT int MoveMoney(int, int, int, int, int, bool);
	EQLIB_OBJECT int msgStartIcon(void*);
	EQLIB_OBJECT int msgStartIeq(void*);
	EQLIB_OBJECT int msgStartInotes(void*);
	EQLIB_OBJECT int ProcessMBox();
	EQLIB_OBJECT int ReadClientINIInt(char*, char*, int);
	EQLIB_OBJECT int ReadUIINIInt(char*, char*, int);
	EQLIB_OBJECT int TypingMode();
	EQLIB_OBJECT unsigned char HandleWorldMessage(UdpLibrary::UdpConnection*, uint32_t, char*, uint32_t);
	EQLIB_OBJECT unsigned char IFoundMyVehicle();
	EQLIB_OBJECT void DoLoadScreenProgressBar(int, const char*, ...);
	EQLIB_OBJECT void ApplyPoison(unsigned long);
	EQLIB_OBJECT void Camp();
	EQLIB_OBJECT void CancelSneakHide();
	EQLIB_OBJECT void ChatServerConnect(char*, int, char*, char*);
	EQLIB_OBJECT void ChatServerDisconnect();
	EQLIB_OBJECT void ChatServerGiveTime();
	EQLIB_OBJECT void ChatServerMessage(char*);
	EQLIB_OBJECT void ChatServerNotificationAdd(bool, char*, char*, int);
	EQLIB_OBJECT void ChatServerNotificationFlush();
	EQLIB_OBJECT void CleanupBadFiles();
	EQLIB_OBJECT void clr_chat_input();
	EQLIB_OBJECT void Consider(PlayerClient*, void*);
	EQLIB_OBJECT void CopyFirstWord(char*, char*);
	EQLIB_OBJECT void CreateDataSubdirectories();
	EQLIB_OBJECT void CreateFilenameServerCode(char*);
	EQLIB_OBJECT void CreateIniFilenames();
	EQLIB_OBJECT void CreateInitialActors();
	EQLIB_OBJECT void DeacSpellScreen();
	EQLIB_OBJECT void Disband();
	EQLIB_OBJECT void DisplayScreen(char*);
	EQLIB_OBJECT void DoCharacterSelection();
	EQLIB_OBJECT void doInspect(PlayerClient*);
	EQLIB_OBJECT void doInvite(uint32_t, char*);
	EQLIB_OBJECT void DoLoadScreen(int);
	EQLIB_OBJECT void doLoot();
	EQLIB_OBJECT void DoMainLoop(HWND);
	EQLIB_OBJECT void DoNewCharacterCreation();
	EQLIB_OBJECT void DoPercentConvert(char* line, bool bOutGoing);
	EQLIB_OBJECT void DoSplit(char*);
	EQLIB_OBJECT void DoTellWindow(char*, char*, char*, void*, int, bool);
	EQLIB_OBJECT void OutputTextToLog(const char* Text);
	EQLIB_OBJECT void doUnInvite(char*);
	EQLIB_OBJECT void DropHeldItemOnGround(int);
	EQLIB_OBJECT void DropHeldMoneyOnGround(int);
	EQLIB_OBJECT void DropItemOrMoneyOnPlayer(PlayerClient*);
	EQLIB_OBJECT void dsp_chat(const char*);
	EQLIB_OBJECT void dsp_chat(const char* line, int color = 273, bool bLogIsOk = true, bool bConvertPercent = true, char* SomeStr = NULL);
	EQLIB_OBJECT void dsp_chat(const char*, int, bool);
	EQLIB_OBJECT void Emote();
	EQLIB_OBJECT int Follow(int);
	EQLIB_OBJECT void FreeSwitches();
	EQLIB_OBJECT void GetSndDriver();
	EQLIB_OBJECT void GetZoneInfoFromNetwork(char*);
	EQLIB_OBJECT void GuildDelete();
	EQLIB_OBJECT void GuildInvite(char*, char*);
	EQLIB_OBJECT void GuildLeader(char*);
	EQLIB_OBJECT void GuildPeace(char*);
	EQLIB_OBJECT void GuildRemove(char*);
	EQLIB_OBJECT void GuildSay(char*);
	EQLIB_OBJECT void GuildStatus(char*);
	EQLIB_OBJECT void GuildWar(char*, int);
	EQLIB_OBJECT void InitCommands();
	EQLIB_OBJECT void initCustom();
	EQLIB_OBJECT void InterpretCmd(PlayerClient*, const char*);
	EQLIB_OBJECT void Invite(int);
	EQLIB_OBJECT void InviteOk(char*);
	EQLIB_OBJECT void IssueLfgGroupQuery(LfgGroupQuery*);
	EQLIB_OBJECT void IssueLfgPlayerQuery(LfgPlayerQuery*);
	EQLIB_OBJECT void IssuePetCommand(ePetCommandType, int TargetID, bool bQuiet, bool bsomethingelse = 1);
	EQLIB_OBJECT void Kill(char*, char*);
	EQLIB_OBJECT void LeaveBankMode(bool);
	EQLIB_OBJECT void LeaveGuildMaster();
	EQLIB_OBJECT void LeftClickedOnPlayer(PlayerClient*);
	EQLIB_OBJECT void LMouseDown(int, int);
	EQLIB_OBJECT void LMouseUp(int, int);
	EQLIB_OBJECT void loadCustom();
	EQLIB_OBJECT void loadCustomFromINI(char*);
	EQLIB_OBJECT void loadOptions();
	EQLIB_OBJECT void loadSoundsGame();
	EQLIB_OBJECT void LoadStringTables();
	EQLIB_OBJECT void LoadSwitchesNonAvatar(EQZoneIndex);
	EQLIB_OBJECT void LocalDeath(EQPlayerDeath*, unsigned char);
	EQLIB_OBJECT void MouseWheelScrolled(int);
	EQLIB_OBJECT void MoveToZone(int, char*, int, int, float, float, float, int);
	EQLIB_OBJECT void MoveToZone(char*, char*, int, ZONE_REQ_REASON);
	EQLIB_OBJECT void MoveToZone(EQZoneIndex, char*, int, ZONE_REQ_REASON);
	EQLIB_OBJECT void PrepareLocalPCForRepop();
	EQLIB_OBJECT void ProcessControls();
	EQLIB_OBJECT void ProcessGame(HWND, HINSTANCE);
	EQLIB_OBJECT void ProcessLocalPCIni(int);
	EQLIB_OBJECT void procMouse(int);
	EQLIB_OBJECT void RemoveCharacterOptionFile(char*);
	EQLIB_OBJECT void ReportDeath(EQPlayerDeath*);
	EQLIB_OBJECT int ReportSuccessfulHeal(EQSuccessfulHeal*);
	EQLIB_OBJECT bool ReportSuccessfulHit(EQSuccessfulHit*, bool, int);
	EQLIB_OBJECT void reqChannel();
	EQLIB_OBJECT void ResetVisionRGBs();
	EQLIB_OBJECT void RightClickedOnPlayer(PlayerClient*, int);
	EQLIB_OBJECT void RMouseDown(int, int);
	EQLIB_OBJECT void RMouseUp(int, int);
	EQLIB_OBJECT void SaveCamerasToINI();
	EQLIB_OBJECT void saveCustom();
	EQLIB_OBJECT void saveOptions();
	EQLIB_OBJECT void saveOptions2();
	EQLIB_OBJECT void SavePC(int, int, unsigned char);
	EQLIB_OBJECT void SavePCForce(int);
	EQLIB_OBJECT void send_auction();
	EQLIB_OBJECT void send_broadcast();
	EQLIB_OBJECT void send_chat();
	EQLIB_OBJECT void send_gsay();
	EQLIB_OBJECT void send_ooc();
	EQLIB_OBJECT void send_petition();
	EQLIB_OBJECT void send_private();
	EQLIB_OBJECT void send_shout();
	EQLIB_OBJECT void send_social(int, char*, char*);
	EQLIB_OBJECT void send_tell(char*, char*);
	EQLIB_OBJECT void send_update_filters();
	EQLIB_OBJECT void SendLightInfo(PlayerClient*, unsigned char);
	EQLIB_OBJECT void SendNewText(int, char*, char*);
	EQLIB_OBJECT void SetDefaultDamageDescByRace(char*, int, unsigned char);
	EQLIB_OBJECT void SetDefaultGameValues();
	EQLIB_OBJECT void SetGameState(int);
	EQLIB_OBJECT void SetLfgGroupStatus(LfgGroupStatus*);
	EQLIB_OBJECT void SetLfgPlayerStatus(LfgPlayerStatus*);
	EQLIB_OBJECT void SetPlayerAppearanceFromPInfo(PlayerClient*, int, bool);
	EQLIB_OBJECT void SetTimedFog(int);
	EQLIB_OBJECT void SetupCharSelectCamera();
	EQLIB_OBJECT void Sit();
	EQLIB_OBJECT void SortSpellLoadouts();
	EQLIB_OBJECT void StartCasting(void*);
	EQLIB_OBJECT void StartNetworkGame(HWND, HINSTANCE, char*);
	EQLIB_OBJECT void Surname(char*);
	EQLIB_OBJECT void ToggleAutoSplit();
	EQLIB_OBJECT void UpdateMyAppearance();
	EQLIB_OBJECT void UseCharge(unsigned long);
	EQLIB_OBJECT void WhatTimeIsIt();
	EQLIB_OBJECT void Who(char*);
	EQLIB_OBJECT void WriteBoolToClientINI(bool, char*, char*);
	EQLIB_OBJECT void WriteBoolToUIINI(bool, char*, char*);
	EQLIB_OBJECT void WriteFloatToClientINI(float, char*, char*);
	EQLIB_OBJECT void WriteIntToClientINI(int, char*, char*);
	EQLIB_OBJECT void WriteIntToUIINI(int, char*, char*);
	EQLIB_OBJECT void WriteStringToClientINI(char*, char*, char*);
	EQLIB_OBJECT void WriteStringToUIINI(char*, char*, char*);


public:

/*0x00000*/ // CEverQuest::`vftable'{for `CEverQuestBase'}
/*0x00008*/ // CEverQuest::`vftable'{for `UniversalChatProxyHandler'}
/*0x00010*/ // CEverQuest::`vftable'{for `PopDialogHandler'}
/*0x00018*/ UniversalChatProxy*   currentChatServerApi;
/*0x00020*/ bool                  alreadyAutoJoined;
/*0x00028*/ int64_t               chatNotificationStamp;
/*0x00030*/ char                  ucpAddress[128];
/*0x000b0*/ int                   ucpPort;
/*0x000b4*/ char                  ucpPlayerName[256];
/*0x001b4*/ char                  ucpTicket[256];
/*0x002b8*/ UniversalChatProxy*   chatService;
/*0x002c0*/ int64_t               ucNotificationStamp;
/*0x002c8*/ bool                  ucNotificationEntering;
/*0x002c9*/ char                  ucNotificationPlayerName[256];
/*0x003c9*/ char                  ucNotificationChannelName[10][48];
/*0x005ac*/ DWORD                 ucNotificationChannelNumber[10];
/*0x005d4*/ int                   ucNotificationCount;
/*0x005d8*/ FreeTargetTracker*    freeTargetTracker;
/*0x005e0*/ int                   WorldState;                   // 0 everything is fine, 1 we are getting disconnected 2 player not released from zone
/*0x005e4*/ int                   GameState;
/*0x005e8*/ bool                  bForNewPersona;               // true when camping to create a new persona
/*0x005ec*/ int                   PersonaClass;
/*0x005f0*/ int64_t               PersonaRelated;              // used by character creation 5f0
/*0x005f8*/ bool                  bStopAreaProcessing; // 5f8
/*0x005f9*/ bool                  bRAFEnabled; // 5f9
/*0x005fc*/ int                   ClientOutOfDate;
/*0x00600*/ int64_t               ServerTimeSync; // 600
/*0x00608*/ int64_t               ServerTimeBase;
/*0x00610*/ int64_t               ServerTimeLastReported;
/*0x00618*/ bool                  bServerTimeHasWrapped;
/*0x0061c*/ float                 TargetCameraDistance; // 61c
/*0x00620*/ bool                  bUnknown0x5f0;
/*0x00624*/ int                   TotalCharacterSlots;
/*0x00628*/ int                   MarketplaceCharacterSlots;
/*0x0062c*/ bool                  Unknown0x604;
/*0x00630*/ int                   Unknown0x608;
/*0x00634*/ bool                  Unknown0x60c;
/*0x00638*/ CPopDialogWnd*        CampDialog;
/*0x00640*/ PickZoneTimerHandler  pickZoneTimerHandler;
/*0x00658*/ PetitionStatus        petitionStatus[0x200];
/*0x17658*/ int                   TotalQ;
/*0x1765c*/ int                   TotalClientPetitions;
/*0x17660*/ char                  ChatText[2112];
/*0x17ea0*/ int                   TrimIdx;
/*0x17ea4*/ char                  ChatChanged;
/*0x17ea5*/ char                  Trim[64][0x40];
/*0x18ea8*/ int                   chat;
/*0x18eac*/ int                   disconnected;
/*0x18eb0*/ int                   Red;
/*0x18eb4*/ int                   Green;
/*0x18eb8*/ int                   Blue;
/*0x18ec0*/ ArrayClass<CharSelectInfo> charSelectPlayerArray;
/*0x18ed8*/ char                  Filler[0x838]; // more data
/*0x19710*/

	ALT_MEMBER_GETTER(UniversalChatProxy*, chatService, ChatService);
};

SIZE_CHECK(CEverQuest, CEverQuest_size);

} // namespace eqlib
