// Source/D2Game/Monster/MonsterChoose.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Records.h"
#include "bc/assert.h"
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Game.h"
#include "D2Game/MonsterPrivate.h"


struct Object_140BCA290_2;
struct Object_140BCA290_3;
struct D2MonsterRegionStrc;
struct D2RegionMonsterStrc;


struct Object_140BCA290_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140BCA290_3
{
    void* _unk0x00[2];
};

extern char g_00000001499C32B8[];   // 0x00000001499C32B8
extern short g_00000001499C32AC;   // 0x00000001499C32AC


extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x0000000140BCA290
void sub_0000000140BCA290(unsigned char nArg1, D2SeedStrc* hRand, D2RegionMonsterStrc* ptMonsterNode, int nArg4)
{
#line 111 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterChoose.cpp"
    BC_ASSERT(hRand);
#line 112 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterChoose.cpp"
    BC_ASSERT(ptMonsterNode);
    D2MonStatsExTxt* pLocal1 = (D2MonStatsExTxt*)((void*)sub_00000001403A83B0(nArg1, ptMonsterNode->nMonsterId));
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
                if (!memcmp(pLocal4, &((Object_140BCA290_3*)pLocal5)[nLocal16], 16))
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
int sub_0000000140BCA770(D2MonsterRegionStrc* pArg1, ROOM* pArg2)
{
    unsigned char nLocal1 = pArg1->n2BC;
    unsigned char nLocal2 = pArg1->n2BD;
    unsigned char nLocal3 = (*(unsigned char*)&pArg1->n2C8);
    int nLocal4;
    if (nLocal3 < nLocal1)
    {
        int nLocal5 = pArg1->n00C;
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
        D2LevelsTxt* pLocal2 = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(pArg1->gameVersion, pArg2->nLevel);
        if (pLocal2->n3D)
        {
            int nLocal3 = sub_0000000140491100(pLocal1, pLocal2->n3D);
            int nLocal4 = pLocal2->umon[nLocal3];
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
    D2RegionMonsterStrc* pLocal6 = (D2RegionMonsterStrc*)((unsigned char*)&pArg2->atMonsters);
    for (int nLocal7 = 0; nLocal7 < pArg2->nMonsters; ++nLocal7)
    {
        nLocal5 -= pLocal6->nRarity;
        if (nLocal5 <= 0)
            break;
        ++pLocal6;
    }
    short nLocal8 = pLocal6->nMonsterId;
    D2MonStatsTxt* pLocal9 = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(pArg1->gameVersion, nLocal8));
    if (pLocal9 && pLocal9->spawn >= 0 && pLocal9->pdwFlags[2] & gdwBitMasks[7] && sub_0000000140491090((D2SeedStrc*)pLocal1, 100) > nArg5)
        nLocal8 = pLocal9->spawn;
    if (g_00000001499C32AC != -1)
        nLocal8 = g_00000001499C32AC;
    *pArg4 = ((void*)DATATBLS_GetMonStatsTxtRecord(pArg1->gameVersion, nLocal8));
    return nLocal8;
}

