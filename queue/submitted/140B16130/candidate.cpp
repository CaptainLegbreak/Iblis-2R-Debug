// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B16130;
struct Object_140B16130_1;
struct Object_140B16130_2;
struct Object_140B16130_2
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140B16130_1
{
    char _unk0x00[0x18];
};
struct Object_140B16130
{
    char _unk0x00[0x90];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140366B60(void*, void*);   // 0x0000000140366B60
bool sub_00000001403674B0(int*);   // 0x00000001403674B0
void* sub_0000000140B14530(void*, int, int);   // 0x0000000140B14530
void* sub_0000000140B17330(void*, void*);   // 0x0000000140B17330
int sub_0000000140B174B0(void*);   // 0x0000000140B174B0

// 0x0000000140B16130
void* sub_0000000140B16130(void* pArg1, void* pArg2, int nArg3)
{
    Object_140B16130 tLocal1;
    sub_0000000140366B60(&tLocal1, pArg2);
#line 644 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Debug\\DebugReader.cpp"
    D2_ASSERT_TEXT(sub_00000001403674B0((int*)(&tLocal1)), "hashKey.IsValid()");
    void* pLocal2 = pArg1;
    Object_140B16130_1 tLocal3;
    Object_140B16130_2* pLocal4 = (Object_140B16130_2*)sub_0000000140B17330(pLocal2, sub_0000000140B14530(&tLocal3, sub_0000000140B174B0(&tLocal1), nArg3));
    return sub_000000014033DC20(&pLocal4->n20);
}
