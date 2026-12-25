// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409F3E10;
struct Object_140B39770;
struct Object_140B39770_1;
struct Object_140B39770_2;
struct Object_140B39770_2
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_140B39770_1
{
    char _unk0x00[0x8];
    Object_140B39770_1* p08;                // 0x08
    int n10;                                // 0x10
    char _unk0x14[0xC];
    Object_140B39770_2* p20;                // 0x20
};
struct Object_140B39770
{
    char _unk0x00[0x80];
    Object_140B39770_1* p80;                // 0x80
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
int UNITS_GetUnitClassId(Object_1409F3E10*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000140B39770
void* sub_0000000140B39770(Object_140B39770* pArg1, void* pArg2)
{
    Object_140B39770* pLocal1 = pArg1;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 532 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
        D2_ASSERT_FAIL("ptDrlgRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B39770_1* pLocal2 = pLocal1->p80;
    unsigned char nLocal3 = UNITS_GetUnitClassId((Object_1409F3E10*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp", 535);
    while (pLocal2)
    {
        if (pLocal2->p20->n2C == nLocal3)
        {
            if (pLocal2->n10 == 0)
                return nullptr;
            else
                return pLocal2->p20;
        }
        pLocal2 = pLocal2->p08;
    }
    return nullptr;
}
