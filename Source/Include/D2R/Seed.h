#pragma once
// The game's random number state. Debug counts the rolls in a third word; ReleaseAssert doesn't have it, and every struct that holds a
// seed is that much smaller there. Offsets in comments, here and in the headers that include this one, are Debug's.
struct D2SeedStrc
{
    unsigned int dwLow;                 // 0x00
    unsigned int dwHigh;                // 0x04
#ifndef NDEBUG
    int n08;                            // 0x08  rolls so far (SEED_RollRandomNumber)
#endif
};
