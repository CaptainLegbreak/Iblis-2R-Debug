// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B14C70;
struct Object_140B15110;
struct Object_140B151D0;
struct Object_140B14C70
{
    int n00;                                // 0x00
    char _unk0x04[0x8C];
};

void* sub_0000000140366B60(void*, void*);   // 0x0000000140366B60
bool sub_00000001403674B0(int*);   // 0x00000001403674B0
bool sub_0000000140B14680(void*, int, void*);   // 0x0000000140B14680
void sub_0000000140B15110(Object_140B15110*, unsigned char);   // 0x0000000140B15110
void sub_0000000140B151D0(Object_140B151D0*, int);   // 0x0000000140B151D0
void sub_0000000140B152F0(void*, void*);   // 0x0000000140B152F0
void sub_0000000140B15670(void*);   // 0x0000000140B15670

// 0x0000000140B14C70
void sub_0000000140B14C70(Object_140B15110* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (!sub_0000000140B14680(pArg1, 4, pArg4))
        sub_0000000140B15670(pArg1);
    void* pLocal1 = (void*)strlen((const char*)pArg4);
    if (!pLocal1 || pLocal1 >= (void*)0xFFFFFFFF)
        return;
    Object_140B14C70 tLocal2;
    sub_0000000140366B60(&tLocal2, pArg2);
#line 264 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Debug\\DebugReader.cpp"
    D2_ASSERT_TEXT(sub_00000001403674B0((int*)(&tLocal2)), "hashKey.IsValid()");
    sub_0000000140B15110(pArg1, 4);
    sub_0000000140B151D0((Object_140B151D0*)pArg1, tLocal2.n00);
    sub_0000000140B151D0((Object_140B151D0*)pArg1, nArg3);
    sub_0000000140B152F0(pArg1, pArg4);
}
