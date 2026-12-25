// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1439BED90;
struct Object_1439BED90_1;
struct Object_1439BED90_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    int n18;                                // 0x18
};
struct Object_1439BED90
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0xC];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
};

int sub_0000000143111D30(void*);   // 0x0000000143111D30

// 0x00000001439BED90
void* sub_00000001439BED90(Object_1439BED90* pArg1, int nArg2, unsigned char nArg3, int nArg4)
{
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\include\\prism\\builders.h"
    D2_ASSERT_TEXT(pArg1->n08 < sub_0000000143111D30(&pArg1->n18), "attributeCount < bcCountOf(m_attributeStorage)");
    Object_1439BED90_1* pLocal1 = (Object_1439BED90_1*)(&pArg1[(unsigned long long)pArg1->n08].n18);
    ++pArg1->n08;
    Object_1439BED90_1* pLocal2 = pLocal1;
    pLocal2->n00 = nArg2;
    pLocal2->n04 = nArg3;
    pLocal2->n08 = nArg4;
    pLocal2->p10 = nullptr;
    pLocal2->n18 = 0;
    return pLocal2;
}
