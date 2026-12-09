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

#define __ClientDate                                               20261208u
#define __ExpectedVersionDate                                     "Dec  8 2026"
#define __ExpectedVersionTime                                     "17:17:21"
#define __ActualVersionDate_x                                      0x1409A8BD0
#define __ActualVersionTime_x                                      0x1409A8BC0
#define __ActualVersionBuild_x                                     0x14093DBF0

// Memory Protection
#define __MemChecker0_x                                            0x1402DBA20
#define __MemChecker1_x                                            0x1405C08E0
#define __MemChecker4_x                                            0x1402A8C40
#define __EncryptPad0_x                                            0x140D9AFC0

// EverQuestInfo
#define pinstEverQuestInfo_x                                       0x140ED3BD0
#define instEQZoneInfo_x                                           0x140ED3DC4 // EverQuestinfo.zoneHdr

// Misc Globals
#define __do_loot_x                                                0x1402398D0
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
#define __allowslashcommand_x                                      0x140264550
#define __CastRay_x                                                0x14025C4E0
#define __CastRay2_x                                               0x14025C1D0
#define __compress_block_x                                         0x140574AF0
#define __ConvertItemTags_x                                        0x14025C970
#define __CleanItemTags_x                                          0x140094010
#define __CreateCascadeMenuItems_x                                 0x1401A11F0
#define __decompress_block_x                                       0x1405BA6F0
#define __DoesFileExist_x                                          0x1405C43C0
#define __EQGetTime_x                                              0x1405BFFD0
#define __ExecuteCmd_x                                             0x140230C80
#define __FixHeading_x                                             0x14067CFF0
#define __FlushDxKeyboard_x                                        0x140360FF0
#define __get_bearing_x                                            0x140266920
#define __get_melee_range_x                                        0x140266A10
#define __GetAnimationCache_x                                      0x1403E7CD0
#define __GetGaugeValueFromEQ_x                                    0x140533840
#define __GetLabelFromEQ_x                                         0x140534E30
#define __GetXTargetType_x                                         0x14067F4E0   // ExtendedTargetList::ExtendedTargetRoleName
#define __HeadingDiff_x                                            0x14067D070
#define __HelpPath_x                                               0x140F49080   // Why?
#define __NewUIINI_x                                               0x140540890   // Why?
#define __ProcessDeviceEvents_x                                    0x1402A9240
#define __ProcessGameEvents_x                                      0x14029D940
#define __ProcessKeyboardEvents_x                                  0x1403627D0
#define __ProcessMouseEvents_x                                     0x14029F0D0
#define __SaveColors_x                                             0x1401B14A0
#define __STMLToText_x                                             0x1405F25E0
#define __WndProc_x                                                0x14035F6C0
#define CMemoryMappedFile__SetFile_x                               0x14082BEA0
#define DrawNetStatus_x                                            0x1402EAF90
#define Util__FastTime_x                                           0x1405BE9C0
#define __eq_delete_x                                              0x1406F67C8
#define __eq_new_x                                                 0x1406F6A20
#define __CopyLayout_x                                             0x1402D7DF0
#define __ThrottleFrameRate_x                                      0x14028C6C5
#define __ThrottleFrameRateEnd_x                                   0x14028C6CB

////
// Section 4: Function Offsets
////

// CAAwnd
#define CAAWnd__ShowAbility_x                                      0x1403727E0
#define CAAWnd__Update_x                                           0x140372C40
#define CAAWnd__UpdateSelected_x                                   0x140374290

// CAdvancedLootWnd
#define CAdvancedLootWnd__DoAdvLootAction_x                        0x1400B1770
#define CAdvancedLootWnd__DoSharedAdvLootAction_x                  0x1400B1560
#define CAdvancedLootWnd__AddPlayerToList_x                        0x1400AD920
#define CAdvancedLootWnd__UpdateMasterLooter_x                     0x1400B9A10

// AltAdvManager
#define AltAdvManager__GetCalculatedTimer_x                        0x1401BC740
#define AltAdvManager__IsAbilityReady_x                            0x1401BCC70
#define AltAdvManager__GetAAById_x                                 0x1401BBFD0
#define AltAdvManager__CanTrainAbility_x                           0x1401BBDF0
#define AltAdvManager__CanSeeAbility_x                             0x1401BBB10

// CharacterZoneClient
#define CharacterZoneClient__BardCastBard_x                        0x1400E0DB0
#define CharacterZoneClient__CalcAffectChange_x                    0x1400E1C70
#define CharacterZoneClient__CalcAffectChangeGeneric_x             0x1400E1EC0
#define CharacterZoneClient__CanMedOnHorse_x                       0x1400F6410
#define CharacterZoneClient__CanUseItem_x                          0x1400F69D0
#define CharacterZoneClient__CanUseMemorizedSpellSlot_x            0x1400E28A0
#define CharacterZoneClient__CastSpell_x                           0x1400E2940
#define CharacterZoneClient__CharacterZoneClient_x                 0x1400F2870
#define CharacterZoneClient__Cur_HP_x                              0x1400F8250
#define CharacterZoneClient__Cur_Mana_x                            0x1400F8410
#define CharacterZoneClient__FindAffectSlot_x                      0x1400E5DA0
#define CharacterZoneClient__GetAdjustedSkill_x                    0x1400FEB60
#define CharacterZoneClient__GetBaseSkill_x                        0x14010DE50  // CharacterZoneClient::Skill (inlineable)
#define CharacterZoneClient__GetCastingTimeModifier_x              0x1400E7240
#define CharacterZoneClient__GetCurrentMod_x                       0x1400F5D10
#define CharacterZoneClient__GetCursorItemCount_x                  0x1401003F0
#define CharacterZoneClient__GetEnduranceRegen_x                   0x1400FF2E0
#define CharacterZoneClient__GetFirstEffectSlot_x                  0x1400E73C0
#define CharacterZoneClient__GetFocusCastingTimeModifier_x         0x1400D6880
#define CharacterZoneClient__GetFocusDurationMod_x                 0x1400D8750
#define CharacterZoneClient__GetHPRegen_x                          0x1400FFA10
#define CharacterZoneClient__GetItemCountInInventory_x             0x1400F7EA0
#define CharacterZoneClient__GetItemCountWorn_x                    0x140100590
#define CharacterZoneClient__GetLastEffectSlot_x                   0x1400E7440
#define CharacterZoneClient__GetManaRegen_x                        0x140101280
#define CharacterZoneClient__GetModCap_x                           0x140108A20
#define CharacterZoneClient__GetOpenEffectSlot_x                   0x1400E7740
#define CharacterZoneClient__GetPCSpellAffect_x                    0x1400E7910
#define CharacterZoneClient__GetPctModAndMin_x                     0x1400DBE00
#define CharacterZoneClient__HasSkill_x                            0x140104420
#define CharacterZoneClient__HitBySpell_x                          0x1400E8380
#define CharacterZoneClient__IsStackBlocked_x                      0x1400EBD00
#define CharacterZoneClient__MakeMeVisible_x                       0x140108500
#define CharacterZoneClient__Max_Endurance_x                       0x140306120  // PcZoneClient::Max_Endurance
#define CharacterZoneClient__Max_HP_x                              0x140108850
#define CharacterZoneClient__Max_Mana_x                            0x140306340  // PcZoneclient::Max_Mana
#define CharacterZoneClient__NotifyPCAffectChange_x                0x140108CB0
#define CharacterZoneClient__RemovePCAffectex_x                    0x1400EF340
#define CharacterZoneClient__SpellDuration_x                       0x1400F0070
#define CharacterZoneClient__TotalEffect_x                         0x1400F14D0
#define CharacterZoneClient__UseSkill_x                            0x14010EE50


// CBankWnd
#define CBankWnd__WndNotification_x                                0x140394360

// CBarterWnd
#define CBarterWnd__WndNotification_x                              0x14039F1D0
#define CBarterWnd__UpdateInventoryList_x                          0x14039EC40

// CBarterSearchWnd
#define CBarterSearchWnd__WndNotification_x                        0x14039AEB0
#define CBarterSearchWnd__UpdateInventoryList_x                    0x140399F00

// CBazaarSearchWnd
#define CBazaarSearchWnd__HandleSearchResults_x                    0x1403A1C70

// CButtonWnd
#define CButtonWnd__vftable_x                                      0x140B08CB0

// CChatWindowManager
#define CChatWindowManager__GetRGBAFromIndex_x                     0x1403C5610
#define CChatWindowManager__InitContextMenu_x                      0x1403C57A0
#define CChatWindowManager__FreeChatWindow_x                       0x1403C4610
#define CChatWindowManager__SetLockedActiveChatWindow_x            0x1403CDB20
#define CChatWindowManager__CreateChatWindow_x                     0x1403C4040

// ChatManagerClient
#define ChatManagerClient__Instance_x                              0x140117450

// CChatWindow
#define CChatWindow__CChatWindow_x                                 0x1403CEB90
#define CChatWindow__Clear_x                                       0x1403CFB90
#define CChatWindow__WndNotification_x                             0x1403D0E00
#define CChatWindow__AddHistory_x                                  0x1403CF6A0

// CContextMenu
#define CContextMenu__AddMenuItem_x                                0x140607A40
#define CContextMenu__RemoveMenuItem_x                             0x140607E50
#define CContextMenu__RemoveAllMenuItems_x                         0x140607E20
#define CContextMenu__CheckMenuItem_x                              0x140607C90
#define CContextMenu__SetMenuItem_x                                0x140607E70
#define CContextMenu__AddSeparator_x                               0x140607BC0

// CContextMenuManager
#define CContextMenuManager__AddMenu_x                             0x1405F97E0
#define CContextMenuManager__RemoveMenu_x                          0x1405F9DC0
#define CContextMenuManager__PopupMenu_x                           0x1405F9B00
#define CContextMenuManager__Flush_x                               0x1405F9860
#define CContextMenuManager__CreateDefaultMenu_x                   0x1403DF580

// CChatService
#define CChatService__GetNumberOfFriends_x                         0x1406D12F0
#define CChatService__GetFriendName_x                              0x1406D1300

// CComboWnd
#define CComboWnd__DeleteAll_x                                     0x1405F5D40
#define CComboWnd__Draw_x                                          0x1405F5E40
#define CComboWnd__GetCurChoice_x                                  0x1405F6130  // unused
#define CComboWnd__GetListRect_x                                   0x1405F61D0
#define CComboWnd__InsertChoice_x                                  0x1405F6510
#define CComboWnd__SetColors_x                                     0x1405F68A0
#define CComboWnd__SetChoice_x                                     0x1405F6860
#define CComboWnd__GetItemCount_x                                  0x1405F61C0
#define CComboWnd__GetCurChoiceText_x                              0x1405F6170  // unused
#define CComboWnd__GetChoiceText_x                                 0x1405F6100
#define CComboWnd__InsertChoiceAtIndex_x                           0x1405F65D0

// CContainerWnd
#define CContainerWnd__HandleCombine_x                             0x1403DD260
#define CContainerWnd__SetContainer_x                              0x1403DE3D0
#define CContainerWnd__vftable_x                                   0x140A1DC10

// CDisplay
#define CDisplay__cameraType_x                                     0x140E1B294
#define CDisplay__ZoneMainUI_x                                     0x14061C9E0
#define CDisplay__PreZoneMainUI_x                                  0x1401AE1B0
#define CDisplay__CleanGameUI_x                                    0x1401A02B0
#define CDisplay__GetClickedActor_x                                0x1401A4510
#define CDisplay__GetUserDefinedColor_x                            0x1401A5220
#define CDisplay__InitCharSelectUI_x                               0x1401A54D0
#define CDisplay__ReloadUI_x                                       0x1401B0690
#define CDisplay__RestartUI_x                                      0x140213FE0
#define CDisplay__WriteTextHD2_x                                   0x1401B7660
#define CDisplay__TrueDistance_x                                   0x1401B7300
#define CDisplay__SetViewActor_x                                   0x1401B3C10
#define CDisplay__GetFloorHeight_x                                 0x1401A4740
#define CDisplay__ToggleScreenshotMode_x                           0x1401B6DF0
#define CDisplay__RealRender_World_x                               0x1401AFA70

// CEditWnd
#define CEditBaseWnd__SetSel_x                                     0x140626EA0
#define CEditWnd__DrawCaret_x                                      0x140618610  // unused
#define CEditWnd__EnsureCaretVisible_x                             0x140618B30
#define CEditWnd__GetCaretPt_x                                     0x140618DD0  // unused
#define CEditWnd__GetCharIndexPt_x                                 0x140618E10
#define CEditWnd__GetDisplayString_x                               0x140619070
#define CEditWnd__GetHorzOffset_x                                  0x1406192C0
#define CEditWnd__GetLineForPrintableChar_x                        0x140619420
#define CEditWnd__GetSelStartPt_x                                  0x140619710  // unused
#define CEditWnd__GetSTMLSafeText_x                                0x140619550
#define CEditWnd__PointFromPrintableChar_x                         0x14061A2D0
#define CEditWnd__ReplaceSelection_x                               0x14061A690
#define CEditWnd__SelectableCharFromPoint_x                        0x14061AB50
#define CEditWnd__SetEditable_x                                    0x14061ADF0
#define CEditWnd__SetWindowText_x                                  0x14061AE20

// CEverQuest
#define CEverQuest__DoPercentConvert_x                             0x14028D7A0
#define CEverQuest__ClickedPlayer_x                                0x140280800
#define CEverQuest__CreateTargetIndicator_x                        0x140281100
#define CEverQuest__DoTellWindow_x                                 0x140117150 // ChatManagerClient__DisplayTellText
#define CEverQuest__OutputTextToLog_x                              0x140117A40 // ChatManagerClient__WriteTextToLogFile
#define CEverQuest__DropHeldItemOnGround_x                         0x14028F540
#define CEverQuest__dsp_chat_x                                     0x140116B80 // ChatManagerClient__DisplayChatText
#define CEverQuest__trimName_x                                     0x1402BAE70
#define CEverQuest__Emote_x                                        0x14028FED0
#define CEverQuest__GetBodyTypeDesc_x                              0x140290C70
#define CEverQuest__GetClassDesc_x                                 0x140290CD0
#define CEverQuest__GetClassThreeLetterCode_x                      0x1402910A0
#define CEverQuest__GetDeityDesc_x                                 0x140291340
#define CEverQuest__GetLangDesc_x                                  0x140291770
#define CEverQuest__GetRaceDesc_x                                  0x140291B10
#define CEverQuest__InterpretCmd_x                                 0x140293750
#define CEverQuest__LeftClickedOnPlayer_x                          0x1402A92B0
#define CEverQuest__LMouseUp_x                                     0x140295260
#define CEverQuest__RightClickedOnPlayer_x                         0x1402A6650
#define CEverQuest__RMouseUp_x                                     0x14029FD00
#define CEverQuest__SetGameState_x                                 0x1402ABDF0
#define CEverQuest__UPCNotificationFlush_x                         0x1402B17F0 // CEverQuest__UniversalChatProxyNotificationFlush
#define CEverQuest__IssuePetCommand_x                              0x140294E40
#define CEverQuest__ReportSuccessfulHeal_x                         0x1402A10F0
#define CEverQuest__ReportSuccessfulHit_x                          0x1402A1F00

// CGaugeWnd
#define CGaugeWnd__Draw_x                                          0x1403F2EA0

// CGuild
#define CGuild__FindMemberByName_x                                 0x1400D0010
#define CGuild__GetGuildName_x                                     0x1400D0050

// CHotButtonWnd
#define CHotButtonWnd__DoHotButton_x                               0x140419D90

//CHotButton
#define CHotButton__SetButtonSize_x                                0x1402CD4E0
#define CHotButton__SetCheck_x                                     0x1402CD7B0

// CInvSlotMgr
#define CInvSlotMgr__FindInvSlot_x                                 0x1404352D0
#define CInvSlotMgr__MoveItem_x                                    0x1404365B0
#define CInvSlotMgr__SelectSlot_x                                  0x140438BC0

// CInvSLot
#define CInvSlot__HandleRButtonUp_x                                0x140430DE0
#define CInvSlot__SliderComplete_x                                 0x1404327D0
#define CInvSlot__GetItemBase_x                                    0x14042C130
#define CInvSlot__UpdateItem_x                                     0x140432CA0

// CInvSlotWnd
#define CInvSlotWnd__CInvSlotWnd_x                                 0x14043B200

// CItemDisplayWnd
#define CItemDisplayWnd__SetItem_x                                 0x14045C950
#define CItemDisplayWnd__UpdateStrings_x                           0x14045FBB0
#define CItemDisplayWnd__InsertAugmentRequest_x                    0x140459220
#define CItemDisplayWnd__RemoveAugmentRequest_x                    0x14045AB50
#define CItemDisplayWnd__RequestConvertItem_x                      0x14045BD70

// CSpellDisplayWnd
#define CSpellDisplayWnd__SetSpell_x                               0x1405302C0
#define CSpellDisplayWnd__UpdateStrings_x                          0x140532050

// CWndDisplayManager
#define CWndDisplayManager__FindWindow_x                           0x14056DAF0

// CItemDisplayManager
#define CItemDisplayManager__CreateWindowInstance_x                0x1404558A0

// CSpellDisplayManager
#define CSpellDisplayManager__ShowSpell_x                          0x140531E90

// CKeyRingWnd
#define CKeyRingWnd__ExecuteRightClick_x                           0x140164EC0

// CLabel
#define CLabel__UpdateText_x                                       0x140467260

// CListWnd
#define CListWnd__CListWnd_x                                       0x1405E8730
#define CListWnd__dCListWnd_x                                      0x1405E8B70
#define CListWnd__vftable_x                                        0x140B06960
#define CListWnd__AddColumn_x                                      0x1405E9200
#define CListWnd__AddColumn1_x                                     0x1405E92A0
#define CListWnd__AddLine_x                                        0x1405E9400
#define CListWnd__AddString_x                                      0x1405E99A0
#define CListWnd__CalculateFirstVisibleLine_x                      0x1405E9F10
#define CListWnd__CalculateVSBRange_x                              0x1405EA1F0
#define CListWnd__ClearSel_x                                       0x1405EA390
#define CListWnd__ClearAllSel_x                                    0x1405EA330
#define CListWnd__CloseAndUpdateEditWindow_x                       0x1405EA3F0
#define CListWnd__Compare_x                                        0x1405EA5B0
#define CListWnd__Draw_x                                           0x1405EAA70
#define CListWnd__DrawColumnSeparators_x                           0x1405EB600
#define CListWnd__DrawHeader_x                                     0x1405EB6C0
#define CListWnd__DrawItem_x                                       0x1405EBDA0
#define CListWnd__DrawLine_x                                       0x1405EC740
#define CListWnd__DrawSeparator_x                                  0x1405ECC00
#define CListWnd__EnableLine_x                                     0x1405ED020
#define CListWnd__EnsureVisible_x                                  0x1405ED080
#define CListWnd__ExtendSel_x                                      0x1405ED180
#define CListWnd__GetColumnMinWidth_x                              0x1405ED510
#define CListWnd__GetColumnWidth_x                                 0x1405ED590
#define CListWnd__GetCurSel_x                                      0x1405ED690
#define CListWnd__GetItemData_x                                    0x1405EDA10
#define CListWnd__GetItemHeight_x                                  0x1405EDA50
#define CListWnd__GetItemRect_x                                    0x1405EDC80
#define CListWnd__GetItemText_x                                    0x1405EDF20
#define CListWnd__GetSelList_x                                     0x1405EE180
#define CListWnd__GetSeparatorRect_x                               0x1405EE370
#define CListWnd__InsertLine_x                                     0x1405EF7E0
#define CListWnd__RemoveLine_x                                     0x1405EFE50
#define CListWnd__SetColors_x                                      0x1405F0210
#define CListWnd__SetColumnJustification_x                         0x1405F0230
#define CListWnd__SetColumnLabel_x                                 0x1405F02B0
#define CListWnd__SetColumnWidth_x                                 0x1405F0450
#define CListWnd__SetCurSel_x                                      0x1405F0520
#define CListWnd__SetItemColor_x                                   0x1405F0790
#define CListWnd__SetItemData_x                                    0x1405F0830
#define CListWnd__SetItemText_x                                    0x1405F0A70
#define CListWnd__Sort_x                                           0x1405F0E80
#define CListWnd__ToggleSel_x                                      0x1405F0FF0
#define CListWnd__SetColumnsSizable_x                              0x1405F04A0
#define CListWnd__SetItemWnd_x                                     0x1405F0BA0
#define CListWnd__GetItemWnd_x                                     0x1405EE110
#define CListWnd__SetItemIcon_x                                    0x1405F0870
#define CListWnd__CalculateCustomWindowPositions_x                 0x1405E9CE0
#define CListWnd__SetVScrollPos_x                                  0x1405F0DE0

// CMapViewWnd
#define CMapViewWnd__CMapViewWnd_x                                 0x14047AC40

// MapViewMap
#define MapViewMap__vftable_x                                      0x140A6B6E8
#define MapViewMap__Clear_x                                        0x14047C900
#define MapViewMap__SetZoom_x                                      0x140482DA0
#define MapViewMap__HandleLButtonDown_x                            0x14047F8A0

// CMerchantWnd
#define CMerchantWnd__DisplayBuyOrSellPrice_x                      0x1404A5A70  // CMerchantWnd__PurchasePageHandler__DisplayBuyOrSellPrice
#define CMerchantWnd__PurchasePageHandler__RequestGetItem_x        0x1404AE5D0
#define CMerchantWnd__PurchasePageHandler__RequestPutItem_x        0x1404AEDD0
#define CMerchantWnd__MerchantPageHandler__SelectBuySellSlot_x     0x1404B4600
#define CMerchantWnd__SelectBuySellSlot_x                          0x1404B3130
#define CMerchantWnd__PurchasePageHandler__UpdateList_x            0x1404B8F70

// CPacketScrambler
#define CPacketScrambler__ntoh_x                                   0x1406AB360
#define CPacketScrambler__hton_x                                   0x1406AB350

// CSidlManagerBase
#define CSidlManagerBase__FindButtonDrawTemplate_x                 0x140611EC0
#define CSidlManagerBase__FindAnimation1_x                         0x140611E00
#define CSidlManagerBase__FindScreenPieceTemplate_x                0x140612500
#define CSidlManagerBase__FindScreenPieceTemplate1_x               0x1406122A0
#define CSidlManagerBase__CreateXWndFromTemplate_x                 0x140611200
#define CSidlManagerBase__CreateXWndFromTemplate1_x                0x140611190
#define CSidlManagerBase__CreateXWnd_x                             0x1406107F0

// CSidlManager
#define CSidlManager__CreateHotButtonWnd_x                         0x1405230C0
#define CSidlManager__CreateXWnd_x                                 0x140523280

// CSidlScreenWnd
#define CSidlScreenWnd__CalculateHSBRange_x                        0x1405E2100
#define CSidlScreenWnd__CalculateVSBRange_x                        0x1405E2230
#define CSidlScreenWnd__ConvertToRes_x                             0x1406211E0 // LayoutTools::ConvertToRes
#define CSidlScreenWnd__CreateChildrenFromSidl_x                   0x1405E23A0
#define CSidlScreenWnd__CSidlScreenWnd1_x                          0x1405E18C0
#define CSidlScreenWnd__CSidlScreenWnd2_x                          0x1405E1990
#define CSidlScreenWnd__dCSidlScreenWnd_x                          0x1405E1C00
#define CSidlScreenWnd__DrawSidlPiece_x                            0x1405E2A90
#define CSidlScreenWnd__EnableIniStorage_x                         0x1405E2CC0
#define CSidlScreenWnd__GetChildItem_x                             0x1405E2E60
#define CSidlScreenWnd__GetSidlPiece_x                             0x1405E30B0
#define CSidlScreenWnd__HandleLButtonUp_x                          0x1405D9450 // CXWnd::HandleLButtonUp
#define CSidlScreenWnd__Init1_x                                    0x1405E3420
#define CSidlScreenWnd__LoadIniInfo_x                              0x1405E3790
#define CSidlScreenWnd__LoadIniListWnd_x                           0x1405E4060
#define CSidlScreenWnd__LoadSidlScreen_x                           0x1405E4A60
#define CSidlScreenWnd__m_layoutCopy_x                             0x140F75868
#define CSidlScreenWnd__StoreIniInfo_x                             0x1405E50E0
#define CSidlScreenWnd__StoreIniVis_x                              0x1405E58D0
#define CSidlScreenWnd__vftable_x                                  0x140B064F0
#define CSidlScreenWnd__WndNotification_x                          0x1405E5920

// CSkillMgr   a.k.a. SkillManager
#define CSkillMgr__IsAvailable_x                                   0x140349E70 // SkillManager::CanUseSkill
#define CSkillMgr__GetSkillCap_x                                   0x14034A1A0 // SkillManager::GetSkillLimit
#define CSkillMgr__GetNameToken_x                                  0x14034A0D0
#define CSkillMgr__IsActivatedSkill_x                              0x14034A560
#define CSkillMgr__IsCombatSkill_x                                 0x14034A5A0
#define CSkillMgr__GetSkillTimerDuration_x                         0x14034A4D0
#define CSkillMgr__GetSkillLastUsed_x                              0x14034A120

// CSliderWnd
#define CSliderWnd__GetValue_x                                     0x1405F7270
#define CSliderWnd__SetValue_x                                     0x1405F7A80
#define CSliderWnd__SetNumTicks_x                                  0x1405F7900

// CSpellBookWnd
#define CSpellBookWnd__MemorizeSet_x                               0x140529990

// CStmlWnd
#define CStmlWnd__AppendSTML_x                                     0x1405FC240
#define CStmlWnd__CalculateHSBRange_x                              0x1405FD0E0
#define CStmlWnd__CalculateVSBRange_x                              0x1405FD160
#define CStmlWnd__FastForwardToEndOfTag_x                          0x1405FDBF0
#define CStmlWnd__ForceParseNow_x                                  0x1405FDC90
#define CStmlWnd__GetVisibleText_x                                 0x1405FE360
#define CStmlWnd__MakeStmlColorTag_x                               0x1406000F0
#define CStmlWnd__MakeWndNotificationTag_x                         0x140600130
#define CStmlWnd__SetSTMLText_x                                    0x1406071C0
#define CStmlWnd__StripFirstSTMLLines_x                            0x140607370
#define CStmlWnd__UpdateHistoryString_x                            0x140607710

// CTabWnd
#define CTabWnd__Draw_x                                            0x1405F7E50
#define CTabWnd__DrawCurrentPage_x                                 0x1405F7EF0
#define CTabWnd__DrawTab_x                                         0x1405F82C0
#define CTabWnd__GetTabRect_x                                      0x1405F8950
#define CTabWnd__InsertPage_x                                      0x1405F8C20
#define CTabWnd__RemovePage_x                                      0x1405F8EB0
#define CTabWnd__SetPage_x                                         0x1405F9010
#define CTabWnd__UpdatePage_x                                      0x1405F9310

// CPageWnd
#define CPageWnd__FlashTab_x                                       0x14061B280
#define CPageWnd__SetTabText_x                                     0x14061B2F0

// CTextOverlay
#define CTextOverlay__DisplayText_x                                0x1400C9540  // CBroadcast::BroadcastString
#define CBroadcast__Get_x                                          0x1400C9970


// CTextureFont
#define CTextureFont__DrawWrappedText_x                            0x140609250
#define CTextureFont__DrawWrappedText1_x                           0x140609150
#define CTextureFont__DrawWrappedText2_x                           0x140609380
#define CTextureFont__GetTextExtent_x                              0x140609730
#define CTextureFont__GetHeight_x                                  0x1406096F0

// CXMLDataManager
#define CXMLDataManager__GetXMLData_x                              0x14061F900

// CXMLSOMDocumentBase
#define CXMLSOMDocumentBase__XMLRead_x                             0x1405D2B00

// CXStr
#define CXStr__gFreeLists_x                                        0x140DA40A0
#define CXStr__gCXStrAccess_x                                      0x140F74CC8

// CXWnd
#define CXWnd__BringToTop_x                                        0x1405D4450
#define CXWnd__ClrFocus_x                                          0x1405D4740
#define CXWnd__Destroy_x                                           0x1405D48C0
#define CXWnd__DoAllDrawing_x                                      0x1405D49C0
#define CXWnd__DrawColoredRect_x                                   0x1405D5190
#define CXWnd__DrawTooltip_x                                       0x1405D6800
#define CXWnd__DrawTooltipAtPoint_x                                0x1405D68C0
#define CXWnd__GetChildItem_x                                      0x1405D71D0
#define CXWnd__GetChildWndAt_x                                     0x1405D7290
#define CXWnd__GetClientRect_x                                     0x1405D7550
#define CXWnd__GetClientClipRect_x                                 0x1405D7400
#define CXWnd__GetRelativeRect_x                                   0x1405D8F40
#define CXWnd__GetScreenClipRect_x                                 0x1405D9050
#define CXWnd__GetScreenRect_x                                     0x1405D91D0
#define CXWnd__GetTooltipRect_x                                    0x1405D9350
#define CXWnd__IsActive_x                                          0x1405D9910
#define CXWnd__IsDescendantOf_x                                    0x1405D9940
#define CXWnd__IsReallyVisible_x                                   0x1405D99B0
#define CXWnd__IsType_x                                            0x1405D9A00
#define CXWnd__Minimize_x                                          0x1405D9B00
#define CXWnd__ProcessTransition_x                                 0x1405DAA10
#define CXWnd__Resize_x                                            0x1405DAB20
#define CXWnd__Right_x                                             0x1405DABC0
#define CXWnd__SetFocus_x                                          0x1405DAF80
#define CXWnd__SetFont_x                                           0x1405DAFD0
#define CXWnd__SetKeyTooltip_x                                     0x1405DB0E0
#define CXWnd__SetMouseOver_x                                      0x1405DB230
#define CXWnd__SetParent_x                                         0x1405DB2B0
#define CXWnd__StartFade_x                                         0x1405DB6E0
#define CXWnd__vftable_x                                           0x140B06008
#define CXWnd__CXWnd_x                                             0x1405D3050
#define CXWnd__dCXWnd_x                                            0x1405D3980

// CScreenPieceTemplate
#define CScreenPieceTemplate__IsType_x                             0x140626630

// CXWndManager
#define CXWndManager__DestroyAllWindows_x                          0x1405DCC30
#define CXWndManager__DrawCursor_x                                 0x1405DCF10
#define CXWndManager__DrawWindows_x                                0x1405DD170
#define CXWndManager__GetKeyboardFlags_x                           0x1405DD7E0
#define CXWndManager__HandleKeyboardMsg_x                          0x1405DD820
#define CXWndManager__RemoveWnd_x                                  0x1405E1040

// CDBStr
#define CDBStr__GetString_x                                        0x14019E440

// ProfileManager
#define ProfileManager__GetCurrentProfile_x                        0x14068F910

// CCharacterListWnd
#define CCharacterListWnd__SelectCharacter_x                       0x1400DE750
#define CCharacterListWnd__EnterWorld_x                            0x1400DD550
#define CCharacterListWnd__Quit_x                                  0x1400DE730
#define CCharacterListWnd__UpdateList_x                            0x1400DF490

// ItemClient
#define ItemBase__CanGemFitInSlot_x                                0x1406841A0
#define ItemBase__CreateItemTagString_x                            0x140684C40
#define ItemBase__GetImageNum_x                                    0x1406873C0
#define ItemBase__GetItemValue_x                                   0x140688EF0
#define ItemBase__IsEmpty_x                                        0x14068AC70
#define ItemBase__IsKeyRingItem_x                                  0x14068B400
#define ItemBase__ValueSellMerchant_x                              0x14068F5F0
#define ItemClient__CanDrop_x                                      0x1402CFCD0
#define ItemClient__CanGoInBag_x                                   0x1402CFE10
#define ItemClient__CreateItemClient_x                             0x1402D00A0
#define ItemClient__dItemClient_x                                  0x1402CFB50

// EQ_LoadingS
#define EQ_LoadingS__SetProgressBar_x                              0x1401BE440
#define EQ_LoadingS__Array_x                                       0x140D902A0

// PcClient
#define PcBase__GetAlternateAbilityId_x                            0x140699240
#define PcBase__GetCombatAbility_x                                 0x140699AD0
#define PcBase__GetCombatAbilityTimer_x                            0x140699BB0
#define PcBase__GetItemContainedRealEstateIds_x                    0x14069A3D0
#define PcBase__GetNonArchivedOwnedRealEstates_x                   0x14069AEA0
#define PcClient__AlertInventoryChanged_x                          0x1402F3360
#define PcClient__GetConLevel_x                                    0x1402F3AB0  // PcClient::ConsiderTarget
#define PcClient__GetMeleeSpellFromSkillIndex_x                    0x1402F61B0
#define PcClient__HasLoreItem_x                                    0x1402F7280
#define PcZoneClient__GetItemRecastTimer_x                         0x140303D10
#define PcZoneClient__RemoveMyAffect_x                             0x140307280

// EQGroundItemListManager
#define EQGroundItem__EQGroundItem_x                               0x140235770
#define EQGroundItemListManager__Add_x                             0x140235920
#define EQGroundItemListManager__Clear_x                           0x1402359C0
#define EQGroundItemListManager__Delete_x                          0x140235A80
#define EQGroundItemListManager__Instance_x                        0x140235B10

// EQPlacedItemManager
#define EQPlacedItemManager__Add_x                                 0x140271BE0

// CTribute
#define CTribute__GetActiveFavorCost_x                             0x140198B50

// PlayerClient
#define PlayerBase__CanSee_x                                       0x14066FE00
#define PlayerBase__CanSee1_x                                      0x14066FEE0
#define PlayerBase__GetVisibilityLineSegment_x                     0x1406703D0
#define PlayerBase__HasProperty_x                                  0x1406705B0
#define PlayerBase__IsTargetable_x                                 0x140670670
#define PlayerClient__ChangeBoneStringSprite_x                     0x140315150
#define PlayerClient__GetPcClient_x                                0x140317C70
#define PlayerClient__PlayerClient_x                               0x14030D3D0
#define PlayerClient__SetNameSpriteState_x                         0x14031B3A0
#define PlayerClient__SetNameSpriteTint_x                          0x14031C360
#define PlayerZoneClient__ChangeHeight_x                           0x14032B150
#define PlayerZoneClient__DoAttack_x                               0x14032BE60
#define PlayerZoneClient__GetLevel_x                               0x14032F580
#define PlayerZoneClient__IsValidTeleport_x                        0x140274950
#define PlayerZoneClient__LegalPlayerRace_x                        0x1401ACA30

// PlayerManagerClient
#define PlayerManagerClient__GetSpawnByID_x                        0x140324600  // ... GetPlayerById
#define PlayerManagerClient__GetSpawnByName_x                      0x1403246B0  // ... GetPlayerByName
#define PlayerManagerClient__GetPlayerFromPartialName_x            0x1403247B0
#define PlayerManagerClient__CreatePlayer_x                        0x1403240C0
#define PlayerManagerBase__PrepForDestroyPlayer_x                  0x14066F930

// KeyPressHandler
#define KeypressHandler__Get_x                                     0x1402D52E0
#define KeypressHandler__AttachAltKeyToEqCommand_x                 0x1402D4BF0
#define KeypressHandler__AttachKeyToEqCommand_x                    0x1402D4C60
#define KeypressHandler__ClearCommandStateArray_x                  0x1402D5270  // KeypressHandler::Flush
#define KeypressHandler__HandleKeyDown_x                           0x1402D5400
#define KeypressHandler__HandleKeyUp_x                             0x1402D5520
#define KeypressHandler__SaveKeymapping_x                          0x1402D50F0  // FileKeymappingSave

// PlayerPointManager
#define PlayerPointManager__GetAltCurrency_x                       0x1406B5EF0  // PlayerPointManager::GetPoints

// StringTable
#define StringTable__getString_x                                   0x1406B04C0

// PcZoneClient
#define PcZoneClient__doCombatAbility_x                            0x1402FD410  // PcZoneClient::ActivateMeleeCombatAbility
#define PcZoneClient__DestroyHeldItemOrMoney_x                     0x140301DC0
#define PcZoneClient__GetPcSkillLimit_x                            0x140304DF0
#define PcZoneClient__RemovePetEffect_x                            0x140307560
#define PcZoneClient__HasAlternateAbility_x                        0x140305A40
#define PcZoneClient__CanEquipItem_x                               0x1403000D0
#define PcZoneClient__GetItemByID_x                                0x140302D90
#define PcZoneClient__RemoveBuffEffect_x                           0x140307110
#define PcZoneClient__BandolierSwap_x                              0x1402F3410

// Doors
#define EQSwitch__UseSwitch_x                                      0x140279490

// IconCache
#define IconCache__GetIcon_x                                       0x1403E7D00

// CContainerMgr
#define CContainerMgr__OpenContainer_x                             0x1403DBFA0
#define CContainerMgr__CloseContainer_x                            0x1403DB8C0
#define CContainerMgr__OpenExperimentContainer_x                   0x1403DC340

// CQuantityWnd
#define CQuantityWnd__Open_x                                       0x1404E6210

// CHelpWnd
#define CHelpWnd__SetFile_x                                        0x1402C72A0

// CLootWnd
#define CLootWnd__LootAll_x                                        0x14046E7D0
#define CLootWnd__RequestLootSlot_x                                0x14046F840

// EQ_Spell
#define EQ_Spell__GetSpellLevelNeeded_x                            0x1401EEAC0
#define EQ_Spell__SpellAffects_x                                   0x1401EFEF0
#define EQ_Spell__SpellAffectBase_x                                0x1401EFE50
#define EQ_Spell__GetSpellAffectBySlot_x                           0x1400E7AA0
#define EQ_Spell__GetSpellAffectByIndex_x                          0x1400E7A50
#define EQ_Spell__IsSPAStacking_x                                  0x1401EFB60
#define EQ_Spell__IsSPAIgnoredByStacking_x                         0x1401EF710
#define EQ_Spell__IsDegeneratingLevelMod_x                         0x1401EEFD0

// EQSpellStrings
#define EQSpellStrings__GetString_x                                0x1400CEB20

// CTargetWnd
#define CTargetWnd__WndNotification_x                              0x1405440F0
#define CTargetWnd__RefreshTargetBuffs_x                           0x140543810
#define CTargetWnd__HandleBuffRemoveRequest_x                      0x140543010

// CTaskWnd
#define CTaskWnd__UpdateTaskTimers_x                               0x14054B9B0  // CTaskWnd::UpdateTimes

// CTaskManager
#define CTaskManager__GetEntry_x                                   0x1401955D0
#define CTaskManager__GetTaskStatus_x                              0x1401956E0
#define CTaskManager__GetElementDescription_x                      0x140195260

// EqSoundManager
#define EqSoundManager__WavePlay_x                                 0x1401ECD40
#define EqSoundManager__PlayScriptMp3_x                            0x1401EBA80
#define EqSoundManager__SoundAssistPlay_x                          0x14034F250  // SoundAsset::Play
#define EqSoundManager__WaveInstancePlay_x                         0x14034F590  // WaveInstance::Play

// CTextureAnimation
#define CTextureAnimation__Draw_x                                  0x1405F52E0
#define CTextureAnimation__SetCurCell_x                            0x1405F55F0

// FreeTargetTracker
#define FreeTargetTracker__CastSpell_x                             0x1402C5490

// CharacterBase
#define CharacterBase__GetItemByGlobalIndex_x                      0x1406CEB40
#define CharacterBase__GetItemByGlobalIndex1_x                     0x1406CEBC0
#define CharacterBase__IsExpansionFlag_x                           0x140213630

// CCastSpellWnd
#define CCastSpellWnd__ForgetMemorizedSpell_x                      0x1403B61D0
#define CCastSpellWnd__IsBardSongPlaying_x                         0x1403B6C80
#define CCastSpellWnd__RefreshSpellGemButtons_x                    0x1403B8240

// messages
#define msg_spell_worn_off_x                                       0x14022B870
#define msg_new_text_x                                             0x1402270B0
#define __msgTokenTextParam_x                                      0x14021DAE0
#define msgTokenText_x                                             0x14021D9F0

// SpellManager
#define Spellmanager__LoadTextSpells_x                             0x140350F90
#define SpellManager__GetSpellByGroupAndRank_x                     0x140350E90

// CCollisionInfoTargetVisibility
#define CCollisionInfoTargetVisibility__CCollisionInfoTargetVisibility_x 0x14067F8C0

// CLargeDialogWnd
#define CLargeDialogWnd__Open_x                                    0x1404679F0

// CCursorAttachment
#define CCursorAttachment__AttachToCursor_x                        0x1403E0E10
#define CCursorAttachment__IsOkToActivate_x                        0x1403E4290
#define CCursorAttachment__RemoveAttachment_x                      0x1403E4540
// CEQSuiteTextureLoader
#define CEQSuiteTextureLoader__CreateTexture_x                     0x14061DD60
#define CEQSuiteTextureLoader__GetDefaultUIPath_x                  0x14061DF60
#define CEQSuiteTextureLoader__GetTexture_x                        0x14061DF70

// CFindItemWnd
#define CFindItemWnd__WndNotification_x                            0x14015EF60
#define CFindItemWnd__Update_x                                     0x14015FFC0
#define CFindItemWnd__PickupSelectedItem_x                         0x140158120

// LootFiltersManager
#define LootFiltersManager__AddItemLootFilter_x                    0x14016A380
#define LootFiltersManager__GetItemFilterData_x                    0x14016AEA0
#define LootFiltersManager__RemoveItemLootFilter_x                 0x14016B750
#define LootFiltersManager__SetItemLootFilter_x                    0x14016BA00

// COptionsWnd
#define COptionsWnd__FillChatFilterList_x                          0x1404C7F90

// CResolutionHandler
#define CResolutionHandler__GetWindowedStyle_x                     0x1403499B0
#define CResolutionHandler__UpdateResolution_x                     0x1405C8650

// CColorPickerWnd
#define CColorPickerWnd__Open_x                                    0x1403D80E0

// CDistillerInfo
#define CDistillerInfo__GetIDFromRecordNum_x                       0x1406D2E80  // Rename..?
#define CDistillerInfo__Instance_x                                 0x1406D2D70  // ItemDistillerManager__GetInstance

// CGroupWnd
#define CGroupWnd__WndNotification_x                               0x140402530
#define CGroupWnd__UpdateDisplay_x                                 0x1404016C0

// ItemBase
#define ItemBase__IsLore_x                                         0x14068B540
#define ItemBase__IsLoreEquipped_x                                 0x14068B5D0

#define MultipleItemMoveManager__ProcessMove_x                     0x1402E8DC0

// EQPlacedItemManager
#define EQPlacedItemManager__Instance_x                            0x140271D20
#define EQPlacedItemManager__GetItemByGuid_x                       0x140271CB0
#define EQPlacedItemManager__GetItemByRealEstateAndRealEstateItemIds_x 0x140271CF0

// RealEstateManagerClient
#define RealEstateManagerClient__Instance_x                        0x140343BD0

// FactionManagerClient
#define FactionManagerClient__Instance_x                           0x140134AE0
#define FactionManagerClient__HandleFactionMessage_x               0x140134EC0
#define FactionManagerClient__GetFactionStanding_x                 0x1401341E0
#define FactionManagerClient__GetMaxFaction_x                      0x1401342B0
#define FactionManagerClient__GetMinFaction_x                      0x140134160

// AggroMeterManagerClient
#define AggroMeterManagerClient__Instance_x                        0x1400BB8A0

// ClientSOIManager
#define ClientSOIManager__GetSingleton_x                           0x1401405D0

// MercenaryAlternateAdvancementManagerClient
#define MercenaryAlternateAdvancementManagerClient__Instance_x     0x1401C76E0
#define MercenaryAlternateAdvancementManagerClient__BuyAbility_x   0x1401C6870
#define CAltAbilityData__GetMercCurrentRank_x                      0x1401C7500  // MercenaryAlternateAdvancementManagerClient::GetMercenaryMaxOwnedGroupRank
#define CAltAbilityData__GetMercMaxRank_x                          0x1401C7480  // MercenaryAlternateAdvancementManagerClient::GetMercenaryMaxGroupRank

// CTargetManager
#define CTargetManager__Get_x                                      0x1403562E0

// KeyCombo
#define KeyCombo__GetTextDescription_x                             0x1405F3D60

// CUnSerializeBuffer
#define CUnSerializeBuffer__GetString_x                            0x140090450

// ZoneGuideManagerClient
#define ZoneGuideManagerClient__Instance_x                         0x140367C80

// AchievementManager
#define AchievementManager__Instance_x                             0x1400998A0

// FreeToPlayClient
#define FreeToPlayClient__Instance_x                               0x1406B85C0
#define FreeToPlayClient__RestrictionInfo_x                        0x140B1BB70

// UdpConnection
#define UdpConnection__GetStats_x                                  0x14057AF10

// CGFSCreenWnd
#define CGFScreenWnd__vftable_x                                    0x14086FAA8
#define CGFScreenWnd__CGFScreenWnd_x                               0x140078BA0
#define CGFScreenWnd__CGFScreenWnd1_x                              0x140078D30
#define CGFScreenWnd__dCGFScreenWnd_x                              0x140078EE0

#if __has_include("../../../../private/eqgame-private.h")
#include "../../../../private/eqgame-private.h"
#endif
