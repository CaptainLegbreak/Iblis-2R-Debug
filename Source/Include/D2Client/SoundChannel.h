#pragma once
// The channels that play the sounds (D2Client/Sound/SoundChan.cpp), and the list of sounds asked for that the debug display shows.
#include "D2R/ProgramTypes.h"
#include "D2R/SharedPointers.h"
#include "blz/vector.h"

struct SoundPosition
{
    float x;                                // 0x00
    float y;                                // 0x04
    float z;                                // 0x08
};

#pragma pack(push, 4)
struct TSOUNDCHANNEL
{
    AudioInstancePtr pSample;               // 0x00
    int nMode;                              // 0x10  the bits D2SoundSampleInit gets: 2 has a place in the world
    TSOUNDINST* ptInst;                     // 0x14
    SoundPosition tPosition;                // 0x1C
    int nVolume;                            // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
};
#pragma pack(pop)

struct SoundDebugEntry
{
    int nResult;                            // 0x00  0 and 1: played; 2: failed
    SoundPosition tPosition = {};           // 0x04
    int n10 = 0;                            // 0x10
    float f14 = 0.0f;                       // 0x14
    char szName[32];                        // 0x18
    char szFile[48];                        // 0x38
    char sz68[32];                          // 0x68
    int nCause;                             // 0x88
};
typedef blz::embedded_vector<SoundDebugEntry, 7489> SoundDebugEntryList;
