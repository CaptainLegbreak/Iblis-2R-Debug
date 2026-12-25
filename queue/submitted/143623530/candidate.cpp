// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143623530;
struct Object_143625DD0;
struct Object_143625EC0;
struct Object_143623530
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x7];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x3];
    unsigned char nE4;                      // 0xE4
};

int sub_00000001405474D0(void*, void*, int);   // 0x00000001405474D0
bool sub_00000001435FCE60(void*);   // 0x00000001435FCE60
void sub_0000000143625DD0(Object_143625DD0*);   // 0x0000000143625DD0
void sub_0000000143625EC0(Object_143625EC0*);   // 0x0000000143625EC0
void sub_00000001437ADE10(void*);   // 0x00000001437ADE10

// 0x0000000143623530
void sub_0000000143623530(Object_143623530* pArg1, Object_143625EC0* pArg2)
{
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru_manager.cpp"
    D2_ASSERT_TEXT(sub_00000001435FCE60(pArg2), "guard.OwnsLock()");
    while (pArg1->nE4 == 1)
    {
        int nLocal1 = 1;
        sub_00000001405474D0(&pArg1->nE0, &nLocal1, 0);
        sub_0000000143625EC0(pArg2);
        sub_00000001437ADE10(&pArg1->nD8);
        sub_0000000143625DD0((Object_143625DD0*)pArg2);
    }
}
