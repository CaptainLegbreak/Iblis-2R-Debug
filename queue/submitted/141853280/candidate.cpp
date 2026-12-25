// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418544C0;
struct Object_141853280;
struct Object_141853280
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x48];
    unsigned short n58;                 // 0x58
    char _unk0x5A[0xEE];
    void* p148;                         // 0x148
};

int sub_000000014181B110(unsigned short, float, int, int, unsigned char);   // 0x000000014181B110
bool sub_0000000141853FD0(void*);   // 0x0000000141853FD0
void sub_0000000141854080(void*, float);   // 0x0000000141854080
void sub_0000000141854210(void*, float, void*);   // 0x0000000141854210
void sub_00000001418544C0(Object_1418544C0*);   // 0x00000001418544C0

// 0x0000000141853280
int sub_0000000141853280(Object_141853280* pArg1, float fArg2, int nArg3, float fArg4)
{
#line 1400 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT_TEXT(fArg2 >= 0.0f, "0.0f <= timeStep");
    if (pArg1->p148)
    {
        return 0;
    }
    if (!sub_0000000141853FD0(pArg1))
    {
        return 0;
    }
    sub_0000000141854080(pArg1, fArg4);
    int nLocal1 = 0;
    while (nLocal1 < nArg3)
    {
        sub_000000014181B110(pArg1->n58, fArg2, pArg1->n08, pArg1->n0C, 1);
        ++nLocal1;
        float fLocal2 = 3.402823466e+38f;
        sub_0000000141854210(pArg1, fArg2, &fLocal2);
        if (fLocal2 >= 0.5f)
        {
            break;
        }
    }
    sub_00000001418544C0((Object_1418544C0*)pArg1);
    return nLocal1;
}
