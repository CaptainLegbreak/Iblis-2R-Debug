// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14357E060;
struct Object_14357E060_1;
struct Object_14357E060_2;
struct Object_14357E060_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
};
struct Object_14357E060_1
{
    char _unk0x00[0x10];
    Object_14357E060_2* p10;                // 0x10
    unsigned int n18;                       // 0x18
};
struct Object_14357E060
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
};

int sub_000000014357D750(int);   // 0x000000014357D750

// 0x000000014357E060
bool sub_000000014357E060(Object_14357E060_1* pArg1, Object_14357E060* pArg2)
{
    unsigned int nLocal1 = pArg2->n00 + pArg2->n04;
    unsigned int nLocal2 = sub_000000014357D750(pArg1->n18);
    unsigned int nLocal3 = 0;
    for (; nLocal3 < pArg1->n18; ++nLocal3)
    {
        Object_14357E060_2 tLocal4;
        tLocal4 = pArg1->p10[(unsigned long long)nLocal3];
        if (pArg2->n00 >= nLocal2 + tLocal4.n04)
        {
            nLocal2 += tLocal4.n04;
            continue;
        }
        pArg2->n00 = nLocal2;
        break;
    }
    for (; nLocal3 < pArg1->n18; ++nLocal3)
    {
        Object_14357E060_2 tLocal5;
        tLocal5 = pArg1->p10[(unsigned long long)nLocal3];
        unsigned int nLocal6 = nLocal2 + tLocal5.n04;
        if (nLocal1 <= nLocal6)
        {
            pArg2->n04 = nLocal6 - pArg2->n00;
#line 391 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\encoding_header.cpp"
            D2_ASSERT_TEXT(pArg2->n00 + pArg2->n04 == nLocal6, "span.offset + span.size == blockEnd");
            return true;
        }
        nLocal2 += tLocal5.n04;
    }
    return false;
}
