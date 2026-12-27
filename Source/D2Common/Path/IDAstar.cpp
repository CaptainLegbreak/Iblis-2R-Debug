// Source/D2Common/Path/IDAstar.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Common/CmnRand.h"
#include "D2Assert.h"
#include "D2Common/PathPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14090B9F0;
struct Object_140B7BFE0;
struct Object_140B7BFE0_1;
struct Object_140B7BFE0_2;
struct Object_140B7C230;
struct Object_140B7C230_1;
struct Object_140B7C2F0;
struct Object_140B7C360;
struct Object_140B7C360_1;
struct Object_140B7C360_2;
struct Object_140B7C400;
struct Object_140B7C400_1;
struct Object_140B7C4E0;
struct Object_140B7C4E0_1;
struct Object_140B7C4E0_2;
struct Object_140B7C4E0_3;
struct Object_140B7C4E0_4;
struct Object_140B7C4E0_5;
struct Object_140B7C4E0_6;
struct Object_140B7C4E0_7;
struct Object_140B7C4E0_8;
struct Object_140B7C4E0_9;
struct Object_140B7C910;
struct Object_140B7C910_1;
struct Object_140B7C910_2;
struct Object_140B7C910_3;
struct Object_140B7C910_4;
struct Object_140B7CAA0;
struct Object_140B7CAA0_1;
struct Object_140B7CAA0_2;
struct Object_140B7CAA0_3;
struct Object_140B7CAA0_4;
struct Object_140B7CAA0_5;
struct Object_140B7CAA0_6;


struct Object_140B7BFE0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x4];
    unsigned char n1C;                  // 0x1C
};
struct Object_140B7BFE0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
};
struct alignas(8) Object_140B7BFE0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    char _unk0x30[0x10];
};
struct Object_140B7C230_1
{
    void* _unk0x00[6];
};
struct Object_140B7C230
{
    char _unk0x00[0x8];
    Object_140B7C230_1 a08[900];
    int nA8C8;                          // 0xA8C8
};
struct Object_140B7C2F0
{
    char _unk0x00[0xA8CC];
    unsigned short nA8CC;               // 0xA8CC
    unsigned short nA8CE;               // 0xA8CE
    unsigned short nA8D0;               // 0xA8D0
    unsigned short nA8D2;               // 0xA8D2
};
struct Object_140B7C360
{
    char _unk0x00[0x3B624];
    int n3B624;                         // 0x3B624
    void* p3B628;                       // 0x3B628
};
struct Object_140B7C360_1
{
    char _unk0x00[0x10];
    Object_140B7C360_2* p10;            // 0x10
    int n18;                            // 0x18
};
struct Object_140B7C360_2
{
    int n00;                            // 0x00
};
struct Object_140B7C400
{
    char _unk0x00[0x6];
    short n06;                              // 0x06
    char _unk0x08[0x8];
    Object_140B7C400_1* p10;                // 0x10
    char _unk0x18[0x8];
    Object_140B7C400* p20;                  // 0x20
};
struct Object_140B7C400_1
{
    char _unk0x00[0x4];
};
struct Object_140B7C4E0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140B7C4E0_1
{
    char _unk0x00[0x4];
    Object_140B7C4E0 t04;               // 0x04
    void* p08;                          // 0x08
    char _unk0x10[0xC];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x13];
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_140B7C4E0_5
{
    char _unk0x00[4];
};
struct Object_140B7C4E0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0xA8D0];
    int nA8D8;                          // 0xA8D8
    int nA8DC;                          // 0xA8DC
    int nA8E0;                          // 0xA8E0
    Object_140B7C4E0_5 aA8E4[50000];
    int n3B624;                         // 0x3B624
    void* p3B628;                       // 0x3B628
};
struct Object_140B7C4E0_3
{
    unsigned short n00;                 // 0x00
    short n02;                          // 0x02
    short n04;                          // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    char _unk0x0C[0x4];
    Object_140B7C4E0_9* p10;            // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    Object_140B7C4E0_8* p20;            // 0x20
    Object_140B7C4E0_7* p28;            // 0x28
};
struct Object_140B7C4E0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B7C4E0_6
{
    unsigned int n00;                   // 0x00
};
struct Object_140B7C4E0_7
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_140B7C4E0_8
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_140B7C4E0_9
{
    int n00;                            // 0x00
};
struct Object_140B7C910
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_140B7C910_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_140B7C910_2
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    char _unk0x0C[0x14];
    Object_140B7C910_3* p20;            // 0x20
};
struct Object_140B7C910_3
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
};
struct Object_140B7C910_4
{
    int _unk0x00[1];
};
struct Object_140B7CAA0
{
    long long _unk0x00[30406];
};
struct Object_140B7CAA0_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x2];
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
};
struct Object_140B7CAA0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0xA8C0];
    int nA8C8;                          // 0xA8C8
    unsigned short nA8CC;               // 0xA8CC
    unsigned short nA8CE;               // 0xA8CE
    unsigned short nA8D0;               // 0xA8D0
    unsigned short nA8D2;               // 0xA8D2
    unsigned short nA8D4;               // 0xA8D4
    unsigned short nA8D6;               // 0xA8D6
    int nA8D8;                          // 0xA8D8
    int nA8DC;                          // 0xA8DC
    int nA8E0;                          // 0xA8E0
    unsigned char nA8E4;                // 0xA8E4
    char _unk0xA8E5[0x30D3F];
    int n3B624;                         // 0x3B624
    void* p3B628;                       // 0x3B628
};
struct Object_140B7CAA0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x1C];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3];
    int n28;                            // 0x28
    char _unk0x2C[0xC];
    Object_140B7CAA0_4* p38;            // 0x38
};
struct Object_140B7CAA0_4
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_140B7CAA0_5
{
    short n00;                          // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    short n06;                          // 0x06
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    Object_140B7CAA0_6* p10;            // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_140B7CAA0_6
{
    int n00;                            // 0x00
};

extern int g_0000000145CFEB30[];   // 0x0000000145CFEB30
extern char g_0000000145CFEC30[];   // 0x0000000145CFEC30
extern char g_0000000145CFEE70[];   // 0x0000000145CFEE70



static void* PATH_IDAStar_GetNewNode(Object_140B7C230* pArg1);
static void* PATH_GetNeighborsSequence(int nArg1, int nArg2);
static int sub_0000000140B7C2F0(Object_140B7C2F0* pArg1, int nArg2);
static void PATH_IDAStar_GetNextNeighborIndex(Object_140B7C360_1* pArg1, Object_140B7C360* pArg2);
static void* PATH_NextNode(Object_140B7C400* pArg1, Object_140B7C400** pArg2);
static void* PATH_IDAStar_VisitNodes(Object_140B7C4E0_2* pArg1, int nArg2, Object_140B7C4E0_1* pArg3);
static int PATH_IDAStar_FlushNodeToDynamicPath(Object_140B7C910_2* pArg1, Object_140B7C910* pArg2);
static int PATH_IdaStar_ComputePathWithRooms(Object_140B7CAA0_1* pArg1, Object_140B7CAA0_3* pArg2);

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140B7BFE0
int sub_0000000140B7BFE0(Object_140B7BFE0* pArg1)
{
    pArg1->n1C = (unsigned char)(pArg1->n1C << 1);
    Object_140B7BFE0_1 tLocal2;
    DUNGEON_GetRoomCoordinates((Object_14090B9F0*)pArg1->p08, &tLocal2);
    Object_140B7BFE0_2 tLocal3;
    memcpy(&tLocal3, &tLocal2, 32);
    if (pArg1->p10 && pArg1->p08 != pArg1->p10)
    {
        DUNGEON_GetRoomCoordinates((Object_14090B9F0*)pArg1->p10, &tLocal3.n20);
        if (tLocal3.n20 < tLocal3.n00)
        {
            tLocal2.n00 = tLocal3.n20;
            tLocal2.n08 = tLocal3.n00 + tLocal3.n08 - tLocal3.n20;
        }
        else
        {
            tLocal2.n00 = tLocal3.n00;
            tLocal2.n08 = tLocal3.n20 + tLocal3.n28 - tLocal3.n00;
        }
        if (tLocal3.n24 < tLocal3.n04)
        {
            tLocal2.n04 = tLocal3.n24;
            tLocal2.n0C = tLocal3.n04 + tLocal3.n0C - tLocal3.n24;
        }
        else
        {
            tLocal2.n04 = tLocal3.n04;
            tLocal2.n0C = tLocal3.n24 + tLocal3.n2C - tLocal3.n04;
        }
    }
    if (tLocal2.n08 == tLocal3.n08)
    {
        tLocal2.n00 -= 10;
        tLocal2.n08 += 20;
    }
    if (tLocal2.n0C == tLocal3.n0C)
    {
        tLocal2.n04 -= 10;
        tLocal2.n0C += 20;
    }
    int nLocal1 = PATH_IdaStar_ComputePathWithRooms((Object_140B7CAA0_1*)(&tLocal2), (Object_140B7CAA0_3*)pArg1);
    return nLocal1;
}

// 0x0000000140B7C230
static void* PATH_IDAStar_GetNewNode(Object_140B7C230* pArg1)
{
    if (pArg1->nA8C8 == 900)
    {
        return 0;
    }
    void* pLocal1 = &pArg1->a08[pArg1->nA8C8];
    ++pArg1->nA8C8;
    memset(pLocal1, 0, 48);
    return pLocal1;
}

// 0x0000000140B7C2B0
static void* PATH_GetNeighborsSequence(int nArg1, int nArg2)
{
    int nLocal1 = nArg2 - nArg1 & 7;
    return &g_0000000145CFEB30[nLocal1 << 3];
}

// 0x0000000140B7C2F0
static int sub_0000000140B7C2F0(Object_140B7C2F0* pArg1, int nArg2)
{
    if (*(unsigned short*)&nArg2 < pArg1->nA8CC || *(unsigned short*)&nArg2 > pArg1->nA8D0 || *(unsigned short*)((char*)&nArg2 + 2) < pArg1->nA8CE || *(unsigned short*)((char*)&nArg2 + 2) > pArg1->nA8D2)
    {
        return 0;
    }
    return 1;
}

// 0x0000000140B7C360
static void PATH_IDAStar_GetNextNeighborIndex(Object_140B7C360_1* pArg1, Object_140B7C360* pArg2)
{
    if (pArg2->n3B624)
    {
        pArg1->n18 = pArg1->p10->n00 + pArg1->n18 + ((int*)g_0000000145CFEC30)[(unsigned int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)pArg2->p3B628, 32, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\IDAstar.cpp"), 192))] & 7;
        return;
    }
    pArg1->n18 = pArg1->p10->n00 + pArg1->n18 & 7;
}

// 0x0000000140B7C400
static void* PATH_NextNode(Object_140B7C400* pArg1, Object_140B7C400** pArg2)
{
    if (pArg1->n06 < 4)
    {
        ++pArg1->p10;
        PATH_IDAStar_GetNextNeighborIndex((Object_140B7C360_1*)pArg1, (Object_140B7C360*)pArg2);
    }
    ++pArg1->n06;
    while (pArg1->n06 == 5)
    {
        if (pArg1 == *pArg2)
            return nullptr;
        pArg1 = pArg1->p20;
        ++pArg1->p10;
        PATH_IDAStar_GetNextNeighborIndex((Object_140B7C360_1*)pArg1, (Object_140B7C360*)pArg2);
        ++pArg1->n06;
    }
    return pArg1;
}

// 0x0000000140B7C4E0
static void* PATH_IDAStar_VisitNodes(Object_140B7C4E0_2* pArg1, int nArg2, Object_140B7C4E0_1* pArg3)
{
    Object_140B7C4E0 tTarget = pArg3->t04;
    int nLocal2 = 0;
    Object_140B7C4E0_3* pLocal3 = (Object_140B7C4E0_3*)pArg1->p00;
    while (pLocal3->n08 != tTarget.n00 || pLocal3->n0A != tTarget.n02)
    {
        ++nLocal2;
        if (nLocal2 > 0x2710)
        {
            return 0;
        }
        if (!sub_0000000140B7C2F0((Object_140B7C2F0*)pArg1, *(int*)((char*)pLocal3 + 8)))
        {
            break;
        }
        Object_140B7C4E0 tNext;
        tNext.n00 = (unsigned short)(pLocal3->n08 + ((Object_140B7C4E0_4*)g_0000000145CFEE70)[pLocal3->n18].n00);
        tNext.n02 = (unsigned short)(pLocal3->n0A + ((Object_140B7C4E0_4*)g_0000000145CFEE70)[pLocal3->n18].n04);
        Object_140B7C4E0_6* pLocal4 = (Object_140B7C4E0_6*)((int*)(&pArg1->aA8E4[(tNext.n02 + pArg1->nA8E0) * pArg1->nA8D8]) + (tNext.n00 + pArg1->nA8DC));
        if (!pLocal4->n00 && ((int(*)(void*, int, int, int, int))sub_0000000140A35850)(pArg3->p08, tNext.n00, tNext.n02, pArg3->n30, pArg3->n34))
        {
            pLocal4->n00 = 1;
            pLocal3 = (Object_140B7C4E0_3*)PATH_NextNode((Object_140B7C400*)pLocal3, (Object_140B7C400**)pArg1);
            if (!pLocal3)
            {
                return 0;
            }
            continue;
        }
        short nCost = (short)(pLocal3->n04 + (pLocal3->n08 != tNext.n00 && pLocal3->n0A != tNext.n02 ? 3 : 2));
        if (pLocal4->n00 && pLocal4->n00 < (unsigned int)nCost)
        {
            pLocal3 = (Object_140B7C4E0_3*)PATH_NextNode((Object_140B7C400*)pLocal3, (Object_140B7C400**)pArg1);
            if (!pLocal3)
            {
                return 0;
            }
            continue;
        }
        else
        {
            pLocal4->n00 = nCost;
        }
        short nRest = (short)sub_0000000140B7C190(tNext, tTarget);
        short nTotal = (short)(nCost + nRest);
        if (nTotal > nArg2)
        {
            pLocal3 = (Object_140B7C4E0_3*)PATH_NextNode((Object_140B7C400*)pLocal3, (Object_140B7C400**)pArg1);
            if (!pLocal3)
            {
                return 0;
            }
            continue;
        }
        if (!pLocal3->p28)
        {
            pLocal3->p28 = (Object_140B7C4E0_7*)PATH_IDAStar_GetNewNode((Object_140B7C230*)pArg1);
            if (!pLocal3->p28)
            {
                return 0;
            }
            pLocal3->p28->p20 = pLocal3;
        }
        pLocal3 = (Object_140B7C4E0_3*)pLocal3->p28;
        pLocal3->n04 = nCost;
        pLocal3->n02 = nRest;
        pLocal3->n00 = (unsigned short)nTotal;
        pLocal3->n06 = 0;
        int nLocal5 = ((int(*)(Object_140B7C4E0, Object_140B7C4E0))sub_0000000140B07DD0)(tNext, tTarget);
        pLocal3->p10 = (Object_140B7C4E0_9*)PATH_GetNeighborsSequence(pLocal3->p20->n18, nLocal5);
        if (pArg1->n3B624)
        {
            pLocal3->n18 = pLocal3->p10->n00 + pLocal3->p20->n18 + ((int*)g_0000000145CFEC30)[(unsigned int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)pArg1->p3B628, 32, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\IDAstar.cpp"), 311))] & 7;
        }
        else
        {
            pLocal3->n18 = pLocal3->p10->n00 + pLocal3->p20->n18 & 7;
        }
        *(Object_140B7C4E0*)&pLocal3->n08 = tNext;
        if (pLocal3->n02 < pArg3->n1C)
        {
            return pLocal3;
        }
    }
    return pLocal3;
}

// 0x0000000140B7C910
static int PATH_IDAStar_FlushNodeToDynamicPath(Object_140B7C910_2* pArg1, Object_140B7C910* pArg2)
{
    Object_140B7C910_1* pLocal2 = (Object_140B7C910_1*)pArg2->p38;
    void* pLocal3 = &pLocal2->nC8;
    int nLocal1 = 0;
    int nLocal4 = -2;
    int nLocal5 = -2;
    int aLocal8[80];
    while (pArg1 && nLocal1 < 78)
    {
        if (pArg1->p20)
        {
            int nLocal6 = pArg1->n08 - pArg1->p20->n08;
            int nLocal7 = pArg1->n0A - pArg1->p20->n0A;
            if (nLocal6 != nLocal4 || nLocal7 != nLocal5)
            {
                *(Object_140B7C910_4*)&aLocal8[78 - nLocal1 - 1] = *(Object_140B7C910_4*)&*(int*)((char*)pArg1 + 8);
                ++nLocal1;
                nLocal4 = nLocal6;
                nLocal5 = nLocal7;
            }
        }
        pArg1 = (Object_140B7C910_2*)pArg1->p20;
    }
    if (nLocal1 <= 1 || nLocal1 >= 78)
    {
        return 0;
    }
    memcpy(pLocal3, &aLocal8[78 - nLocal1], (long long)nLocal1 << 2);
    return nLocal1;
}

// 0x0000000140B7CAA0
static int PATH_IdaStar_ComputePathWithRooms(Object_140B7CAA0_1* pArg1, Object_140B7CAA0_3* pArg2)
{
    Object_140B7CAA0 tLocal3;
    Object_140B7CAA0_2* pLocal2 = (Object_140B7CAA0_2*)(&tLocal3);
#line 373 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\IDAstar.cpp"
    D2_ASSERT_TEXT((int)(pArg1->n08 * pArg1->n0C) <= 0xC350, "ptRoomCoords->nSizeGameX * ptRoomCoords->nSizeGameY <= MAXPROOM");
    memset(&pLocal2->nA8E4, 0, ((long long)(int)(pArg1->n08 + 6) << 2) * (long long)(int)(pArg1->n0C + 6));
    pLocal2->nA8CC = pArg1->n00;
    pLocal2->nA8CE = pArg1->n04;
    pLocal2->nA8D4 = *(unsigned short*)((char*)pArg1 + 8);
    pLocal2->nA8D6 = *(unsigned short*)((char*)pArg1 + 12);
    pLocal2->nA8D0 = (unsigned short)(pLocal2->nA8CC + pLocal2->nA8D4);
    pLocal2->nA8D2 = (unsigned short)(pLocal2->nA8CE + pLocal2->nA8D6);
    pLocal2->nA8D8 = pLocal2->nA8D4 + 6;
    pLocal2->nA8DC = -pLocal2->nA8CC + 3;
    pLocal2->nA8E0 = -pLocal2->nA8CE + 3;
    pLocal2->n3B624 = 0;
    if (pArg2->n28 == 16)
    {
        pLocal2->n3B624 = 1;
        pLocal2->p3B628 = UNITS_GetSeed((UNIT*)pArg2->p38->p40);
    }
    int nLocal4 = pArg2->n00;
    int nLocal5 = pArg2->n04;
    Object_140B7CAA0_5 tLocal6;
    tLocal6.n04 = 0;
    tLocal6.n02 = ((unsigned short(*)(int, int))sub_0000000140B7C190)(nLocal4, nLocal5);
    tLocal6.n00 = (short)tLocal6.n02;
    tLocal6.n08 = nLocal4;
    tLocal6.n06 = -3;
    int nLocal7 = sub_0000000140B07DD0(nLocal4, nLocal5);
    tLocal6.p10 = (Object_140B7CAA0_6*)PATH_GetNeighborsSequence(nLocal7, nLocal7);
    tLocal6.n18 = tLocal6.p10->n00 + nLocal7 & 7;
    tLocal6.p28 = 0;
    tLocal6.p20 = 0;
    pLocal2->nA8C8 = 0;
    pLocal2->p00 = PATH_IDAStar_GetNewNode((Object_140B7C230*)pLocal2);
    int nLocal8 = tLocal6.n00;
    int nLocal9 = nLocal8;
    switch (pArg2->n28)
    {
    case 0:
    {
        nLocal8 = tLocal6.n00;
            int nLocal10;
        if (nLocal8 > pArg2->n24)
        {
            nLocal10 = nLocal8;
        }
        else
        {
            nLocal10 = pArg2->n24;
        }
        nLocal9 = (short)(*(unsigned short*)((char*)&nLocal10 + 0));
        break;
    }
    case 16:
    {
        nLocal8 = (short)(unsigned short)(tLocal6.n00 + tLocal6.n00 / 2);
            int nLocal11;
        if (nLocal8 > pArg2->n24)
        {
            nLocal11 = nLocal8;
        }
        else
        {
            nLocal11 = pArg2->n24;
        }
        nLocal9 = (short)(*(unsigned short*)((char*)&nLocal11 + 0));
    }
    }
    void* pLocal12;
    do
    {
        memcpy(pLocal2->p00, &tLocal6, 48);
        pLocal12 = ((void*(*)(void*, int, void*))PATH_IDAStar_VisitNodes)(pLocal2, nLocal8, pArg2);
        nLocal8 += 5;
        if (!pLocal12 && pLocal2->nA8C8 == 900)
        {
            break;
        }
        pLocal2->nA8C8 = 1;
    } while (!pLocal12 && nLocal8 < nLocal9);
    int nLocal1 = 0;
    if (pLocal12)
    {
        nLocal1 = PATH_IDAStar_FlushNodeToDynamicPath((Object_140B7C910_2*)pLocal12, (Object_140B7C910*)pArg2);
        if (nLocal1 >= 78)
        {
            nLocal1 = 0;
        }
    }
    return nLocal1;
}

