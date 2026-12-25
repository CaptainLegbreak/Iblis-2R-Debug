// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall setsockopt(void*, int, int, void*, int);
struct Object_142A1A690;
struct Object_142A1A690
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    char _unk0x20[0x228];
    unsigned char n248;                 // 0x248
};

void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0

// 0x0000000142A1A690
void sub_0000000142A1A690(Object_142A1A690* pArg1, unsigned char nArg2)
{
#line 1932 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
    D2_ASSERT_TEXT(!pArg1->n10, "m_protocol == bsConnectionProtocol::TCP");
    sub_000000014107AFC0(&pArg1->n248);
    if ((long long)pArg1->p18 >= 0)
    {
        if (nArg2)
        {
            int nLocal1 = 0;
            int nLocal2 = setsockopt(pArg1->p18, 6, 1, &nLocal1, 4);
#line 1939 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
            D2_ASSERT_TEXT(!nLocal2, "ret == 0");
            if (false)
            {
                sub_0000000140DFE360(&nLocal2);
            }
        }
        else
        {
            int nLocal3 = 1;
            int nLocal4 = setsockopt(pArg1->p18, 6, 1, &nLocal3, 4);
#line 1943 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp"
            D2_ASSERT_TEXT(!nLocal4, "ret == 0");
            if (false)
            {
                sub_0000000140DFE360(&nLocal4);
            }
        }
    }
    sub_0000000140421040(&pArg1->n248);
}
