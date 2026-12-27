// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct Object_140B6ED10;
struct Object_140B6ED10
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x4B];
    int n7C;                                // 0x7C
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
bool sub_00000001409AF010(void*);   // 0x00000001409AF010
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void sub_0000000140B3C930(void*);   // 0x0000000140B3C930
void sub_0000000140B7F480(unsigned char, void*);   // 0x0000000140B7F480

// 0x0000000140B6ED10
void sub_0000000140B6ED10(unsigned char nArg1, Object_140B6ED10* pArg2)
{
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 1463 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((!sub_00000001409AF010(&pArg2->n10) ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 1464 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("!ptRoom->ptVisibleRooms.empty()");
        sub_00000001409AC000();
        exit(-1);
    }
    sub_0000000140A3EC10((D2SeedStrc*)(&pArg2->n30), pArg2->n08);
    switch (pArg2->n7C)
    {
    case 1:
        sub_0000000140B7F480(nArg1, pArg2);
        break;
    case 2:
        sub_0000000140B3C930(pArg2);
    }
}
