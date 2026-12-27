// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct D2RegionMonsterStrc;
struct Object_140BCA290_1;
struct Object_140BCA290_2;
struct Object_140BCA290_3;
struct Object_140BCA290_4;
struct D2RegionMonsterStrc
{
    short n00;                          // 0x00
    char _unk0x02[0x1];
    unsigned char n03;                  // 0x03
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

void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x0000000140BCA290
void sub_0000000140BCA290(unsigned char nArg1, void* hRand, D2RegionMonsterStrc* ptMonsterNode, int nArg4)
{
#line 111 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterChoose.cpp"
    D2_ASSERT_TEXT(hRand, "hRand");
#line 112 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterChoose.cpp"
    D2_ASSERT_TEXT(ptMonsterNode, "ptMonsterNode");
    Object_140BCA290_1* pLocal1 = (Object_140BCA290_1*)sub_00000001403A83B0(nArg1, ptMonsterNode->n00);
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
            ((unsigned char*)pLocal5)[nLocal6] = (unsigned char)sub_0000000140491090((D2SeedStrc*)hRand, ((unsigned char*)pLocal3)[nLocal6]);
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
            int nLocal12 = sub_0000000140491090((D2SeedStrc*)hRand, nLocal7);
            nLocal11 = aLocal9[nLocal12];
            --nLocal7;
            aLocal9[nLocal12] = aLocal9[nLocal7];
            nLocal10 = aLocal9[sub_0000000140491090((D2SeedStrc*)hRand, nLocal7)];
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
            ((unsigned char*)pLocal4)[(unsigned int)nLocal11] = (unsigned char)sub_0000000140491090((D2SeedStrc*)hRand, ((unsigned char*)pLocal3)[(unsigned int)nLocal11]);
            if (nLocal11 != nLocal10)
            {
                ((unsigned char*)pLocal4)[(unsigned int)nLocal10] = (unsigned char)sub_0000000140491090((D2SeedStrc*)hRand, ((unsigned char*)pLocal3)[(unsigned int)nLocal10]);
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
