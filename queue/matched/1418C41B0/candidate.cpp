// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418C41B0;
struct Object_1418C41B0_1;
struct Object_1418C41B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    void* p18;                          // 0x18
};
struct Object_1418C41B0_1
{
    char _unk0x00[0x7];
    unsigned char n07;                  // 0x07
};


// 0x00000001418C41B0
bool sub_00000001418C41B0(Object_1418C41B0* pArg1, int nArg2)
{
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\height_field.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < pArg1->n0C, "0 <= index && index < m_triangleCount");
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\height_field.cpp"
    D2_ASSERT_TEXT(pArg1->n00 >= 2 && pArg1->n04 >= 2, "m_countX >= 2 && m_countY >= 2");
    int nLocal1 = nArg2 >> 1;
    int nLocal2 = nLocal1 / (pArg1->n04 - 1);
    int nLocal3 = nLocal1 - nLocal2 * (pArg1->n04 - 1);
    int nLocal4 = pArg1->n04 * nLocal2 + nLocal3;
    return ((Object_1418C41B0_1*)pArg1->p18)[nLocal4].n07 != 4;
}
