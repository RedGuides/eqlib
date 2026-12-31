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

namespace eqlib {


enum EAnimationMode
{
	eAnimModeManual,
	eAnimModeOnce,
	eAnimModeBounce,
	eAnimModeRepeat
};

class CAnimationInterface
{
public:
	virtual float GetDuration() = 0;
	virtual const char* GetTag() const = 0;
	virtual int GetNumTracks() = 0;
	virtual void EnsureLoaded() = 0;
};

} // namespace

