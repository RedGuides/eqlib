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
#include "eqlib/game/ForwardDecls.h"

namespace eqlib {

class CColor32Bit;
class CVector3;
struct BMI;

class CThickLineInterface;
class CThickLinePointInterface;
class CThickLineShapeInterface;

// Thick lines are textured ribbons. A line is a linked list of points (the path). Each shape is a
// 2D profile that is placed at every point, oriented along the path, rotated by the line rotation
// and scaled by the point width. Triangle strips join the copies between consecutive points.
// Used by the target indicator, decals and the player path.

//============================================================================
// CThickLinePointInterface
//============================================================================

class [[offsetcomments]] CThickLinePointInterface
{
public:
/*0x00*/ virtual void Set(const CVector3& location, float width, float twist, const CColor32Bit& color,
	float textureCoordinate, bool endPoint) = 0;
/*0x08*/ virtual void SetLocation(const CVector3& location) = 0;
/*0x10*/ virtual void SetWidth(float width) = 0;
/*0x18*/ virtual void SetTwist(float twist) = 0;
/*0x20*/ virtual void SetDiffuseColor(const CColor32Bit& color) = 0;
/*0x28*/ virtual void SetTextureCoordinate(float coordinate) = 0;
/*0x30*/ virtual void SetEndPoint(bool endPoint) = 0;
/*0x38*/ virtual CThickLinePointInterface* GetThickLinePoint() = 0;      // returns the implementation (this)
/*0x40*/ virtual const CVector3& GetLocation() const = 0;
/*0x48*/ virtual float GetWidth() const = 0;
/*0x50*/ virtual float GetTwist() const = 0;
/*0x58*/ virtual const CColor32Bit& GetDiffuseColor() const = 0;
/*0x60*/ virtual float GetTextureCoordinate() const = 0;
/*0x68*/ virtual bool IsEndPoint() const = 0;
/*0x70*/ virtual CThickLinePointInterface* GetPrevInterface() = 0;
/*0x78*/ virtual CThickLinePointInterface* GetNextInterface() = 0;

protected:
/*0x80*/ virtual ~CThickLinePointInterface() {}
};

//============================================================================
// CThickLineShapeInterface
//============================================================================

class [[offsetcomments]] CThickLineShapeInterface
{
public:
/*0x00*/ virtual void Release() = 0;
/*0x08*/ virtual void SetColor(const CColor32Bit& color) = 0;
/*0x10*/ virtual void SetScale(float scale) = 0;                         // multiplies the point width
/*0x18*/ virtual void SetUnknown0x2c(float value) = 0;
/*0x20*/ virtual void SetTextureScale(float scale) = 0;                  // multiplies the point texture coordinate
/*0x28*/ virtual void AddPoint(const CVector3& point) = 0;               // profile point, max 100 per shape
/*0x30*/ virtual void AddPoints(const CVector3* points, uint32_t count) = 0;
/*0x38*/ virtual int GetPointCount() const = 0;
/*0x40*/ virtual CVector3* GetPoint(int index) = 0;
/*0x48*/ virtual const CColor32Bit& GetColor() const = 0;
/*0x50*/ virtual float GetScale() const = 0;
/*0x58*/ virtual float GetUnknown0x2c() const = 0;
/*0x60*/ virtual float GetTextureScale() const = 0;
/*0x68*/ virtual CThickLineShapeInterface* GetThickLineShape() = 0;      // returns the implementation (this)

protected:
/*0x70*/ virtual ~CThickLineShapeInterface() {}

public:
/*0x78*/ virtual float GetTextureScale2() const = 0;                     // same field as GetTextureScale
};

//============================================================================
// CThickLineInterface
//============================================================================

class [[offsetcomments]] CThickLineInterface
{
public:
/*0x00*/ virtual void Release() = 0;
/*0x08*/ virtual void AppendPoint(CThickLinePointInterface* point) = 0; // not an AddPoint overload: MSVC reverses overload slot order
/*0x10*/ virtual CThickLinePointInterface* AddPoint(const CVector3& location, float width, float twist,
	const CColor32Bit& color, float textureCoordinate, bool endPoint) = 0;
/*0x18*/ virtual void InsertPointBefore(CThickLinePointInterface* point, CThickLinePointInterface* before) = 0;
/*0x20*/ virtual void InsertPointAfter(CThickLinePointInterface* point, CThickLinePointInterface* after) = 0;
/*0x28*/ virtual void RemovePoint(CThickLinePointInterface* point) = 0;
/*0x30*/ virtual void SetRotation(float radians) = 0;                    // rotates the shapes around the path
/*0x38*/ virtual void SetTexture(BMI* texture) = 0;
/*0x40*/ virtual void SetTextureName(const CXStr& name) = 0;             // loaded on first render
/*0x48*/ virtual CThickLineShapeInterface* CreateShape() = 0;
/*0x50*/ virtual void RemoveAllShapes() = 0;
/*0x58*/ virtual void SetVisible(bool visible) = 0;                      // adds to or removes from the render list
/*0x60*/ virtual void SetRenderFirst(bool first) = 0;                    // selects which render list; that list is drawn first
/*0x68*/ virtual void EnableDepthWrite(bool enable) = 0;                 // default on
/*0x70*/ virtual void EnableAlphaBlending(bool enable) = 0;              // off = additive (dest blend ONE)
/*0x78*/ virtual void EnableBackfaceCulling(bool enable) = 0;
/*0x80*/ virtual void ResetPoints() = 0;
/*0x88*/ virtual CThickLineInterface* GetThickLine() = 0;                // returns the implementation (this)
/*0x90*/ virtual CThickLinePointInterface* GetFirstPoint() = 0;
/*0x98*/ virtual CThickLinePointInterface* GetLastPoint() = 0;

protected:
/*0xa0*/ virtual ~CThickLineInterface() {}
};

//============================================================================
// CThickLineSystemInterface
//============================================================================

// SGraphicsEngine::pThickLineSystem
class [[offsetcomments]] CThickLineSystemInterface
{
public:
/*0x00*/ virtual CThickLineInterface* CreateLine() = 0;
/*0x08*/ virtual CThickLinePointInterface* CreatePoint() = 0;

protected:
/*0x10*/ virtual ~CThickLineSystemInterface() {}
};

} // namespace eqlib
