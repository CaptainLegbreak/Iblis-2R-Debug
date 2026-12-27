// Source/D2Common/Drlg/DrlgWarp.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 21 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2Assert.h"
#include "D2Common/CmnRand.h"
#include "D2Common/DrlgPrivate.h"

#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_1409A70A0;
struct Object_1409F3E10;
struct Object_140A2A820_1;
struct Object_140B395C0;
struct Object_140B395C0_1;
struct Object_140B39770_1;
struct Object_140B39770_2;
struct Object_140B39850;
struct Object_140B39850_1;
struct Object_140B398B0;
struct Object_140B39B50_1;
struct Object_140B39B50_2;
struct Object_140B39C60;
struct Object_140B39C60_1;
struct Object_140B39C60_2;
struct Object_140B39C60_3;
struct Object_140B39D90;
struct Object_140B39D90_1;
struct Object_140B39D90_2;
struct Object_140B39D90_3;
struct Object_140B39EC0;
struct Object_140B39EC0_1;
struct Object_140B39EC0_2;
struct Object_140B39F70;
struct Object_140B3A1A0;
struct Object_140B3A1A0_1;
struct Object_140B3A1A0_2;
struct Object_140B3A1A0_3;
struct Object_140B3A490_1;
struct Object_140B3A490_2;
struct Object_140B3A490_3;
struct Object_140B3A690;
struct Object_140B3A9A0_1;
struct VerifySite;

enum
{
    LEVEL_ID_NONE = 0,
};

struct Object_140B395C0
{
    DRLG_ROOM* p00;                  // 0x00
    Object_140B395C0* p08;                  // 0x08
    char _unk0x10[0x10];
    Object_140B395C0_1* p20;                // 0x20
};
struct Object_140B395C0_1
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_140B39770_1
{
    char _unk0x00[0x8];
    Object_140B39770_1* p08;                // 0x08
    int n10;                                // 0x10
    char _unk0x14[0xC];
    Object_140B39770_2* p20;                // 0x20
};
struct Object_140B39770_2
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_140B39850
{
    char _unk0x00[0x80];
    void* p80;                          // 0x80
};
struct Object_140B39850_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Object_140B398B0
{
    char _unk0x00[0x90];
    int n90;                                // 0x90
};
struct Object_140B39B50_1
{
    char _unk0x00[0x8];
    Object_140B39B50_1* p08;                // 0x08
    char _unk0x10[0x10];
    Object_140B39B50_2* p20;                // 0x20
};
struct Object_140B39B50_2
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    char _unk0x30[0x28];
    int n58;                                // 0x58
};
struct Object_140B39C60
{
    char _unk0x00[0x80];
    Object_140B39C60_1* p80;                // 0x80
};
struct Object_140B39C60_1
{
    char _unk0x00[0x8];
    Object_140B39C60_1* p08;                // 0x08
    char _unk0x10[0x8];
    Object_140B39C60_2* p18;                // 0x18
    Object_140B39C60_3* p20;                // 0x20
    Object_140B39C60_2* p28;                // 0x28
};
struct Object_140B39C60_2
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x14];
    Object_140B39C60_2* p30;                // 0x30
};
struct Object_140B39C60_3
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_140B39D90
{
    char _unk0x00[0x80];
    Object_140B39D90_1* p80;                // 0x80
};
struct Object_140B39D90_1
{
    char _unk0x00[0x8];
    Object_140B39D90_1* p08;                // 0x08
    char _unk0x10[0x8];
    Object_140B39D90_2* p18;                // 0x18
    Object_140B39D90_3* p20;                // 0x20
    Object_140B39D90_2* p28;                // 0x28
};
struct Object_140B39D90_2
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x14];
    Object_140B39D90_2* p30;                // 0x30
};
struct Object_140B39D90_3
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_140B39EC0
{
    int eLevelId;                           // 0x00
    char _unk0x04[0x20];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x23];
    Object_140B39EC0* p48;                  // 0x48
};
struct Object_140B39EC0_1
{
    char _unk0x00[0x118];
    Object_140B39EC0* p118;                 // 0x118
};
struct Object_140B39EC0_2
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_140B39F70
{
    char _unk0x00[0x1C8];
    void* p1C8;                             // 0x1C8
    char _unk0x1D0[0x28];
    int n1F8;                               // 0x1F8
};
struct Object_140B3A1A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B3A1A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140B3A1A0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140B3A1A0_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140B3A490_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140B3A490_1* p10;                // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140B3A490_2
{
    Object_140B3A490_3* p00;                // 0x00
    void* _unk0x08[1];
};
struct Object_140B3A490_3
{
    char _unk0x00[0x127];
    unsigned char n127;                     // 0x127
};
struct Object_140B3A690
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B3A9A0_1
{
    char _unk0x00[0x10];
    Object_140B3A9A0_1* p10;                // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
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

extern void* g_0000000145CF63C0[];   // 0x0000000145CF63C0



static void* sub_0000000140B3A0E0(unsigned char nArg1, DRLG_ROOM* ptRoom);
static void* sub_0000000140B3A1A0(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3, int* pArg4, int* pArg5);
static void* sub_0000000140B3A490(unsigned char nArg1, DRLG_LEVEL* pArg2, int* pArg3, int* pArg4);
static void* sub_0000000140B3A5D0(unsigned char nArg1, DRLG_LEVEL* pArg2);
static void* sub_0000000140B3A690(DRLG_LEVEL* pArg1, int nArg2, int nArg3);
static void* sub_0000000140B3A720(DRLG_LEVEL* ptDrlgLevel);
static int sub_0000000140B3A7F0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5);
static void* sub_0000000140B3A8E0(DRLG_LEVEL* pArg1, int nArg2);
static void sub_0000000140B3A9A0(DRLG_ROOM* pArg1);


// 0x0000000140B395C0
void* sub_0000000140B395C0(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3, int* pArg4, Object_140B395C0_1** pArg5)
{
    sub_00000001409AD400(nArg1, pArg2);
    DRLG_ROOM* pLocal1 = pArg2;
    Object_140B395C0* pLocal2 = (*(Object_140B395C0 **)&pLocal1->ptWarps);
    while (pLocal2 && pLocal2->p20->n2C != nArg3)
    {
        pLocal2 = pLocal2->p08;
    }
    if (pLocal2)
    {
        DRLG_ROOM* pLocal3 = pLocal2->p00;
        Object_140B395C0* ptWarpDest = (*(Object_140B395C0 **)&pLocal3->ptWarps);
        while (ptWarpDest && ptWarpDest->p00 != pLocal1)
        {
            ptWarpDest = ptWarpDest->p08;
        }
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
        D2_HALT_ASSERT(ptWarpDest);
        if (ptWarpDest)
        {
            *pArg4 = ptWarpDest->p20->n2C;
            *pArg5 = ptWarpDest->p20;
            if (!(*(void **)&pLocal3->hRoom))
                sub_00000001409AD400(nArg1, pLocal3);
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
            D2_HALT_ASSERT_TEXT(*(void **)&pLocal3->hRoom, "ptRoomDest->hRoom");
            return (*(void **)&pLocal3->hRoom);
        }
    }
    return nullptr;
}

// 0x0000000140B39770
void* sub_0000000140B39770(DRLG_ROOM* pArg1, void* pArg2)
{
    DRLG_ROOM* ptDrlgRoom = pArg1;
#line 532 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT(ptDrlgRoom);
    Object_140B39770_1* pLocal2 = (*(Object_140B39770_1 **)&ptDrlgRoom->ptWarps);
    unsigned char nLocal3 = UnitGetClassEx((UNIT*)((Object_1409F3E10*)pArg2), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"), 535);
    while (pLocal2)
    {
        if (pLocal2->p20->n2C == nLocal3)
        {
            if (pLocal2->n10 == 0)
                return nullptr;
            else
                return pLocal2->p20;
        }
        pLocal2 = pLocal2->p08;
    }
    return nullptr;
}

// 0x0000000140B39850
void sub_0000000140B39850(void* pArg1, int nArg2)
{
    Object_140B39850* pLocal1 = (Object_140B39850*)pArg1;
    Object_140B39850_1* pLocal2 = (Object_140B39850_1*)pLocal1->p80;
    while (pLocal2)
    {
        pLocal2->n10 = nArg2;
        pLocal2 = (Object_140B39850_1*)pLocal2->p08;
    }
}

// 0x0000000140B398B0
void* sub_0000000140B398B0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int* pArg5, int* pArg6)
{
    void* ptDrlg = pArg2;
    DRLG_LEVEL* pLocal2 = nullptr;
    Object_140B398B0* pLocal3 = (Object_140B398B0*)DATATBLS_GetLevelDefRecord(nArg1, nArg3);
    DRLG_ROOM* ptRoom = nullptr;
#line 393 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT(ptDrlg);
    *pArg5 = -1;
    *pArg6 = -1;
    pLocal2 = (DRLG_LEVEL*)DRLG_GetLevel(nArg1, (DRLG*)ptDrlg, nArg3);
    if (!pLocal2->ptRoomFirst)
        sub_00000001409A6E50(nArg1, pLocal2);
    if (pLocal3->n90 != 0)
    {
        if (nArg4 == 13)
            ptRoom = (DRLG_ROOM*)sub_0000000140B3A490(nArg1, pLocal2, pArg5, pArg6);
        else
            ptRoom = (DRLG_ROOM*)sub_0000000140B3A1A0(nArg1, pLocal2, nArg4, pArg5, pArg6);
#line 417 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
        D2_HALT_ASSERT(ptRoom);
        return sub_0000000140B3A0E0(nArg1, ptRoom);
    }
    if (!ptRoom)
        ptRoom = (DRLG_ROOM*)sub_0000000140B3A490(nArg1, pLocal2, pArg5, pArg6);
    if (!ptRoom)
        ptRoom = (DRLG_ROOM*)sub_0000000140B3A5D0(nArg1, pLocal2);
    if (!ptRoom)
        ptRoom = (DRLG_ROOM*)sub_0000000140B3A690(pLocal2, 0, 0);
    if (!ptRoom)
        ptRoom = (DRLG_ROOM*)sub_0000000140B3A720(pLocal2);
    if (ptRoom)
    {
        if (*pArg5 == -1 || *pArg6 == -1)
        {
            *pArg5 = ptRoom->tCoords.nSizeTileX / 2 + ptRoom->tCoords.nBackCornerTileX;
            *pArg6 = ptRoom->tCoords.nSizeTileY / 2 + ptRoom->tCoords.nBackCornerTileY;
        }
        return sub_0000000140B3A0E0(nArg1, ptRoom);
    }
    return nullptr;
}

// 0x0000000140B39B50
int sub_0000000140B39B50(DRLG_ROOM* pArg1, void* pArg2, int* pArg3)
{
    *pArg3 = 0;
    DRLG_ROOM* ptDrlgRoom = pArg1;
#line 567 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT(ptDrlgRoom);
    Object_140B39B50_1* pLocal2 = (*(Object_140B39B50_1 **)&ptDrlgRoom->ptWarps);
    unsigned char nLocal3 = UnitGetClassEx((UNIT*)((Object_1409F3E10*)pArg2), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"), 570);
    while (pLocal2 && pLocal2->p20->n2C != nLocal3)
    {
        pLocal2 = pLocal2->p08;
    }
    if (pLocal2)
    {
        *pArg3 = pLocal2->p20->n58 == 0 ? 1 : 0;
        return 1;
    }
    return 0;
}

// 0x0000000140B39C60
void DRLGWARP_UpdateWarpRoomSelect(Object_140B39C60* pArg1, int nArg2)
{
    Object_140B39C60* pLocal1 = pArg1;
    Object_140B39C60_1* ptWarp = pLocal1->p80;
    Object_140B39C60_2* pLocal3 = nullptr;
    while (ptWarp && ptWarp->p20->n2C != nArg2)
    {
        ptWarp = ptWarp->p08;
    }
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT(ptWarp);
    if (ptWarp && ptWarp->p28)
    {
        pLocal3 = ptWarp->p28;
        while (pLocal3)
        {
            pLocal3->n18 &= -9;
            pLocal3 = pLocal3->p30;
        }
        pLocal3 = ptWarp->p18;
        while (pLocal3)
        {
            pLocal3->n18 |= 8;
            pLocal3 = pLocal3->p30;
        }
    }
}

// 0x0000000140B39D90
void DRLGWARP_UpdateWarpRoomDeselect(Object_140B39D90* pArg1, int nArg2)
{
    Object_140B39D90* pLocal1 = pArg1;
    Object_140B39D90_1* ptWarp = pLocal1->p80;
    Object_140B39D90_2* pLocal3 = nullptr;
    while (ptWarp && ptWarp->p20->n2C != nArg2)
    {
        ptWarp = ptWarp->p08;
    }
#line 127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT(ptWarp);
    if (ptWarp && ptWarp->p18)
    {
        pLocal3 = ptWarp->p18;
        while (pLocal3)
        {
            pLocal3->n18 &= -9;
            pLocal3 = pLocal3->p30;
        }
        pLocal3 = ptWarp->p28;
        while (pLocal3)
        {
            pLocal3->n18 |= 8;
            pLocal3 = pLocal3->p30;
        }
    }
}

// 0x0000000140B39EC0
void* sub_0000000140B39EC0(unsigned char nArg1, void* pArg2, int nArg3)
{
    Object_140B39EC0* ptVisInfo = ((Object_140B39EC0_1*)pArg2)->p118;
    while (ptVisInfo)
    {
#line 476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
        BC_VERIFY(ptVisInfo->eLevelId != LEVEL_ID_NONE);
        if (nArg3 == ptVisInfo->eLevelId)
            return &ptVisInfo->n24;
        ptVisInfo = ptVisInfo->p48;
    }
    Object_140B39EC0_2* pLocal1 = (Object_140B39EC0_2*)DATATBLS_GetLevelDefRecord(nArg1, nArg3);
    return &pLocal1->n68;
}

// 0x0000000140B39F70
void* sub_0000000140B39F70(unsigned char nArg1, Object_140B39F70* pArg2)
{
    return sub_0000000140B39EC0(nArg1, pArg2->p1C8, pArg2->n1F8);
}

// 0x0000000140B39FB0
int sub_0000000140B39FB0(unsigned char nArg1, void* ptDrlgLevel, unsigned char nArg3)
{
#line 507 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
#line 508 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 < 8, "bNum < LEVEL_VIS_MAX");
    int* pLocal1 = (int*)sub_0000000140B39F70(nArg1, (Object_140B39F70*)ptDrlgLevel);
    return pLocal1[(unsigned long long)(unsigned int)nArg3];
}

// 0x0000000140B3A090
void* sub_0000000140B3A090(unsigned char nArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    return sub_00000001409AFAC0(nArg1, sub_0000000140B39FB0(nArg1, pArg2, nArg3), nArg4);
}

// 0x0000000140B3A0E0
static void* sub_0000000140B3A0E0(unsigned char nArg1, DRLG_ROOM* ptRoom)
{
#line 159 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT(ptRoom);
    sub_00000001409AD400(nArg1, ptRoom);
#line 163 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT_TEXT(ptRoom->hRoom, "ptRoom->hRoom");
    return ptRoom->hRoom;
}

// 0x0000000140B3A1A0
static void* sub_0000000140B3A1A0(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3, int* pArg4, int* pArg5)
{
#line 199 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT_TEXT(pArg2->nPositions, "ptDrlgLevel->nPositions");
    Object_140B3A1A0* pLocal1 = (Object_140B3A1A0*)(&g_0000000145CF63C0[nArg3]);
    int nLocal2 = 0;
    int nLocal3 = 0;
    for (; nLocal3 < pArg2->nPositions; ++nLocal3)
    {
        int nLocal4 = pArg2->at34[nLocal3].n08;
        Object_140B3A1A0_2* pLocal5 = (Object_140B3A1A0_2*)(&g_0000000145CF63C0[nLocal4]);
        if (nArg3 == nLocal4)
            ++nLocal2;
        else if (pLocal1->n00 != 0 && pLocal1->n04 == pLocal5->n04)
            ++nLocal2;
    }
    nLocal2 = nLocal2 != 0 ? sub_0000000140491090((D2SeedStrc*)(&pArg2->tSeed), nLocal2) + 1 : 0;
    nLocal3 = 0;
    for (; nLocal3 < pArg2->nPositions; ++nLocal3)
    {
        int nLocal6 = pArg2->at34[nLocal3].n08;
        Object_140B3A1A0_3* pLocal7 = (Object_140B3A1A0_3*)(&g_0000000145CF63C0[nLocal6]);
        if (nArg3 == nLocal6)
            --nLocal2;
        else if (pLocal1->n00 != 0 && pLocal1->n04 == pLocal7->n04)
            --nLocal2;
        if (nLocal2 <= 0)
            break;
    }
#line 248 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT_TEXT(nLocal3 < pArg2->nPositions, "ii < ptDrlgLevel->nPositions");
    *pArg4 = pArg2->at34[nLocal3].n00;
    *pArg5 = pArg2->at34[nLocal3].n04;
    return sub_00000001409A70A0(nArg1, *pArg4, *pArg5, pArg2->ptDrlg, nullptr, pArg2);
}

// 0x0000000140B3A490
static void* sub_0000000140B3A490(unsigned char nArg1, DRLG_LEVEL* pArg2, int* pArg3, int* pArg4)
{
    DRLG_ROOM* pLocal1 = pArg2->ptRoomFirst;
    while (pLocal1)
    {
        if (sub_0000000140A2A710(pLocal1))
        {
            sub_00000001409AD400(nArg1, pLocal1);
            Object_140B3A490_1* pLocal2 = (*(Object_140B3A490_1 **)&pLocal1->pA0);
            while (pLocal2)
            {
                Object_140B3A490_2 tLocal3;
                if (pLocal2->n20 == 2 && pLocal2->n04 < DataTablesGetNumObjects(nArg1) && (tLocal3.p00 = (Object_140B3A490_3*)sub_0000000140A82780(nArg1, (unsigned int)(pLocal2->n04)))->n127 & 0x40)
                {
                    *pArg3 = pLocal2->n08 / 5 + pLocal1->tCoords.nBackCornerTileX;
                    *pArg4 = pLocal2->n24 / 5 + pLocal1->tCoords.nBackCornerTileY;
                    return pLocal1;
                }
                pLocal2 = pLocal2->p10;
            }
            return pLocal1;
        }
        pLocal1 = pLocal1->ptNext;
    }
    return nullptr;
}

// 0x0000000140B3A5D0
static void* sub_0000000140B3A5D0(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    DRLG_ROOM* pLocal1 = pArg2->ptRoomFirst;
    while (pLocal1)
    {
        if (pLocal1->dwFlags & 0xFF0)
        {
            int nLocal2 = 16;
            for (unsigned char nLocal3 = 0; nLocal2 & 0xFF0; ++nLocal3)
            {
                if (pLocal1->dwFlags & nLocal2 && sub_0000000140B39FB0(nArg1, pArg2, nLocal3) != -1)
                    return pLocal1;
                nLocal2 <<= 1;
            }
        }
        pLocal1 = pLocal1->ptNext;
    }
    return nullptr;
}

// 0x0000000140B3A690
static void* sub_0000000140B3A690(DRLG_LEVEL* pArg1, int nArg2, int nArg3)
{
    Object_140B3A690* pLocal1 = (Object_140B3A690*)(&pArg1->tCoords);
    int nLocal2 = pLocal1->n00 + pLocal1->n08 / 2 + nArg2 - 2;
    int nLocal3 = pLocal1->n04 + pLocal1->n0C / 2 + nArg3 - 2;
    return sub_00000001409A6FD0(pArg1, nLocal2, nLocal3);
}

// 0x0000000140B3A720
static void* sub_0000000140B3A720(DRLG_LEVEL* ptDrlgLevel)
{
#line 361 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    BC_VERIFY(ptDrlgLevel);
#line 362 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    BC_VERIFY(ptDrlgLevel->ptRoomFirst);
    int nLocal1 = sub_0000000140491100((D2SeedStrc*)(&ptDrlgLevel->tSeed), ptDrlgLevel->n08);
    DRLG_ROOM* pLocal2 = ptDrlgLevel->ptRoomFirst;
    while (nLocal1-- != 0)
    {
        pLocal2 = pLocal2->ptNext;
    }
    return pLocal2;
}

// 0x0000000140B3A7F0
static int sub_0000000140B3A7F0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    void* pLocal1 = sub_0000000140A2A820(nArg1, (DRLG*)((Object_140A2A820_1*)pArg2), nArg3);
    int nLocal2 = 0;
    unsigned char nLocal3 = 0;
    for (; nLocal3 < 8; ++nLocal3)
    {
        if (((int*)pLocal1)[(unsigned int)nLocal3] == nArg4)
        {
            if (nLocal2 == nArg5)
            {
                return nLocal3;
            }
            ++nLocal2;
        }
    }
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT_TEXT(nArg5 != 0, "nIndex != 0");
    return -1;
}

// 0x0000000140B3A8E0
static void* sub_0000000140B3A8E0(DRLG_LEVEL* pArg1, int nArg2)
{
    int nLocal1 = 1 << nArg2 + 4;
    DRLG_ROOM* ptDrlgRoom = pArg1->ptRoomFirst;
    while (ptDrlgRoom)
    {
        if (ptDrlgRoom->dwFlags & nLocal1)
            return ptDrlgRoom;
        ptDrlgRoom = ptDrlgRoom->ptNext;
    }
#line 625 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT(ptDrlgRoom);
    return nullptr;
}

// 0x0000000140B3A9A0
static void sub_0000000140B3A9A0(DRLG_ROOM* pArg1)
{
#line 636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->ptWarps, "ptDrlgRoom->ptWarps");
    Object_140B3A9A0_1* ptPresetUnit = (Object_140B3A9A0_1*)sub_0000000140A2A4A0(pArg1);
    while (ptPresetUnit)
    {
        if (ptPresetUnit->n20 == 5)
            break;
        ptPresetUnit = ptPresetUnit->p10;
    }
#line 653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT(ptPresetUnit);
}

// 0x0000000140B3AA80
void sub_0000000140B3AA80(unsigned char nArg1, DRLG* pArg2, unsigned char nArg3, int nArg4, int nArg5)
{
    DRLGOUTPLACE_CreateLevelConnections(nArg1, pArg2, nArg3);
    DRLG_LEVEL* pLocal1 = (DRLG_LEVEL*)DRLG_GetLevel(nArg1, pArg2, nArg4);
    if (!pLocal1->ptRoomFirst)
        sub_00000001409A6E50(nArg1, pLocal1);
    DRLG_LEVEL* pLocal2 = (DRLG_LEVEL*)DRLG_GetLevel(nArg1, pArg2, nArg5);
    if (!pLocal2->ptRoomFirst)
        sub_00000001409A6E50(nArg1, pLocal2);
    for (int i = 0; i < 8; ++i)
    {
        int nLocal4 = sub_0000000140B3A7F0(nArg1, pArg2, nArg4, nArg5, i);
        int nLocal5 = sub_0000000140B3A7F0(nArg1, pArg2, nArg5, nArg4, i);
        if (nLocal4 == -1 && nLocal5 == -1)
        {
#line 680 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
            D2_HALT_ASSERT(i);
            break;
        }
        if (nLocal4 == -1 || nLocal5 == -1)
        {
#line 685 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
            D2_HALT_ASSERT(i);
            break;
        }
        int nLocal6 = sub_0000000140B39FB0(nArg1, pLocal1, (unsigned char)nLocal4);
#line 690 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
        D2_HALT_ASSERT_TEXT(nLocal6 != -1, "nWarpFirst != WARP_NONE");
        int nLocal7 = sub_0000000140B39FB0(nArg1, pLocal2, (unsigned char)nLocal5);
#line 693 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
        D2_HALT_ASSERT_TEXT(nLocal7 != -1, "nWarpSecond != WARP_NONE");
        DRLG_ROOM* pLocal8 = (DRLG_ROOM*)sub_0000000140B3A8E0(pLocal1, nLocal4);
        DRLG_ROOM* pLocal9 = (DRLG_ROOM*)sub_0000000140B3A8E0(pLocal2, nLocal5);
        sub_00000001409AD400(nArg1, pLocal8);
        sub_00000001409AD400(nArg1, pLocal9);
        sub_0000000140B3A9A0(pLocal8);
        sub_0000000140B3A9A0(pLocal9);
    }
}

