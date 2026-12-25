// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409A6E50;
struct Object_1409A70A0;
struct Object_140B3A1A0;
struct Object_140B3A1A0_1;
struct Object_140B3A1A0_2;
struct Object_140B3A1A0_3;
struct Object_140B3A1A0_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140B3A1A0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140B3A1A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140B3A1A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1409A6E50
{
    char _unk0x00[0x34];
    Object_140B3A1A0_1 at34[1];             // 0x34
    char _unk0x40[0x188];
    void* p1C8;                             // 0x1C8
    char _unk0x1D0[0x14];
    unsigned char n1E4;                     // 0x1E4
    char _unk0x1E5[0x1B];
    int n200;                               // 0x200
};

extern void* g_0000000145CF63C0[];   // 0x0000000145CF63C0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
void* sub_00000001409A70A0(unsigned char, int, int, void*, Object_1409A70A0*, Object_1409A6E50*);   // 0x00000001409A70A0
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x0000000140B3A1A0
void* sub_0000000140B3A1A0(unsigned char nArg1, Object_1409A6E50* pArg2, int nArg3, int* pArg4, int* pArg5)
{
    if (pArg2->n200 == 0)
    {
        sub_00000001409A7A00();
#line 199 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->nPositions");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B3A1A0* pLocal1 = (Object_140B3A1A0*)(&g_0000000145CF63C0[nArg3]);
    int nLocal2 = 0;
    int nLocal3 = 0;
    for (; nLocal3 < pArg2->n200; ++nLocal3)
    {
        int nLocal4 = pArg2->at34[nLocal3].n08;
        Object_140B3A1A0_2* pLocal5 = (Object_140B3A1A0_2*)(&g_0000000145CF63C0[nLocal4]);
        if (nArg3 == nLocal4)
            ++nLocal2;
        else if (pLocal1->n00 != 0 && pLocal1->n04 == pLocal5->n04)
            ++nLocal2;
    }
    nLocal2 = nLocal2 != 0 ? sub_0000000140491090(&pArg2->n1E4, nLocal2) + 1 : 0;
    nLocal3 = 0;
    for (; nLocal3 < pArg2->n200; ++nLocal3)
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
    if ((nLocal3 < pArg2->n200 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 248 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
        D2_ASSERT_FAIL("ii < ptDrlgLevel->nPositions");
        sub_00000001409AC000();
        exit(-1);
    }
    *pArg4 = pArg2->at34[nLocal3].n00;
    *pArg5 = pArg2->at34[nLocal3].n04;
    return sub_00000001409A70A0(nArg1, *pArg4, *pArg5, pArg2->p1C8, nullptr, pArg2);
}
