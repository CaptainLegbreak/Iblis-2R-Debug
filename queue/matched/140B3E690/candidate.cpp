// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B3E690;
struct Object_140B3E690_1;
struct Object_140B3E690_2;
struct Object_140B3E690_3;
struct Object_140B3E690_4;
struct Object_140B3E690
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    char _unk0x50[0x2C];
    int n7C;                            // 0x7C
};
struct Object_140B3E690_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    Object_140B3E690_3* p08;            // 0x08
};
struct Object_140B3E690_2
{
    char _unk0x00[0x8];
    Object_140B3E690_1* p08;            // 0x08
};
struct Object_140B3E690_4
{
    int _unk0x00[15];
};
struct Object_140B3E690_3
{
    char _unk0x00[0x40];
    Object_140B3E690_4 a40[1];
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
extern "C" void exit(int);

// 0x0000000140B3E690
void* sub_0000000140B3E690(Object_140B3E690* pArg1)
{
    if ((pArg1->n7C == 2) == false)
    {
        sub_00000001409A7A00();
#line 2432 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptRoom->eRoomType == DRLG_ROOM_TYPE_PRESET");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B3E690_2* pLocal1 = (Object_140B3E690_2*)pArg1->p48;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 2436 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptPresetInfo");
        sub_00000001409AC000();
        exit(-1);
    }
    return &pLocal1->p08->p08->a40[pLocal1->p08->n04];
}
