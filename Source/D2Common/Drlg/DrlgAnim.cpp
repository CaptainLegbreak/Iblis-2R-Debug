// Source/D2Common/Drlg/DrlgAnim.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "bc/assert.h"
#include <cstdlib>
#include "D2HaltAssert.h"
#include "stdarg.h"
#include "D2Common/DrlgPrivate.h"
#include "D2Common/Types.h"


struct Object_140B70660;
struct Object_140A39AA0;
struct Object_140B512E0_1;
struct Object_1409C3C30;
struct Object_140B512E0_6;
struct Object_140B520E0;
struct Object_140B523B0;
struct Object_140B6FC50_3;
struct Object_143EAE470;
struct sub_0000000143EAE510_Object;


struct Object_140B512E0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    int n28;                            // 0x28
};
struct Object_140B520E0
{
    void* p00;                              // 0x00
    int* p08;                               // 0x08
    unsigned char* p10;                     // 0x10
    unsigned char* p18;                     // 0x18
};
struct Object_140B523B0
{
    void* p00;                              // 0x00
    unsigned char* p08;                     // 0x08
    unsigned char* p10;                     // 0x10
};

extern char g_00000001499BAB00[];   // 0x00000001499BAB00
extern char g_00000001499BAAC0[];   // 0x00000001499BAAC0


static void sub_0000000140B51160(DRLG_ROOM* pArg1, float fArg2);
static void sub_0000000140B512E0(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3, void* pArg4, int nArg5, void* pArg6, int nArg7);
void sub_0000000140B520E0(Object_140B520E0* pArg1, ...);
void sub_0000000140B523B0(Object_140B523B0* pArg1, ...);


// 0x0000000140B50960
void sub_0000000140B50960(DRLG_ROOM* pArg1, float fArg2)
{
    DRLG_ROOM* ptRoom = pArg1;
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
    D2_HALT_ASSERT(ptRoom);
    for (DRLG_ROOM* pLocal5 : ptRoom->ptVisibleRooms)
    {
        sub_0000000140B51160(pLocal5, fArg2);
    }
}

// 0x0000000140B50A30
void sub_0000000140B50A30(DRLG_ROOM* pArg1, DRLG_ROOM* pArg2)
{
    if (!pArg2)
        return;
    DRLG_ROOM* pLocal1 = pArg1;
    DRLG_ROOM* pLocal2 = pArg2;
    int nLocal3 = 0;
    if (pLocal1)
    {
        for (DRLG_ROOM* pLocal7 : pLocal1->ptVisibleRooms)
        {
            if (pLocal7->ptDrlgTiles && pLocal7->ptDrlgTiles->p08)
            {
                nLocal3 = pLocal7->ptDrlgTiles->p08->n0C;
                break;
            }
        }
    }
    for (DRLG_ROOM* pLocal11 : pLocal2->ptVisibleRooms)
    {
        if (pLocal11->ptDrlgTiles)
        {
            DrlgAnimTiles* pLocal12 = pLocal11->ptDrlgTiles->p08;
            while (pLocal12)
            {
                pLocal12->n0C = nLocal3;
                pLocal12 = pLocal12->p18;
            }
        }
    }
}

// 0x0000000140B50BC0
void sub_0000000140B50BC0(DRLG_ROOM* ptRoom, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6)
{
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
    D2_HALT_ASSERT(ptRoom);
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
    D2_HALT_ASSERT_TEXT(ptRoom->ptDrlgTiles, "ptRoom->ptDrlgTiles");
    int nLocal1 = ptRoom->tCoords.nSizeTileX + (nArg5 ? 0 : 1);
    int nLocal2 = ptRoom->tCoords.nSizeTileY + (nArg6 ? 0 : 1);
    DrlgTiles* ptTiles = &ptRoom->ptDrlgTiles->tTiles;
    int nLocal4 = nArg4;
    int nLocal5 = 0;
    for (; nLocal5 < nLocal2; ++nLocal5)
    {
        int nLocal6 = 0;
        for (; nLocal6 < nLocal1; ++nLocal6)
        {
            void* pLocal7 = GridGetVal((D2DrlgGridStrc*)pArg2, nLocal6, nLocal5);
            void* pLocal8 = pLocal7;
            if (!((long long)pLocal8 & 0x8000003))
            {
                continue;
            }
            if (pArg3)
            {
                void* pLocal9 = GridGetVal((D2DrlgGridStrc*)pArg3, nLocal6, nLocal5);
                nLocal4 = *(int*)((char*)&pLocal9 + 0);
            }
            else
            {
                nLocal4 = nArg4;
            }
            void* pLocal10;
            if (pLocal8)
            {
                pLocal10 = (void*)((unsigned long long)((long long)pLocal8 & 0x3F00000) >> 20);
            }
            else
            {
                pLocal10 = 0;
            }
            unsigned char nLocal11 = *(unsigned char*)((char*)&pLocal10 + 0);
            void* pLocal12;
            if (pLocal8)
            {
                pLocal12 = (void*)((unsigned long long)((long long)pLocal8 & 0xFF00) >> 8);
            }
            else
            {
                pLocal12 = 0;
            }
            unsigned char nLocal13 = *(unsigned char*)((char*)&pLocal12 + 0);
            long long aLocal15[40];
            int nLocal14 = sub_0000000143EAEA60((void**)(&((Object_140B70660*)(&ptRoom->nB8))->n00), nLocal4, nLocal11, nLocal13, (void**)aLocal15, 40);
            if (!nLocal14)
            {
                continue;
            }
            int nLocal16 = sub_0000000143EAE470((Object_143EAE470*)aLocal15[0]);
            if (!(nLocal16 & 256))
            {
                continue;
            }
            if ((long long)pLocal8 & 2)
            {
                ptTiles->nFloorTiles += (unsigned int)(nLocal14 - 1);
            }
            else
            {
                if ((long long)pLocal8 & 1)
                {
                    ptTiles->nWallTiles += (unsigned int)(nLocal14 - 1);
                }
                else
                {
                    ptTiles->nShadowTiles += (unsigned int)(nLocal14 - 1);
                }
            }
            ptRoom->dwFlags |= 0x8000000;
        }
    }
}

// 0x0000000140B50F60
void sub_0000000140B50F60(unsigned char nArg1, DRLG_ROOM* ptRoom, int nArg3, void* pArg4, int nArg5, void* pArg6, int nArg7, void* pArg8)
{
#line 263 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
    D2_HALT_ASSERT(ptRoom);
#line 264 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
    D2_HALT_ASSERT_TEXT(ptRoom->ptDrlgTiles, "ptRoom->ptDrlgTiles");
    DRLGTILES* pLocal1 = ptRoom->ptDrlgTiles;
    DrlgTiles* pLocal2 = &pLocal1->tTiles;
    int nLocal3 = pLocal1->nWallTilesCurr;
    void* pLocal4 = pLocal2->tWallTiles.data();
    sub_0000000140B512E0(nArg1, ptRoom, nArg3, pLocal4, nLocal3, pArg4, nArg5);
    int nLocal5 = pLocal1->nFloorTilesCurr;
    void* pLocal6 = pLocal2->tFloorTiles.data();
    sub_0000000140B512E0(nArg1, ptRoom, nArg3, pLocal6, nLocal5, pArg6, nArg7);
    int nLocal7 = pLocal1->nShadowTilesCurr;
    void* pLocal8 = pLocal2->tShadowTiles.data();
    sub_0000000140B512E0(nArg1, ptRoom, nArg3, pLocal8, nLocal7, pArg8, 1);
}

// 0x0000000140B51160
static void sub_0000000140B51160(DRLG_ROOM* pArg1, float fArg2)
{
    if (!(pArg1->dwFlags & 0x8000000))
        return;
    if (!pArg1->ptDrlgTiles)
        return;
    DrlgAnimTiles* pLocal1 = pArg1->ptDrlgTiles->p08;
    while (pLocal1)
    {
        if (pLocal1->p00[pLocal1->n0C >> 8])
            pLocal1->p00[pLocal1->n0C >> 8]->n18 |= 8;
        pLocal1->n0C = (int)(long long)((float)pLocal1->n10 * fArg2) + pLocal1->n0C;
        pLocal1->n0C %= pLocal1->n08 << 8;
        if (pLocal1->p00[pLocal1->n0C >> 8])
            pLocal1->p00[pLocal1->n0C >> 8]->n18 &= -9;
        pLocal1 = pLocal1->p18;
    }
}

// 0x0000000140B512E0
static void sub_0000000140B512E0(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3, void* pArg4, int nArg5, void* pArg6, int nArg7)
{
    if (!pArg4)
    {
        return;
    }
    if (!nArg3)
    {
        nArg3 = 80;
    }
    int nLocal1 = 0;
    for (; nLocal1 < nArg5; ++nLocal1)
    {
        Object_140B512E0_1* pLocal2 = (Object_140B512E0_1*)(&((Object_140A39AA0*)pArg4)[nLocal1].n00);
        if (!pLocal2->p20)
        {
            continue;
        }
        if (!(sub_0000000143EAE470((Object_143EAE470*)pLocal2->p20) & 256))
        {
            continue;
        }
        int nLocal3 = ((unsigned int)(pLocal2->n18 & 0x1C000) >> 14) - 1;
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
        D2_HALT_ASSERT_TEXT(nLocal3 >= 0, "nLayer >= 0");
#line 165 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
        D2_HALT_ASSERT_TEXT(nLocal3 < nArg7, "nLayer < nLayers");
        void* pLocal4 = GridGetVal((D2DrlgGridStrc*)(&((Object_1409C3C30*)pArg6)[nLocal3].n00), pLocal2->n08, pLocal2->n0C);
        void* pLocal5 = pLocal4;
        void* pLocal6;
        if (pLocal5)
        {
            pLocal6 = (void*)((unsigned long long)((long long)pLocal5 & 0x3F00000) >> 20);
        }
        else
        {
            pLocal6 = 0;
        }
        unsigned char nLocal7 = *(unsigned char*)((char*)&pLocal6 + 0);
        void* pLocal8;
        if (pLocal5)
        {
            pLocal8 = (void*)((unsigned long long)((long long)pLocal5 & 0xFF00) >> 8);
        }
        else
        {
            pLocal8 = 0;
        }
        unsigned char nLocal9 = *(unsigned char*)((char*)&pLocal8 + 0);
        long long aLocal11[40];
        unsigned int nSize = sub_0000000143EAEA60((void**)(&pArg2->nB8), pLocal2->n28, nLocal7, nLocal9, (void**)aLocal11, 40);
#line 177 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
        D2_HALT_ASSERT(nSize);
        DrlgAnimTiles* pLocal12 = (DrlgAnimTiles*)sub_0000000140B51E10(sub_0000000141A00380());
        pLocal12->n08 = nSize;
        pLocal12->n0C = 0;
        void* pLocal13 = sub_0000000141A00380();
        pLocal12->p00 = (DRLG_TILE**)sub_0000000140B51EF0(pLocal13, (void*)(unsigned long long)nSize);
        pLocal12->n10 = nArg3;
        pLocal12->p18 = pArg2->ptDrlgTiles->p08;
        pArg2->ptDrlgTiles->p08 = pLocal12;
        unsigned int jj = 0;
        jj = 0;
        for (; jj < nSize; ++jj)
        {
            if (!sub_0000000143EAE510((sub_0000000143EAE510_Object*)aLocal11[jj]))
            {
                break;
            }
        }
        char aLocal15[100] = "";
#line 204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
        BC_VERIFY_WITH(jj < nSize, "jj < nSize", "csprintf(pcTemp, \"Animating tiles missing Rarity 0 Tile - Style %d Seq %d\", bStyle, bSeq)", sub_0000000140546760, sub_0000000140B51FA0(aLocal15, (void*)"Animating tiles missing Rarity 0 Tile - Style %d Seq %d", nLocal7, nLocal9));
        if (jj >= nSize)
        {
            jj = 0;
        }
        pLocal2->p20 = (void*)aLocal11[jj];
        ((long long*)pLocal12->p00)[0] = (long long)pLocal2;
        int nLocal16 = pLocal2->n08 + pArg2->tCoords.nBackCornerTileX;
        int nLocal17 = pLocal2->n0C + pArg2->tCoords.nBackCornerTileY;
        unsigned int nLocal18 = 1;
        for (; nLocal18 < nSize; ++nLocal18)
        {
            jj = 0;
            for (; jj < nSize; ++jj)
            {
                if (sub_0000000143EAE510((sub_0000000143EAE510_Object*)aLocal11[jj]) == nLocal18)
                {
                    break;
                }
            }
#line 229 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
            BC_VERIFY_WITH(jj < nSize, "jj < nSize", "csprintf(pcTemp, \"Animating tiles missing Rarity %d Tile - Style %d Seq %d\", nRarity, bStyle, bSeq)", sub_0000000140546760, sub_0000000140B51FA0(aLocal15, (void*)"Animating tiles missing Rarity %d Tile - Style %d Seq %d", nLocal18, (unsigned char)nLocal7, nLocal9));
            if (jj >= nSize)
            {
                jj = 0;
            }
            Object_140B512E0_6* ptTileNew = 0;
            switch (pLocal2->n28)
            {
            case 0:
            {
                ptTileNew = (Object_140B512E0_6*)sub_0000000140B6FF90(nArg1, pArg2, 0, nLocal16, nLocal17, pLocal5, (void*)aLocal11[jj]);
                break;
            }
            case 13:
            {
                ptTileNew = (Object_140B512E0_6*)sub_0000000140B701A0(nArg1, pArg2, 0, nLocal16, nLocal17, (long long)pLocal5, (void*)aLocal11[jj]);
                break;
            }
            default:
            {
                ptTileNew = (Object_140B512E0_6*)sub_0000000140B6FC50(nArg1, pArg2, 0, nLocal16, nLocal17, pLocal5, (void*)aLocal11[jj], pLocal2->n28);
            }
            }
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
            D2_HALT_ASSERT(ptTileNew);
            ((long long*)pLocal12->p00)[nLocal18] = (long long)ptTileNew;
            ptTileNew->n18 |= 8;
        }
    }
}

// 0x0000000140B51FA0
void* sub_0000000140B51FA0(void* pArg1, void* pArg2, ...)
{
    char* pLocal1;
    va_start(pLocal1, pArg2);
    bcVSNPrintf(pArg1, (void*)100, pArg2, pLocal1);
    pLocal1 = 0;
    return pArg1;
}

// 0x0000000140B520E0
void sub_0000000140B520E0(Object_140B520E0* pArg1, ...)
{
    void* pLocal1 = sub_0000000140B51FA0(pArg1->p00, (void*)"Animating tiles missing Rarity %d Tile - Style %d Seq %d", *pArg1->p08, *pArg1->p10, *pArg1->p18);
    ((void(*)(void*, void*))sub_0000000140546760)(g_00000001499BAB00, &pLocal1);
}

// 0x0000000140B523B0
void sub_0000000140B523B0(Object_140B523B0* pArg1, ...)
{
    void* pLocal1 = sub_0000000140B51FA0(pArg1->p00, (void*)"Animating tiles missing Rarity 0 Tile - Style %d Seq %d", *pArg1->p08, *pArg1->p10);
    ((void(*)(void*, void*))sub_0000000140546760)(g_00000001499BAAC0, &pLocal1);
}

