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

#define __ClientDate                                               20261203u
#define __ExpectedVersionDate                                     "Dec  3 2026"
#define __ExpectedVersionTime                                     "14:09:51"
#define __ActualVersionDate_x                                      0x1409A8BD0
#define __ActualVersionTime_x                                      0x1409A8BC0
#define __ActualVersionBuild_x                                     0x14093DBF0

// Memory Protection
#define __MemChecker0_x                                            0x1402DB850
#define __MemChecker1_x                                            0x1405C0460
#define __MemChecker4_x                                            0x1402A8A40
#define __EncryptPad0_x                                            0x140D9AFC0

// EverQuestInfo
#define pinstEverQuestInfo_x                                       0x140ED3BD0
#define instEQZoneInfo_x                                           0x140ED3DC4 // EverQuestinfo.zoneHdr

// Misc Globals
#define __do_loot_x                                                0x1402396C0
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
#define DI8__MouseState_x                                          0x140F4D460
#define __heqmain_x                                                0x140F4F8F0
#define DI8__Mouse_x                                               0x140F4F908
#define __HWnd_x                                                   0x140F4F910
#define __Mouse_x                                                  0x140ED3C2C
#define DI8__Keyboard_x                                            0x140F4D390
#define __LoginName_x                                              0x140F4FFDC
#define __CurrentMapLabel_x                                        0x140F63CB0
#define __LabelCache_x                                             0x140F64880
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
#define pinstCEverQuest_x                                          0x140F4D3B0
#define pinstCamActor_x                                            0x140E1B530
#define pinstCDBStr_x                                              0x140E1B0C0
#define pinstCDisplay_x                                            0x140ECC198
#define pinstControlledPlayer_x                                    0x140ECC178
#define pinstCResolutionHandler_x                                  0x140F74E28
#define pinstCSidlManager_x                                        0x140F75918
#define pinstCXWndManager_x                                        0x140F75910
#define instDynamicZone_x                                          0x140ED2640 // Part of g_dynamicZone
#define instExpeditionLeader_x                                     0x140ED268E
#define instExpeditionName_x                                       0x140ED26CE
#define pinstDZMember_x                                            0x140ED2758
#define pinstDZTimerInfo_x                                         0x140ED2760
#define pinstEqLogin_x                                             0x140F4F920
#define instTribute_x                                              0x140D8DDD0
#define pinstDeviceInputProxy_x                                    0x140ED3C2C
#define pinstEQSoundManager_x                                      0x140E1C6A0
#define pinstEQSpellStrings_x                                      0x140DFFC00
#define pinstSGraphicsEngine_x                                     0x140F74E48
#define pinstLocalPC_x                                             0x140ECE6F0
#define pinstLocalPlayer_x                                         0x140ECC0C8
#define pinstCMercenaryClientManager_x                             0x140F4AAF8
#define pinstModelPlayer_x                                         0x140ECC0F8
#define pinstRenderInterface_x                                     0x140F74E60
#define pinstSkillMgr_x                                            0x140F4C7B8
#define pinstSpawnManager_x                                        0x140F4AEB0
#define pinstSpellManager_x                                        0x140F4C820
#define pinstStringTable_x                                         0x140ECE6F8
#define pinstSwitchManager_x                                       0x140ECBFD0
#define pinstTarget_x                                              0x140ECC170
#define pinstTaskMember_x                                          0x140D8DDC0 // Part of g_taskManager
#define pinstTradeTarget_x                                         0x140ECC0F0
#define instTributeActive_x                                        0x140D8DDF9
#define pinstViewActor_x                                           0x140E1B528
#define pinstWorldData_x                                           0x140ECC6B8
#define pinstPlayerPath_x                                          0x140F4AED8
#define pinstTargetIndicator_x                                     0x140F4C8D0
#define EQObject_Top_x                                             0x140ECC1A0

////
//Section 2:  UI Related Offsets
////
#define pinstCChatWindowManager_x                                  0x140F60E10
#define pinstCContainerMgr_x                                       0x140E1B170
#define pinstCContextMenuManager_x                                 0x140F75BC0
#define pinstCInvSlotMgr_x                                         0x140E1B150
#define pinstCItemDisplayManager_x                                 0x140F63880
#define pinstCPopupWndManager_x                                    0x140F64110
#define pinstCSpellDisplayMgr_x                                    0x140F64760
#define pinstCTaskManager_x                                        0x140C56D00
#define pinstEQSuiteTextureLoader_x                                0x140DA4730
#define pinstItemIconCache_x                                       0x140F61170
#define pinstLootFiltersManager_x                                  0x140E1AB08
#define pinstGFViewListener_x                                      0x140F75AC8
#define pinstGF_x                                                  0x140DF0100


////
// Section 3: Miscellaneous Offsets
////
#define __allowslashcommand_x                                      0x140264340
#define __CastRay_x                                                0x14025C2D0
#define __CastRay2_x                                               0x14025BFC0
#define __compress_block_x                                         0x140574680
#define __ConvertItemTags_x                                        0x14025C760
#define __CleanItemTags_x                                          0x140094010
#define __CreateCascadeMenuItems_x                                 0x1401A1130
#define __decompress_block_x                                       0x1405BA270
#define __DoesFileExist_x                                          0x1405C3F40
#define __EQGetTime_x                                              0x1405BFB50
#define __ExecuteCmd_x                                             0x140230A70
#define __FixHeading_x                                             0x14067CC10
#define __FlushDxKeyboard_x                                        0x140360DB0
#define __get_bearing_x                                            0x140266710
#define __get_melee_range_x                                        0x140266800
#define __GetAnimationCache_x                                      0x1403E7950
#define __GetGaugeValueFromEQ_x                                    0x140533420
#define __GetLabelFromEQ_x                                         0x140534A10
#define __GetXTargetType_x                                         0x14067F100   // ExtendedTargetList::ExtendedTargetRoleName
#define __HeadingDiff_x                                            0x14067CC90
#define __HelpPath_x                                               0x140F49080   // Why?
#define __NewUIINI_x                                               0x140540450   // Why?
#define __ProcessDeviceEvents_x                                    0x1402A9040
#define __ProcessGameEvents_x                                      0x14029D740
#define __ProcessKeyboardEvents_x                                  0x140362590
#define __ProcessMouseEvents_x                                     0x14029EED0
#define __SaveColors_x                                             0x1401B13E0
#define __STMLToText_x                                             0x1405F2040
#define __WndProc_x                                                0x14035F480
#define CMemoryMappedFile__SetFile_x                               0x14082BB10
#define DrawNetStatus_x                                            0x1402EADE0
#define Util__FastTime_x                                           0x1405BE540
#define __eq_delete_x                                              0x1406F6438
#define __eq_new_x                                                 0x1406F6690
#define __CopyLayout_x                                             0x1402D7C20
#define __ThrottleFrameRate_x                                      0x14028C4C5
#define __ThrottleFrameRateEnd_x                                   0x14028C4CB

////
// Section 4: Function Offsets
////

// CAAwnd
#define CAAWnd__ShowAbility_x                                      0x140372590
#define CAAWnd__Update_x                                           0x1403729F0
#define CAAWnd__UpdateSelected_x                                   0x140374040

// CAdvancedLootWnd
#define CAdvancedLootWnd__DoAdvLootAction_x                        0x1400B1740
#define CAdvancedLootWnd__DoSharedAdvLootAction_x                  0x1400B1530
#define CAdvancedLootWnd__AddPlayerToList_x                        0x1400AD920
#define CAdvancedLootWnd__UpdateMasterLooter_x                     0x1400B99E0

// AltAdvManager
#define AltAdvManager__GetCalculatedTimer_x                        0x1401BC690
#define AltAdvManager__IsAbilityReady_x                            0x1401BCBC0
#define AltAdvManager__GetAAById_x                                 0x1401BBF20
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
#define CharacterZoneClient__Max_Endurance_x                       0x140305F80  // PcZoneClient::Max_Endurance
#define CharacterZoneClient__Max_HP_x                              0x1401087F0
#define CharacterZoneClient__Max_Mana_x                            0x1403061A0  // PcZoneclient::Max_Mana
#define CharacterZoneClient__NotifyPCAffectChange_x                0x140108C50
#define CharacterZoneClient__RemovePCAffectex_x                    0x1400EF2E0
#define CharacterZoneClient__SpellDuration_x                       0x1400F0010
#define CharacterZoneClient__TotalEffect_x                         0x1400F1470
#define CharacterZoneClient__UseSkill_x                            0x14010EDF0


// CBankWnd
#define CBankWnd__WndNotification_x                                0x140394090

// CBarterWnd
#define CBarterWnd__WndNotification_x                              0x14039EF00
#define CBarterWnd__UpdateInventoryList_x                          0x14039E970

// CBarterSearchWnd
#define CBarterSearchWnd__WndNotification_x                        0x14039ABE0
#define CBarterSearchWnd__UpdateInventoryList_x                    0x140399C30

// CBazaarSearchWnd
#define CBazaarSearchWnd__HandleSearchResults_x                    0x1403A1990

// CButtonWnd
#define CButtonWnd__vftable_x                                      0x140B08CB0

// CChatWindowManager
#define CChatWindowManager__GetRGBAFromIndex_x                     0x1403C52C0
#define CChatWindowManager__InitContextMenu_x                      0x1403C5450
#define CChatWindowManager__FreeChatWindow_x                       0x1403C42C0
#define CChatWindowManager__SetLockedActiveChatWindow_x            0x1403CD7D0
#define CChatWindowManager__CreateChatWindow_x                     0x1403C3CF0

// ChatManagerClient
#define ChatManagerClient__Instance_x                              0x1401173C0

// CChatWindow
#define CChatWindow__CChatWindow_x                                 0x1403CE840
#define CChatWindow__Clear_x                                       0x1403CF840
#define CChatWindow__WndNotification_x                             0x1403D0AB0
#define CChatWindow__AddHistory_x                                  0x1403CF340

// CContextMenu
#define CContextMenu__AddMenuItem_x                                0x1406075B0
#define CContextMenu__RemoveMenuItem_x                             0x1406079C0
#define CContextMenu__RemoveAllMenuItems_x                         0x140607990
#define CContextMenu__CheckMenuItem_x                              0x140607800
#define CContextMenu__SetMenuItem_x                                0x1406079E0
#define CContextMenu__AddSeparator_x                               0x140607730

// CContextMenuManager
#define CContextMenuManager__AddMenu_x                             0x1405F9370
#define CContextMenuManager__RemoveMenu_x                          0x1405F9950
#define CContextMenuManager__PopupMenu_x                           0x1405F9690
#define CContextMenuManager__Flush_x                               0x1405F93F0
#define CContextMenuManager__CreateDefaultMenu_x                   0x1403DF200

// CChatService
#define CChatService__GetNumberOfFriends_x                         0x1406D0F50
#define CChatService__GetFriendName_x                              0x1406D0F60

// CComboWnd
#define CComboWnd__DeleteAll_x                                     0x1405F5770
#define CComboWnd__Draw_x                                          0x1405F5870
#define CComboWnd__GetCurChoice_x                                  0x1405F5B60  // unused
#define CComboWnd__GetListRect_x                                   0x1405F5C00
#define CComboWnd__InsertChoice_x                                  0x1405F5F40
#define CComboWnd__SetColors_x                                     0x1405F62D0
#define CComboWnd__SetChoice_x                                     0x1405F6290
#define CComboWnd__GetItemCount_x                                  0x1405F5BF0
#define CComboWnd__GetCurChoiceText_x                              0x1405F5BA0  // unused
#define CComboWnd__GetChoiceText_x                                 0x1405F5B30
#define CComboWnd__InsertChoiceAtIndex_x                           0x1405F6000

// CContainerWnd
#define CContainerWnd__HandleCombine_x                             0x1403DCEF0
#define CContainerWnd__SetContainer_x                              0x1403DE050
#define CContainerWnd__vftable_x                                   0x140A1DC10

// CDisplay
#define CDisplay__cameraType_x                                     0x140E1B294
#define CDisplay__ZoneMainUI_x                                     0x14061C490
#define CDisplay__PreZoneMainUI_x                                  0x1401AE0F0
#define CDisplay__CleanGameUI_x                                    0x1401A01F0
#define CDisplay__GetClickedActor_x                                0x1401A4450
#define CDisplay__GetUserDefinedColor_x                            0x1401A5160
#define CDisplay__InitCharSelectUI_x                               0x1401A5410
#define CDisplay__ReloadUI_x                                       0x1401B05D0
#define CDisplay__RestartUI_x                                      0x140213DD0
#define CDisplay__WriteTextHD2_x                                   0x1401B75A0
#define CDisplay__TrueDistance_x                                   0x1401B7240
#define CDisplay__SetViewActor_x                                   0x1401B3B50
#define CDisplay__GetFloorHeight_x                                 0x1401A4680
#define CDisplay__ToggleScreenshotMode_x                           0x1401B6D30
#define CDisplay__RealRender_World_x                               0x1401AF9B0

// CEditWnd
#define CEditBaseWnd__SetSel_x                                     0x140626950
#define CEditWnd__DrawCaret_x                                      0x140618120  // unused
#define CEditWnd__EnsureCaretVisible_x                             0x140618640
#define CEditWnd__GetCaretPt_x                                     0x1406188E0  // unused
#define CEditWnd__GetCharIndexPt_x                                 0x140618920
#define CEditWnd__GetDisplayString_x                               0x140618B80
#define CEditWnd__GetHorzOffset_x                                  0x140618DD0
#define CEditWnd__GetLineForPrintableChar_x                        0x140618F30
#define CEditWnd__GetSelStartPt_x                                  0x140619220  // unused
#define CEditWnd__GetSTMLSafeText_x                                0x140619060
#define CEditWnd__PointFromPrintableChar_x                         0x140619DE0
#define CEditWnd__ReplaceSelection_x                               0x14061A1A0
#define CEditWnd__SelectableCharFromPoint_x                        0x14061A660
#define CEditWnd__SetEditable_x                                    0x14061A900
#define CEditWnd__SetWindowText_x                                  0x14061A930

// CEverQuest
#define CEverQuest__DoPercentConvert_x                             0x14028D5A0
#define CEverQuest__ClickedPlayer_x                                0x140280600
#define CEverQuest__CreateTargetIndicator_x                        0x140280F00
#define CEverQuest__DoTellWindow_x                                 0x1401170C0 // ChatManagerClient__DisplayTellText
#define CEverQuest__OutputTextToLog_x                              0x1401179B0 // ChatManagerClient__WriteTextToLogFile
#define CEverQuest__DropHeldItemOnGround_x                         0x14028F340
#define CEverQuest__dsp_chat_x                                     0x140116AF0 // ChatManagerClient__DisplayChatText
#define CEverQuest__trimName_x                                     0x1402BAC70
#define CEverQuest__Emote_x                                        0x14028FCD0
#define CEverQuest__GetBodyTypeDesc_x                              0x140290A70
#define CEverQuest__GetClassDesc_x                                 0x140290AD0
#define CEverQuest__GetClassThreeLetterCode_x                      0x140290EA0
#define CEverQuest__GetDeityDesc_x                                 0x140291140
#define CEverQuest__GetLangDesc_x                                  0x140291570
#define CEverQuest__GetRaceDesc_x                                  0x140291910
#define CEverQuest__InterpretCmd_x                                 0x140293550
#define CEverQuest__LeftClickedOnPlayer_x                          0x1402A90B0
#define CEverQuest__LMouseUp_x                                     0x140295060
#define CEverQuest__RightClickedOnPlayer_x                         0x1402A6450
#define CEverQuest__RMouseUp_x                                     0x14029FB00
#define CEverQuest__SetGameState_x                                 0x1402ABBF0
#define CEverQuest__UPCNotificationFlush_x                         0x1402B15F0 // CEverQuest__UniversalChatProxyNotificationFlush
#define CEverQuest__IssuePetCommand_x                              0x140294C40
#define CEverQuest__ReportSuccessfulHeal_x                         0x1402A0EF0
#define CEverQuest__ReportSuccessfulHit_x                          0x1402A1D00
#define CEverQuest__StartCasting_x                                 0x1402ACF90

// CGaugeWnd
#define CGaugeWnd__Draw_x                                          0x1403F2AC0

// CGuild
#define CGuild__FindMemberByName_x                                 0x1400D0000
#define CGuild__GetGuildName_x                                     0x1400D0040

// CHotButtonWnd
#define CHotButtonWnd__DoHotButton_x                               0x140419950

//CHotButton
#define CHotButton__SetButtonSize_x                                0x1402CD2D0
#define CHotButton__SetCheck_x                                     0x1402CD5A0

// CInvSlotMgr
#define CInvSlotMgr__FindInvSlot_x                                 0x140434EA0
#define CInvSlotMgr__MoveItem_x                                    0x140436180
#define CInvSlotMgr__SelectSlot_x                                  0x140438790

// CInvSLot
#define CInvSlot__HandleRButtonUp_x                                0x1404309A0
#define CInvSlot__SliderComplete_x                                 0x140432390
#define CInvSlot__GetItemBase_x                                    0x14042BCF0
#define CInvSlot__UpdateItem_x                                     0x140432860

// CInvSlotWnd
#define CInvSlotWnd__CInvSlotWnd_x                                 0x14043ADD0

// CItemDisplayWnd
#define CItemDisplayWnd__SetItem_x                                 0x14045C540
#define CItemDisplayWnd__UpdateStrings_x                           0x14045F7B0
#define CItemDisplayWnd__InsertAugmentRequest_x                    0x140458E10
#define CItemDisplayWnd__RemoveAugmentRequest_x                    0x14045A740
#define CItemDisplayWnd__RequestConvertItem_x                      0x14045B960

// CSpellDisplayWnd
#define CSpellDisplayWnd__SetSpell_x                               0x14052FEA0
#define CSpellDisplayWnd__UpdateStrings_x                          0x140531C30

// CWndDisplayManager
#define CWndDisplayManager__FindWindow_x                           0x14056D680

// CItemDisplayManager
#define CItemDisplayManager__CreateWindowInstance_x                0x140455490

// CSpellDisplayManager
#define CSpellDisplayManager__ShowSpell_x                          0x140531A70

// CKeyRingWnd
#define CKeyRingWnd__ExecuteRightClick_x                           0x140164E10

// CLabel
#define CLabel__UpdateText_x                                       0x140466E70

// CListWnd
#define CListWnd__CListWnd_x                                       0x1405E8190
#define CListWnd__dCListWnd_x                                      0x1405E85C0
#define CListWnd__vftable_x                                        0x140B06960
#define CListWnd__AddColumn_x                                      0x1405E8C50
#define CListWnd__AddColumn1_x                                     0x1405E8CF0
#define CListWnd__AddLine_x                                        0x1405E8E50
#define CListWnd__AddString_x                                      0x1405E93F0
#define CListWnd__CalculateFirstVisibleLine_x                      0x1405E9960
#define CListWnd__CalculateVSBRange_x                              0x1405E9C40
#define CListWnd__ClearSel_x                                       0x1405E9DF0
#define CListWnd__ClearAllSel_x                                    0x1405E9D90
#define CListWnd__CloseAndUpdateEditWindow_x                       0x1405E9E50
#define CListWnd__Compare_x                                        0x1405EA010
#define CListWnd__Draw_x                                           0x1405EA4D0
#define CListWnd__DrawColumnSeparators_x                           0x1405EB060
#define CListWnd__DrawHeader_x                                     0x1405EB120
#define CListWnd__DrawItem_x                                       0x1405EB800
#define CListWnd__DrawLine_x                                       0x1405EC1A0
#define CListWnd__DrawSeparator_x                                  0x1405EC660
#define CListWnd__EnableLine_x                                     0x1405ECA80
#define CListWnd__EnsureVisible_x                                  0x1405ECAE0
#define CListWnd__ExtendSel_x                                      0x1405ECBE0
#define CListWnd__GetColumnMinWidth_x                              0x1405ECF70
#define CListWnd__GetColumnWidth_x                                 0x1405ECFF0
#define CListWnd__GetCurSel_x                                      0x1405ED0F0
#define CListWnd__GetItemData_x                                    0x1405ED470
#define CListWnd__GetItemHeight_x                                  0x1405ED4B0
#define CListWnd__GetItemRect_x                                    0x1405ED6E0
#define CListWnd__GetItemText_x                                    0x1405ED980
#define CListWnd__GetSelList_x                                     0x1405EDBE0
#define CListWnd__GetSeparatorRect_x                               0x1405EDDD0
#define CListWnd__InsertLine_x                                     0x1405EF240
#define CListWnd__RemoveLine_x                                     0x1405EF8B0
#define CListWnd__SetColors_x                                      0x1405EFC70
#define CListWnd__SetColumnJustification_x                         0x1405EFC90
#define CListWnd__SetColumnLabel_x                                 0x1405EFD10
#define CListWnd__SetColumnWidth_x                                 0x1405EFEB0
#define CListWnd__SetCurSel_x                                      0x1405EFF80
#define CListWnd__SetItemColor_x                                   0x1405F01F0
#define CListWnd__SetItemData_x                                    0x1405F0290
#define CListWnd__SetItemText_x                                    0x1405F04D0
#define CListWnd__Sort_x                                           0x1405F08E0
#define CListWnd__ToggleSel_x                                      0x1405F0A50
#define CListWnd__SetColumnsSizable_x                              0x1405EFF00
#define CListWnd__SetItemWnd_x                                     0x1405F0600
#define CListWnd__GetItemWnd_x                                     0x1405EDB70
#define CListWnd__SetItemIcon_x                                    0x1405F02D0
#define CListWnd__CalculateCustomWindowPositions_x                 0x1405E9730
#define CListWnd__SetVScrollPos_x                                  0x1405F0840

// CMapViewWnd
#define CMapViewWnd__CMapViewWnd_x                                 0x14047A860

// MapViewMap
#define MapViewMap__vftable_x                                      0x140A6B6E8
#define MapViewMap__Clear_x                                        0x14047C510
#define MapViewMap__SetZoom_x                                      0x1404829B0
#define MapViewMap__PreCalcRenderValues_x                          0x140481AD0
#define MapViewMap__HandleLButtonDown_x                            0x14047F4B0
#define pinstCurrentMapLine_x                                      0x140F63CA8
#define pinstMapPanning_x                                          0x140F63C4E

// CMerchantWnd
#define CMerchantWnd__DisplayBuyOrSellPrice_x                      0x1404A5660  // CMerchantWnd__PurchasePageHandler__DisplayBuyOrSellPrice
#define CMerchantWnd__PurchasePageHandler__RequestGetItem_x        0x1404AE1D0
#define CMerchantWnd__PurchasePageHandler__RequestPutItem_x        0x1404AE9D0
#define CMerchantWnd__MerchantPageHandler__SelectBuySellSlot_x     0x1404B4200
#define CMerchantWnd__SelectBuySellSlot_x                          0x1404B2D30
#define CMerchantWnd__PurchasePageHandler__UpdateList_x            0x1404B8B70

// CPacketScrambler
#define CPacketScrambler__ntoh_x                                   0x1406AAFD0
#define CPacketScrambler__hton_x                                   0x1406AAFC0

// CSidlManagerBase
#define CSidlManagerBase__FindButtonDrawTemplate_x                 0x140611A20
#define CSidlManagerBase__FindAnimation1_x                         0x140611960
#define CSidlManagerBase__FindScreenPieceTemplate_x                0x140612060
#define CSidlManagerBase__FindScreenPieceTemplate1_x               0x140611E00
#define CSidlManagerBase__CreateXWndFromTemplate_x                 0x140610D60
#define CSidlManagerBase__CreateXWndFromTemplate1_x                0x140610CF0
#define CSidlManagerBase__CreateXWnd_x                             0x140610350

// CSidlManager
#define CSidlManager__CreateHotButtonWnd_x                         0x140522CA0
#define CSidlManager__CreateXWnd_x                                 0x140522E60

// CSidlScreenWnd
#define CSidlScreenWnd__CalculateHSBRange_x                        0x1405E1BA0
#define CSidlScreenWnd__CalculateVSBRange_x                        0x1405E1CC0
#define CSidlScreenWnd__ConvertToRes_x                             0x140620C90 // LayoutTools::ConvertToRes
#define CSidlScreenWnd__CreateChildrenFromSidl_x                   0x1405E1E40
#define CSidlScreenWnd__CSidlScreenWnd1_x                          0x1405E1360
#define CSidlScreenWnd__CSidlScreenWnd2_x                          0x1405E1430
#define CSidlScreenWnd__dCSidlScreenWnd_x                          0x1405E16A0
#define CSidlScreenWnd__DrawSidlPiece_x                            0x1405E2530
#define CSidlScreenWnd__EnableIniStorage_x                         0x1405E2760
#define CSidlScreenWnd__GetChildItem_x                             0x1405E2900
#define CSidlScreenWnd__GetSidlPiece_x                             0x1405E2B50
#define CSidlScreenWnd__HandleLButtonUp_x                          0x1405D8F20 // CXWnd::HandleLButtonUp
#define CSidlScreenWnd__Init1_x                                    0x1405E2EC0
#define CSidlScreenWnd__LoadIniInfo_x                              0x1405E3200
#define CSidlScreenWnd__LoadIniListWnd_x                           0x1405E3AD0
#define CSidlScreenWnd__LoadSidlScreen_x                           0x1405E44C0
#define CSidlScreenWnd__m_layoutCopy_x                             0x140F75878
#define CSidlScreenWnd__StoreIniInfo_x                             0x1405E4B40
#define CSidlScreenWnd__StoreIniVis_x                              0x1405E5330
#define CSidlScreenWnd__vftable_x                                  0x140B064F0
#define CSidlScreenWnd__WndNotification_x                          0x1405E5380

// CSkillMgr   a.k.a. SkillManager
#define CSkillMgr__IsAvailable_x                                   0x140349C30 // SkillManager::CanUseSkill
#define CSkillMgr__GetSkillCap_x                                   0x140349F60 // SkillManager::GetSkillLimit
#define CSkillMgr__GetNameToken_x                                  0x140349E90
#define CSkillMgr__IsActivatedSkill_x                              0x14034A320
#define CSkillMgr__IsCombatSkill_x                                 0x14034A360
#define CSkillMgr__GetSkillTimerDuration_x                         0x14034A290
#define CSkillMgr__GetSkillLastUsed_x                              0x140349EE0

// CSliderWnd
#define CSliderWnd__GetValue_x                                     0x1405F6C70
#define CSliderWnd__SetValue_x                                     0x1405F7480
#define CSliderWnd__SetNumTicks_x                                  0x1405F7300

// CSpellBookWnd
#define CSpellBookWnd__MemorizeSet_x                               0x140529570

// CStmlWnd
#define CStmlWnd__AppendSTML_x                                     0x1405FBDD0
#define CStmlWnd__CalculateHSBRange_x                              0x1405FCC70
#define CStmlWnd__CalculateVSBRange_x                              0x1405FCCF0
#define CStmlWnd__FastForwardToEndOfTag_x                          0x1405FD780
#define CStmlWnd__ForceParseNow_x                                  0x1405FD820
#define CStmlWnd__GetVisibleText_x                                 0x1405FDEF0
#define CStmlWnd__MakeStmlColorTag_x                               0x1405FFC70
#define CStmlWnd__MakeWndNotificationTag_x                         0x1405FFCB0
#define CStmlWnd__SetSTMLText_x                                    0x140606D40
#define CStmlWnd__StripFirstSTMLLines_x                            0x140606EF0
#define CStmlWnd__UpdateHistoryString_x                            0x140607290

// CTabWnd
#define CTabWnd__Draw_x                                            0x1405F7A00
#define CTabWnd__DrawCurrentPage_x                                 0x1405F7AA0
#define CTabWnd__DrawTab_x                                         0x1405F7E70
#define CTabWnd__GetTabRect_x                                      0x1405F8500
#define CTabWnd__InsertPage_x                                      0x1405F87D0
#define CTabWnd__RemovePage_x                                      0x1405F8A50
#define CTabWnd__SetPage_x                                         0x1405F8BB0
#define CTabWnd__UpdatePage_x                                      0x1405F8EB0

// CPageWnd
#define CPageWnd__FlashTab_x                                       0x14061AD60
#define CPageWnd__SetTabText_x                                     0x14061ADD0

// CTextOverlay
#define CTextOverlay__DisplayText_x                                0x1400C9530  // CBroadcast::BroadcastString
#define CBroadcast__Get_x                                          0x1400C9960


// CTextureFont
#define CTextureFont__DrawWrappedText_x                            0x140608DC0
#define CTextureFont__DrawWrappedText1_x                           0x140608CC0
#define CTextureFont__DrawWrappedText2_x                           0x140608EF0
#define CTextureFont__GetTextExtent_x                              0x1406092A0
#define CTextureFont__GetHeight_x                                  0x140609260

// CXMLDataManager
#define CXMLDataManager__GetXMLData_x                              0x14061F3B0

// CXMLSOMDocumentBase
#define CXMLSOMDocumentBase__XMLRead_x                             0x1405D2680

// CXStr
#define CXStr__gFreeLists_x                                        0x140DA40A0
#define CXStr__gCXStrAccess_x                                      0x140F74CD8

// CXWnd
#define CXWnd__BringToTop_x                                        0x1405D3F90
#define CXWnd__ClrFocus_x                                          0x1405D4280
#define CXWnd__Destroy_x                                           0x1405D4400
#define CXWnd__DoAllDrawing_x                                      0x1405D4510
#define CXWnd__DrawColoredRect_x                                   0x1405D4CC0
#define CXWnd__DrawTooltip_x                                       0x1405D6320
#define CXWnd__DrawTooltipAtPoint_x                                0x1405D63E0
#define CXWnd__GetChildItem_x                                      0x1405D6CF0
#define CXWnd__GetChildWndAt_x                                     0x1405D6DA0
#define CXWnd__GetClientRect_x                                     0x1405D7050
#define CXWnd__GetClientClipRect_x                                 0x1405D6F00
#define CXWnd__GetRelativeRect_x                                   0x1405D8A20
#define CXWnd__GetScreenClipRect_x                                 0x1405D8B30
#define CXWnd__GetScreenRect_x                                     0x1405D8CA0
#define CXWnd__GetTooltipRect_x                                    0x1405D8E20
#define CXWnd__IsActive_x                                          0x1405D93E0
#define CXWnd__IsDescendantOf_x                                    0x1405D9410
#define CXWnd__IsReallyVisible_x                                   0x1405D9480
#define CXWnd__IsType_x                                            0x1405D94D0
#define CXWnd__Minimize_x                                          0x1405D95C0
#define CXWnd__ProcessTransition_x                                 0x1405DA490
#define CXWnd__Resize_x                                            0x1405DA5B0
#define CXWnd__Right_x                                             0x1405DA650
#define CXWnd__SetFocus_x                                          0x1405DAA10
#define CXWnd__SetFont_x                                           0x1405DAA60
#define CXWnd__SetKeyTooltip_x                                     0x1405DAB70
#define CXWnd__SetMouseOver_x                                      0x1405DACC0
#define CXWnd__SetParent_x                                         0x1405DAD40
#define CXWnd__StartFade_x                                         0x1405DB180
#define CXWnd__vftable_x                                           0x140B06008
#define CXWnd__CXWnd_x                                             0x1405D2BD0
#define CXWnd__dCXWnd_x                                            0x1405D34E0

// CScreenPieceTemplate
#define CScreenPieceTemplate__IsType_x                             0x1406260E0

// CXWndManager
#define CXWndManager__DestroyAllWindows_x                          0x1405DC6D0
#define CXWndManager__DrawCursor_x                                 0x1405DC9B0
#define CXWndManager__DrawWindows_x                                0x1405DCC10
#define CXWndManager__GetKeyboardFlags_x                           0x1405DD280
#define CXWndManager__HandleKeyboardMsg_x                          0x1405DD2C0
#define CXWndManager__RemoveWnd_x                                  0x1405E0AC0

// CDBStr
#define CDBStr__GetString_x                                        0x14019E380

// ProfileManager
#define ProfileManager__GetCurrentProfile_x                        0x14068F580

// CCharacterListWnd
#define CCharacterListWnd__SelectCharacter_x                       0x1400DE6F0
#define CCharacterListWnd__EnterWorld_x                            0x1400DD4F0
#define CCharacterListWnd__Quit_x                                  0x1400DE6D0
#define CCharacterListWnd__UpdateList_x                            0x1400DF430

// ItemClient
#define ItemBase__CanGemFitInSlot_x                                0x140683DF0
#define ItemBase__CreateItemTagString_x                            0x140684880
#define ItemBase__GetImageNum_x                                    0x140687000
#define ItemBase__GetItemValue_x                                   0x140688B30
#define ItemBase__IsEmpty_x                                        0x14068A8D0
#define ItemBase__IsKeyRingItem_x                                  0x14068B070
#define ItemBase__ValueSellMerchant_x                              0x14068F260
#define ItemClient__CanDrop_x                                      0x1402CFAD0
#define ItemClient__CanGoInBag_x                                   0x1402CFC10
#define ItemClient__CreateItemClient_x                             0x1402CFEA0
#define ItemClient__dItemClient_x                                  0x1402CF950

// EQ_LoadingS
#define EQ_LoadingS__SetProgressBar_x                              0x1401BE390
#define EQ_LoadingS__Array_x                                       0x140D902A0

// PcClient
#define PcBase__GetAlternateAbilityId_x                            0x140698EB0
#define PcBase__GetCombatAbility_x                                 0x140699740
#define PcBase__GetCombatAbilityTimer_x                            0x140699820
#define PcBase__GetItemContainedRealEstateIds_x                    0x14069A040
#define PcBase__GetNonArchivedOwnedRealEstates_x                   0x14069AB10
#define PcClient__AlertInventoryChanged_x                          0x1402F31B0
#define PcClient__GetConLevel_x                                    0x1402F3900  // PcClient::ConsiderTarget
#define PcClient__GetMeleeSpellFromSkillIndex_x                    0x1402F6000
#define PcClient__HasLoreItem_x                                    0x1402F70E0
#define PcZoneClient__GetItemRecastTimer_x                         0x140303B70
#define PcZoneClient__RemoveMyAffect_x                             0x1403070E0

// EQGroundItemListManager
#define EQGroundItem__EQGroundItem_x                               0x140235560
#define EQGroundItemListManager__Add_x                             0x140235710
#define EQGroundItemListManager__Clear_x                           0x1402357B0
#define EQGroundItemListManager__Delete_x                          0x140235870
#define EQGroundItemListManager__Instance_x                        0x140235900

// EQPlacedItemManager
#define EQPlacedItemManager__Add_x                                 0x1402719E0

// CTribute
#define CTribute__GetActiveFavorCost_x                             0x140198A90

// PlayerClient
#define PlayerBase__CanSee_x                                       0x14066F8A0
#define PlayerBase__CanSee1_x                                      0x14066F980
#define PlayerBase__GetVisibilityLineSegment_x                     0x14066FE70
#define PlayerBase__HasProperty_x                                  0x140670050
#define PlayerBase__IsTargetable_x                                 0x140670110
#define PlayerClient__ChangeBoneStringSprite_x                     0x140314FB0
#define PlayerClient__GetPcClient_x                                0x140317AD0
#define PlayerClient__PlayerClient_x                               0x14030D230
#define PlayerClient__SetNameSpriteState_x                         0x14031B200
#define PlayerClient__SetNameSpriteTint_x                          0x14031C1C0
#define PlayerZoneClient__ChangeHeight_x                           0x14032AED0
#define PlayerZoneClient__DoAttack_x                               0x14032BBE0
#define PlayerZoneClient__GetLevel_x                               0x14032F300
#define PlayerZoneClient__IWasHit_x                                0x14032FEE0
#define PlayerZoneClient__IsValidTeleport_x                        0x140274750
#define PlayerZoneClient__LegalPlayerRace_x                        0x1401AC970

// PlayerManagerClient
#define PlayerManagerClient__GetSpawnByID_x                        0x140324380  // ... GetPlayerById
#define PlayerManagerClient__GetSpawnByName_x                      0x140324430  // ... GetPlayerByName
#define PlayerManagerClient__GetPlayerFromPartialName_x            0x140324530
#define PlayerManagerClient__CreatePlayer_x                        0x140323E40
#define PlayerManagerBase__PrepForDestroyPlayer_x                  0x14066F3D0

// KeyPressHandler
#define KeypressHandler__Get_x                                     0x1402D5110
#define KeypressHandler__AttachAltKeyToEqCommand_x                 0x1402D4A20
#define KeypressHandler__AttachKeyToEqCommand_x                    0x1402D4A90
#define KeypressHandler__ClearCommandStateArray_x                  0x1402D50A0  // KeypressHandler::Flush
#define KeypressHandler__HandleKeyDown_x                           0x1402D5230
#define KeypressHandler__HandleKeyUp_x                             0x1402D5350
#define KeypressHandler__SaveKeymapping_x                          0x1402D4F20  // FileKeymappingSave

// PlayerPointManager
#define PlayerPointManager__GetAltCurrency_x                       0x1406B5B50  // PlayerPointManager::GetPoints

// StringTable
#define StringTable__getString_x                                   0x1406B0130

// PcZoneClient
#define PcZoneClient__doCombatAbility_x                            0x1402FD270  // PcZoneClient::ActivateMeleeCombatAbility
#define PcZoneClient__DestroyHeldItemOrMoney_x                     0x140301C20
#define PcZoneClient__GetPcSkillLimit_x                            0x140304C50
#define PcZoneClient__RemovePetEffect_x                            0x1403073C0
#define PcZoneClient__HasAlternateAbility_x                        0x1403058A0
#define PcZoneClient__CanEquipItem_x                               0x1402FFF30
#define PcZoneClient__GetItemByID_x                                0x140302BF0
#define PcZoneClient__RemoveBuffEffect_x                           0x140306F70
#define PcZoneClient__BandolierSwap_x                              0x1402F3260

// Doors
#define EQSwitch__UseSwitch_x                                      0x140279290

// IconCache
#define IconCache__GetIcon_x                                       0x1403E7980

// CContainerMgr
#define CContainerMgr__OpenContainer_x                             0x1403DBC40
#define CContainerMgr__CloseContainer_x                            0x1403DB560
#define CContainerMgr__OpenExperimentContainer_x                   0x1403DBFE0

// CQuantityWnd
#define CQuantityWnd__Open_x                                       0x1404E5DF0

// CHelpWnd
#define CHelpWnd__SetFile_x                                        0x1402C70A0

// CLootWnd
#define CLootWnd__LootAll_x                                        0x14046E3D0
#define CLootWnd__RequestLootSlot_x                                0x14046F440

// EQ_Spell
#define EQ_Spell__GetSpellLevelNeeded_x                            0x1401EEA40
#define EQ_Spell__SpellAffects_x                                   0x1401EFE70
#define EQ_Spell__SpellAffectBase_x                                0x1401EFDD0
#define EQ_Spell__GetSpellAffectBySlot_x                           0x1400E7A40
#define EQ_Spell__GetSpellAffectByIndex_x                          0x1400E79F0
#define EQ_Spell__IsSPAStacking_x                                  0x1401EFAE0
#define EQ_Spell__IsSPAIgnoredByStacking_x                         0x1401EF690
#define EQ_Spell__IsDegeneratingLevelMod_x                         0x1401EEF50

// EQSpellStrings
#define EQSpellStrings__GetString_x                                0x1400CEB10

// CTargetWnd
#define CTargetWnd__WndNotification_x                              0x140543CA0
#define CTargetWnd__RefreshTargetBuffs_x                           0x1405433C0
#define CTargetWnd__HandleBuffRemoveRequest_x                      0x140542BC0

// CTaskWnd
#define CTaskWnd__UpdateTaskTimers_x                               0x14054B560  // CTaskWnd::UpdateTimes

// CTaskManager
#define CTaskManager__GetEntry_x                                   0x140195510
#define CTaskManager__GetTaskStatus_x                              0x140195620
#define CTaskManager__GetElementDescription_x                      0x1401951A0

// EqSoundManager
#define EqSoundManager__WavePlay_x                                 0x1401ECCC0
#define EqSoundManager__PlayScriptMp3_x                            0x1401EBA00
#define EqSoundManager__SoundAssistPlay_x                          0x14034F010  // SoundAsset::Play
#define EqSoundManager__WaveInstancePlay_x                         0x14034F350  // WaveInstance::Play

// CTextureAnimation
#define CTextureAnimation__Draw_x                                  0x1405F4D40
#define CTextureAnimation__SetCurCell_x                            0x1405F5050

// FreeTargetTracker
#define FreeTargetTracker__CastSpell_x                             0x1402C5290

// CharacterBase
#define CharacterBase__GetItemByGlobalIndex_x                      0x1406CE7A0
#define CharacterBase__GetItemByGlobalIndex1_x                     0x1406CE820
#define CharacterBase__IsExpansionFlag_x                           0x140213420

// CCastSpellWnd
#define CCastSpellWnd__ForgetMemorizedSpell_x                      0x1403B5EC0
#define CCastSpellWnd__IsBardSongPlaying_x                         0x1403B6970
#define CCastSpellWnd__RefreshSpellGemButtons_x                    0x1403B7F30

// messages
#define msg_spell_worn_off_x                                       0x14022B660
#define msg_new_text_x                                             0x140226EA0
#define __msgTokenTextParam_x                                      0x14021D8D0
#define msgTokenText_x                                             0x14021D7E0

// SpellManager
#define Spellmanager__LoadTextSpells_x                             0x140350D50
#define SpellManager__GetSpellByGroupAndRank_x                     0x140350C50

// CCollisionInfoTargetVisibility
#define CCollisionInfoTargetVisibility__CCollisionInfoTargetVisibility_x 0x14067F4E0

// CLargeDialogWnd
#define CLargeDialogWnd__Open_x                                    0x140467600

// CCursorAttachment
#define CCursorAttachment__AttachToCursor_x                        0x1403E0A90
#define CCursorAttachment__IsOkToActivate_x                        0x1403E3F10
#define CCursorAttachment__RemoveAttachment_x                      0x1403E41C0
// CEQSuiteTextureLoader
#define CEQSuiteTextureLoader__CreateTexture_x                     0x14061D810
#define CEQSuiteTextureLoader__GetDefaultUIPath_x                  0x14061DA10
#define CEQSuiteTextureLoader__GetTexture_x                        0x14061DA20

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
#define COptionsWnd__FillChatFilterList_x                          0x1404C7B90

// CResolutionHandler
#define CResolutionHandler__GetWindowedStyle_x                     0x140349770
#define CResolutionHandler__UpdateResolution_x                     0x1405C81D0

// CColorPickerWnd
#define CColorPickerWnd__Open_x                                    0x1403D7D80

// CDistillerInfo
#define CDistillerInfo__GetIDFromRecordNum_x                       0x1406D2AE0  // Rename..?
#define CDistillerInfo__Instance_x                                 0x1406D29D0  // ItemDistillerManager__GetInstance

// CGroupWnd
#define CGroupWnd__WndNotification_x                               0x140402100
#define CGroupWnd__UpdateDisplay_x                                 0x140401290

// ItemBase
#define ItemBase__IsLore_x                                         0x14068B1B0
#define ItemBase__IsLoreEquipped_x                                 0x14068B240

#define MultipleItemMoveManager__ProcessMove_x                     0x1402E8C10

// EQPlacedItemManager
#define EQPlacedItemManager__Instance_x                            0x140271B20
#define EQPlacedItemManager__GetItemByGuid_x                       0x140271AB0
#define EQPlacedItemManager__GetItemByRealEstateAndRealEstateItemIds_x 0x140271AF0

// RealEstateManagerClient
#define RealEstateManagerClient__Instance_x                        0x140343960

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
#define MercenaryAlternateAdvancementManagerClient__Instance_x     0x1401C7620
#define MercenaryAlternateAdvancementManagerClient__BuyAbility_x   0x1401C67B0
#define CAltAbilityData__GetMercCurrentRank_x                      0x1401C7440  // MercenaryAlternateAdvancementManagerClient::GetMercenaryMaxOwnedGroupRank
#define CAltAbilityData__GetMercMaxRank_x                          0x1401C73C0  // MercenaryAlternateAdvancementManagerClient::GetMercenaryMaxGroupRank

// CTargetManager
#define CTargetManager__Get_x                                      0x1403560A0

// CDecalManager
#define CDecalManager__Instance_x                                  0x140146A30

// KeyCombo
#define KeyCombo__GetTextDescription_x                             0x1405F37C0

// CUnSerializeBuffer
#define CUnSerializeBuffer__GetString_x                            0x140090450

// ZoneGuideManagerClient
#define ZoneGuideManagerClient__Instance_x                         0x140367A40

// AchievementManager
#define AchievementManager__Instance_x                             0x1400998A0

// FreeToPlayClient
#define FreeToPlayClient__Instance_x                               0x1406B8220
#define FreeToPlayClient__RestrictionInfo_x                        0x140B1BB70

// UdpConnection
#define UdpConnection__GetStats_x                                  0x14057AAA0

// CGFSCreenWnd
#define CGFScreenWnd__vftable_x                                    0x14086FAA8
#define CGFScreenWnd__CGFScreenWnd_x                               0x140078BB0
#define CGFScreenWnd__CGFScreenWnd1_x                              0x140078D40
#define CGFScreenWnd__dCGFScreenWnd_x                              0x140078EF0

#if __has_include("../../../../private/eqgame-private.h")
#include "../../../../private/eqgame-private.h"
#endif
