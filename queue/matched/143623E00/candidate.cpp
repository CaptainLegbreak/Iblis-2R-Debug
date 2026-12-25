// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143648DA0;
struct Object_143623E00;
struct Object_143623E00
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xB4];
    unsigned char nE5;                  // 0xE5
};

int sub_0000000143647A80(Object_143648DA0*);   // 0x0000000143647A80
void sub_0000000143647E20(void*);   // 0x0000000143647E20

// 0x0000000143623E00
int sub_0000000143623E00(Object_143623E00* pArg1)
{
#line 420 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru_manager.cpp"
    D2_ASSERT_TEXT(!pArg1->nE5, "!m_ownsLRU");
    sub_0000000143647E20(&pArg1->n30);
    int nLocal1 = sub_0000000143647A80((Object_143648DA0*)(&pArg1->n30));
    if (nLocal1)
    {
        return nLocal1;
    }
    pArg1->nE5 = 1;
    return 0;
}
