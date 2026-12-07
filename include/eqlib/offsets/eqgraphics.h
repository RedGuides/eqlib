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
// EQGraphics.dll offsets
//

#define __eqgraphics_fopen_x                                       0x180285BA4

#define CEQGBitmap__GetFirstBitmap_x                               0x180003250

#define CParticleSystem__Render_x                                  0x1800B3FE0
#define CParticleSystem__CreateSpellEmitter_x                      0x1800A3A80

#define CRender__RenderScene_x                                     0x1800DC1B0
#define CRender__RenderBlind_x                                     0x1800DC070
#define CRender__ResetDevice_x                                     0x1800DCD20
#define CRender__UpdateDisplay_x                                   0x1800DDFD0
#define __bRenderSceneCalled_x                                     0x180379430

#define C2DPrimitiveManager__AddCachedText_x                       0x1800F6C50
#define C2DPrimitiveManager__Render_x                              0x1800F7DF0

#define ObjectPreviewView__Render_x                                0x180026870

#define EQGraphics_DebugAPI_Ptr_x                                  0x1803DFDC8

#define DX9Wrapper__DX11__Texture__GetShaderResourceView_x         0x1801264F0

#define CRender__EQG_CreateVertexBuffer_x                          0x1800D8B20
#define CRender__EQG_ReleaseVertexBuffer_x                         0x1800D8C30
#define CRender__GetDebugLineBuffer_x                              0x1800F78E0
#define pinstCRender_x                                             0x180375AF0
#define __DebugLineBuffer_x                                        0x1803BB600

#define CRenderStateCache__FlushToDevice_x                         0x1800E4170
#define CRenderStateCache__SetFVF_x                                0x1800E4EE0
#define CRenderStateCache__SetIndices_x                            0x1800E4F20
#define CRenderStateCache__SetStreamSource_x                       0x1800E5040
#define CRenderStateCache__SetTexture_x                            0x1800E50C0

#define C2DPrimitiveManager__InsertDeferredText_x                  0x1800F6E20

#define CCachedFont__DrawPageRun_x                                 0x180101BD0
#define CFontManager__GetFont_x                                    0x1800FC5F0
#define pinstCFontManager_x                                        0x1803DAAC8

#define CTextObjectBase__PrepareVB_x                               0x180102FE0
#define CTextObjectBase__Render_x                                  0x180103250
#define CTextObject__BuildGlyphs_x                                 0x180102F30
#define CTextObject__vftable_x                                     0x1802CF378
#define CStringSpriteText__BuildGlyphs_x                           0x180102E80
#define CStringSpriteText__vftable_x                               0x1802D76A0

#define CHierarchicalActor__Update_x                               0x180065B90

#define CParticleSystem__ProcessFrame_x                            0x1800A88B0
#define CParticleSystem__DrawGate_x                                0x1800A78FA
#define CParticlePoint__GetAlpha_x                                 0x1800A06A0
#define CParticlePoint__GetParticleScaleFactor_x                   0x1800A0660

#if __has_include("../../../../private/eqgraphics-private.h")
#include "../../../../private/eqgraphics-private.h"
#endif
