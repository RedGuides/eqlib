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

//
// eqgame.exe offsets
//

#define __ClientDate                                               20261124u
#define __ExpectedVersionDate                                     "Nov 24 2026"
#define __ExpectedVersionTime                                     "11:49:18"
#define __ActualVersionDate_x                                      0x1409A8BD0
#define __ActualVersionTime_x                                      0x1409A8BC0
#define __ActualVersionBuild_x                                     0x14093DBF0

// Memory Protection
#define __MemChecker0_x                                            0x1402DB820
#define __MemChecker1_x                                            0x1405C0720
#define __MemChecker4_x                                            0x1402A8A10
#define __EncryptPad0_x                                            0x140D9AFC0

// EverQuestInfo
#define pinstEverQuestInfo_x                                       0x140ED3BD0
#define instEQZoneInfo_x                                           0x140ED3DC4 // EverQuestinfo.zoneHdr

// Misc Globals
#define __do_loot_x                                                0x140239690
#define __gfMaxZoomCameraDistance_x                                0x14093EEA8
#define __gfMaxCameraDistance_x                                    0x140AE91C8
#define __CurrentSocial_x                                          0x140C569C0 // CActionsWnd::StopSocial
#define __BindList_x                                               0x140D92790
#define g_eqCommandStates_x                                        0x140D93830
#define __CommandList_x                                            0x140D93A60
#define __ScreenMode_x                                             0x140E1B544
#define __gWorld_x                                                 0x140ECE700
#define __gpbCommandEvent_x                                        0x140ECC1B8
#define __ServerHost_x                                             0x140ECC3A8
#define __Guilds_x                                                 0x140ED2780
#define __MemCheckBitmask_x                                        0x140ED412B
#define __MemCheckActive_x                                         0x140ED5845
#define __MouseEventTime_x                                         0x140F491B8
#define DI8__MouseState_x                                          0x140F4D450
#define __heqmain_x                                                0x140F4F8E0
#define DI8__Mouse_x                                               0x140F4F8F8
#define __HWnd_x                                                   0x140F4F900
#define __Mouse_x                                                  0x140ED3C2C
#define DI8__Keyboard_x                                            0x140F4D380
#define __LoginName_x                                              0x140F4FFCC
#define __CurrentMapLabel_x                                        0x140F63CA0
#define __LabelCache_x                                             0x140F64870
#define __ChatFilterDefs_x                                         0x140A83010
#define Teleport_Table_Size_x                                      0x140ECC244
#define Teleport_Table_x                                           0x140ECC6D0

////
//Section 1: Vital Offsets
////
#define instCRaid_x                                                0x140ECEB10
#define pinstActiveBanker_x                                        0x140ECC0E8
#define pinstActiveCorpse_x                                        0x140ECC0D8
#define pinstActiveGMaster_x                                       0x140ECC0E0
#define pinstActiveMerchant_x                                      0x140ECC0D0
#define pinstAltAdvManager_x                                       0x140E1C320
#define pinstCEverQuest_x                                          0x140F4D3A0
#define pinstCamActor_x                                            0x140E1B530
#define pinstCDBStr_x                                              0x140E1B0C0
#define pinstCDisplay_x                                            0x140ECC198
#define pinstControlledPlayer_x                                    0x140ECC178
#define pinstCResolutionHandler_x                                  0x140F74E18
#define pinstCSidlManager_x                                        0x140F75908
#define pinstCXWndManager_x                                        0x140F75900
#define instDynamicZone_x                                          0x140ED2640 // Part of g_dynamicZone
#define instExpeditionLeader_x                                     0x140ED268E
#define instExpeditionName_x                                       0x140ED26CE
#define pinstDZMember_x                                            0x140ED2758
#define pinstDZTimerInfo_x                                         0x140ED2760
#define pinstEqLogin_x                                             0x140F4F910
#define instTribute_x                                              0x140D8DDD0
#define pinstDeviceInputProxy_x                                    0x140ED3C2C
#define pinstEQSoundManager_x                                      0x140E1C6A0
#define pinstEQSpellStrings_x                                      0x140DFFC00
#define pinstSGraphicsEngine_x                                     0x140F74E38
#define pinstLocalPC_x                                             0x140ECE6F0
#define pinstLocalPlayer_x                                         0x140ECC0C8
#define pinstCMercenaryClientManager_x                             0x140F4AAE8
#define pinstModelPlayer_x                                         0x140ECC0F8
#define pinstRenderInterface_x                                     0x140F74E50
#define pinstSkillMgr_x                                            0x140F4C7A8
#define pinstSpawnManager_x                                        0x140F4AEA0
#define pinstSpellManager_x                                        0x140F4C810
#define pinstStringTable_x                                         0x140ECE6F8
#define pinstSwitchManager_x                                       0x140ECBFD0
#define pinstTarget_x                                              0x140ECC170
#define pinstTaskMember_x                                          0x140D8DDC0 // Part of g_taskManager
#define pinstTradeTarget_x                                         0x140ECC0F0
#define instTributeActive_x                                        0x140D8DDF9
#define pinstViewActor_x                                           0x140E1B528
#define pinstWorldData_x                                           0x140ECC6B8
#define pinstPlayerPath_x                                          0x140F4AEC8
#define pinstTargetIndicator_x                                     0x140F4C8C0
#define EQObject_Top_x                                             0x140ECC1A0

////
//Section 2:  UI Related Offsets
////
#define pinstCChatWindowManager_x                                  0x140F60E00
#define pinstCContainerMgr_x                                       0x140E1B170
#define pinstCContextMenuManager_x                                 0x140F75BB0
#define pinstCInvSlotMgr_x                                         0x140E1B150
#define pinstCItemDisplayManager_x                                 0x140F63870
#define pinstCPopupWndManager_x                                    0x140F64100
#define pinstCSpellDisplayMgr_x                                    0x140F64750
#define pinstCTaskManager_x                                        0x140C56D00
#define pinstEQSuiteTextureLoader_x                                0x140DA4730
#define pinstItemIconCache_x                                       0x140F61160
#define pinstLootFiltersManager_x                                  0x140E1AB08
#define pinstGFViewListener_x                                      0x140F75AB8
#define pinstGF_x                                                  0x140DF0100


////
// Section 3: Miscellaneous Offsets
////
#define __allowslashcommand_x                                      0x140264310
#define __CastRay_x                                                0x14025C2A0
#define __CastRay2_x                                               0x14025BF90
#define __compress_block_x                                         0x140574940
#define __ConvertItemTags_x                                        0x14025C730
#define __CleanItemTags_x                                          0x140094010
#define __CreateCascadeMenuItems_x                                 0x1401A1130
#define __decompress_block_x                                       0x1405BA530
#define __DoesFileExist_x                                          0x1405C4200
#define __EQGetTime_x                                              0x1405BFE10
#define __ExecuteCmd_x                                             0x140230A40
#define __FixHeading_x                                             0x14067CB40
#define __FlushDxKeyboard_x                                        0x140360D80
#define __get_bearing_x                                            0x1402666E0
#define __get_melee_range_x                                        0x1402667D0
#define __GetAnimationCache_x                                      0x1403E7C10
#define __GetGaugeValueFromEQ_x                                    0x1405336E0
#define __GetLabelFromEQ_x                                         0x140534CD0
#define __GetXTargetType_x                                         0x14067F030   // ExtendedTargetList::ExtendedTargetRoleName
#define __HeadingDiff_x                                            0x14067CBC0
#define __HelpPath_x                                               0x140F49080   // Why?
#define __NewUIINI_x                                               0x140540710   // Why?
#define __ProcessDeviceEvents_x                                    0x1402A9010
#define __ProcessGameEvents_x                                      0x14029D710
#define __ProcessKeyboardEvents_x                                  0x140362560
#define __ProcessMouseEvents_x                                     0x14029EEA0
#define __SaveColors_x                                             0x1401B13E0
#define __STMLToText_x                                             0x1405F2300
#define __WndProc_x                                                0x14035F450
#define CMemoryMappedFile__SetFile_x                               0x14082BA40
#define DrawNetStatus_x                                            0x1402EADB0
#define Util__FastTime_x                                           0x1405BE800
#define __eq_delete_x                                              0x1406F6368
#define __eq_new_x                                                 0x1406F65C0
#define __CopyLayout_x                                             0x1402D7BF0
#define __ThrottleFrameRate_x                                      0x14028C495
#define __ThrottleFrameRateEnd_x                                   0x14028C49B

////
// Section 4: Function Offsets
////

// CAAwnd
#define CAAWnd__ShowAbility_x                                      0x140372850
#define CAAWnd__Update_x                                           0x140372CB0
#define CAAWnd__UpdateSelected_x                                   0x140374300

// CAdvancedLootWnd
#define CAdvancedLootWnd__DoAdvLootAction_x                        0x1400B1740
#define CAdvancedLootWnd__DoSharedAdvLootAction_x                  0x1400B1530
#define CAdvancedLootWnd__AddPlayerToList_x                        0x1400AD920
#define CAdvancedLootWnd__UpdateMasterLooter_x                     0x1400B99E0

// AltAdvManager
#define AltAdvManager__GetCalculatedTimer_x                        0x1401BC6B0
#define AltAdvManager__IsAbilityReady_x                            0x1401BCB90
#define AltAdvManager__GetAAById_x                                 0x1401BBF40
#define AltAdvManager__CanTrainAbility_x                           0x1401BBD40
#define AltAdvManager__CanSeeAbility_x                             0x1401BBA60

// CharacterZoneClient
#define CharacterZoneClient__BardCastBard_x                        0x1400E0D50
#define CharacterZoneClient__CalcAffectChange_x                    0x1400E1C10
#define CharacterZoneClient__CalcAffectChangeGeneric_x             0x1400E1E60
#define CharacterZoneClient__CanMedOnHorse_x                       0x1400F63B0
#define CharacterZoneClient__CanUseItem_x                          0x1400F6970
#define CharacterZoneClient__CanUseMemorizedSpellSlot_x            0x1400E2840
#define CharacterZoneClient__CastSpell_x                           0x1400E28E0
#define CharacterZoneClient__CharacterZoneClient_x                 0x1400F2810
#define CharacterZoneClient__Cur_HP_x                              0x1400F81F0
#define CharacterZoneClient__Cur_Mana_x                            0x1400F83B0
#define CharacterZoneClient__FindAffectSlot_x                      0x1400E5D40
#define CharacterZoneClient__GetAdjustedSkill_x                    0x1400FEB00
#define CharacterZoneClient__GetBaseSkill_x                        0x14010DDF0  // CharacterZoneClient::Skill (inlineable)
#define CharacterZoneClient__GetCastingTimeModifier_x              0x1400E71E0
#define CharacterZoneClient__GetCurrentMod_x                       0x1400F5CB0
#define CharacterZoneClient__GetCursorItemCount_x                  0x140100390
#define CharacterZoneClient__GetEnduranceRegen_x                   0x1400FF280
#define CharacterZoneClient__GetFirstEffectSlot_x                  0x1400E7360
#define CharacterZoneClient__GetFocusCastingTimeModifier_x         0x1400D6820
#define CharacterZoneClient__GetFocusDurationMod_x                 0x1400D86F0
#define CharacterZoneClient__GetHPRegen_x                          0x1400FF9B0
#define CharacterZoneClient__GetItemCountInInventory_x             0x1400F7E40
#define CharacterZoneClient__GetItemCountWorn_x                    0x140100530
#define CharacterZoneClient__GetLastEffectSlot_x                   0x1400E73E0
#define CharacterZoneClient__GetManaRegen_x                        0x140101220
#define CharacterZoneClient__GetModCap_x                           0x1401089C0
#define CharacterZoneClient__GetOpenEffectSlot_x                   0x1400E76E0
#define CharacterZoneClient__GetPCSpellAffect_x                    0x1400E78B0
#define CharacterZoneClient__GetPctModAndMin_x                     0x1400DBDA0
#define CharacterZoneClient__HasSkill_x                            0x1401043C0
#define CharacterZoneClient__HitBySpell_x                          0x1400E8320
#define CharacterZoneClient__IsStackBlocked_x                      0x1400EBCA0
#define CharacterZoneClient__MakeMeVisible_x                       0x1401084A0
#define CharacterZoneClient__Max_Endurance_x                       0x140305F50  // PcZoneClient::Max_Endurance
#define CharacterZoneClient__Max_HP_x                              0x1401087F0
#define CharacterZoneClient__Max_Mana_x                            0x140306170  // PcZoneclient::Max_Mana
#define CharacterZoneClient__NotifyPCAffectChange_x                0x140108C50
#define CharacterZoneClient__RemovePCAffectex_x                    0x1400EF2E0
#define CharacterZoneClient__SpellDuration_x                       0x1400F0010
#define CharacterZoneClient__TotalEffect_x                         0x1400F1470
#define CharacterZoneClient__UseSkill_x                            0x14010EDF0


// CBankWnd
#define CBankWnd__WndNotification_x                                0x140394350

// CBarterWnd
#define CBarterWnd__WndNotification_x                              0x14039F1C0
#define CBarterWnd__UpdateInventoryList_x                          0x14039EC30

// CBarterSearchWnd
#define CBarterSearchWnd__WndNotification_x                        0x14039AEA0
#define CBarterSearchWnd__UpdateInventoryList_x                    0x140399EF0

// CBazaarSearchWnd
#define CBazaarSearchWnd__HandleSearchResults_x                    0x1403A1C50

// CButtonWnd
#define CButtonWnd__vftable_x                                      0x140B08CB0

// CChatWindowManager
#define CChatWindowManager__GetRGBAFromIndex_x                     0x1403C5580
#define CChatWindowManager__InitContextMenu_x                      0x1403C5710
#define CChatWindowManager__FreeChatWindow_x                       0x1403C4580
#define CChatWindowManager__SetLockedActiveChatWindow_x            0x1403CDA90
#define CChatWindowManager__CreateChatWindow_x                     0x1403C3FB0

// ChatManagerClient
#define ChatManagerClient__Instance_x                              0x1401173C0

// CChatWindow
#define CChatWindow__CChatWindow_x                                 0x1403CEB00
#define CChatWindow__Clear_x                                       0x1403CFB00
#define CChatWindow__WndNotification_x                             0x1403D0D70
#define CChatWindow__AddHistory_x                                  0x1403CF600

// CContextMenu
#define CContextMenu__AddMenuItem_x                                0x140607870
#define CContextMenu__RemoveMenuItem_x                             0x140607C80
#define CContextMenu__RemoveAllMenuItems_x                         0x140607C50
#define CContextMenu__CheckMenuItem_x                              0x140607AC0
#define CContextMenu__SetMenuItem_x                                0x140607CA0
#define CContextMenu__AddSeparator_x                               0x1406079F0

// CContextMenuManager
#define CContextMenuManager__AddMenu_x                             0x1405F9630
#define CContextMenuManager__RemoveMenu_x                          0x1405F9C10
#define CContextMenuManager__PopupMenu_x                           0x1405F9950
#define CContextMenuManager__Flush_x                               0x1405F96B0
#define CContextMenuManager__CreateDefaultMenu_x                   0x1403DF4C0

// CChatService
#define CChatService__GetNumberOfFriends_x                         0x1406D0E80
#define CChatService__GetFriendName_x                              0x1406D0E90

// CComboWnd
#define CComboWnd__DeleteAll_x                                     0x1405F5A30
#define CComboWnd__Draw_x                                          0x1405F5B30
#define CComboWnd__GetCurChoice_x                                  0x1405F5E20  // unused
#define CComboWnd__GetListRect_x                                   0x1405F5EC0
#define CComboWnd__InsertChoice_x                                  0x1405F6200
#define CComboWnd__SetColors_x                                     0x1405F6590
#define CComboWnd__SetChoice_x                                     0x1405F6550
#define CComboWnd__GetItemCount_x                                  0x1405F5EB0
#define CComboWnd__GetCurChoiceText_x                              0x1405F5E60  // unused
#define CComboWnd__GetChoiceText_x                                 0x1405F5DF0
#define CComboWnd__InsertChoiceAtIndex_x                           0x1405F62C0

// CContainerWnd
#define CContainerWnd__HandleCombine_x                             0x1403DD1B0
#define CContainerWnd__SetContainer_x                              0x1403DE310
#define CContainerWnd__vftable_x                                   0x140A1DC10

// CDisplay
#define CDisplay__cameraType_x                                     0x140E1B294
#define CDisplay__ZoneMainUI_x                                     0x14061C750
#define CDisplay__PreZoneMainUI_x                                  0x1401AE0F0
#define CDisplay__CleanGameUI_x                                    0x1401A01F0
#define CDisplay__GetClickedActor_x                                0x1401A4450
#define CDisplay__GetUserDefinedColor_x                            0x1401A5160
#define CDisplay__InitCharSelectUI_x                               0x1401A5410
#define CDisplay__ReloadUI_x                                       0x1401B05D0
#define CDisplay__RestartUI_x                                      0x140213DA0
#define CDisplay__WriteTextHD2_x                                   0x1401B75A0
#define CDisplay__TrueDistance_x                                   0x1401B7240
#define CDisplay__SetViewActor_x                                   0x1401B3B50
#define CDisplay__GetFloorHeight_x                                 0x1401A4680
#define CDisplay__ToggleScreenshotMode_x                           0x1401B6D30
#define CDisplay__RealRender_World_x                               0x1401AF9B0

// CEditWnd
#define CEditBaseWnd__SetSel_x                                     0x140626C10
#define CEditWnd__DrawCaret_x                                      0x1406183E0  // unused
#define CEditWnd__EnsureCaretVisible_x                             0x140618900
#define CEditWnd__GetCaretPt_x                                     0x140618BA0  // unused
#define CEditWnd__GetCharIndexPt_x                                 0x140618BE0
#define CEditWnd__GetDisplayString_x                               0x140618E40
#define CEditWnd__GetHorzOffset_x                                  0x140619090
#define CEditWnd__GetLineForPrintableChar_x                        0x1406191F0
#define CEditWnd__GetSelStartPt_x                                  0x1406194E0  // unused
#define CEditWnd__GetSTMLSafeText_x                                0x140619320
#define CEditWnd__PointFromPrintableChar_x                         0x14061A0A0
#define CEditWnd__ReplaceSelection_x                               0x14061A460
#define CEditWnd__SelectableCharFromPoint_x                        0x14061A920
#define CEditWnd__SetEditable_x                                    0x14061ABC0
#define CEditWnd__SetWindowText_x                                  0x14061ABF0

// CEverQuest
#define CEverQuest__DoPercentConvert_x                             0x14028D570
#define CEverQuest__ClickedPlayer_x                                0x1402805D0
#define CEverQuest__CreateTargetIndicator_x                        0x140280ED0
#define CEverQuest__DoTellWindow_x                                 0x1401170C0 // ChatManagerClient__DisplayTellText
#define CEverQuest__OutputTextToLog_x                              0x1401179B0 // ChatManagerClient__WriteTextToLogFile
#define CEverQuest__DropHeldItemOnGround_x                         0x14028F310
#define CEverQuest__dsp_chat_x                                     0x140116AF0 // ChatManagerClient__DisplayChatText
#define CEverQuest__trimName_x                                     0x1402BAC40
#define CEverQuest__Emote_x                                        0x14028FCA0
#define CEverQuest__GetBodyTypeDesc_x                              0x140290A40
#define CEverQuest__GetClassDesc_x                                 0x140290AA0
#define CEverQuest__GetClassThreeLetterCode_x                      0x140290E70
#define CEverQuest__GetDeityDesc_x                                 0x140291110
#define CEverQuest__GetLangDesc_x                                  0x140291540
#define CEverQuest__GetRaceDesc_x                                  0x1402918E0
#define CEverQuest__InterpretCmd_x                                 0x140293520
#define CEverQuest__LeftClickedOnPlayer_x                          0x1402A9080
#define CEverQuest__LMouseUp_x                                     0x140295030
#define CEverQuest__RightClickedOnPlayer_x                         0x1402A6420
#define CEverQuest__RMouseUp_x                                     0x14029FAD0
#define CEverQuest__SetGameState_x                                 0x1402ABBC0
#define CEverQuest__UPCNotificationFlush_x                         0x1402B15C0 // CEverQuest__UniversalChatProxyNotificationFlush
#define CEverQuest__IssuePetCommand_x                              0x140294C10
#define CEverQuest__ReportSuccessfulHeal_x                         0x1402A0EC0
#define CEverQuest__ReportSuccessfulHit_x                          0x1402A1CD0

// CGaugeWnd
#define CGaugeWnd__Draw_x                                          0x1403F2D80

// CGuild
#define CGuild__FindMemberByName_x                                 0x1400D0000
#define CGuild__GetGuildName_x                                     0x1400D0040

// CHotButtonWnd
#define CHotButtonWnd__DoHotButton_x                               0x140419C10

//CHotButton
#define CHotButton__SetButtonSize_x                                0x1402CD2A0
#define CHotButton__SetCheck_x                                     0x1402CD570

// CInvSlotMgr
#define CInvSlotMgr__FindInvSlot_x                                 0x140435160
#define CInvSlotMgr__MoveItem_x                                    0x140436440
#define CInvSlotMgr__SelectSlot_x                                  0x140438A50

// CInvSLot
#define CInvSlot__HandleRButtonUp_x                                0x140430C60
#define CInvSlot__SliderComplete_x                                 0x140432650
#define CInvSlot__GetItemBase_x                                    0x14042BFB0
#define CInvSlot__UpdateItem_x                                     0x140432B20

// CInvSlotWnd
#define CInvSlotWnd__CInvSlotWnd_x                                 0x14043B090

// CItemDisplayWnd
#define CItemDisplayWnd__SetItem_x                                 0x14045C800
#define CItemDisplayWnd__UpdateStrings_x                           0x14045FA70
#define CItemDisplayWnd__InsertAugmentRequest_x                    0x1404590D0
#define CItemDisplayWnd__RemoveAugmentRequest_x                    0x14045AA00
#define CItemDisplayWnd__RequestConvertItem_x                      0x14045BC20

// CSpellDisplayWnd
#define CSpellDisplayWnd__SetSpell_x                               0x140530160
#define CSpellDisplayWnd__UpdateStrings_x                          0x140531EF0

// CWndDisplayManager
#define CWndDisplayManager__FindWindow_x                           0x14056D940

// CItemDisplayManager
#define CItemDisplayManager__CreateWindowInstance_x                0x140455750

// CSpellDisplayManager
#define CSpellDisplayManager__ShowSpell_x                          0x140531D30

// CKeyRingWnd
#define CKeyRingWnd__ExecuteRightClick_x                           0x140164E10

// CLabel
#define CLabel__UpdateText_x                                       0x140467130

// CListWnd
#define CListWnd__CListWnd_x                                       0x1405E8450
#define CListWnd__dCListWnd_x                                      0x1405E8880
#define CListWnd__vftable_x                                        0x140B06960
#define CListWnd__AddColumn_x                                      0x1405E8F10
#define CListWnd__AddColumn1_x                                     0x1405E8FB0
#define CListWnd__AddLine_x                                        0x1405E9110
#define CListWnd__AddString_x                                      0x1405E96B0
#define CListWnd__CalculateFirstVisibleLine_x                      0x1405E9C20
#define CListWnd__CalculateVSBRange_x                              0x1405E9F00
#define CListWnd__ClearSel_x                                       0x1405EA0B0
#define CListWnd__ClearAllSel_x                                    0x1405EA050
#define CListWnd__CloseAndUpdateEditWindow_x                       0x1405EA110
#define CListWnd__Compare_x                                        0x1405EA2D0
#define CListWnd__Draw_x                                           0x1405EA790
#define CListWnd__DrawColumnSeparators_x                           0x1405EB320
#define CListWnd__DrawHeader_x                                     0x1405EB3E0
#define CListWnd__DrawItem_x                                       0x1405EBAC0
#define CListWnd__DrawLine_x                                       0x1405EC460
#define CListWnd__DrawSeparator_x                                  0x1405EC920
#define CListWnd__EnableLine_x                                     0x1405ECD40
#define CListWnd__EnsureVisible_x                                  0x1405ECDA0
#define CListWnd__ExtendSel_x                                      0x1405ECEA0
#define CListWnd__GetColumnMinWidth_x                              0x1405ED230
#define CListWnd__GetColumnWidth_x                                 0x1405ED2B0
#define CListWnd__GetCurSel_x                                      0x1405ED3B0
#define CListWnd__GetItemData_x                                    0x1405ED730
#define CListWnd__GetItemHeight_x                                  0x1405ED770
#define CListWnd__GetItemRect_x                                    0x1405ED9A0
#define CListWnd__GetItemText_x                                    0x1405EDC40
#define CListWnd__GetSelList_x                                     0x1405EDEA0
#define CListWnd__GetSeparatorRect_x                               0x1405EE090
#define CListWnd__InsertLine_x                                     0x1405EF500
#define CListWnd__RemoveLine_x                                     0x1405EFB70
#define CListWnd__SetColors_x                                      0x1405EFF30
#define CListWnd__SetColumnJustification_x                         0x1405EFF50
#define CListWnd__SetColumnLabel_x                                 0x1405EFFD0
#define CListWnd__SetColumnWidth_x                                 0x1405F0170
#define CListWnd__SetCurSel_x                                      0x1405F0240
#define CListWnd__SetItemColor_x                                   0x1405F04B0
#define CListWnd__SetItemData_x                                    0x1405F0550
#define CListWnd__SetItemText_x                                    0x1405F0790
#define CListWnd__Sort_x                                           0x1405F0BA0
#define CListWnd__ToggleSel_x                                      0x1405F0D10
#define CListWnd__SetColumnsSizable_x                              0x1405F01C0
#define CListWnd__SetItemWnd_x                                     0x1405F08C0
#define CListWnd__GetItemWnd_x                                     0x1405EDE30
#define CListWnd__SetItemIcon_x                                    0x1405F0590
#define CListWnd__CalculateCustomWindowPositions_x                 0x1405E99F0
#define CListWnd__SetVScrollPos_x                                  0x1405F0B00

// CMapViewWnd
#define CMapViewWnd__CMapViewWnd_x                                 0x14047AB20

// MapViewMap
#define MapViewMap__vftable_x                                      0x140A6B6E8
#define MapViewMap__Clear_x                                        0x14047C7D0
#define MapViewMap__SetZoom_x                                      0x140482C70
#define MapViewMap__HandleLButtonDown_x                            0x14047F770

// CMerchantWnd
#define CMerchantWnd__DisplayBuyOrSellPrice_x                      0x1404A5920  // CMerchantWnd__PurchasePageHandler__DisplayBuyOrSellPrice
#define CMerchantWnd__PurchasePageHandler__RequestGetItem_x        0x1404AE490
#define CMerchantWnd__PurchasePageHandler__RequestPutItem_x        0x1404AEC90
#define CMerchantWnd__MerchantPageHandler__SelectBuySellSlot_x     0x1404B44C0
#define CMerchantWnd__SelectBuySellSlot_x                          0x1404B2FF0
#define CMerchantWnd__PurchasePageHandler__UpdateList_x            0x1404B8E30

// CPacketScrambler
#define CPacketScrambler__ntoh_x                                   0x1406AAF00
#define CPacketScrambler__hton_x                                   0x1406AAEF0

// CSidlManagerBase
#define CSidlManagerBase__FindButtonDrawTemplate_x                 0x140611CE0
#define CSidlManagerBase__FindAnimation1_x                         0x140611C20
#define CSidlManagerBase__FindScreenPieceTemplate_x                0x140612320
#define CSidlManagerBase__FindScreenPieceTemplate1_x               0x1406120C0
#define CSidlManagerBase__CreateXWndFromTemplate_x                 0x140611020
#define CSidlManagerBase__CreateXWndFromTemplate1_x                0x140610FB0
#define CSidlManagerBase__CreateXWnd_x                             0x140610610

// CSidlManager
#define CSidlManager__CreateHotButtonWnd_x                         0x140522F60
#define CSidlManager__CreateXWnd_x                                 0x140523120

// CSidlScreenWnd
#define CSidlScreenWnd__CalculateHSBRange_x                        0x1405E1E60
#define CSidlScreenWnd__CalculateVSBRange_x                        0x1405E1F80
#define CSidlScreenWnd__ConvertToRes_x                             0x140620F50 // LayoutTools::ConvertToRes
#define CSidlScreenWnd__CreateChildrenFromSidl_x                   0x1405E2100
#define CSidlScreenWnd__CSidlScreenWnd1_x                          0x1405E1620
#define CSidlScreenWnd__CSidlScreenWnd2_x                          0x1405E16F0
#define CSidlScreenWnd__dCSidlScreenWnd_x                          0x1405E1960
#define CSidlScreenWnd__DrawSidlPiece_x                            0x1405E27F0
#define CSidlScreenWnd__EnableIniStorage_x                         0x1405E2A20
#define CSidlScreenWnd__GetChildItem_x                             0x1405E2BC0
#define CSidlScreenWnd__GetSidlPiece_x                             0x1405E2E10
#define CSidlScreenWnd__HandleLButtonUp_x                          0x1405D91E0 // CXWnd::HandleLButtonUp
#define CSidlScreenWnd__Init1_x                                    0x1405E3180
#define CSidlScreenWnd__LoadIniInfo_x                              0x1405E34C0
#define CSidlScreenWnd__LoadIniListWnd_x                           0x1405E3D90
#define CSidlScreenWnd__LoadSidlScreen_x                           0x1405E4780
#define CSidlScreenWnd__m_layoutCopy_x                             0x140F75868
#define CSidlScreenWnd__StoreIniInfo_x                             0x1405E4E00
#define CSidlScreenWnd__StoreIniVis_x                              0x1405E55F0
#define CSidlScreenWnd__vftable_x                                  0x140B064F0
#define CSidlScreenWnd__WndNotification_x                          0x1405E5640

// CSkillMgr   a.k.a. SkillManager
#define CSkillMgr__IsAvailable_x                                   0x140349C00 // SkillManager::CanUseSkill
#define CSkillMgr__GetSkillCap_x                                   0x140349F30 // SkillManager::GetSkillLimit
#define CSkillMgr__GetNameToken_x                                  0x140349E60
#define CSkillMgr__IsActivatedSkill_x                              0x14034A2F0
#define CSkillMgr__IsCombatSkill_x                                 0x14034A330
#define CSkillMgr__GetSkillTimerDuration_x                         0x14034A260
#define CSkillMgr__GetSkillLastUsed_x                              0x140349EB0

// CSliderWnd
#define CSliderWnd__GetValue_x                                     0x1405F6F30
#define CSliderWnd__SetValue_x                                     0x1405F7740
#define CSliderWnd__SetNumTicks_x                                  0x1405F75C0

// CSpellBookWnd
#define CSpellBookWnd__MemorizeSet_x                               0x140529830

// CStmlWnd
#define CStmlWnd__AppendSTML_x                                     0x1405FC090
#define CStmlWnd__CalculateHSBRange_x                              0x1405D8BA0
#define CStmlWnd__CalculateVSBRange_x                              0x1405FCFB0
#define CStmlWnd__FastForwardToEndOfTag_x                          0x1405FDA40
#define CStmlWnd__ForceParseNow_x                                  0x1405FDAE0
#define CStmlWnd__GetVisibleText_x                                 0x1405FE1B0
#define CStmlWnd__MakeStmlColorTag_x                               0x1405FFF30
#define CStmlWnd__MakeWndNotificationTag_x                         0x1405FFF70
#define CStmlWnd__SetSTMLText_x                                    0x140607000
#define CStmlWnd__StripFirstSTMLLines_x                            0x1406071B0
#define CStmlWnd__UpdateHistoryString_x                            0x140607550

// CTabWnd
#define CTabWnd__Draw_x                                            0x1405F7CC0
#define CTabWnd__DrawCurrentPage_x                                 0x1405F7D60
#define CTabWnd__DrawTab_x                                         0x1405F8130
#define CTabWnd__GetTabRect_x                                      0x1405F87C0
#define CTabWnd__InsertPage_x                                      0x1405F8A90
#define CTabWnd__RemovePage_x                                      0x1405F8D10
#define CTabWnd__SetPage_x                                         0x1405F8E70
#define CTabWnd__UpdatePage_x                                      0x1405F9170

// CPageWnd
#define CPageWnd__FlashTab_x                                       0x14061B020
#define CPageWnd__SetTabText_x                                     0x14061B090

// CTextOverlay
#define CTextOverlay__DisplayText_x                                0x1400C9530  // CBroadcast::BroadcastString
#define CBroadcast__Get_x                                          0x1400C9960


// CTextureFont
#define CTextureFont__DrawWrappedText_x                            0x140609080
#define CTextureFont__DrawWrappedText1_x                           0x140608F80
#define CTextureFont__DrawWrappedText2_x                           0x1406091B0
#define CTextureFont__GetTextExtent_x                              0x140609560
#define CTextureFont__GetHeight_x                                  0x140609520

// CXMLDataManager
#define CXMLDataManager__GetXMLData_x                              0x14061F670

// CXMLSOMDocumentBase
#define CXMLSOMDocumentBase__XMLRead_x                             0x1405D2940

// CXStr
#define CXStr__gFreeLists_x                                        0x140DA40A0
#define CXStr__gCXStrAccess_x                                      0x140F74CC8

// CXWnd
#define CXWnd__BringToTop_x                                        0x1405D4250
#define CXWnd__ClrFocus_x                                          0x1405D4540
#define CXWnd__Destroy_x                                           0x1405D46C0
#define CXWnd__DoAllDrawing_x                                      0x1405D47D0
#define CXWnd__DrawColoredRect_x                                   0x1405D4F80
#define CXWnd__DrawTooltip_x                                       0x1405D65E0
#define CXWnd__DrawTooltipAtPoint_x                                0x1405D66A0
#define CXWnd__GetChildItem_x                                      0x1405D6FB0
#define CXWnd__GetChildWndAt_x                                     0x1405D7060
#define CXWnd__GetClientRect_x                                     0x1405D7310
#define CXWnd__GetClientClipRect_x                                 0x1405D71C0
#define CXWnd__GetRelativeRect_x                                   0x1405D8CE0
#define CXWnd__GetScreenClipRect_x                                 0x1405D8DF0
#define CXWnd__GetScreenRect_x                                     0x1405D8F60
#define CXWnd__GetTooltipRect_x                                    0x1405D90E0
#define CXWnd__IsActive_x                                          0x1405D96A0
#define CXWnd__IsDescendantOf_x                                    0x1405D96D0
#define CXWnd__IsReallyVisible_x                                   0x1405D9740
#define CXWnd__IsType_x                                            0x1405D9790
#define CXWnd__Minimize_x                                          0x1405D9880
#define CXWnd__ProcessTransition_x                                 0x1405DA750
#define CXWnd__Resize_x                                            0x1405DA870
#define CXWnd__Right_x                                             0x1405DA910
#define CXWnd__SetFocus_x                                          0x1405DACD0
#define CXWnd__SetFont_x                                           0x1405DAD20
#define CXWnd__SetKeyTooltip_x                                     0x1405DAE30
#define CXWnd__SetMouseOver_x                                      0x1405DAF80
#define CXWnd__SetParent_x                                         0x1405DB000
#define CXWnd__StartFade_x                                         0x1405DB440
#define CXWnd__vftable_x                                           0x140B06008
#define CXWnd__CXWnd_x                                             0x1405D2E90
#define CXWnd__dCXWnd_x                                            0x1405D37A0

// CScreenPieceTemplate
#define CScreenPieceTemplate__IsType_x                             0x1406263A0

// CXWndManager
#define CXWndManager__DestroyAllWindows_x                          0x1405DC990
#define CXWndManager__DrawCursor_x                                 0x1405DCC70
#define CXWndManager__DrawWindows_x                                0x1405DCED0
#define CXWndManager__GetKeyboardFlags_x                           0x1405DD540
#define CXWndManager__HandleKeyboardMsg_x                          0x1405DD580
#define CXWndManager__RemoveWnd_x                                  0x1405E0D80

// CDBStr
#define CDBStr__GetString_x                                        0x14019E380

// ProfileManager
#define ProfileManager__GetCurrentProfile_x                        0x14068F4B0

// CCharacterListWnd
#define CCharacterListWnd__SelectCharacter_x                       0x1400DE6F0
#define CCharacterListWnd__EnterWorld_x                            0x1400DD4F0
#define CCharacterListWnd__Quit_x                                  0x1400DE6D0
#define CCharacterListWnd__UpdateList_x                            0x1400DF430

// ItemClient
#define ItemBase__CanGemFitInSlot_x                                0x140683D20
#define ItemBase__CreateItemTagString_x                            0x1406847B0
#define ItemBase__GetImageNum_x                                    0x140686F30
#define ItemBase__GetItemValue_x                                   0x140688A60
#define ItemBase__IsEmpty_x                                        0x14068A800
#define ItemBase__IsKeyRingItem_x                                  0x14068AFA0
#define ItemBase__ValueSellMerchant_x                              0x14068F190
#define ItemClient__CanDrop_x                                      0x1402CFAA0
#define ItemClient__CanGoInBag_x                                   0x1402CFBE0
#define ItemClient__CreateItemClient_x                             0x1402CFE70
#define ItemClient__dItemClient_x                                  0x1402CF920

// EQ_LoadingS
#define EQ_LoadingS__SetProgressBar_x                              0x1401BE360
#define EQ_LoadingS__Array_x                                       0x140D902A0

// PcClient
#define PcBase__GetAlternateAbilityId_x                            0x140698DE0
#define PcBase__GetCombatAbility_x                                 0x140699670
#define PcBase__GetCombatAbilityTimer_x                            0x140699750
#define PcBase__GetItemContainedRealEstateIds_x                    0x140699F70
#define PcBase__GetNonArchivedOwnedRealEstates_x                   0x14069AA40
#define PcClient__AlertInventoryChanged_x                          0x1402F3180
#define PcClient__GetConLevel_x                                    0x1402F38D0  // PcClient::ConsiderTarget
#define PcClient__GetMeleeSpellFromSkillIndex_x                    0x1402F5FD0
#define PcClient__HasLoreItem_x                                    0x1402F70B0
#define PcZoneClient__GetItemRecastTimer_x                         0x140303B40
#define PcZoneClient__RemoveMyAffect_x                             0x1403070B0

// EQGroundItemListManager
#define EQGroundItem__EQGroundItem_x                               0x140235530
#define EQGroundItemListManager__Add_x                             0x1402356E0
#define EQGroundItemListManager__Clear_x                           0x140235780
#define EQGroundItemListManager__Delete_x                          0x140235840
#define EQGroundItemListManager__Instance_x                        0x1402358D0

// EQPlacedItemManager
#define EQPlacedItemManager__Add_x                                 0x1402719B0

// CTribute
#define CTribute__GetActiveFavorCost_x                             0x140198A90

// PlayerClient
#define PlayerBase__CanSee_x                                       0x14066FB60
#define PlayerBase__CanSee1_x                                      0x14066FC40
#define PlayerBase__GetVisibilityLineSegment_x                     0x140670130
#define PlayerBase__HasProperty_x                                  0x140670310
#define PlayerBase__IsTargetable_x                                 0x1406703D0
#define PlayerClient__ChangeBoneStringSprite_x                     0x140314F80
#define PlayerClient__GetPcClient_x                                0x140317AA0
#define PlayerClient__PlayerClient_x                               0x14030D200
#define PlayerClient__SetNameSpriteState_x                         0x14031B1D0
#define PlayerClient__SetNameSpriteTint_x                          0x14031C190
#define PlayerZoneClient__ChangeHeight_x                           0x14032AEA0
#define PlayerZoneClient__DoAttack_x                               0x14032BBB0
#define PlayerZoneClient__GetLevel_x                               0x14032F2D0
#define PlayerZoneClient__IsValidTeleport_x                        0x140274720
#define PlayerZoneClient__LegalPlayerRace_x                        0x1401AC970

// PlayerManagerClient
#define PlayerManagerClient__GetSpawnByID_x                        0x140324350  // ... GetPlayerById
#define PlayerManagerClient__GetSpawnByName_x                      0x140324400  // ... GetPlayerByName
#define PlayerManagerClient__GetPlayerFromPartialName_x            0x140324500
#define PlayerManagerClient__CreatePlayer_x                        0x140323E10
#define PlayerManagerBase__PrepForDestroyPlayer_x                  0x14066F690

// KeyPressHandler
#define KeypressHandler__Get_x                                     0x1402D50E0
#define KeypressHandler__AttachAltKeyToEqCommand_x                 0x1402D49F0
#define KeypressHandler__AttachKeyToEqCommand_x                    0x1402D4A60
#define KeypressHandler__ClearCommandStateArray_x                  0x1402D5070  // KeypressHandler::Flush
#define KeypressHandler__HandleKeyDown_x                           0x1402D5200
#define KeypressHandler__HandleKeyUp_x                             0x1402D5320
#define KeypressHandler__SaveKeymapping_x                          0x1402D4EF0  // FileKeymappingSave

// PlayerPointManager
#define PlayerPointManager__GetAltCurrency_x                       0x1406B5A80  // PlayerPointManager::GetPoints

// StringTable
#define StringTable__getString_x                                   0x1406B0060

// PcZoneClient
#define PcZoneClient__doCombatAbility_x                            0x1402FD240  // PcZoneClient::ActivateMeleeCombatAbility
#define PcZoneClient__DestroyHeldItemOrMoney_x                     0x140301BF0
#define PcZoneClient__GetPcSkillLimit_x                            0x140304C20
#define PcZoneClient__RemovePetEffect_x                            0x140307390
#define PcZoneClient__HasAlternateAbility_x                        0x140305870
#define PcZoneClient__CanEquipItem_x                               0x1402FFF00
#define PcZoneClient__GetItemByID_x                                0x140302BC0
#define PcZoneClient__RemoveBuffEffect_x                           0x140306F40
#define PcZoneClient__BandolierSwap_x                              0x1402F3230

// Doors
#define EQSwitch__UseSwitch_x                                      0x140279260

// IconCache
#define IconCache__GetIcon_x                                       0x1403E7C40

// CContainerMgr
#define CContainerMgr__OpenContainer_x                             0x1403DBF00
#define CContainerMgr__CloseContainer_x                            0x1403DB820
#define CContainerMgr__OpenExperimentContainer_x                   0x1403DC2A0

// CQuantityWnd
#define CQuantityWnd__Open_x                                       0x1404E60B0

// CHelpWnd
#define CHelpWnd__SetFile_x                                        0x1402C7070

// CLootWnd
#define CLootWnd__LootAll_x                                        0x14046E690
#define CLootWnd__RequestLootSlot_x                                0x14046F700

// EQ_Spell
#define EQ_Spell__GetSpellLevelNeeded_x                            0x1401EEA10
#define EQ_Spell__SpellAffects_x                                   0x1401EFE40
#define EQ_Spell__SpellAffectBase_x                                0x1401EFDA0
#define EQ_Spell__GetSpellAffectBySlot_x                           0x1400E7A40
#define EQ_Spell__GetSpellAffectByIndex_x                          0x1400E79F0
#define EQ_Spell__IsSPAStacking_x                                  0x1401EFAB0
#define EQ_Spell__IsSPAIgnoredByStacking_x                         0x1401EF660
#define EQ_Spell__IsDegeneratingLevelMod_x                         0x1401EEF20

// EQSpellStrings
#define EQSpellStrings__GetString_x                                0x1400CEB10

// CTargetWnd
#define CTargetWnd__WndNotification_x                              0x140543F60
#define CTargetWnd__RefreshTargetBuffs_x                           0x140543680
#define CTargetWnd__HandleBuffRemoveRequest_x                      0x140542E80

// CTaskWnd
#define CTaskWnd__UpdateTaskTimers_x                               0x14054B820  // CTaskWnd::UpdateTimes

// CTaskManager
#define CTaskManager__GetEntry_x                                   0x140195510
#define CTaskManager__GetTaskStatus_x                              0x140195620
#define CTaskManager__GetElementDescription_x                      0x1401951A0

// EqSoundManager
#define EqSoundManager__WavePlay_x                                 0x1401ECC90
#define EqSoundManager__PlayScriptMp3_x                            0x1401EB9D0
#define EqSoundManager__SoundAssistPlay_x                          0x14034EFE0  // SoundAsset::Play
#define EqSoundManager__WaveInstancePlay_x                         0x14034F320  // WaveInstance::Play

// CTextureAnimation
#define CTextureAnimation__Draw_x                                  0x1405F5000
#define CTextureAnimation__SetCurCell_x                            0x1405F5310

// FreeTargetTracker
#define FreeTargetTracker__CastSpell_x                             0x1402C5260

// CharacterBase
#define CharacterBase__GetItemByGlobalIndex_x                      0x1406CE6D0
#define CharacterBase__GetItemByGlobalIndex1_x                     0x1406CE750
#define CharacterBase__IsExpansionFlag_x                           0x1402133F0

// CCastSpellWnd
#define CCastSpellWnd__ForgetMemorizedSpell_x                      0x1403B6180
#define CCastSpellWnd__IsBardSongPlaying_x                         0x1403B6C30
#define CCastSpellWnd__RefreshSpellGemButtons_x                    0x1403B81F0

// messages
#define msg_spell_worn_off_x                                       0x14022B630
#define msg_new_text_x                                             0x140226E70
#define __msgTokenTextParam_x                                      0x14021D8A0
#define msgTokenText_x                                             0x14021D7B0

// SpellManager
#define Spellmanager__LoadTextSpells_x                             0x140350D20
#define SpellManager__GetSpellByGroupAndRank_x                     0x140350C20

// CCollisionInfoTargetVisibility
#define CCollisionInfoTargetVisibility__CCollisionInfoTargetVisibility_x 0x14067F410

// CLargeDialogWnd
#define CLargeDialogWnd__Open_x                                    0x1404678C0

// CCursorAttachment
#define CCursorAttachment__AttachToCursor_x                        0x1403E0D50
#define CCursorAttachment__IsOkToActivate_x                        0x1403E41D0
#define CCursorAttachment__RemoveAttachment_x                      0x1403E4480
// CEQSuiteTextureLoader
#define CEQSuiteTextureLoader__CreateTexture_x                     0x14061DAD0
#define CEQSuiteTextureLoader__GetDefaultUIPath_x                  0x14061DCD0
#define CEQSuiteTextureLoader__GetTexture_x                        0x14061DCE0

// CFindItemWnd
#define CFindItemWnd__WndNotification_x                            0x14015EEB0
#define CFindItemWnd__Update_x                                     0x14015FF10
#define CFindItemWnd__PickupSelectedItem_x                         0x140158070

// LootFiltersManager
#define LootFiltersManager__AddItemLootFilter_x                    0x14016A2C0
#define LootFiltersManager__GetItemFilterData_x                    0x14016ADE0
#define LootFiltersManager__RemoveItemLootFilter_x                 0x14016B690
#define LootFiltersManager__SetItemLootFilter_x                    0x14016B940

// COptionsWnd
#define COptionsWnd__FillChatFilterList_x                          0x1404C7E50

// CResolutionHandler
#define CResolutionHandler__GetWindowedStyle_x                     0x140349740
#define CResolutionHandler__UpdateResolution_x                     0x1405C8490

// CColorPickerWnd
#define CColorPickerWnd__Open_x                                    0x1403D8040

// CDistillerInfo
#define CDistillerInfo__GetIDFromRecordNum_x                       0x1406D2A10  // Rename..?
#define CDistillerInfo__Instance_x                                 0x1406D2900  // ItemDistillerManager__GetInstance

// CGroupWnd
#define CGroupWnd__WndNotification_x                               0x1404023C0
#define CGroupWnd__UpdateDisplay_x                                 0x140401550

// ItemBase
#define ItemBase__IsLore_x                                         0x14068B0E0
#define ItemBase__IsLoreEquipped_x                                 0x14068B170

#define MultipleItemMoveManager__ProcessMove_x                     0x1402E8BE0

// EQPlacedItemManager
#define EQPlacedItemManager__Instance_x                            0x140271AF0
#define EQPlacedItemManager__GetItemByGuid_x                       0x140271A80
#define EQPlacedItemManager__GetItemByRealEstateAndRealEstateItemIds_x 0x140271AC0

// RealEstateManagerClient
#define RealEstateManagerClient__Instance_x                        0x140343930

// FactionManagerClient
#define FactionManagerClient__Instance_x                           0x140134A60
#define FactionManagerClient__HandleFactionMessage_x               0x140134E40
#define FactionManagerClient__GetFactionStanding_x                 0x140134160
#define FactionManagerClient__GetMaxFaction_x                      0x140134230
#define FactionManagerClient__GetMinFaction_x                      0x1401340E0

// AggroMeterManagerClient
#define AggroMeterManagerClient__Instance_x                        0x1400BB870

// ClientSOIManager
#define ClientSOIManager__GetSingleton_x                           0x140140550

// MercenaryAlternateAdvancementManagerClient
#define MercenaryAlternateAdvancementManagerClient__Instance_x     0x1401C75F0
#define MercenaryAlternateAdvancementManagerClient__BuyAbility_x   0x1401C6780
#define CAltAbilityData__GetMercCurrentRank_x                      0x1401C7410  // MercenaryAlternateAdvancementManagerClient::GetMercenaryMaxOwnedGroupRank
#define CAltAbilityData__GetMercMaxRank_x                          0x1401C7390  // MercenaryAlternateAdvancementManagerClient::GetMercenaryMaxGroupRank

// CTargetManager
#define CTargetManager__Get_x                                      0x140356070

// KeyCombo
#define KeyCombo__GetTextDescription_x                             0x1405F3A80

// CUnSerializeBuffer
#define CUnSerializeBuffer__GetString_x                            0x140090450

// ZoneGuideManagerClient
#define ZoneGuideManagerClient__Instance_x                         0x140367D00

// AchievementManager
#define AchievementManager__Instance_x                             0x1400998A0

// FreeToPlayClient
#define FreeToPlayClient__Instance_x                               0x1406B8150
#define FreeToPlayClient__RestrictionInfo_x                        0x140B1BB70

// UdpConnection
#define UdpConnection__GetStats_x                                  0x14057AD60

// CGFSCreenWnd
#define CGFScreenWnd__vftable_x                                    0x14086FAA8
#define CGFScreenWnd__CGFScreenWnd_x                               0x140078BB0
#define CGFScreenWnd__CGFScreenWnd1_x                              0x140078D40
#define CGFScreenWnd__dCGFScreenWnd_x                              0x140078EF0

#if __has_include("../../../../private/eqgame-private.h")
#include "../../../../private/eqgame-private.h"
#endif
