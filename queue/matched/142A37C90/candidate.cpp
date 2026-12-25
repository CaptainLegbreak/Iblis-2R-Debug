// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall setsockopt(void*, int, int, void*, int);
struct Object_142A38C50;
struct Object_142A37C90;
struct Object_142A37C90
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void sub_0000000140343380(void*);   // 0x0000000140343380
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void sub_0000000142A37E90(void*);   // 0x0000000142A37E90
int sub_0000000142A38C30(void*);   // 0x0000000142A38C30
bool sub_0000000142A38C50(Object_142A38C50*);   // 0x0000000142A38C50

// 0x0000000142A37C90
void sub_0000000142A37C90(void* pArg1, Object_142A37C90* pArg2)
{
    if (!sub_0000000142A38C50((Object_142A38C50*)pArg2) && !sub_0000000142A38C30(pArg2))
    {
        int nLocal1 = 1;
        int nLocal2 = setsockopt(pArg2->p18, 6, 1, &nLocal1, 4);
#line 339 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsConnectionNetSelect.cpp"
        D2_ASSERT_TEXT(!nLocal2, "ret == 0");
        if (false)
        {
            sub_0000000140DFE360(&nLocal2);
        }
        int nLocal3 = 1;
        int nLocal4 = setsockopt(pArg2->p18, 0xFFFF, 8, &nLocal3, 4);
#line 340 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsConnectionNetSelect.cpp"
        D2_ASSERT_TEXT(!nLocal4, "ret == 0");
        if (false)
        {
            sub_0000000140DFE360(&nLocal4);
        }
    }
    if (false)
    {
        sub_0000000140343380(&pArg2);
    }
    sub_0000000142A37E90(pArg1);
}
