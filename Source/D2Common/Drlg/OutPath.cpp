// Source/D2Common/Drlg/OutPath.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 8 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include <cstring>
#include "D2HaltAssert.h"
#include "D2Common/DrlgPrivate.h"


struct Object_140A2B8F0;
struct Object_140B8FAE0_10;
struct Object_140B8FAE0_11;
struct Object_140B8FAE0_1;
struct Object_140B8FAE0_2;
struct Object_140B8FAE0_3;
struct Object_140B8FAE0_4;
struct Object_140B8FAE0_5;
struct Object_140B8FAE0_6;
struct Object_140B8FAE0_7;
struct Object_140B8FAE0_8;
struct Object_140B8FAE0_9;
struct Object_140B900F0;
struct Object_140B900F0_1;
struct Object_140B900F0_in904D0;
struct Object_140B90240;
struct Object_140B902D0;
struct Object_140B902D0_1;
struct Object_140B902D0_2;
struct Object_140B903C0;
struct Object_140B903C0_1;
struct Object_140B903C0_2;
struct Object_140B903C0_3;
struct Object_140B903C0_3_in904D0;


struct alignas(8) Object_140B8FAE0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    Object_140B8FAE0_7* p18;            // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    int n40;                            // 0x40
    int n44;                            // 0x44
    char _unk0x48[0x10];
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    char _unk0x60[0x18];
    void* p78;                          // 0x78
    char _unk0x80[0xC4E0];
    int nC560;                          // 0xC560
    char _unk0xC564[0x4];
};
struct Object_140B8FAE0_10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_140B8FAE0_11
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x14];
    void* p28;                          // 0x28
};
struct Object_140B8FAE0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x10];
};
struct Object_140B8FAE0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x10];
};
struct Object_140B8FAE0_2
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x17];
    long long aC0[24];
    Object_140B8FAE0_3 a180[6];
    Object_140B8FAE0_4 a210[1];
};
struct Object_140B8FAE0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    Object_140B8FAE0_6* p10;            // 0x10
};
struct Object_140B8FAE0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B8FAE0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_140B8FAE0_8
{
    long long _unk0x00[1];
};
struct Object_140B8FAE0_9
{
    void* p00;                          // 0x00
};
struct Object_140B900F0_1
{
    char _unk0x00[0x38];
};
struct Object_140B900F0
{
    char _unk0x00[0x8];
    Object_140B900F0_1 at08[1];             // 0x08
    char _unk0x40[0xC4A8];
    int nC4E8;                              // 0xC4E8
};
struct Object_140B900F0_in904D0
{
    Object_140B903C0_3_in904D0* p00;                // 0x00
};
struct Object_140B90240
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_140B902D0
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    unsigned long long n18;             // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    void* p28;                          // 0x28
};
struct Object_140B902D0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140B902D0_2
{
    void* p00;                          // 0x00
};
struct Object_140B903C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B903C0_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x4F];
    unsigned char nA8;                      // 0xA8
};
struct Object_140B903C0_3
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x14];
    Object_140B903C0_3* p28;                // 0x28
};
struct Object_140B903C0_3_in904D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char* p18;                     // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    Object_140B903C0_3_in904D0* p28;                // 0x28
    Object_140B903C0_3_in904D0* p30;                // 0x30
};

extern char g_0000000145D01448[];   // 0x0000000145D01448
extern char g_0000000145D0158C[];   // 0x0000000145D0158C
extern char g_0000000145D01590[];   // 0x0000000145D01590



static void* sub_0000000140B900F0(Object_140B900F0* ptHeader);
static int sub_0000000140B901B0(int nArg1, int nArg2, int nArg3, int nArg4);
static int sub_0000000140B90240(Object_140B90240* pArg1, int nArg2, int nArg3);
static void* sub_0000000140B90290(unsigned char nArg1, unsigned char nArg2);
static void* sub_0000000140B902D0(Object_140B902D0* pArg1, Object_140B902D0_2* pArg2);
static int sub_0000000140B903C0(DRLG_LEVEL* pArg1, Object_140B903C0_3* pArg2, int nArg3, int nArg4, Object_140B903C0* pArg5);
static void* sub_0000000140B904D0(Object_140B900F0* ptHeader, int nArg2, Object_140B903C0_2* pArg3, Object_140B903C0* pArg4);

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140B8FAE0
int sub_0000000140B8FAE0(DRLG_LEVEL* ptDrlgLevel, int nArg2)
{
#line 276 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPath.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
#line 277 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPath.cpp"
    D2_HALT_ASSERT_TEXT(ptDrlgLevel->eDrlgType == 3, "ptDrlgLevel->eDrlgType == DRLG_TYPE_OUTDOOR");
    Object_140B8FAE0_2* pLocal1 = (Object_140B8FAE0_2*)ptDrlgLevel->p18;
    Object_140B8FAE0_1 tLocal2;
    memset(&tLocal2.n58, 0, 24);
    memset(&tLocal2.n40, 0, 24);
    tLocal2.n58 = (pLocal1->a180[nArg2].n00 - ptDrlgLevel->tCoords.nBackCornerTileX) / 8;
    tLocal2.n5C = (pLocal1->a180[nArg2].n04 - ptDrlgLevel->tCoords.nBackCornerTileY) / 8;
    tLocal2.n40 = (pLocal1->a210[nArg2].n00 - ptDrlgLevel->tCoords.nBackCornerTileX) / 8;
    tLocal2.n44 = (pLocal1->a210[nArg2].n04 - ptDrlgLevel->tCoords.nBackCornerTileY) / 8;
    int nLocal3 = tLocal2.n58;
    int nLocal4 = tLocal2.n5C;
    int nLocal5 = tLocal2.n40;
    int nLocal6 = tLocal2.n44;
    if (sub_000000014041DF40(nLocal3 - nLocal5) + sub_000000014041DF40(nLocal4 - nLocal6) < 2)
    {
        pLocal1->aC0[nArg2] = (long long)sub_0000000140B80520(0);
        ((Object_140B8FAE0_5*)pLocal1->aC0[nArg2])->n00 = nLocal3;
        ((Object_140B8FAE0_5*)pLocal1->aC0[nArg2])->n04 = nLocal4;
        tLocal2.p38 = sub_0000000140B80520(0);
        ((Object_140B8FAE0_5*)pLocal1->aC0[nArg2])->p10 = (Object_140B8FAE0_6*)tLocal2.p38;
        ((Object_140B8FAE0_5*)pLocal1->aC0[nArg2])->p10->n00 = nLocal5;
        ((Object_140B8FAE0_5*)pLocal1->aC0[nArg2])->p10->n04 = nLocal6;
        return 1;
    }
    void* pLocal8 = &pLocal1->nA8;
    unsigned char nLocal9 = (unsigned char)(sub_0000000140B07A50(nLocal3, nLocal4, nLocal5, nLocal6) / 2);
#line 328 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPath.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140A2B8F0((Object_140A2B8F0*)pLocal8, nLocal3, nLocal4), "DrlgCoordsTestInclude(ptCoordsRoom, nSrceX, nSrceY)");
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPath.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140A2B8F0((Object_140A2B8F0*)pLocal8, nLocal5, nLocal6), "DrlgCoordsTestInclude(ptCoordsRoom, nDestX, nDestY)");
    tLocal2.n08 = 0;
    tLocal2.n04 = sub_0000000140B901B0(nLocal3, nLocal4, nLocal5, nLocal6);
    tLocal2.n00 = tLocal2.n04;
    tLocal2.n0C = nLocal3;
    tLocal2.n10 = nLocal4;
    tLocal2.n14 = -1;
    tLocal2.p18 = (Object_140B8FAE0_7*)sub_0000000140B90290(nLocal9, nLocal9);
    tLocal2.n20 = (unsigned char)(tLocal2.p18->n00 + nLocal9 & 3);
    tLocal2.p30 = 0;
    tLocal2.p28 = 0;
    tLocal2.nC560 = 0;
    tLocal2.p78 = sub_0000000140B900F0((Object_140B900F0*)(&tLocal2.p78));
    int nLocal10 = tLocal2.n00 + tLocal2.n00 / 2;
    int nLocal11 = nLocal10 + 35;
    Object_140B8FAE0_11* pLocal12;
    do
    {
        memcpy(tLocal2.p78, &tLocal2, 56);
        pLocal12 = (Object_140B8FAE0_11*)sub_0000000140B904D0((Object_140B900F0*)(&tLocal2.p78), nLocal10, (Object_140B903C0_2*)(ptDrlgLevel), (Object_140B903C0*)(&tLocal2.n40));
        nLocal10 += 5;
        if (tLocal2.nC560 >= 900)
        {
            return 0;
        }
        tLocal2.nC560 = 1;
    } while (!pLocal12 && nLocal10 < nLocal11);
    if (!pLocal12)
    {
        return 0;
    }
    Object_140B8FAE0_9* pLocal13 = (Object_140B8FAE0_9*)(&pLocal1->aC0[nArg2]);
    Object_140B8FAE0_10* pLocal14 = 0;
    while (pLocal12)
    {
        if (pLocal13->p00)
        {
            pLocal14->p10 = sub_0000000140B80520(0);
            pLocal14 = (Object_140B8FAE0_10*)pLocal14->p10;
        }
        else
        {
            pLocal13->p00 = sub_0000000140B80520(0);
            pLocal14 = (Object_140B8FAE0_10*)pLocal13->p00;
        }
        pLocal14->n00 = pLocal12->n0C;
        pLocal14->n04 = pLocal12->n10;
        pLocal12 = (Object_140B8FAE0_11*)pLocal12->p28;
    }
    return 1;
}

// 0x0000000140B900F0
static void* sub_0000000140B900F0(Object_140B900F0* ptHeader)
{
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPath.cpp"
    D2_HALT_ASSERT(ptHeader);
    if (ptHeader->nC4E8 == 900)
        return nullptr;
    else
    {
        Object_140B900F0_1* pLocal1 = &ptHeader->at08[ptHeader->nC4E8];
        ++ptHeader->nC4E8;
        memset(pLocal1, 0, 56);
        return pLocal1;
    }
}

// 0x0000000140B901B0
static int sub_0000000140B901B0(int nArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_000000014041DF40(nArg1 - nArg3);
    int nLocal2 = sub_000000014041DF40(nArg2 - nArg4);
    int nLocal3 = *(int*)sub_0000000140618580((Object_140618580*)(&nLocal1), (Object_140618580_1*)(&nLocal2));
    int nLocal4 = *(int*)bcMax((int*)(&nLocal1), (int*)(&nLocal2));
    return nLocal3 + nLocal4 * 2;
}

// 0x0000000140B90240
static int sub_0000000140B90240(Object_140B90240* pArg1, int nArg2, int nArg3)
{
    return pArg1->n0C != nArg2 && pArg1->n10 != nArg3 ? 3 : 2;
}

// 0x0000000140B90290
static void* sub_0000000140B90290(unsigned char nArg1, unsigned char nArg2)
{
    unsigned char nLocal1 = (unsigned char)(nArg1 - nArg2 & 3);
    return (void*)((long long)g_0000000145D01448 + (long long)(nLocal1 << 2));
}

// 0x0000000140B902D0
static void* sub_0000000140B902D0(Object_140B902D0* pArg1, Object_140B902D0_2* pArg2)
{
    if (pArg1->n14 < 4)
    {
        ++pArg1->n18;
        pArg1->n20 = (unsigned char)(((Object_140B902D0_1*)pArg1->n18)->n00 + pArg1->n20 & 3);
    }
    ++pArg1->n14;
    while (pArg1->n14 == 3)
    {
        if (pArg1 == pArg2->p00)
        {
            return 0;
        }
        pArg1 = (Object_140B902D0*)pArg1->p28;
        ++pArg1->n18;
        pArg1->n20 = (unsigned char)(((Object_140B902D0_1*)pArg1->n18)->n00 + pArg1->n20 & 3);
        ++pArg1->n14;
    }
    return pArg1;
}

// 0x0000000140B903C0
static int sub_0000000140B903C0(DRLG_LEVEL* pArg1, Object_140B903C0_3* pArg2, int nArg3, int nArg4, Object_140B903C0* pArg5)
{
    if (nArg3 == pArg5->n00 && nArg4 == pArg5->n04)
        return 1;
    Object_140B903C0_1* pLocal1 = (*(Object_140B903C0_1 **)&pArg1->p18);
    void* pLocal2 = &pLocal1->nA8;
    if (!sub_0000000140A2B880((Object_140A2B880*)pLocal2, nArg3, nArg4))
        return 0;
    void* pLocal3 = &pLocal1->n58;
    long long nLocal4 = (long long)GridGetVal((D2DrlgGridStrc*)pLocal3, nArg3, nArg4);
    if (nLocal4 & 0x200)
        return 0;
    Object_140B903C0_3* pLocal5 = pArg2;
    while (pLocal5)
    {
        if (pLocal5->n0C == nArg3 && pLocal5->n10 == nArg4)
            return 0;
        pLocal5 = pLocal5->p28;
    }
    return 1;
}

// 0x0000000140B904D0
static void* sub_0000000140B904D0(Object_140B900F0* ptHeader, int nArg2, Object_140B903C0_2* pArg3, Object_140B903C0* pArg4)
{
#line 194 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutPath.cpp"
    D2_HALT_ASSERT(ptHeader);
    Object_140B903C0_3_in904D0* pLocal1 = ((Object_140B900F0_in904D0*)ptHeader)->p00;
    int nLocal2 = pArg4->n00;
    int nLocal3 = pArg4->n04;
    while (pLocal1->n0C != nLocal2 || pLocal1->n10 != nLocal3)
    {
        int nLocal4 = g_0000000145D0158C[(unsigned long long)(unsigned int)pLocal1->n20] + pLocal1->n0C;
        int nLocal5 = g_0000000145D01590[(unsigned long long)(unsigned int)pLocal1->n20] + pLocal1->n10;
        if (!sub_0000000140B903C0((DRLG_LEVEL*)pArg3, (Object_140B903C0_3*)pLocal1, nLocal4, nLocal5, pArg4))
        {
            pLocal1 = (Object_140B903C0_3_in904D0*)sub_0000000140B902D0((Object_140B902D0*)pLocal1, (Object_140B902D0_2*)((Object_140B900F0_in904D0*)ptHeader));
            if (!pLocal1)
                return nullptr;
            continue;
        }
        int nLocal6 = sub_0000000140B90240((Object_140B90240*)pLocal1, nLocal4, nLocal5) + pLocal1->n08;
        int nLocal7 = sub_0000000140B901B0(nLocal4, nLocal5, nLocal2, nLocal3);
        int nLocal8 = nLocal6 + nLocal7;
        if (nLocal8 > nArg2)
        {
            pLocal1 = (Object_140B903C0_3_in904D0*)sub_0000000140B902D0((Object_140B902D0*)pLocal1, (Object_140B902D0_2*)((Object_140B900F0_in904D0*)ptHeader));
            if (!pLocal1)
                return nullptr;
            continue;
        }
        if (!pLocal1->p30)
        {
            pLocal1->p30 = (Object_140B903C0_3_in904D0*)sub_0000000140B900F0((Object_140B900F0*)((Object_140B900F0_in904D0*)ptHeader));
            if (!pLocal1->p30)
                return nullptr;
            pLocal1->p30->p28 = pLocal1;
        }
        pLocal1 = pLocal1->p30;
        pLocal1->n08 = nLocal6;
        pLocal1->n04 = nLocal7;
        pLocal1->n00 = nLocal8;
        pLocal1->n14 = 0;
        unsigned char nLocal9 = (unsigned char)(sub_0000000140B07A50(nLocal4, nLocal5, nLocal2, nLocal3) / 2);
        pLocal1->p18 = (unsigned char*)sub_0000000140B90290(pLocal1->p28->n20, nLocal9);
        pLocal1->n20 = (unsigned char)(*pLocal1->p18 + nLocal9 & 3);
        pLocal1->n0C = nLocal4;
        pLocal1->n10 = nLocal5;
    }
    return pLocal1;
}

