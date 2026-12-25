// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B14720;
struct Object_140B15110;
struct Object_140B151D0;
struct Object_140B14720
{
    int n00;                                // 0x00
    char _unk0x04[0x8C];
};

extern char g_0000000145CF3881[];   // 0x0000000145CF3881
void* sub_0000000140366B60(void*, void*);   // 0x0000000140366B60
bool sub_00000001403674B0(int*);   // 0x00000001403674B0
bool sub_0000000140B14680(void*, int, void*);   // 0x0000000140B14680
void sub_0000000140B15110(Object_140B15110*, unsigned char);   // 0x0000000140B15110
void sub_0000000140B151D0(Object_140B151D0*, int);   // 0x0000000140B151D0
void sub_0000000140B15670(void*);   // 0x0000000140B15670

// 0x0000000140B14720
void sub_0000000140B14720(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    if (!sub_0000000140B14680(pArg1, 0, g_0000000145CF3881))
        sub_0000000140B15670(pArg1);
    Object_140B14720 tLocal1;
    sub_0000000140366B60(&tLocal1, pArg2);
#line 163 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Debug\\DebugReader.cpp"
    D2_ASSERT_TEXT(sub_00000001403674B0((int*)(&tLocal1)), "hashKey.IsValid()");
    sub_0000000140B15110((Object_140B15110*)pArg1, 0);
    sub_0000000140B151D0((Object_140B151D0*)pArg1, tLocal1.n00);
    sub_0000000140B151D0((Object_140B151D0*)pArg1, nArg3);
    sub_0000000140B15110((Object_140B15110*)pArg1, nArg4);
}
