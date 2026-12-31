#pragma once
// What hits an area at once: a missile can hand its own cast on, so that a target is hit once per cast.
#include "blz/optional.h"

struct UNIT;

struct D2AreaHitStrc
{
    int nCastId;                            // 0x00
    int nFrames;                            // 0x04
    UNIT* hOwner;                           // 0x08
    int nSkillId;                           // 0x10

    D2AreaHitStrc();   // 0x0000000140C50750
};
