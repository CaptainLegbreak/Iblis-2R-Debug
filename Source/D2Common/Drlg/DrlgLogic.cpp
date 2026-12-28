// Source/D2Common/Drlg/DrlgLogic.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 23 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include <new>
#include <intrin.h>
#include "bc/assert.h"
#include "D2HaltAssert.h"
#include "D2Common/DrlgPrivate.h"


struct Object_1409C3C80;
struct Object_140A2B8F0;
struct Object_140B4DC90;
struct Object_140B4DC90_1;
struct Object_140B4DD00_1;
struct Object_140B4DD00_2;
struct Object_140B4DD00_3;
struct Object_140B4DD00_4;
struct Object_140B4DD00_5;
struct Object_140B4DD00_6;
struct Object_140B4DD00_7;
struct Object_140B4DF60_1;
struct Object_140B4E100;
struct Object_140B4E100_2;
struct Object_140B4E100_2_in4F4D0;
struct Object_140B4E200;
struct Object_140B4E200_2;
struct Object_140B4E2E0;
struct Object_140B4E2E0_2;
struct Object_140B4E3B0;
struct Object_140B4E400;
struct Object_140B4E400_1;
struct Object_140B4E400_2;
struct Object_140B4E400_3;
struct Object_140B4E950;
struct Object_140B4E950_1;
struct Object_140B4EB40;
struct Object_140B4EB40_1;
struct Object_140B4EB40_in4DF60;
struct Object_140B4EBF0;
struct Object_140B4EBF0_2;
struct Object_140B4EDE0;
struct Object_140B4EDE0_1;
struct Object_140B4F140;
struct Object_140B4F140_2;
struct Object_140B4F200;
struct Object_140B4F270;
struct Object_140B4F270_2;
struct Object_140B4F270_3;
struct Object_140B4F270_4;
struct Object_140B4F4D0;
struct Object_140B4F580_1;
struct Object_140B4F580_2;
struct Object_140B50530;
struct Object_140B50650;
struct Object_140B81540;
struct Object_140B82960;
struct Object_140B830A0;
struct Object_140B83740;


struct Object_140B4DC90
{
    char _unk0x00[0xB0];
    Object_140B4DC90_1* pB0;                // 0xB0
};
struct Object_140B4DC90_1
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
};
struct Object_140B4DD00_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_140B4DD00_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B4DD00_3
{
    char _unk0x00[0x204];
    int n204;                           // 0x204
};
struct Object_140B4DD00_4
{
    void* _unk0x00[5];
};
struct Object_140B4DD00_5
{
    long long _unk0x00[1024];
};
struct Object_140B4DD00_6
{
    void* _unk0x00[128];
};
struct Object_140B4DD00_7
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int _unk0x34;
};
struct Object_140B4DF60_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    int n28;                                // 0x28
    char _unk0x2C[0xC];
};
struct Object_140B4E100
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
    unsigned char n30;                      // 0x30
};
struct Object_140B4E100_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140B4E100_2_in4F4D0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x38];
};
struct Object_140B4E200
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    Object_140B4E200_2* p58;                // 0x58
};
struct Object_140B4E200_2
{
    char _unk0x00[0x30];
    Object_140B4E200_2* p30;                // 0x30
};
struct Object_140B4E2E0
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    Object_140B4E2E0_2* p58;                // 0x58
};
struct Object_140B4E2E0_2
{
    char _unk0x00[0x38];
};
struct Object_140B4E3B0
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_140B4E400
{
    Object_140B4E400_1* p00;            // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    unsigned int n34;                   // 0x34
};
struct Object_140B4E400_1
{
    char _unk0x00[0x68];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
};
struct Object_140B4E400_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B4E400_3
{
    int _unk0x00[5];
};
struct Object_140B4E950
{
    Object_140B4E950_1* p00;                // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    int n30;                                // 0x30
    int n34;                                // 0x34
};
struct Object_140B4E950_1
{
    char _unk0x00[0x70];
    int n70;                                // 0x70
    int n74;                                // 0x74
};
struct Object_140B4EB40
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x50];
    Object_140B4EB40_1* ptLogicalSubsets;   // 0x58
};
struct Object_140B4EB40_1
{
    char _unk0x00[0x30];
    Object_140B4EB40_1* p30;                // 0x30
};
struct Object_140B4EB40_in4DF60
{
    int n00;                                // 0x00
    char _unk0x04[0x54];
    Object_140B4DF60_1* p58;                // 0x58
};
struct Object_140B4EBF0
{
    int n00;                                // 0x00
    char _unk0x04[0x54];
    Object_140B4EBF0_2* p58;                // 0x58
};
struct Object_140B4EBF0_2
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    Object_140B4EBF0_2* p30;                // 0x30
};
struct Object_140B4EDE0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
};
struct Object_140B4EDE0_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
};
struct Object_140B4F140
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140B4F140_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0x2C];
};
struct Object_140B4F200
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0xC];
    int n28;                            // 0x28
};
struct Object_140B4F270
{
    Object_140B4F270_3* p00;                // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
};
struct Object_140B4F270_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x38];
};
struct Object_140B4F270_3
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140B4F270_4* p08;                // 0x08
    Object_140B4F270_3* p10;                // 0x10
};
struct Object_140B4F270_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x20];
    Object_140B4F270_4* p30;                // 0x30
};
struct Object_140B4F4D0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140B4F580_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    void* p58;                          // 0x58
};
struct Object_140B4F580_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
};
struct Object_140B50530
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};
struct Object_140B50650
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};

extern char g_0000000145CF7568[];   // 0x0000000145CF7568
extern char g_0000000145CF7590[];   // 0x0000000145CF7590
extern char g_0000000145CF7610[];   // 0x0000000145CF7610



static void* sub_0000000140B4E2E0(DRLG_ROOM* pArg1, int nArg2, int nArg3);
static int sub_0000000140B4E3B0(void* pArg1, int nArg2, int nArg3);
static void sFillLocation(Object_140B4E400* pArg1, int nArg2, int nArg3, int nArg4);
static void sub_0000000140B4E950(Object_140B4E950* pArg1);
static void* sub_0000000140B4EB00(DRLG_ROOM* pArg1);
static void sub_0000000140B4EB40(Object_140B4EB40* ptLogicalRoomInfo, int nArg2);
static void sub_0000000140B4EBF0(DRLG_ROOM* pArg1, int nIdOld, int nIdNew, int nArg4);
static void sub_0000000140B4EDE0(DRLG_ROOM* pArg1, DRLG_ROOM* pArg2, int nArg3, int nArg4);
static void sub_0000000140B4EF00(DRLG_ROOM* pArg1);
static void sub_0000000140B4F140(DRLG_ROOM* pArg1, void* pArg2);
static int sub_0000000140B4F200(Object_140B4F200* pArg1);
static void sub_0000000140B4F270(DRLG_ROOM* pArg1, void* pArg2);
static void sub_0000000140B4F4D0(DRLG_ROOM* pArg1);
static void sub_0000000140B4F580(DRLG_ROOM* pArg1, Object_140B4F580_1* pArg2, int nArg3);

extern "C" void* memset(void*, int, unsigned long long);
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140B4DBD0
int sub_0000000140B4DBD0(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = pArg1;
    int nLocal3 = sub_0000000140B4E3B0(pLocal1, nArg2 / 5, (int)(nArg3 / 5));
    return nLocal3;
}

// 0x0000000140B4DC30
void* sub_0000000140B4DC30(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = pArg1;
    return sub_0000000140B4E2E0((DRLG_ROOM*)((DRLG_LEVEL*)pLocal1), nArg2 / 5, (int)(nArg3 / 5));
}

// 0x0000000140B4DC90
void* sub_0000000140B4DC90(Object_140B4DC90* pArg1)
{
    Object_140B4DC90* pLocal1 = pArg1;
    Object_140B4DC90_1* ptLogicalRoomInfo = pLocal1->pB0;
#line 775 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
    BC_ASSERT(ptLogicalRoomInfo);
    return ptLogicalRoomInfo->p58;
}

// 0x0000000140B4DD00
void sub_0000000140B4DD00(DRLG_ROOM* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_140B4DD00_3* pLocal1 = (Object_140B4DD00_3*)pArg1->ptDrlgLevel;
    Object_140B4DD00_1* pLocal2 = (Object_140B4DD00_1*)sub_0000000140B4EB00(pArg1);
    sub_0000000140B4F140(pArg1, pArg4);
    pLocal2->n00 |= 2;
    sub_0000000140B82960((Object_140B82960*)(&((Object_140B4DD00_2*)(&pLocal2->n08))->n00), pArg1->tCoords.nSizeTileX + 1, pArg1->tCoords.nSizeTileY + 1);
    if (!pLocal1->n204)
    {
        pLocal1->n204 = 1;
    }
    int nLocal3 = pLocal1->n204;
    Object_140B4DD00_4 tLocal4;
    sub_00000001409C3C80((Object_1409C3C80*)(&tLocal4));
    Object_140B4DD00_6 tLocal6;
    Object_140B4DD00_5 tLocal5;
    sub_0000000140B830A0((Object_140B830A0*)(&tLocal4), pArg1->tCoords.nSizeTileX + 1, pArg1->tCoords.nSizeTileY + 1, &tLocal5, (int*)(&tLocal6));
    sub_0000000140B4F270(pArg1, &tLocal4);
    Object_140B4DD00_7 tLocal7;
    memset(&tLocal7, 0, 56);
    tLocal7.p00 = pArg1;
    tLocal7.p08 = &pLocal2->n08;
    tLocal7.p10 = pArg2;
    tLocal7.p18 = pArg4;
    tLocal7.p20 = pArg3;
    tLocal7.p28 = &tLocal4;
    tLocal7.n30 = nLocal3;
    sub_0000000140B4E950((Object_140B4E950*)(&tLocal7));
    sub_0000000140B83740((Object_140B83740*)(&tLocal4));
    sub_0000000140B4EB40((Object_140B4EB40*)pLocal2, tLocal7.n30 - nLocal3 + 1);
    pLocal1->n204 += pLocal2->n04;
    sub_0000000140B4F580(pArg1, (Object_140B4F580_1*)pLocal2, nLocal3);
    sub_0000000140B4F4D0(pArg1);
    sub_0000000140B4EF00(pArg1);
}

// 0x0000000140B4DF60
void sub_0000000140B4DF60(DRLG_ROOM* pArg1)
{
    DRLG_LEVEL* pLocal1 = pArg1->ptDrlgLevel;
    Object_140B4EB40_in4DF60* pLocal2 = (Object_140B4EB40_in4DF60*)sub_0000000140B4EB00(pArg1);
    pLocal2->n00 |= 1;
    pLocal1->n204 = 1;
    sub_0000000140B4EB40((Object_140B4EB40*)pLocal2, 1);
    pLocal2->p58[0].n28 = pLocal1->n204;
    pLocal2->p58[0].n04 = pArg1->tCoords.nBackCornerTileY;
    pLocal2->p58[0].n0C = pArg1->tCoords.nBackCornerTileY + pArg1->tCoords.nSizeTileY;
    pLocal2->p58[0].n00 = pArg1->tCoords.nBackCornerTileX;
    pLocal2->p58[0].n08 = pArg1->tCoords.nBackCornerTileX + pArg1->tCoords.nSizeTileX;
    pLocal2->p58[0].n14 = pArg1->tCoords.nBackCornerTileY;
    pLocal2->p58[0].n1C = pArg1->tCoords.nBackCornerTileY + pArg1->tCoords.nSizeTileY;
    pLocal2->p58[0].n10 = pArg1->tCoords.nBackCornerTileX;
    pLocal2->p58[0].n18 = pArg1->tCoords.nBackCornerTileX + pArg1->tCoords.nSizeTileX;
}

// 0x0000000140B4E100
void sub_0000000140B4E100(DRLG_ROOM* pArg1, Object_140B4E100_2* pArg2, int nArg3, int nArg4)
{
    Object_140B4E100* ptLogicalRoomInfo = (*(Object_140B4E100 **)&pArg1->pB0);
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
    D2_HALT_ASSERT(ptLogicalRoomInfo);
    if (!ptLogicalRoomInfo)
    {
        pArg2->p10 = nullptr;
        return;
    }
    if (ptLogicalRoomInfo->n00 & 1)
    {
        pArg2->p10 = nullptr;
        return;
    }
    nArg3 -= pArg1->tCoords.nBackCornerTileX;
    nArg4 -= pArg1->tCoords.nBackCornerTileY;
    void* pLocal2 = GridGetVal((D2DrlgGridStrc*)(&ptLogicalRoomInfo->n30), nArg3, nArg4);
    pArg2->p10 = pLocal2;
}

// 0x0000000140B4E200
void sub_0000000140B4E200(DRLG_ROOM* pArg1)
{
    Object_140B4E200* pLocal1 = (*(Object_140B4E200 **)&pArg1->pB0);
    if (!pLocal1)
        return;
    if (pLocal1->n00 & 2)
    {
        sub_0000000140B836D0((Object_140B836D0*)(&pLocal1->n08));
        sub_0000000140B836D0((Object_140B836D0*)(&pLocal1->n30));
    }
    if (pLocal1->p58)
    {
        Object_140B4E200_2* pLocal2 = pLocal1->p58;
        while (pLocal2)
        {
            Object_140B4E200_2* pLocal3 = pLocal2->p30;
            void* pLocal4 = sub_0000000141A00380();
            sub_0000000140B504E0(pLocal4, pLocal2);
            pLocal2 = pLocal3;
        }
    }
    void* pLocal5 = sub_0000000141A00380();
    sub_0000000140B50450(pLocal5, pLocal1);
    (*(Object_140B4E200 **)&pArg1->pB0) = nullptr;
}

// 0x0000000140B4E2E0
static void* sub_0000000140B4E2E0(DRLG_ROOM* pArg1, int nArg2, int nArg3)
{
    Object_140B4E2E0* ptLogicalRoomInfo = (*(Object_140B4E2E0 **)&pArg1->pB0);
#line 722 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
    BC_ASSERT(ptLogicalRoomInfo);
    if (ptLogicalRoomInfo->n00 & 1)
        return &ptLogicalRoomInfo->p58[0];
    nArg2 -= pArg1->tCoords.nBackCornerTileX;
    nArg3 -= pArg1->tCoords.nBackCornerTileY;
    void* pLocal1 = GridGetVal((D2DrlgGridStrc*)(&ptLogicalRoomInfo->n30), nArg2, nArg3);
    return pLocal1;
}

// 0x0000000140B4E3B0
static int sub_0000000140B4E3B0(void* pArg1, int nArg2, int nArg3)
{
    Object_140B4E3B0* pLocal1 = (Object_140B4E3B0*)sub_0000000140B4E2E0((DRLG_ROOM*)((DRLG_LEVEL*)pArg1), nArg2, nArg3);
    if (pLocal1)
    {
        return pLocal1->n28;
    }
    else
    {
        return -1;
    }
}

// 0x0000000140B4E400
static void sFillLocation(Object_140B4E400* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (!sub_0000000140A2B8F0((Object_140A2B8F0*)(&((Object_140B4E400_2*)(&pArg1->p00->n68))->n00), nArg2 + pArg1->p00->n68, nArg3 + pArg1->p00->n6C))
    {
        return;
    }
    void* pLocal2 = GridGetVal((D2DrlgGridStrc*)(pArg1->p08), nArg2, nArg3);
    void* pLocal3 = pLocal2;
    if ((long long)pLocal3 & 0x10000000)
    {
        return;
    }
    void* pLocal4 = GridGetVal((D2DrlgGridStrc*)(pArg1->p28), nArg2, nArg3);
    unsigned char nLocal5 = *(unsigned char*)((char*)&pLocal4 + 0);
    if (!nLocal5)
    {
        sub_0000000140B815D0((D2DrlgGridStrc*)(pArg1->p08), nArg2, nArg3, (void*)(unsigned long long)pArg1->n34, 0);
        int nLocal6 = 0;
        for (; nLocal6 < 4; ++nLocal6)
        {
            sFillLocation(pArg1, nArg2 + ((int*)((void**)g_0000000145CF7568 + nLocal6))[0], nArg3 + ((int*)((void**)g_0000000145CF7568 + nLocal6))[1], nLocal6);
        }
        return;
    }
    int nLocal7 = 0;
    if (sub_0000000140B81540((Object_140B81540*)pArg1->p10))
    {
        void* pLocal8 = GridGetVal((D2DrlgGridStrc*)(pArg1->p10), nArg2, nArg3);
        nLocal7 = *(int*)((char*)&pLocal8 + 0);
    }
    int nLocal9 = ((int*)g_0000000145CF7610)[nLocal7];
    if (nLocal9 < 0)
    {
        DebugTrace("sFillLocation() - Attempt to access out of bounds index %i, ptRoomInfo->nIdCurr = %i", nLocal9, pArg1->n30);
        return;
    }
    int nLocal10 = ((int*)((Object_140B4E400_3*)g_0000000145CF7590 + nLocal9))[nArg4 + 1];
    if (nLocal10 & 1)
    {
        sub_0000000140B815D0((D2DrlgGridStrc*)(pArg1->p08), nArg2, nArg3, (void*)(unsigned long long)pArg1->n34, 0);
    }
    if (nLocal10 & 2 && nArg4 != 2)
    {
        sFillLocation(pArg1, nArg2 + ((int*)(&((void**)g_0000000145CF7568)[0]))[0], nArg3 + ((int*)(&((void**)g_0000000145CF7568)[0]))[1], 0);
    }
    if (nLocal10 & 4 && nArg4 != 3)
    {
        sFillLocation(pArg1, nArg2 + ((int*)(&((void**)g_0000000145CF7568)[1]))[0], nArg3 + ((int*)(&((void**)g_0000000145CF7568)[1]))[1], 1);
    }
    if (nLocal10 & 8 && nArg4)
    {
        sFillLocation(pArg1, nArg2 + ((int*)(&((void**)g_0000000145CF7568)[2]))[0], nArg3 + ((int*)(&((void**)g_0000000145CF7568)[2]))[1], 2);
    }
    if (nLocal10 & 16 && nArg4 != 1)
    {
        sFillLocation(pArg1, nArg2 + ((int*)(&((void**)g_0000000145CF7568)[3]))[0], nArg3 + ((int*)(&((void**)g_0000000145CF7568)[3]))[1], 3);
    }
    if (nLocal10 & 32)
    {
        sFillLocation(pArg1, nArg2 + ((int*)(&((void**)g_0000000145CF7568)[0]))[0], nArg3 + ((int*)(&((void**)g_0000000145CF7568)[1]))[1], -1);
    }
}

// 0x0000000140B4E950
static void sub_0000000140B4E950(Object_140B4E950* pArg1)
{
#line 193 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->n30, "ptRoomInfo->nIdCurr");
    int nLocal1 = pArg1->p00->n70;
    int nLocal2 = pArg1->p00->n74;
    for (int nLocal3 = 0; nLocal3 <= nLocal2; ++nLocal3)
    {
        for (int nLocal4 = 0; nLocal4 <= nLocal1; ++nLocal4)
        {
            long long nLocal5;
            long long nLocal6;
            if ((nLocal5 = nLocal6 = (long long)GridGetVal((D2DrlgGridStrc*)(pArg1->p08), nLocal4, nLocal3)) & 0x10000000)
                continue;
            ++pArg1->n30;
            pArg1->n34 = pArg1->n30 & 0xFFFFFFF;
            pArg1->n34 |= 0x10000000;
            long long nLocal7 = (long long)GridGetVal((D2DrlgGridStrc*)(pArg1->p20), nLocal4, nLocal3);
            long long nLocal8 = nLocal7;
            if ((nLocal8 & 0x1E0FF00) == 0x1E00000 || nLocal8 & 0xFFFFFFFF80000000)
                pArg1->n34 |= 0x20000000;
            sFillLocation((Object_140B4E400*)pArg1, nLocal4, nLocal3, -1);
        }
    }
}

// 0x0000000140B4EB00
static void* sub_0000000140B4EB00(DRLG_ROOM* pArg1)
{
    void* pLocal1 = sub_0000000140B50530(sub_0000000141A00380());
    pArg1->pB0 = pLocal1;
    return pLocal1;
}

// 0x0000000140B4EB40
static void sub_0000000140B4EB40(Object_140B4EB40* ptLogicalRoomInfo, int nArg2)
{
    ptLogicalRoomInfo->n04 = nArg2;
#line 262 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
    BC_ASSERT(ptLogicalRoomInfo->ptLogicalSubsets == nullptr);
    for (int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        Object_140B4EB40_1* pLocal2 = ptLogicalRoomInfo->ptLogicalSubsets;
        ptLogicalRoomInfo->ptLogicalSubsets = (Object_140B4EB40_1*)sub_0000000140B505C0(sub_0000000141A00380());
        ptLogicalRoomInfo->ptLogicalSubsets->p30 = pLocal2;
    }
}

// 0x0000000140B4EBF0
static void sub_0000000140B4EBF0(DRLG_ROOM* pArg1, int nIdOld, int nIdNew, int nArg4)
{
    Object_140B4EBF0* pLocal1 = (*(Object_140B4EBF0 **)&pArg1->pB0);
#line 308 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
    D2_HALT_ASSERT(nIdOld);
#line 309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
    D2_HALT_ASSERT(nIdNew);
    if (!pLocal1)
        return;
    if (pLocal1->n00 & 1)
        return;
    Object_140B4EBF0_2* pLocal2 = pLocal1->p58;
    int nLocal3 = 0;
    while (pLocal2)
    {
        if (pLocal2->n28 == nIdOld)
        {
            nLocal3 = 1;
            pLocal2->n28 = nIdNew;
        }
        pLocal2 = pLocal2->p30;
    }
    if (nLocal3 != 0)
    {
        void* pLocal4 = (unsigned char*)&pArg1->ptVisibleRooms;
        DRLG_ROOM** pLocal5 = (DRLG_ROOM**)sub_0000000140B4C740(pLocal4);
        for (DRLG_ROOM** pLocal6 = (DRLG_ROOM**)sub_0000000140B4C960(pLocal4); pLocal5 != pLocal6; ++pLocal5)
        {
            DRLG_ROOM* pLocal7 = *pLocal5;
            if (pLocal7 == pArg1)
                continue;
            if (pLocal7->ptDrlgLevel->eLevelId != pArg1->ptDrlgLevel->eLevelId)
                continue;
            sub_0000000140B4EBF0(pLocal7, nIdOld, nIdNew, nArg4);
        }
    }
}

// 0x0000000140B4EDE0
static void sub_0000000140B4EDE0(DRLG_ROOM* pArg1, DRLG_ROOM* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_0000000140A2B8F0((Object_140A2B8F0*)(&pArg2->tCoords), nArg3, nArg4);
    if (nLocal1 == 0)
        return;
    Object_140B4EDE0* pLocal2 = (Object_140B4EDE0*)sub_0000000140B4E2E0(pArg2, nArg3, nArg4);
    Object_140B4EDE0_1* pLocal3 = (Object_140B4EDE0_1*)sub_0000000140B4E2E0(pArg1, nArg3, nArg4);
    if (pLocal2->n28 == 0 || pLocal3->n28 == 0)
        return;
    if (pArg2->ptDrlgLevel->eLevelId != pArg1->ptDrlgLevel->eLevelId)
        return;
    if (pLocal2 && pLocal3 && pLocal2->n28 != pLocal3->n28 && pLocal2->n20 == pLocal3->n20)
        sub_0000000140B4EBF0(pArg1, pLocal3->n28, pLocal2->n28, pLocal2->n20);
}

// 0x0000000140B4EF00
static void sub_0000000140B4EF00(DRLG_ROOM* pArg1)
{
#line 375 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
    D2_HALT_ASSERT_TEXT(!sub_00000001409AF010(&pArg1->ptVisibleRooms), "!ptRoom->ptVisibleRooms.empty()");
    void* pLocal1 = &pArg1->ptVisibleRooms;
    DRLG_ROOM** pLocal2 = (DRLG_ROOM**)sub_0000000140B4C740(pLocal1);
    for (DRLG_ROOM** pLocal3 = (DRLG_ROOM**)sub_0000000140B4C960(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        DRLG_ROOM* pLocal4 = *pLocal2;
        if (pLocal4 == pArg1)
            continue;
        void* pLocal5 = pLocal4->pB0;
        if (!pLocal5)
            continue;
        if (sub_0000000140A2B380(&pArg1->tCoords.nBackCornerTileX, &pLocal4->tCoords.nBackCornerTileX, 1))
            continue;
        int nLocal6 = pArg1->tCoords.nBackCornerTileX;
        int nLocal7;
        for (; nLocal6 <= pArg1->tCoords.nBackCornerTileX + pArg1->tCoords.nSizeTileX; ++nLocal6)
        {
            nLocal7 = pArg1->tCoords.nBackCornerTileY;
            sub_0000000140B4EDE0(pArg1, pLocal4, nLocal6, nLocal7);
            nLocal7 = pArg1->tCoords.nBackCornerTileY + pArg1->tCoords.nSizeTileY;
            sub_0000000140B4EDE0(pArg1, pLocal4, nLocal6, nLocal7);
        }
        nLocal7 = pArg1->tCoords.nBackCornerTileY;
        for (; nLocal7 <= pArg1->tCoords.nBackCornerTileY + pArg1->tCoords.nSizeTileY; ++nLocal7)
        {
            nLocal6 = pArg1->tCoords.nBackCornerTileX;
            sub_0000000140B4EDE0(pArg1, pLocal4, nLocal6, nLocal7);
            nLocal6 = pArg1->tCoords.nBackCornerTileX + pArg1->tCoords.nSizeTileX;
            sub_0000000140B4EDE0(pArg1, pLocal4, nLocal6, nLocal7);
        }
    }
}

// 0x0000000140B4F140
static void sub_0000000140B4F140(DRLG_ROOM* pArg1, void* pArg2)
{
    void* pLocal1 = &((Object_140B4F140*)pArg1->ptDrlgTiles)->n20;
    Object_140B4F140_2* pLocal2 = (Object_140B4F140_2*)sub_0000000140B4C780(pLocal1);
    for (Object_140B4F140_2* pLocal3 = (Object_140B4F140_2*)sub_0000000140B4C9B0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140B4F140_2* pLocal4 = pLocal2;
        if (pLocal4->n18 & 4 && !(pLocal4->n18 & 0x1C000))
            sub_0000000140B815D0((D2DrlgGridStrc*)pArg2, pLocal4->n08, pLocal4->n0C, (void*)8, 0);
    }
}

// 0x0000000140B4F200
static int sub_0000000140B4F200(Object_140B4F200* pArg1)
{
    int nLocal1 = (unsigned int)(pArg1->n18 & 0x1C000) >> 14;
    if (nLocal1 != 1)
    {
        return 0;
    }
    if (pArg1->n28 == 15)
    {
        return 0;
    }
    return !(pArg1->n18 & 0x800);
}

// 0x0000000140B4F270
static void sub_0000000140B4F270(DRLG_ROOM* pArg1, void* pArg2)
{
    void* pLocal1 = &((Object_140B4F270*)pArg1->ptDrlgTiles)->n20;
    Object_140B4F270_2* pLocal2 = (Object_140B4F270_2*)sub_0000000140B4C780(pLocal1);
    for (Object_140B4F270_2* pLocal3 = (Object_140B4F270_2*)sub_0000000140B4C9B0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140B4F270_2* pLocal4 = pLocal2;
        if (sub_0000000140B4F200((Object_140B4F200*)pLocal4))
            sub_0000000140B815D0((D2DrlgGridStrc*)pArg2, pLocal4->n08, pLocal4->n0C, (void*)1, 0);
    }
    void* pLocal5 = (unsigned char*)&pArg1->ptVisibleRooms;
    DRLG_ROOM** pLocal6 = (DRLG_ROOM**)sub_0000000140B4C740(pLocal5);
    for (DRLG_ROOM** pLocal7 = (DRLG_ROOM**)sub_0000000140B4C960(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        DRLG_ROOM* pLocal8 = *pLocal6;
        if (pLocal8 != pArg1 && ((Object_140B4F270*)pLocal8->ptDrlgTiles))
        {
            for (Object_140B4F270_3* pLocal9 = ((Object_140B4F270*)pLocal8->ptDrlgTiles)->p00; pLocal9; pLocal9 = pLocal9->p10)
            {
                if (pLocal9->n00 != 0)
                    continue;
                Object_140B4F270_4* pLocal10 = pLocal9->p08;
                while (pLocal10)
                {
                    if (sub_0000000140B4F200((Object_140B4F200*)pLocal10))
                    {
                        int nLocal11 = pLocal8->tCoords.nBackCornerTileX + pLocal10->n08;
                        int nLocal12 = pLocal8->tCoords.nBackCornerTileY + pLocal10->n0C;
                        if (sub_0000000140A2B8F0((Object_140A2B8F0*)(&pArg1->tCoords.nBackCornerTileX), nLocal11, nLocal12))
                        {
                            nLocal11 -= pArg1->tCoords.nBackCornerTileX;
                            nLocal12 -= pArg1->tCoords.nBackCornerTileY;
                            sub_0000000140B815D0((D2DrlgGridStrc*)pArg2, nLocal11, nLocal12, (void*)1, 0);
                        }
                    }
                    pLocal10 = pLocal10->p30;
                }
            }
        }
    }
}

// 0x0000000140B4F4D0
static void sub_0000000140B4F4D0(DRLG_ROOM* pArg1)
{
    void* pLocal1 = &((Object_140B4F4D0*)pArg1->ptDrlgTiles)->n20;
    Object_140B4E100_2_in4F4D0* pLocal2 = (Object_140B4E100_2_in4F4D0*)sub_0000000140B4C780(pLocal1);
    for (Object_140B4E100_2_in4F4D0* pLocal3 = (Object_140B4E100_2_in4F4D0*)sub_0000000140B4C9B0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140B4E100_2_in4F4D0* pLocal4 = pLocal2;
        int nLocal5 = pLocal4->n08 + pArg1->tCoords.nBackCornerTileX;
        int nLocal6 = pLocal4->n0C + pArg1->tCoords.nBackCornerTileY;
        sub_0000000140B4E100(pArg1, (Object_140B4E100_2*)pLocal4, nLocal5, nLocal6);
    }
}

// 0x0000000140B4F580
static void sub_0000000140B4F580(DRLG_ROOM* pArg1, Object_140B4F580_1* pArg2, int nArg3)
{
    sub_0000000140B82960((Object_140B82960*)(&pArg2->n30), pArg1->tCoords.nSizeTileX + 1, pArg1->tCoords.nSizeTileY + 1);
    int nLocal1 = pArg1->tCoords.nSizeTileX + 1;
    int nLocal2 = pArg1->tCoords.nSizeTileY + 1;
    int nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        int nLocal4 = 0;
        for (; nLocal4 < nLocal1; ++nLocal4)
        {
            void* pLocal5 = GridGetVal((D2DrlgGridStrc*)(&pArg2->n08), nLocal4, nLocal3);
            void* pLocal6 = pLocal5;
            int nLocal7 = (int)((long long)pLocal6 & 0xFFFFFFF);
            void* pLocal8 = GridGetVal((D2DrlgGridStrc*)(&pArg2->n30), nLocal4, nLocal3);
            Object_140B4F580_2* pLocal9 = (Object_140B4F580_2*)pLocal8;
            if (pLocal9)
            {
                continue;
            }
            bool nLocal10 = ((long long)pLocal6 & 0x20000000) == 0x20000000;
            pLocal9 = (Object_140B4F580_2*)sub_0000000140B505C0(sub_0000000141A00380());
            pLocal9->n28 = nLocal7;
            pLocal9->n20 = nLocal10;
            pLocal9->p30 = pArg2->p58;
            pArg2->p58 = pLocal9;
            pLocal9->n00 = nLocal4;
            pLocal9->n04 = nLocal3;
            int nLocal11 = nLocal4;
            for (; nLocal11 < nLocal1; ++nLocal11)
            {
                void* pLocal12;
                if (nLocal7 != (int)((long long)(pLocal12 = GridGetVal((D2DrlgGridStrc*)(&pArg2->n08), nLocal11, nLocal3)) & 0xFFFFFFF))
                {
                    break;
                }
                void* pLocal13 = GridGetVal((D2DrlgGridStrc*)(&pArg2->n30), nLocal11, nLocal3);
                if (pLocal13)
                {
                    break;
                }
            }
#line 577 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
            D2_HALT_ASSERT_TEXT(nLocal11 > 0, "nTempX > 0");
            pLocal9->n08 = nLocal11;
            unsigned char nLocal14 = 0;
            int nLocal15 = nLocal3;
            for (; !nLocal14 && nLocal15 < nLocal2; ++nLocal15)
            {
                nLocal11 = nLocal4;
                for (; nLocal11 < pLocal9->n08; ++nLocal11)
                {
                    void* pLocal17;
                    void* pLocal16;
                    if (nLocal7 != (int)((long long)(pLocal16 = GridGetVal((D2DrlgGridStrc*)(&pArg2->n08), nLocal11, nLocal15)) & 0xFFFFFFF) || (pLocal17 = GridGetVal((D2DrlgGridStrc*)(&pArg2->n30), nLocal11, nLocal15), pLocal17))
                    {
                        nLocal14 = 1;
                        --nLocal15;
                        break;
                    }
                }
            }
#line 595 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
            D2_HALT_ASSERT_TEXT(nLocal15 > 0, "nTempY > 0");
            pLocal9->n0C = nLocal15;
            nLocal15 = pLocal9->n04;
            for (; nLocal15 < pLocal9->n0C; ++nLocal15)
            {
                nLocal11 = pLocal9->n00;
                for (; nLocal11 < pLocal9->n08; ++nLocal11)
                {
                    void* pLocal18 = GridGetVal((D2DrlgGridStrc*)(&pArg2->n30), nLocal11, nLocal15);
#line 603 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
                    D2_HALT_ASSERT_TEXT(!pLocal18, "!GridGetVal(&(ptLogicalRoomInfo->tGridSubsets), nTempX, nTempY).value");
                    sub_0000000140B815D0((D2DrlgGridStrc*)(&pArg2->n30), nLocal11, nLocal15, pLocal9, 3);
                }
            }
            pLocal9->n04 += pArg1->tCoords.nBackCornerTileY;
            pLocal9->n0C += pArg1->tCoords.nBackCornerTileY;
            pLocal9->n00 += pArg1->tCoords.nBackCornerTileX;
            pLocal9->n08 += pArg1->tCoords.nBackCornerTileX;
            memcpy(&pLocal9->n10, &pLocal9->n00, 16);
            if (pLocal9->n18 >= pArg1->tCoords.nBackCornerTileX + pArg1->tCoords.nSizeTileX)
            {
                pLocal9->n18 = pArg1->tCoords.nBackCornerTileX + pArg1->tCoords.nSizeTileX;
            }
            if (pLocal9->n1C >= pArg1->tCoords.nBackCornerTileY + pArg1->tCoords.nSizeTileY)
            {
                pLocal9->n1C = pArg1->tCoords.nBackCornerTileY + pArg1->tCoords.nSizeTileY;
            }
            if (pLocal9->n10 >= pArg1->tCoords.nBackCornerTileX + pArg1->tCoords.nSizeTileX || pLocal9->n14 >= pArg1->tCoords.nBackCornerTileY + pArg1->tCoords.nSizeTileY)
            {
                memset(&pLocal9->n10, 0, 16);
            }
        }
    }
}

// 0x0000000140B50530
void* sub_0000000140B50530(void* pArg1)
{
    Object_140B50530* pLocal1 = (Object_140B50530*)sub_0000000141A00430();
    void* pLocal2 = operator new(96, pLocal1->Slot1(96, 16));
    __stosb((unsigned char*)pLocal2, 0, 96);
    void* pLocal3 = sub_0000000140B50650((Object_140B50650*)pLocal2);
    return pLocal3;
}

// 0x0000000140B50650
void* sub_0000000140B50650(Object_140B50650* pArg1)
{
    sub_00000001409C3C80(&pArg1->n08);
    sub_00000001409C3C80(&pArg1->n30);
    return pArg1;
}

