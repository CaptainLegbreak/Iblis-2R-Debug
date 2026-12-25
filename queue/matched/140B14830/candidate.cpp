// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B14830;
struct Object_140B15170;
struct Object_140B14830
{
    int n00;                                // 0x00
    char _unk0x04[0x8C];
};

extern char g_0000000145CF3882[];   // 0x0000000145CF3882
void* sub_0000000140366B60(void*, void*);   // 0x0000000140366B60
bool sub_00000001403674B0(int*);   // 0x00000001403674B0
bool sub_0000000140B14680(void*, int, void*);   // 0x0000000140B14680
void sub_0000000140B15110(void*, unsigned char);   // 0x0000000140B15110
void sub_0000000140B15170(Object_140B15170*, short);   // 0x0000000140B15170
void sub_0000000140B151D0(void*, int);   // 0x0000000140B151D0
void sub_0000000140B15670(void*);   // 0x0000000140B15670

// 0x0000000140B14830
void sub_0000000140B14830(void* pArg1, void* pArg2, int nArg3, unsigned short nArg4)
{
    if (!sub_0000000140B14680(pArg1, 1, g_0000000145CF3882))
        sub_0000000140B15670(pArg1);
    Object_140B14830 tLocal1;
    sub_0000000140366B60(&tLocal1, pArg2);
#line 182 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Debug\\DebugReader.cpp"
    D2_ASSERT_TEXT(sub_00000001403674B0((int*)(&tLocal1)), "hashKey.IsValid()");
    sub_0000000140B15110(pArg1, 1);
    sub_0000000140B151D0(pArg1, tLocal1.n00);
    sub_0000000140B151D0(pArg1, nArg3);
    sub_0000000140B15170((Object_140B15170*)pArg1, nArg4);
}
