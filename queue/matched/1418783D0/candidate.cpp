// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418783D0;
struct Object_1418783D0_1;
struct Object_1418783D0_2;
struct Object_1418783D0_3;
struct Object_1418783D0
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x18];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    int n40;                            // 0x40
};
struct Object_1418783D0_1
{
    long long _unk0x00[4];
};
struct Object_1418783D0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    unsigned short n18;                 // 0x18
    unsigned short n1A;                 // 0x1A
    unsigned short n1C;                 // 0x1C
};
struct Object_1418783D0_3
{
    char _unk0x00[0x80];
    unsigned short n80;                 // 0x80
    unsigned short n82;                 // 0x82
    unsigned short n84;                 // 0x84
};

__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414E75F0(void*, void*);   // 0x00000001414E75F0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001418783D0
void sub_00000001418783D0(Object_1418783D0* pArg1, Object_1418783D0_3* pArg2, int nArg3, void* pArg4)
{
#line 749 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tree_mesh.cpp"
    D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 < pArg1->n40, "0 <= index && index < m_triangleCount");
    Object_1418783D0_2* pLocal1 = (Object_1418783D0_2*)((Object_1418783D0_1*)pArg1->p30 + nArg3);
    __m128 nLocal2 = ((__m128*)pArg1->p28)[pLocal1->n00];
    __m128 nLocal3 = pArg1->n00;
    __m128 nLocal4 = sub_00000001414DCC20(&nLocal3, &nLocal2);
    ((__m128*)pArg2)[0] = sub_00000001414E75F0(pArg4, &nLocal4);
    __m128 nLocal5 = ((__m128*)pArg1->p28)[pLocal1->n04];
    __m128 nLocal6 = pArg1->n00;
    __m128 nLocal7 = sub_00000001414DCC20(&nLocal6, &nLocal5);
    ((__m128*)pArg2)[1] = sub_00000001414E75F0(pArg4, &nLocal7);
    __m128 nLocal8 = ((__m128*)pArg1->p28)[pLocal1->n08];
    __m128 nLocal9 = pArg1->n00;
    __m128 nLocal10 = sub_00000001414DCC20(&nLocal9, &nLocal8);
    ((__m128*)pArg2)[2] = sub_00000001414E75F0(pArg4, &nLocal10);
    pArg2->n82 = pLocal1->n1A;
    pArg2->n80 = pLocal1->n18;
    pArg2->n84 = pLocal1->n1C;
}
