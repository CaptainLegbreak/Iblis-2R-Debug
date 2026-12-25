// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409AD230;
struct Object_1409AD230_1;
struct Object_1409AD230_2;
struct Object_1409AD230_2
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};
struct Object_1409AD230_1
{
    char _unk0x00[0x40];
    Object_1409AD230_2* p40;                // 0x40
    char _unk0x48[0x30];
    unsigned char n78;                      // 0x78
};
struct Object_1409AD230
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x97];
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409AE260(void*, unsigned char);   // 0x00000001409AE260

// 0x00000001409AD230
void* sub_00000001409AD230(Object_1409AD230* pArg1, Object_1409AD230_1* pArg2)
{
    Object_1409AD230* pLocal1 = pArg1;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 662 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_ASSERT_FAIL("ptDrlg");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_1409AD230_1* pLocal2 = pArg2;
    if (!pLocal2)
    {
        sub_00000001409A7A00();
#line 665 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    unsigned char nLocal3 = pLocal2->n78;
    Object_1409AD230_2* pLocal4 = pLocal2->p40;
    if (!nLocal3 && (void*)pLocal4 == (void*)(&pLocal1[(unsigned long long)(unsigned int)nLocal3].n130))
        pLocal4 = (Object_1409AD230_2*)sub_00000001409AE260(pLocal1, 1);
    if (pLocal4)
        return pLocal4->p60;
    else
        return nullptr;
}
