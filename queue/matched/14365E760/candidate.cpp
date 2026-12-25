// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14365E760;
struct Object_14365E760_1;
struct Object_14365E760_2;
struct Object_14365E760_3;
struct Object_14365E760_4;
struct Object_14365E760_5;
struct Object_14365E760
{
    char _unk0x00[0x128];
    void* p128;                         // 0x128
    unsigned int n130;                  // 0x130
};
struct Object_14365E760_1
{
    long long _unk0x00[2];
};
struct Object_14365E760_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14365E760_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_14365E760_4
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_14365E760_5
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};

void sub_00000001436604A0(void*, void*, unsigned char);   // 0x00000001436604A0

// 0x000000014365E760
void sub_000000014365E760(Object_14365E760* pArg1)
{
    void* pLocal1 = (Object_14365E760_1*)pArg1->p128 + pArg1->n130;
    Object_14365E760_2 tLocal2 = {};
    sub_00000001436604A0(pArg1->p128, pLocal1, tLocal2.n00);
    Object_14365E760_5* pLocal3 = (Object_14365E760_5*)pArg1->p128;
    int nLocal4 = 0;
    Object_14365E760_3* pLocal5 = (Object_14365E760_3*)pArg1->p128;
    while (pLocal5 != pLocal1)
    {
        int nLocal6 = nLocal4;
        void* pLocal7 = pLocal5;
        pLocal5 = (Object_14365E760_3*)(&pLocal5->n10);
        Object_14365E760_4* pLocal8 = (Object_14365E760_4*)pLocal7;
        nLocal6 += pLocal8->n08;
        for (; pLocal5 != pLocal1 && pLocal5->p00 == pLocal8->p00; pLocal5 = (Object_14365E760_3*)(&pLocal5->n10))
        {
            nLocal6 += pLocal5->n08;
        }
        if (nLocal4 <= 0)
        {
            if (nLocal6 > 0)
            {
                pLocal3->p00 = pLocal8->p00;
                pLocal3->n08 = 1;
                pLocal3 = (Object_14365E760_5*)(&pLocal3->n10);
            }
        }
        else
        {
            if (nLocal6 <= 0)
            {
                pLocal3->p00 = pLocal8->p00;
                pLocal3->n08 = -1;
                pLocal3 = (Object_14365E760_5*)(&pLocal3->n10);
            }
        }
        nLocal4 = nLocal6;
    }
    int nLocal9 = (int)((long long)((char*)pLocal3 - (char*)pArg1->p128) >> 4);
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_state.cpp"
    D2_ASSERT_TEXT(!(nLocal9 % 2), "newEdgeCount % 2 == 0");
    pArg1->n130 = nLocal9;
}
