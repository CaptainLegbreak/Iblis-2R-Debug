// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B75EF0;
struct Object_140B75EF0_1;
struct Object_140B75EF0_2;
struct Object_140B76300;
struct Object_140B76300_1;
struct Object_140B76300_2;
struct Object_140B76710;
struct Object_140B76710_1;
struct Object_140B76710_2;
struct Object_140B76710_3;
struct Object_140B76710_4;
struct Object_140B76710_5;
struct Object_140B76710_6;
struct Object_140B76710_7;
struct Object_140B76710_8;
struct Object_140B76710
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x18];
    int n28;                            // 0x28
};
struct Object_140B76710_1
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    void* p18;                          // 0x18
    char _unk0x20[0x1C4];
    unsigned char n1E4;                 // 0x1E4
    char _unk0x1E5[0x13];
    int n1F8;                           // 0x1F8
};
struct Object_140B76710_2
{
    int n00;                            // 0x00
};
struct Object_140B76710_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B76710_4
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    char _unk0x48[0x4];
    int n4C;                            // 0x4C
};
struct Object_140B76710_5
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    int n14;                            // 0x14
};
struct Object_140B76710_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B76710_6
{
    long long n00;                      // 0x00
    char _unk0x08[0x8];
    Object_140B76710_7 a10[256];
};
struct Object_140B76710_8
{
    long long _unk0x00[1];
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
bool sub_0000000140B75EF0(unsigned char, int, int, Object_140B75EF0*, Object_140B75EF0_2*, Object_140B75EF0_1*);   // 0x0000000140B75EF0
void sub_0000000140B76300(unsigned char, int, int, Object_140B76300*, Object_140B76300_1*, Object_140B76300_2*, int);   // 0x0000000140B76300
extern "C" void exit(int);

// 0x0000000140B76710
bool sub_0000000140B76710(unsigned char nArg1, Object_140B76710* pArg2, Object_140B76710_4* pArg3, Object_140B76710_5* pArg4)
{
    Object_140B76710_1* pLocal1 = (Object_140B76710_1*)pArg2->p00;
    Object_140B76710_3* pLocal2 = (Object_140B76710_3*)pArg2->p08;
    if ((pLocal1->n00 == 3) == false)
    {
        sub_00000001409A7A00();
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->eDrlgType == DRLG_TYPE_OUTDOOR");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B76710_2* pLocal3 = (Object_140B76710_2*)pLocal1->p18;
    int nLocal4 = pArg2->n28 == 1;
    int nLocal5 = pLocal3->n00 & 12;
    int nLocal6 = pLocal1->n1F8 >= 2 && pLocal1->n1F8 <= 7;
    int nLocal7 = pLocal2->n08 - pArg3->n4C * pArg4->n08 + (nLocal4 && nLocal5 ? -1 : 1);
    int nLocal8 = pLocal2->n0C - pArg3->n4C * pArg4->n0C + 1;
    int nLocal9 = nLocal7 * nLocal8;
    if (!nLocal9)
    {
        return false;
    }
    int nLocal10 = nLocal4 && nLocal6 && nLocal7 < 6 && nLocal8 < 6;
    if ((nLocal9 < 256) == false)
    {
        sub_00000001409A7A00();
#line 239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
        D2_ASSERT_FAIL("nSizeP < MAX_POINT_LIST");
        sub_00000001409AC000();
        exit(-1);
    }
    int nLocal11 = 0;
    nLocal11 = 0;
    Object_140B76710_6 tLocal12;
    for (; nLocal11 < nLocal9; ++nLocal11)
    {
        tLocal12.a10[nLocal11].n00 = nLocal11 % nLocal7;
        tLocal12.a10[nLocal11].n04 = nLocal11 / nLocal7;
    }
    nLocal11 = 0;
    for (; nLocal11 < nLocal9; ++nLocal11)
    {
        int nLocal13 = sub_0000000140491100(&pLocal1->n1E4, nLocal9);
        int nLocal14 = sub_0000000140491100(&pLocal1->n1E4, nLocal9);
        tLocal12.n00 = ((long long*)((char*)&tLocal12 + 16))[nLocal13];
        *(Object_140B76710_8*)&((long long*)((char*)&tLocal12 + 16))[nLocal13] = *(Object_140B76710_8*)&((long long*)((char*)&tLocal12 + 16))[nLocal14];
        ((long long*)((char*)&tLocal12 + 16))[nLocal14] = tLocal12.n00;
    }
    nLocal11 = 0;
    for (; nLocal11 < nLocal9; ++nLocal11)
    {
        int nLocal15 = tLocal12.a10[nLocal11].n00;
        int nLocal16 = tLocal12.a10[nLocal11].n04;
        if (nLocal10 && nLocal15 == 2 && nLocal16 == 2)
        {
            continue;
        }
        if (sub_0000000140B75EF0(nArg1, nLocal15, nLocal16, (Object_140B75EF0*)pArg2, (Object_140B75EF0_2*)pArg4, (Object_140B75EF0_1*)pArg3))
        {
            if (!pArg4->n14)
            {
                sub_00000001409A7A00();
#line 276 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\TileSub.cpp"
                D2_ASSERT_FAIL("ptCluster->nSubstitutions");
                sub_00000001409AC000();
                exit(-1);
            }
            int nLocal17 = sub_0000000140491100(&pLocal1->n1E4, pArg4->n14);
            int nLocal18 = (pArg4->n08 + 1) * (nLocal17 + 1);
            sub_0000000140B76300(nArg1, nLocal15, nLocal16, (Object_140B76300*)pArg2, (Object_140B76300_1*)pArg4, (Object_140B76300_2*)pArg3, nLocal18);
            if (!pArg3->n44 || pArg3->n44 == 1)
            {
                return true;
            }
        }
    }
    return false;
}
