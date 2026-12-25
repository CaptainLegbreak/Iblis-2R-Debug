// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B6EC60;
struct Object_140B6EC60
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x20];
    int n7C;                                // 0x7C
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140B3CC70(unsigned char, void*);   // 0x0000000140B3CC70
void sub_0000000140B7F950(unsigned char, void*);   // 0x0000000140B7F950

// 0x0000000140B6EC60
void sub_0000000140B6EC60(unsigned char nArg1, Object_140B6EC60* pArg2)
{
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 1480 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    switch (pArg2->n7C)
    {
    case 1:
        sub_0000000140B7F950(nArg1, pArg2);
        break;
    case 2:
        sub_0000000140B3CC70(nArg1, pArg2);
    }
    pArg2->n58 |= 0x100000;
}
