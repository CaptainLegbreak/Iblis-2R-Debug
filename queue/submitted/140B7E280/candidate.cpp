// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B7E180;
struct Object_140B7E180_1;
struct Object_140B7E180_5;
struct Object_140B7E180_7;
struct Object_140B7E280;
struct Object_140B7E280_1;
struct Object_140B7E280_2;
struct Object_140B7E280_3;
struct Object_140B7E280_4;
struct Object_140B7E280_5;
struct Object_140B7E280_6;
struct Object_140B7E280_7;
struct Object_140B7E280_8;
struct Object_140B7E280_9;
struct D2PathInfoStrc;
struct Object_140B7E280_7
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_140B7E280
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    Object_140B7E280_7 a30[1];
};
struct Object_140B7E280_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int a30[201];
    unsigned char n354;                 // 0x354
    char _unk0x355[0xB];
    int n360;                           // 0x360
    int n364;                           // 0x364
    unsigned short n368;                // 0x368
    unsigned short n36A;                // 0x36A
    unsigned short n36C;                // 0x36C
    unsigned short n36E;                // 0x36E
    int n370;                           // 0x370
    char _unk0x374[0x4];
    void* p378;                         // 0x378
    void* p380;                         // 0x380
    int n388;                           // 0x388
    int n38C;                           // 0x38C
    int a390[201];
    unsigned char n6B4;                 // 0x6B4
    char _unk0x6B5[0xB];
};
struct Object_140B7E280_2
{
    int n00;                            // 0x00
};
struct Object_140B7E280_3
{
    int n00;                            // 0x00
};
struct Object_140B7E280_5
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140B7E280_4
{
    Object_140B7E280_5 a00[1];
};
struct Object_140B7E280_6
{
    int _unk0x00[1];
};
struct Object_140B7E280_9
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140B7E280_8
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    char _unk0x0C[0x24];
    Object_140B7E280_9 a30[1];
};
struct D2PathInfoStrc
{
    int tStart;                         // 0x00
    int tTarget;                        // 0x04
};

extern char g_0000000145CFF170[];   // 0x0000000145CFF170
extern char g_0000000145CFF1C0[];   // 0x0000000145CFF1C0
extern char g_0000000145CFF210[];   // 0x0000000145CFF210
extern char g_0000000145CFF260[];   // 0x0000000145CFF260
int sub_0000000140B7D6F0(int, int);   // 0x0000000140B7D6F0
int sub_0000000140B7DB70(unsigned int, unsigned int);   // 0x0000000140B7DB70
int sub_0000000140B7DBD0(void*, void*);   // 0x0000000140B7DBD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B7E130(void*, void*);   // 0x0000000140B7E130
void sub_0000000140B7E180(Object_140B7E180_5*, Object_140B7E180_1*, Object_140B7E180_7*, int, Object_140B7E180*, int);   // 0x0000000140B7E180

// 0x0000000140B7E280
int sub_0000000140B7E280(D2PathInfoStrc* pArg1, int nArg2, Object_140B7E280_4* pArg3, Object_140B7E280_2* pArg4, Object_140B7E280_3* pArg5, int nArg6, int nArg7)
{
    Object_140B7E280_1 tLocal2;
    tLocal2.n360 = 0;
    tLocal2.n364 = 0;
    tLocal2.n368 = 0;
    tLocal2.n36A = 0;
    tLocal2.n36C = 0;
    tLocal2.n36E = 0;
    tLocal2.n370 = 0;
    tLocal2.p378 = g_0000000145CFF170;
    tLocal2.p380 = g_0000000145CFF210;
    tLocal2.n388 = 0;
    tLocal2.n38C = 0;
    __stosb((unsigned char*)((char*)&tLocal2 + 912), 0, 804);
    __stosb((unsigned char*)(&tLocal2.n6B4), 0, 4);
    tLocal2.n00 = 0;
    tLocal2.n04 = 0;
    tLocal2.n08 = 0;
    tLocal2.n0A = 0;
    tLocal2.n0C = 0;
    tLocal2.n0E = 0;
    tLocal2.n10 = 0;
    tLocal2.p18 = g_0000000145CFF1C0;
    tLocal2.p20 = g_0000000145CFF260;
    tLocal2.n28 = 0;
    tLocal2.n2C = 0;
    __stosb((unsigned char*)((char*)&tLocal2 + 48), 0, 804);
    __stosb((unsigned char*)(&tLocal2.n354), 0, 4);
    Object_140B7E280* pLocal1 = (Object_140B7E280*)(&tLocal2.n360);
    Object_140B7E280_8* pLocal3 = (Object_140B7E280_8*)(&tLocal2);
    int nLocal4 = sub_0000000140B7DB70(nArg2, ((int*)pArg3)[pArg4->n00]);
    tLocal2.n360 = nLocal4 + 1;
    tLocal2.n00 = nLocal4 + 7;
    *(int*)((char*)&tLocal2 + 8) = nArg2;
    *(int*)((char*)&tLocal2 + 872) = *(int*)((char*)&tLocal2 + 8);
    do
    {
        if (!pLocal1->n2C)
        {
            if (sub_0000000140B7DBD0(pArg1, pLocal1))
            {
                if (pLocal1->n04 > 0)
                {
                    int nLocal5 = -1;
                    switch (nArg7)
                    {
                    case 0:
                    {
                        nLocal5 = *(unsigned short*)((char*)&nArg2 + 2) - pLocal1->n0E;
                        break;
                    }
                    case 1:
                    {
                        nLocal5 = pLocal1->n0C - *(unsigned short*)&nArg2;
                        break;
                    }
                    case 2:
                    {
                        nLocal5 = pLocal1->n0E - *(unsigned short*)((char*)&nArg2 + 2);
                        break;
                    }
                    case 3:
                    {
                        nLocal5 = *(unsigned short*)&nArg2 - pLocal1->n0C;
                    }
                    }
                    if (nLocal5 > 0)
                    {
                        nLocal5 = nLocal5 + pArg4->n00 - 1;
                        if (nLocal5 < pArg5->n00 && pLocal1->n0C == pArg3->a00[nLocal5].n00 && pLocal1->n0E == pArg3->a00[nLocal5].n02)
                        {
#line 506 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathWF.cpp"
                            D2_ASSERT_TEXT(pLocal1->n04 < nArg6, "ptCurrPath->nLoopLen < nMaxLength");
                            *(Object_140B7E280_6*)&*(int*)((char*)pLocal1 + (long long)pLocal1->n04 * 4 + 48) = *(Object_140B7E280_6*)&*(int*)((char*)pLocal1 + 12);
                            ++pLocal1->n04;
                            pLocal1->a30[pLocal1->n04].n00 = 0;
                            sub_0000000140B7E180((Object_140B7E180_5*)pArg3, (Object_140B7E180_1*)pArg4, (Object_140B7E180_7*)pArg5, nArg6, (Object_140B7E180*)pLocal1, nLocal5);
                            return pLocal1->n04;
                        }
                    }
                }
                if (pLocal3->n04 > 1)
                {
                    if (pLocal1->n28)
                    {
                        if (pLocal1->n0C == pLocal3->a30[pLocal1->n28 - 2].n00 && pLocal1->n0E == pLocal3->a30[pLocal1->n28 - 2].n02)
                        {
                            pArg3->a00[pArg4->n00].n00 = 0;
                            pArg5->n00 = pArg4->n00;
                            return 0;
                        }
                        pLocal1->n28 = 0;
                    }
                    if (pLocal1->n0C == pLocal3->n08 && pLocal1->n0E == pLocal3->n0A)
                    {
                        pLocal1->n28 = pLocal3->n04;
                    }
                }
                *(Object_140B7E280_6*)&*(int*)((char*)pLocal1 + (long long)pLocal1->n04 * 4 + 48) = *(Object_140B7E280_6*)&*(int*)((char*)pLocal1 + 12);
                ++pLocal1->n04;
                *(Object_140B7E280_6*)&pLocal1->n08 = *(Object_140B7E280_6*)&*(int*)((char*)pLocal1 + 12);
                pLocal1->n00 = ((int*)pLocal1->p18)[pLocal1->n00];
                if (pLocal1->n04 >= nArg6 - pArg5->n00 - 1)
                {
                    pLocal1->n2C = 1;
                }
            }
            else
            {
                pLocal1->n2C = 1;
            }
        }
        if (!pLocal1->n28)
        {
            sub_0000000140B7E130(&pLocal1, &pLocal3);
        }
    } while (!tLocal2.n38C && !tLocal2.n2C);
    if (nArg6 > 80)
    {
        pArg3->a00[pArg4->n00].n00 = 0;
        pArg5->n00 = pArg4->n00;
        return 0;
    }
    int nLocal6 = sub_0000000140B7D6F0(tLocal2.a390[tLocal2.n364 - 1], pArg1->tTarget);
    int nLocal7 = sub_0000000140B7D6F0(tLocal2.a30[tLocal2.n04 - 1], pArg1->tTarget);
    int nLocal8 = sub_0000000140B7D6F0(pArg1->tStart, pArg1->tTarget);
    if (nLocal7 <= nLocal6)
    {
        if (nLocal8 < nLocal7)
        {
            return 0;
        }
        int nLocal9 = pArg4->n00;
        int nLocal10 = 0;
        for (; nLocal10 < tLocal2.n04; ++nLocal9, ++nLocal10)
        {
            *(Object_140B7E280_6*)&((int*)pArg3)[nLocal9] = *(Object_140B7E280_6*)&tLocal2.a30[nLocal10];
        }
        pArg4->n00 += tLocal2.n04;
    }
    else
    {
        if (nLocal8 < nLocal6)
        {
            return 0;
        }
        int nLocal11 = pArg4->n00;
        int nLocal12 = 0;
        for (; nLocal12 < tLocal2.n364; ++nLocal11, ++nLocal12)
        {
            *(Object_140B7E280_6*)&((int*)pArg3)[nLocal11] = *(Object_140B7E280_6*)&tLocal2.a390[nLocal12];
        }
        pArg4->n00 += tLocal2.n364;
    }
    pArg5->n00 = pArg4->n00;
    pArg3->a00[pArg4->n00].n00 = 0;
    return pLocal1->n04;
}
