// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141024F80;
struct Object_141024F80_1;
struct Object_141024F80_2;
struct Object_141024F80_1
{
    long long _unk0x00[2];
};
struct Object_141024F80
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x14];
    Object_141024F80_1 a18[1];
};
struct Object_141024F80_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};

int sub_0000000141017580(void*);   // 0x0000000141017580

// 0x0000000141024F80
void* sub_0000000141024F80(Object_141024F80* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4, int nArg5)
{
#line 108 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\include\\prism\\builders.h"
    D2_ASSERT_TEXT(pArg1->n00 < (unsigned int)sub_0000000141017580(pArg1->a18), "rangeCount < bcCountOf(m_rangeStorage)");
    void* pLocal1 = &pArg1->a18[pArg1->n00];
    ++pArg1->n00;
    Object_141024F80_2* pLocal2 = (Object_141024F80_2*)pLocal1;
    pLocal2->n00 = nArg2;
    pLocal2->n02 = nArg3;
    pLocal2->n04 = nArg4;
    pLocal2->n0C = nArg5;
    return pArg1;
}
