// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418CFF80_1;
struct Object_1418CE7E0;
struct Object_1418CE7E0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

void sub_00000001418CFF80(Object_1418CFF80_1*);   // 0x00000001418CFF80

// 0x00000001418CE7E0
void sub_00000001418CE7E0(Object_1418CE7E0* pArg1)
{
    --pArg1->n08;
#line 351 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\reflection.cpp"
    D2_ASSERT_TEXT(pArg1->n08 >= 0, "m_indentCount >= 0");
    sub_00000001418CFF80((Object_1418CFF80_1*)pArg1);
}
