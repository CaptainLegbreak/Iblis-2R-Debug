// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B70E20;
struct Object_140B70E20
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140B70B00(unsigned char, void*, void*, void*, int, int, int);   // 0x0000000140B70B00
int sub_0000000143EAE470(void*);   // 0x0000000143EAE470

// 0x0000000140B70E20
void sub_0000000140B70E20(unsigned char nArg1, void* pArg2, Object_140B70E20* pArg3, long long nArg4, int nArg5, int nArg6, int nArg7)
{
    if (pArg2 && (nArg5 == 9 || nArg5 == 8))
        sub_0000000140B70B00(nArg1, pArg2, pArg3, (void*)nArg4, nArg6, nArg7, 0);
    if (nArg5 != 13)
    {
        int nLocal1 = (int)(((unsigned long long)(nArg4 & 0xC0000) >> 18) + 1);
        if ((nLocal1 < 8 ? 1 : 0) == 0)
        {
            sub_00000001409A7A00();
#line 381 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
            D2_ASSERT_FAIL("nLayer < 8");
            sub_00000001409AC000();
            exit(-1);
        }
        pArg3->n18 |= nLocal1 << 14;
    }
    if (nArg5 == 14)
        pArg3->n18 |= 4;
    if (nArg5 == 11 || nArg5 == 10 || nArg5 == 9 || nArg5 == 8)
        pArg3->n18 |= 2;
    if (nArg4 & 0x80)
        pArg3->n18 |= 1;
    if (nArg4 & 0x10000000)
    {
        pArg3->n18 |= 2;
        pArg3->n18 |= 256;
    }
    if (nArg4 & 0x20000)
        pArg3->n18 |= 64;
    if (nArg4 & 0x10000)
        pArg3->n18 |= 128;
    if (nArg4 & 8)
        pArg3->n18 |= 4;
    if (nArg4 & 0xFFFFFFFF80000000)
        pArg3->n18 |= 8;
    else
        pArg3->n18 &= -9;
    if (nArg4 & 0x4000000)
    {
        pArg3->n18 |= 512;
        pArg3->n18 |= 8;
        pArg3->n18 |= 4;
    }
    if (nArg4 & 0x20000000)
        pArg3->n18 |= 0x800;
    if (nArg4 & 4)
        pArg3->n18 |= 0x2000;
    int nLocal2 = sub_0000000143EAE470(pArg3->p20);
    if (nLocal2 & 1)
        pArg3->n18 |= 4;
    if (nLocal2 & 4)
        pArg3->n18 |= 0x800;
}
