// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141823730;
struct Object_14182FD20;
struct Object_141832510;
struct Object_141833200;
struct Object_1418A8E80;
struct Object_1418A8E80_1;
struct Object_1418A8E80_2;
struct Object_1418A8E80_3;
struct Object_1418A8E80_4;
struct Object_1418A8E80_5;
struct Object_1418A8E80_6;
struct Object_1418A8E80
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_1418A8E80_1
{
    long long _unk0x00[130];
};
struct Object_1418A8E80_2
{
    long long _unk0x00[8];
};
struct Object_1418A8E80_3
{
    __m128 n00;                         // 0x00
};
struct Object_1418A8E80_4
{
    long long _unk0x00[2];
};
struct Object_1418A8E80_5
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x3];
    unsigned char n30;                  // 0x30
};
struct Object_1418A8E80_6
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FF7550;   // 0x0000000145FF7550
void sub_0000000141801700(void*, void*);   // 0x0000000141801700
void* sub_0000000141823730(Object_141823730*);   // 0x0000000141823730
void sub_0000000141824AD0(void*);   // 0x0000000141824AD0
int sub_000000014182FD20(Object_14182FD20*);   // 0x000000014182FD20
bool sub_0000000141832510(Object_141832510*);   // 0x0000000141832510
int sub_0000000141833170(void*);   // 0x0000000141833170
void sub_0000000141833200(Object_141833200*, int*);   // 0x0000000141833200
void* sub_00000001418AF760(void*, void*);   // 0x00000001418AF760

// 0x00000001418A8E80
void* sub_00000001418A8E80(Object_1418A8E80* pArg1, Object_1418A8E80_6* pArg2, int nArg3)
{
#line 539 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 < pArg1->n08, "0 <= root && root < m_capacity");
    int nLocal1 = 256;
    Object_1418A8E80_1 tLocal2;
    sub_0000000141823730((Object_141823730*)(&tLocal2));
    sub_0000000141833200((Object_141833200*)(&tLocal2), &nArg3);
    void* pLocal3 = pArg1->p00;
    __m128 nLocal4 = g_0000000145FF7550;
    while (sub_000000014182FD20((Object_14182FD20*)(&tLocal2)) > 0)
    {
        int nLocal5 = sub_0000000141833170(&tLocal2);
        Object_1418A8E80_5* pLocal6 = (Object_1418A8E80_5*)(&((Object_1418A8E80_2*)pLocal3)[nLocal5]);
        void* pLocal7 = pLocal6;
        Object_1418A8E80_4 tLocal9;
        __m128 nLocal8 = ((Object_1418A8E80_3*)sub_00000001418AF760(pLocal7, &tLocal9))->n00;
        sub_0000000141801700(&nLocal4, &nLocal8);
        if (!sub_0000000141832510((Object_141832510*)pLocal6))
        {
            sub_0000000141833200((Object_141833200*)(&tLocal2), (int*)(&pLocal6->n2C));
            sub_0000000141833200((Object_141833200*)(&tLocal2), (int*)(&pLocal6->n30));
        }
    }
    pArg2->n00 = nLocal4;
    sub_0000000141824AD0(&tLocal2);
    return pArg2;
}
