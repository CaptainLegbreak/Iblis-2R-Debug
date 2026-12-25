// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B71F00;
struct Object_140B71F00_1;
struct Object_140B71F00_1
{
    char _unk0x00[0x90];
    Object_140B71F00** p90;                 // 0x90
};
struct Object_140B71F00
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    Object_140B71F00* p10;                  // 0x10
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B74640(void*);   // 0x0000000140B74640
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B71F00
void* sub_0000000140B71F00(Object_140B71F00_1* pArg1, int nArg2)
{
    Object_140B71F00* pLocal1 = (Object_140B71F00*)sub_0000000140B74640(sub_0000000141A00380());
    if (!pArg1->p90)
    {
        sub_00000001409A7A00();
#line 976 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("ptRoom->ptDrlgTiles");
        sub_00000001409AC000();
        exit(-1);
    }
    pLocal1->n00 = nArg2;
    pLocal1->p08 = nullptr;
    pLocal1->p10 = *pArg1->p90;
    *pArg1->p90 = pLocal1;
    return pLocal1;
}
