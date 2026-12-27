#pragma once
// The game's random numbers (D2Common/include/D2Common/CmnRand.h). ReleaseAssert folds the rolls into their callers.
#include "D2Assert.h"
#include "D2R/Seed.h"

struct BcVerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
bool sub_0000000140490840(D2AssertSite*, const char*, ...);   // 0x0000000140490840

#define CMNRAND_VERIFY_FALSE() \
    ((void)((false) || ([&](...) -> bool { \
        static BcVerifySite site = { __FILE__, __LINE__, "\"Bad RANDFAST call\"", "Verification Failed", "BC_VERIFY: false", 2 }; \
        return sub_0000000140490840((D2AssertSite*)&site, "Bad RANDFAST call"); }() && (__debugbreak(), 0))))

// 0x00000001403A9280
inline unsigned int SEED_RollRandomNumber(D2SeedStrc* pSeed)
{
    unsigned long long nRoll = (unsigned long long)pSeed->dwLow * 0x6AC690C5 + (unsigned long long)pSeed->dwHigh;
    pSeed->dwHigh = *(int*)((char*)&nRoll + 4);
    pSeed->dwLow = *(int*)((char*)&nRoll + 0);
#ifndef NDEBUG
    ++pSeed->n08;
#endif
    return pSeed->dwLow;
}

// a number from 0 up to nMax - 1
// 0x0000000140491090
inline int sub_0000000140491090(D2SeedStrc* pSeed, int nMax)
{
    if (nMax <= 0)
        return 0;
    if (nMax & nMax - 1)
        return SEED_RollRandomNumber(pSeed) % nMax;
    else
        return SEED_RollRandomNumber(pSeed) & nMax - 1;
}

// the same for a power of two; Blizzard's RANDFAST. The last two arguments are the caller's file and line
// 0x0000000140490FC0
inline unsigned int sub_0000000140490FC0(D2SeedStrc* pSeed, int nMax, const char* szFile, int nLine)
{
    if (!(nMax & nMax - 1))
    {
        return SEED_RollRandomNumber(pSeed) & nMax - 1;
    }
    else
    {
#line 161 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnRand.h"
        CMNRAND_VERIFY_FALSE();
        return 0;
    }
}

#undef CMNRAND_VERIFY_FALSE
