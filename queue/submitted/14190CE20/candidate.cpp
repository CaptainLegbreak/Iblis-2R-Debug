// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414E7260;
struct Object_14190CE20;
struct Object_14190CE20
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
};

bool bcIsFinite3(Object_1414E7260*);   // 0x00000001414E7260
bool sub_0000000141803290(float);   // 0x0000000141803290

// 0x000000014190CE20
bool sub_000000014190CE20(Object_14190CE20* pArg1)
{
    __m128 nLocal1 = pArg1->n20;
    bool nLocal2 = bcIsFinite3((Object_1414E7260*)(&nLocal1));
    __m128 nLocal3;
    int nLocal4;
    if (nLocal2 && (nLocal3 = pArg1->n30, bcIsFinite3((Object_1414E7260*)(&nLocal3))))
    {
        nLocal4 = 1;
    }
    else
    {
        nLocal4 = 0;
    }
    nLocal2 = *(bool*)&*(unsigned char*)((char*)&nLocal4 + 0);
    nLocal2 = nLocal2 && sub_0000000141803290(pArg1->f44);
    nLocal2 = nLocal2 && sub_0000000141803290(pArg1->f48);
    nLocal2 = nLocal2 && sub_0000000141803290(pArg1->f40);
    if (!nLocal2)
    {
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\mouse_joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    if (0.0f > pArg1->f44 || 0.0f > pArg1->f48 || 0.0f > pArg1->f40)
    {
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\mouse_joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    return true;
}
