// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B6F0C0;
struct Object_140B6F0C0_1;
struct Object_140B6F0C0_2;
struct Object_140B6F0C0_3;
struct Object_140B6F0C0_3
{
    char _unk0x00[0x6];
};
struct Object_140B6F0C0_2
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    char _unk0x20[0x18];
    Object_140B6F0C0_3* p38;                // 0x38
};
struct Object_140B6F0C0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140B6F0C0
{
    char _unk0x00[0x70];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x18];
    Object_140B6F0C0_1* p90;                // 0x90
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B6F0C0
void sub_0000000140B6F0C0(Object_140B6F0C0* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 1419 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg1->p90)
    {
        sub_00000001409A7A00();
#line 1420 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("ptRoom->ptDrlgTiles");
        sub_00000001409AC000();
        exit(-1);
    }
    int nLocal1 = pArg1->n70 + (nArg4 != 0 ? 0 : 1);
    int nLocal2 = pArg1->n74 + (nArg5 != 0 ? 0 : 1);
    Object_140B6F0C0_2* pLocal3 = (Object_140B6F0C0_2*)(&pArg1->p90->n20);
    for (int nLocal4 = 0; nLocal4 < nLocal2; ++nLocal4)
    {
        for (int nLocal5 = 0; nLocal5 < nLocal1; ++nLocal5)
        {
            void* pLocal6 = sub_0000000140B818B0(pArg3, nLocal5, nLocal4);
            int nLocal7 = (int)pLocal6;
            long long nLocal8;
            long long nLocal9;
            switch (nLocal7)
            {
            case 10:
            case 11:
                nLocal9 = (long long)sub_0000000140B818B0(pArg2, nLocal5, nLocal4);
                nLocal8 = nLocal9;
                if (nLocal8 & 0xFFFFFFFF80000000)
                    ++pLocal3->p38;
                else
                    ++pLocal3->n18;
                break;
            case 3:
                ++pLocal3->n18;
            }
        }
    }
}
