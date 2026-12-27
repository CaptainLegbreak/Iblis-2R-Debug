// Source/D2Common/Drlg/OutJung.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include <new>
#include "D2Assert.h"
#include "D2Common/CmnRand.h"
#include "D2HaltAssert.h"
#include "D2Common/DrlgPrivate.h"

#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct D2ItemStrc;
struct IAllocator;
struct Interface_140B8A490;
struct Object_140B88700;
struct Object_140B88700_2;
struct Object_140B893D0_1;
struct Object_140B893D0_2;
struct Object_140B893D0_3;
struct VerifySite;


struct D2ItemStrc
{
    void* p00;                              // 0x00
};
struct IAllocator
{
    void* sub_0000000140B8A490(unsigned long long nCount);   // 0x0000000140B8A490
};
struct Interface_140B8A490
{
    virtual void vf0();
    virtual void vf1(void*, int);
};
struct Object_140B88700
{
    char _unk0x00[0xC];
    int an0C[1];                            // 0x0C
    char _unk0x10[0x8];
    int an18[1];                            // 0x18
};
struct Object_140B88700_2
{
    int an00[1];                            // 0x00
    char _unk0x04[0x8];
};
struct Object_140B893D0_1
{
    char _unk0x00[0xB0];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
};
struct Object_140B893D0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B893D0_3
{
    long long _unk0x00[1];
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};

extern int g_0000000145D00420[];   // 0x0000000145D00420
extern Object_140B88700_2 g_0000000145D00430[];   // 0x0000000145D00430



void sub_0000000140B8A490(void* pArg1, void* pArg2);
static D2ItemStrc* sub_0000000140B8A4E0(const char* szName, unsigned long long nCount);

// 0x0000000140B88700
void sub_0000000140B88700(unsigned char nArg1, DRLG_LEVEL* ptDrlgLevel)
{
    Object_140B88700* pLocal1;
    DRLG* pLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nFileIndex;
    int nLocal6;
    int nLocal7;
    switch (ptDrlgLevel->eLevelId)
    {
    case 76:
    case 77:
    case 78:
        pLocal1 = (Object_140B88700*)DATATBLS_GetLevelDefRecord(nArg1, 76);
        pLocal2 = ptDrlgLevel->ptDrlg;
        nLocal4 = pLocal1->an0C[(unsigned long long)(unsigned int)pLocal2->n850] / 32;
        nLocal5 = pLocal1->an18[(unsigned long long)(unsigned int)pLocal2->n850] / 32;
        nLocal6 = 0;
        nLocal3 = sub_0000000140491090((D2SeedStrc*)(&ptDrlgLevel->tSeed), ptDrlgLevel->n1D0 == 3 ? 6 : 2);
        nFileIndex = 0;
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
        BC_VERIFY(ptDrlgLevel->pnJungleDefs);
        nLocal7 = 0;
        for (; nLocal7 < nLocal5; ++nLocal7)
        {
            if (ptDrlgLevel->eLevelId == 76 && nLocal7 == nLocal5 - 1)
            {
                int nLocal8 = ptDrlgLevel->pnJungleDefs[nLocal4 * nLocal5 - 1] == 0 ? 1 : 0;
                DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, ptDrlgLevel, 0, nLocal7 << 2, 573, nLocal8, (unsigned char)false);
                nLocal6 += 2;
                continue;
            }
            if (ptDrlgLevel->eLevelId == 78 && nLocal7 == 0)
            {
                int nLocal9 = ptDrlgLevel->pnJungleDefs[1] == 0 ? 1 : 0;
                DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, ptDrlgLevel, 0, nLocal7 << 2, 574, nLocal9, (unsigned char)false);
                nLocal6 += 2;
                continue;
            }
            for (int nLocal10 = 0; nLocal10 < nLocal4; ++nLocal10)
            {
                int nLocal11 = ptDrlgLevel->pnJungleDefs[nLocal6];
                ++nLocal6;
                int nLocal12 = nLocal11;
                int nLocal13 = -1;
                if (nLocal12 > 574)
                {
#line 78 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
                    BC_VERIFY(nFileIndex < 3);
                    nLocal12 += g_0000000145D00420[ptDrlgLevel->eLevelId - 76];
                    int nLocal14 = (&g_0000000145D00430[nLocal3])->an00[nFileIndex];
                    ++nFileIndex;
                    nLocal13 = nLocal14;
                }
                if (nLocal12 != 0)
                    DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, ptDrlgLevel, nLocal10 << 2, nLocal7 << 2, nLocal12, nLocal13, (unsigned char)false);
            }
        }
    }
}

// 0x0000000140B88B10
void sub_0000000140B88B10(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    int nLocal1 = pArg2->tCoords.nSizeTileX / 8 - 1;
    int nLocal2 = pArg2->tCoords.nSizeTileY / 8 - 1;
    int nLocal3 = nLocal1 / 2;
    int nLocal4 = pArg2->ptDrlg->n884 != 0 ? 1 : nLocal1 - 1;
    int nLocal5 = 0;
    nLocal5 = 1;
    for (; nLocal5 < nLocal1; ++nLocal5)
    {
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal5, 0, nLocal5 == nLocal4 ? 613 : 605, -1, (unsigned char)false);
    }
    nLocal5 = 1;
    for (; nLocal5 < nLocal1; ++nLocal5)
    {
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal5, nLocal2, nLocal5 == nLocal3 ? 614 : 606, -1, (unsigned char)false);
        nLocal5 += nLocal5 == nLocal3 ? 1 : 0;
    }
    nLocal5 = 1;
    for (; nLocal5 < nLocal2; ++nLocal5)
    {
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal1, nLocal5, 607, -1, (unsigned char)false);
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 0, nLocal5, 608, -1, (unsigned char)false);
    }
    DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 0, 0, 610, -1, (unsigned char)false);
    DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal1, 0, 609, -1, (unsigned char)false);
    DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 0, nLocal2, 612, -1, (unsigned char)false);
    DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal1, nLocal2, 611, -1, (unsigned char)false);
}

// 0x0000000140B88E10
void sub_0000000140B88E10(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    int nLocal1 = pArg2->tCoords.nSizeTileX / 8 - 1;
    int nLocal2 = pArg2->tCoords.nSizeTileY / 8 - 1;
    int nLocal3 = pArg2->ptDrlg->n884 != 0 ? 1 : nLocal1 - 1;
    int nLocal4 = pArg2->ptDrlg->n884 != 0 ? nLocal1 - 1 : 1;
    int nLocal5 = 0;
    nLocal5 = 1;
    for (; nLocal5 < nLocal1; ++nLocal5)
    {
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal5, 0, nLocal5 == nLocal4 ? 627 : 619, -1, (unsigned char)false);
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal5, nLocal2, nLocal5 == nLocal3 ? 628 : 620, -1, (unsigned char)false);
    }
    nLocal5 = 1;
    for (; nLocal5 < nLocal2; ++nLocal5)
    {
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal1, nLocal5, 621, -1, (unsigned char)false);
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 0, nLocal5, 622, -1, (unsigned char)false);
    }
    DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 0, 0, 624, -1, (unsigned char)false);
    DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal1, 0, 623, -1, (unsigned char)false);
    DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 0, nLocal2, 626, -1, (unsigned char)false);
    DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal1, nLocal2, 625, -1, (unsigned char)false);
}

// 0x0000000140B890E0
void sub_0000000140B890E0(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    int nLocal1 = pArg2->tCoords.nSizeTileX / 8 - 1;
    int nLocal2 = pArg2->tCoords.nSizeTileY / 8 - 1;
    int nLocal3 = pArg2->ptDrlg->n884 != 0 ? nLocal1 - 1 : 1;
    int nLocal4 = nLocal1 / 2;
    int nLocal5 = 0;
    nLocal5 = 1;
    for (; nLocal5 < nLocal1; ++nLocal5)
    {
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal5, 0, nLocal5 == nLocal4 ? 644 : 636, -1, (unsigned char)false);
        nLocal5 += nLocal5 == nLocal4 ? 1 : 0;
    }
    nLocal5 = 1;
    for (; nLocal5 < nLocal1; ++nLocal5)
    {
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal5, nLocal2, nLocal5 == nLocal3 ? 645 : 637, -1, (unsigned char)false);
    }
    nLocal5 = 1;
    for (; nLocal5 < nLocal2; ++nLocal5)
    {
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal1, nLocal5, 638, -1, (unsigned char)false);
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 0, nLocal5, 639, -1, (unsigned char)false);
    }
    DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 0, 0, 641, -1, (unsigned char)false);
    DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal1, 0, 640, -1, (unsigned char)false);
    DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 0, nLocal2, 643, -1, (unsigned char)false);
    DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal1, nLocal2, 642, -1, (unsigned char)false);
}

// 0x0000000140B893D0
void sub_0000000140B893D0(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3, int nArg4, int nArg5)
{
    Object_140B893D0_1* pLocal1 = (Object_140B893D0_1*)pArg2->p18;
    int nLocal2 = nArg4 - nArg3 + 1;
    int nLocal3 = 0;
    int nLocal4 = pLocal1->nB0;
    int nLocal5 = pLocal1->nB4;
    int nLocal6 = nLocal4 * nLocal5;
    if (!nLocal6)
    {
        return;
    }
    void* pLocal7 = sub_0000000141A00380();
    void* pLocal8 = sub_0000000140B8A4E0((const char*)pLocal7, (unsigned long long)((void*)(long long)nLocal6));
    int nLocal9 = 0;
    nLocal9 = 0;
    for (; nLocal9 < nLocal6; ++nLocal9)
    {
        ((Object_140B893D0_2*)pLocal8)[nLocal9].n00 = nLocal9 % nLocal4;
        ((Object_140B893D0_2*)pLocal8)[nLocal9].n04 = nLocal9 / nLocal4;
    }
    nLocal9 = 0;
    for (; nLocal9 < nLocal6; ++nLocal9)
    {
        int nLocal10 = sub_0000000140491100((D2SeedStrc*)(&pArg2->tSeed), nLocal6);
        int nLocal11 = sub_0000000140491100((D2SeedStrc*)(&pArg2->tSeed), nLocal6);
        long long nLocal12 = ((long long*)pLocal8)[nLocal10];
        *(Object_140B893D0_3*)&((long long*)pLocal8)[nLocal10] = *(Object_140B893D0_3*)&((long long*)pLocal8)[nLocal11];
        ((long long*)pLocal8)[nLocal11] = nLocal12;
    }
    nLocal9 = 0;
    for (; nLocal9 < nLocal6; ++nLocal9)
    {
        int nLocal13 = ((Object_140B893D0_2*)pLocal8)[nLocal9].n00;
        int nLocal14 = ((Object_140B893D0_2*)pLocal8)[nLocal9].n04;
        int nLocal15 = nArg3 + sub_0000000140491100((D2SeedStrc*)(&pArg2->tSeed), nLocal2);
        if (DRLGOUTDOORS_TestOutdoorLevelPreset(nArg1, (Object_140B62580*)pArg2, nLocal13, nLocal14, nLocal15, 0, 15))
        {
            DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal13, nLocal14, nLocal15, -1, 0);
            ++nLocal3;
            if (nArg5 > 0 && nLocal3 >= nArg5)
            {
                void* pLocal16 = sub_0000000141A00380();
                sub_0000000140B8A440(pLocal16, pLocal8);
                return;
            }
        }
    }
    void* pLocal17 = sub_0000000141A00380();
    sub_0000000140B8A440(pLocal17, pLocal8);
}

// 0x0000000140B896D0
void sub_0000000140B896D0(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    switch (pArg2->eLevelId)
    {
    case 79:
        sub_0000000140B88B10(nArg1, pArg2);
        break;
    case 80:
        sub_0000000140B88E10(nArg1, pArg2);
        break;
    case 81:
        sub_0000000140B890E0(nArg1, pArg2);
    }
    int nLocal1 = pArg2->tCoords.nSizeTileX / 8 - 4;
    int nLocal2 = pArg2->tCoords.nSizeTileY / 8 - 4;
    int fPlace = 0;
    switch (pArg2->eLevelId)
    {
    case 79:
        fPlace = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 631, 0, 0, 15);
#line 292 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
        D2_HALT_ASSERT(fPlace);
        sub_0000000140B893D0(nArg1, pArg2, 618, 618, 4);
        sub_0000000140B893D0(nArg1, pArg2, 616, 617, 0);
        sub_0000000140B893D0(nArg1, pArg2, 615, 615, 0);
        break;
    case 80:
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 3, 3, 629, 0, (unsigned char)false);
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal1, 3, 629, 1, (unsigned char)false);
        fPlace = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 630, 0, 0, 15);
#line 304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
        D2_HALT_ASSERT(fPlace);
        fPlace = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 630, 1, 0, 15);
#line 306 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
        D2_HALT_ASSERT(fPlace);
        fPlace = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 631, 0, 0, 15);
#line 308 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
        D2_HALT_ASSERT(fPlace);
        sub_0000000140B893D0(nArg1, pArg2, 635, 635, 4);
        sub_0000000140B893D0(nArg1, pArg2, 633, 634, 0);
        sub_0000000140B893D0(nArg1, pArg2, 632, 632, 0);
        break;
    case 81:
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 3, nLocal2, 646, 0, (unsigned char)false);
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal1, nLocal2, 646, 1, (unsigned char)false);
        fPlace = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 647, 0, 0, 15);
#line 320 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
        D2_HALT_ASSERT(fPlace);
        fPlace = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 647, 1, 0, 15);
#line 322 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
        D2_HALT_ASSERT(fPlace);
        fPlace = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, 631, 0, 0, 15);
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutJung.cpp"
        D2_HALT_ASSERT(fPlace);
        sub_0000000140B893D0(nArg1, pArg2, 651, 651, 4);
        sub_0000000140B893D0(nArg1, pArg2, 649, 650, 0);
        sub_0000000140B893D0(nArg1, pArg2, 648, 648, 0);
        break;
    case 82:
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 0, 0, 652, 0, (unsigned char)false);
    }
}

// 0x0000000140B89CE0
void sub_0000000140B89CE0(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    if (pArg2->eLevelId == 83)
    {
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 0, 0, 653, -1, 0);
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 2, 0, 654, -1, 0);
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 6, 0, 655, -1, 0);
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 0, 4, 656, -1, 0);
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 2, 4, 657, -1, 0);
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, 6, 4, 658, -1, 0);
    }
}

// 0x0000000140B8A490
void sub_0000000140B8A490(void* pArg1, void* pArg2)
{
    ((Interface_140B8A490*)pArg1)->vf1((void*)((long long)pArg2 << 3), 4);
}

// 0x0000000140B8A4E0
static D2ItemStrc* sub_0000000140B8A4E0(const char* szName, unsigned long long nCount)
{
    D2ItemStrc* pItems = new (((IAllocator*)sub_0000000141A00430())->sub_0000000140B8A490(nCount)) D2ItemStrc[nCount]();
    return pItems;
}

