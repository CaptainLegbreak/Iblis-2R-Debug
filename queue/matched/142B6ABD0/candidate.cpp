// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142B6ABD0;
struct Object_142B6ABD0_1;
struct Object_142B6ABD0
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};
struct Object_142B6ABD0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000142B6C3D0(long long, int);   // 0x0000000142B6C3D0
int sub_0000000142B71DE0(void*);   // 0x0000000142B71DE0
void* sub_0000000142B723E0(void*);   // 0x0000000142B723E0

// 0x0000000142B6ABD0
void* sub_0000000142B6ABD0(Object_142B6ABD0_1* pArg1, unsigned int nArg2)
{
#line 303 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\shader_file.h"
    D2_ASSERT_TEXT(nArg2 < (unsigned int)sub_0000000142B71DE0(pArg1), "offset < DataLength()");
    int nLocal1 = ((Object_142B6ABD0*)sub_0000000142B723E0(pArg1))->n14 + nArg2;
    void* pLocal2 = pArg1->p00;
    return sub_0000000142B6C3D0((long long)pLocal2, nLocal1);
}
