// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418A2D90;
struct Object_1418A2D90_1;
struct Object_1418A2D90_2;
struct Object_1418A2D90
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
    char _unk0x40[0x10];
    unsigned char n50;                  // 0x50
};
struct Object_1418A2D90_1
{
    char _unk0x00[0x6D0];
    unsigned char n6D0;                 // 0x6D0
    char _unk0x6D1[0x17];
    unsigned char n6E8;                 // 0x6E8
};
struct Object_1418A2D90_2
{
    __m128 n00;                         // 0x00
};

void* sub_0000000141825260(void*, int);   // 0x0000000141825260
void* sub_00000001418A4580(void*, int);   // 0x00000001418A4580
bool sub_00000001418B9C00(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001418B9C00
bool sub_00000001419348A0(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001419348A0

// 0x00000001418A2D90
bool sub_00000001418A2D90(Object_1418A2D90* pArg1, void* pArg2, Object_1418A2D90_1* pArg3, void* pArg4, void* pArg5, Object_1418A2D90_2* pArg6)
{
    if (!pArg1->n50)
    {
        void* pLocal1 = &pArg3->n6D0;
        void* pLocal2 = sub_00000001418A4580(pLocal1, pArg1->n3C);
        __m128 nLocal3 = pArg6->n00;
        __m128 nLocal4 = nLocal3;
        return sub_00000001419348A0(pLocal2, pArg2, pArg3, pArg1, pArg4, pArg5, &nLocal4);
    }
    if (pArg1->n50 == 1)
    {
        void* pLocal5 = &pArg3->n6E8;
        void* pLocal6 = sub_0000000141825260(pLocal5, pArg1->n3C);
        __m128 nLocal7 = pArg6->n00;
        __m128 nLocal8 = nLocal7;
        return sub_00000001418B9C00(pLocal6, pArg2, pArg3, pArg1, pArg4, pArg5, &nLocal8);
    }
#line 284 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact.cpp"
    D2_ASSERT_TEXT(false, "false");
    return false;
}
