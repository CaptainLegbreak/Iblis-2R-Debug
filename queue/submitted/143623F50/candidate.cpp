// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143623F50;
struct Object_143623F50_1;
struct Object_143623F50_1
{
    char _unk0x00[0xA28];
    void* pA28;                             // 0xA28
};
struct Object_143623F50
{
    Object_143623F50_1* p00;                // 0x00
    char _unk0x08[0xDC];
    unsigned char nE4;                      // 0xE4
};

void sub_0000000143612F70(void*);   // 0x0000000143612F70
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001436132A0(void*);   // 0x00000001436132A0
void sub_0000000143623EE0(void*);   // 0x0000000143623EE0
bool sub_0000000143625E10(void*);   // 0x0000000143625E10
void sub_0000000143625E50(void*);   // 0x0000000143625E50

// 0x0000000143623F50
void sub_0000000143623F50(Object_143623F50* pArg1, void* pArg2)
{
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru_manager.cpp"
    D2_ASSERT_TEXT(sub_0000000143625E10(pArg2), "inflightLock.OwnsLock()");
    void* pLocal1 = pArg1->p00->pA28;
    pArg1->nE4 = 0;
    sub_0000000143623EE0(pArg1);
    sub_0000000143625E50(pArg2);
    sub_0000000143612F70(pLocal1);
    sub_00000001436132A0(pLocal1);
}
