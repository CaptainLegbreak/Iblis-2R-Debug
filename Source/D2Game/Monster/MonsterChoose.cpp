// Source/D2Game/Monster/MonsterChoose.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Game.h"
#include "D2Game/MonsterPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2MonsterRegionStrc;
struct D2RegionMonsterStrc;
struct Object_140BCA290_1;
struct Object_140BCA290_2;
struct Object_140BCA290_3;
struct Object_140BCA290_4;
struct Object_140BCA770;
struct Object_140BCA880_1;
struct Object_140BCA880_3;
struct Object_140BCA880_4;


struct D2RegionMonsterStrc
{
    short wClassId;                         // 0x00
    unsigned char nRarity;                  // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x30];
};
struct D2MonsterRegionStrc
{
    unsigned char nAct;                     // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n00C;                               // 0x0C
    unsigned char nMonsters;                // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    D2RegionMonsterStrc atMonsters[13];     // 0x14
    int n2B8;                               // 0x2B8
    unsigned char n2BC;                     // 0x2BC
    unsigned char n2BD;                     // 0x2BD
    unsigned char n2BE;                     // 0x2BE
    int nLevel;                             // 0x2C0
    int n2C4;                               // 0x2C4
    int n2C8;                               // 0x2C8
    int n2CC;                               // 0x2CC
    int n2D0;                               // 0x2D0
    int n2D4;                               // 0x2D4
    unsigned char n2D8;                     // 0x2D8
    int nMonsterLevel;                      // 0x2DC
    int n2E0;                               // 0x2E0
    char _unk0x2E4[0x4];
    bool tDesecratedData;                   // 0x2E8
    int n2EC;                               // 0x2EC
    unsigned char n2F0;                     // 0x2F0
    char _unk0x2F1[0xB];
    int n2FC;                               // 0x2FC
    int n300;                               // 0x300
    float f304;                             // 0x304
    char _unk0x308[0x8];
    unsigned char n310;                     // 0x310
    char _unk0x311[0x6D7];
    int n9E8;                               // 0x9E8
    char _unk0x9EC[0x4];
};
struct Object_140BCA290_1
{
    char _unk0x00[0x15];
    unsigned char n15;                  // 0x15
    char _unk0x16[0xF];
    unsigned char n25;                  // 0x25
};
struct Object_140BCA290_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140BCA290_3
{
    long long _unk0x00[2];
};
struct Object_140BCA290_4
{
    long long _unk0x00[2];
};
struct Object_140BCA770
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    char _unk0x10[0x2AC];
    unsigned char n2BC;                     // 0x2BC
    unsigned char n2BD;                     // 0x2BD
    char _unk0x2BE[0xA];
    unsigned char n2C8;                     // 0x2C8
};
struct Object_140BCA880_1
{
    char _unk0x00[0x3D];
    unsigned char n3D;                      // 0x3D
    char _unk0x3E[0x64];
    short anA2[1];                          // 0xA2
};
struct Object_140BCA880_3
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
    char _unk0x03[0x31];
};
struct Object_140BCA880_4
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
    char _unk0x3D[0x17];
    short n54;                              // 0x54
};

extern char g_00000001499C32B8[];   // 0x00000001499C32B8
extern short g_00000001499C32AC;   // 0x00000001499C32AC




extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x0000000140BCA290
void sub_0000000140BCA290(unsigned char nArg1, D2SeedStrc* hRand, D2RegionMonsterStrc* ptMonsterNode, int nArg4)
{
#line 111 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterChoose.cpp"
    D2_ASSERT_TEXT(hRand, "hRand");
#line 112 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterChoose.cpp"
    D2_ASSERT_TEXT(ptMonsterNode, "ptMonsterNode");
    Object_140BCA290_1* pLocal1 = (Object_140BCA290_1*)((void*)sub_00000001403A83B0(nArg1, ptMonsterNode->wClassId));
    if (!pLocal1)
    {
        return;
    }
    int nLocal2 = (1 << pLocal1->n25) - ptMonsterNode->n03;
    if (nArg4 > nLocal2)
    {
        nArg4 = nLocal2;
    }
    if (nArg4 <= 0)
    {
        return;
    }
    if (ptMonsterNode->n03 + nArg4 > 3)
    {
        nArg4 = 3 - ptMonsterNode->n03;
    }
    if (nArg4 <= 0)
    {
        return;
    }
    void* pLocal3 = &pLocal1->n15;
    Object_140BCA290_2* pLocal4 = (Object_140BCA290_2*)((char*)ptMonsterNode + 4 + (unsigned long long)(unsigned int)ptMonsterNode->n03 * 16);
    void* pLocal5 = (char*)ptMonsterNode + 4;
    if (!ptMonsterNode->n03)
    {
        int nLocal6 = 0;
        for (; nLocal6 < 16; ++nLocal6)
        {
            if (((unsigned char*)pLocal3)[nLocal6] <= 1)
            {
                ((unsigned char*)pLocal5)[nLocal6] = 0;
                continue;
            }
            ((unsigned char*)pLocal5)[nLocal6] = (unsigned char)sub_0000000140491090(hRand, ((unsigned char*)pLocal3)[nLocal6]);
        }
        ++ptMonsterNode->n03;
        --nArg4;
        pLocal4 = (Object_140BCA290_2*)(&pLocal4->n10);
    }
    if (!nArg4)
    {
        return;
    }
    int nLocal7 = 0;
    unsigned char nLocal8 = 0;
    unsigned char aLocal9[16];
    for (; nLocal8 < 16; ++nLocal8)
    {
        if (((unsigned char*)pLocal3)[(unsigned int)nLocal8] > 1)
        {
            aLocal9[nLocal7] = nLocal8;
            ++nLocal7;
        }
    }
    unsigned char nLocal10;
    unsigned char nLocal11;
    if (nLocal7 == 1)
    {
        nLocal10 = aLocal9[0];
        nLocal11 = nLocal10;
    }
    else
    {
        if (nLocal7 > 1)
        {
            int nLocal12 = sub_0000000140491090(hRand, nLocal7);
            nLocal11 = aLocal9[nLocal12];
            --nLocal7;
            aLocal9[nLocal12] = aLocal9[nLocal7];
            nLocal10 = aLocal9[sub_0000000140491090(hRand, nLocal7)];
        }
        else
        {
            return;
        }
    }
    int nLocal13 = 0;
    for (; nLocal13 < nArg4; ++nLocal13)
    {
        *(Object_140BCA290_3*)pLocal4 = *(Object_140BCA290_3*)pLocal5;
        int nLocal14 = 3;
        int nLocal15;
        do
        {
            ((unsigned char*)pLocal4)[(unsigned int)nLocal11] = (unsigned char)sub_0000000140491090(hRand, ((unsigned char*)pLocal3)[(unsigned int)nLocal11]);
            if (nLocal11 != nLocal10)
            {
                ((unsigned char*)pLocal4)[(unsigned int)nLocal10] = (unsigned char)sub_0000000140491090(hRand, ((unsigned char*)pLocal3)[(unsigned int)nLocal10]);
            }
            nLocal15 = 0;
            int nLocal16 = 0;
            for (; nLocal16 < ptMonsterNode->n03; ++nLocal16)
            {
                if (!memcmp(pLocal4, &((Object_140BCA290_4*)pLocal5)[nLocal16], 16))
                {
                    nLocal15 = 1;
                    --nLocal14;
                }
            }
        } while (nLocal15 && nLocal14);
        ++ptMonsterNode->n03;
        pLocal4 = (Object_140BCA290_2*)(&pLocal4->n10);
    }
}

// 0x0000000140BCA730
long long sub_0000000140BCA730(void* pArg1)
{
    int nLocal1 = sub_0000000140491090((D2SeedStrc*)(sub_000000014090DF90((ROOM*)pArg1)), 1);
    return ((long long*)g_00000001499C32B8)[nLocal1];
}

// 0x0000000140BCA770
int sub_0000000140BCA770(Object_140BCA770* pArg1, ROOM* pArg2)
{
    unsigned char nLocal1 = pArg1->n2BC;
    unsigned char nLocal2 = pArg1->n2BD;
    unsigned char nLocal3 = pArg1->n2C8;
    int nLocal4;
    if (nLocal3 < nLocal1)
    {
        int nLocal5 = pArg1->n0C;
        if (nLocal5 != 0)
        {
            int nLocal6 = pArg1->n04;
            nLocal4 = sub_0000000140491090((D2SeedStrc*)(sub_000000014090DF90(pArg2)), 100);
            if (nLocal4 < nLocal6 * 100 / nLocal5)
                return 0;
        }
    }
    if (nLocal3 < nLocal2)
    {
        nLocal4 = sub_0000000140491090((D2SeedStrc*)(sub_000000014090DF90(pArg2)), 100);
        if (nLocal4 <= 5)
            return 0;
    }
    nLocal4 = sub_0000000140491090((D2SeedStrc*)(sub_000000014090DF90(pArg2)), 100);
    if (nLocal4 <= 35)
        return 1;
    return 2;
}

// 0x0000000140BCA880
int sub_0000000140BCA880(D2GameStrc* pArg1, D2MonsterRegionStrc* pArg2, ROOM* pArg3, void** pArg4, unsigned char nArg5, int nArg6)
{
    void* pLocal1 = sub_000000014090DF90(pArg3);
    if (nArg6 != 0 && !pArg1->bDifficultyLevel)
    {
        Object_140BCA880_1* pLocal2 = (Object_140BCA880_1*)DATATBLS_GetLevelsTxtRecord(pArg1->gameVersion, pArg2->nLevel);
        if (pLocal2->n3D)
        {
            int nLocal3 = sub_0000000140491100(pLocal1, pLocal2->n3D);
            int nLocal4 = pLocal2->anA2[nLocal3];
            *pArg4 = ((void*)DATATBLS_GetMonStatsTxtRecord(pArg1->gameVersion, nLocal4));
            return nLocal4;
        }
        *pArg4 = nullptr;
        return 0;
    }
    if (!pArg2->nMonsters)
    {
        *pArg4 = nullptr;
        return 0;
    }
    int nLocal5 = sub_0000000140491100(pLocal1, pArg2->n11) + 1;
    Object_140BCA880_3* pLocal6 = (Object_140BCA880_3*)((unsigned char*)&pArg2->atMonsters);
    for (int nLocal7 = 0; nLocal7 < pArg2->nMonsters; ++nLocal7)
    {
        nLocal5 -= pLocal6->n02;
        if (nLocal5 <= 0)
            break;
        ++pLocal6;
    }
    short nLocal8 = pLocal6->n00;
    Object_140BCA880_4* pLocal9 = (Object_140BCA880_4*)((void*)DATATBLS_GetMonStatsTxtRecord(pArg1->gameVersion, nLocal8));
    if (pLocal9 && pLocal9->n54 >= 0 && pLocal9->an3C[2] & gdwBitMasks[7] && sub_0000000140491090((D2SeedStrc*)pLocal1, 100) > nArg5)
        nLocal8 = pLocal9->n54;
    if (g_00000001499C32AC != -1)
        nLocal8 = g_00000001499C32AC;
    *pArg4 = ((void*)DATATBLS_GetMonStatsTxtRecord(pArg1->gameVersion, nLocal8));
    return nLocal8;
}

