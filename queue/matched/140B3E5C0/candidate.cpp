// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B3E5C0;
struct Object_140B3E5C0
{
    char _unk0x00[0x48];
    int* p48;                               // 0x48
    char _unk0x50[0x2C];
    int n7C;                                // 0x7C
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x0000000140B3E5C0
int sub_0000000140B3E5C0(Object_140B3E5C0* pArg1)
{
    if ((pArg1->n7C == 2 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 2418 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptRoom->eRoomType == DRLG_ROOM_TYPE_PRESET");
        sub_00000001409AC000();
        exit(-1);
    }
    int* pLocal1 = pArg1->p48;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 2422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptPresetInfo");
        sub_00000001409AC000();
        exit(-1);
    }
    return *pLocal1;
}
