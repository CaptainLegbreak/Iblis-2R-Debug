// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B6F540;
struct Object_140B6F540_1;
struct Object_140B6F540_2;
struct Object_140B6F540_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    void* p58;                              // 0x58
};
struct Object_140B6F540_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140B6F540
{
    char _unk0x00[0x90];
    Object_140B6F540_1* p90;                // 0x90
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
bool sub_00000001409AC8F0(void*);   // 0x00000001409AC8F0
void sub_0000000140B4D7F0(void*, void*);   // 0x0000000140B4D7F0

// 0x0000000140B6F540
void sub_0000000140B6F540(Object_140B6F540* pArg1)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 1508 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg1->p90)
    {
        sub_00000001409A7A00();
#line 1509 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("ptRoom->ptDrlgTiles");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B6F540_2* pLocal1 = (Object_140B6F540_2*)(&pArg1->p90->n20);
    void* pLocal2 = &pLocal1->n20;
    sub_0000000140B4D7F0(pLocal2, pLocal1->p38);
    Object_140B6F540_2* pLocal3 = pLocal1;
    sub_0000000140B4D7F0(pLocal3, pLocal1->p18);
    if (sub_00000001409AC8F0(&pLocal1->n40))
    {
        void* pLocal4 = &pLocal1->n40;
        sub_0000000140B4D7F0(pLocal4, pLocal1->p58);
    }
}
