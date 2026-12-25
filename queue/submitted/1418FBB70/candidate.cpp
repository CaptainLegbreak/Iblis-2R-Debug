// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141902600;
struct Object_141902600_1;
struct Object_1418FBB70;
struct Object_1418FBB70_1;
struct Object_1418FBB70_2;
struct Object_1418FBB70_3;
struct Object_1418FBB70_4;
struct Object_1418FBB70_5;
struct Object_1418FBB70
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x54];
    int n64;                            // 0x64
};
struct Object_1418FBB70_1
{
    char _unk0x00[0x50];
    long long a50[128];
    int n450;                           // 0x450
    char _unk0x454[0x404];
    long long a858[128];
    int nC58;                           // 0xC58
    char _unk0xC5C[0x50];
    float fCAC;                         // 0xCAC
};
struct Object_1418FBB70_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1418FBB70_3
{
    char _unk0x00[0x64];
    int n64;                            // 0x64
};
struct Object_1418FBB70_4
{
    __m128 n00;                         // 0x00
};
struct Object_1418FBB70_5
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};

void* sub_00000001419025C0(char*);   // 0x00000001419025C0
float sub_0000000141902600(Object_141902600*, Object_141902600_1*);   // 0x0000000141902600

// 0x00000001418FBB70
void sub_00000001418FBB70(Object_1418FBB70_1* pArg1, Object_1418FBB70_4* pArg2, Object_1418FBB70_2* pArg3, Object_1418FBB70* pArg4)
{
    pArg4->n64 = 2;
#line 1391 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
    D2_ASSERT_TEXT(pArg1->nC58 < 128, "m_visibleCount < e_maxHorizonCount");
    pArg1->a858[pArg1->nC58] = (long long)pArg4;
    ++pArg1->nC58;
    Object_1418FBB70_5* pLocal1;
    if (!pArg3)
    {
        pArg3 = (Object_1418FBB70_2*)pArg4->p08;
        pLocal1 = (Object_1418FBB70_5*)pArg3;
    }
    else
    {
        pLocal1 = (Object_1418FBB70_5*)pArg3->p20;
    }
    do
    {
        Object_1418FBB70_3* pLocal2 = (Object_1418FBB70_3*)sub_00000001419025C0((char*)pLocal1);
        if (!pLocal2->n64)
        {
            __m128 nLocal3 = pArg2->n00;
            if (sub_0000000141902600((Object_141902600*)pLocal2, (Object_141902600_1*)(&nLocal3)) > pArg1->fCAC)
            {
                __m128 nLocal4 = pArg2->n00;
                sub_00000001418FBB70(pArg1, (Object_1418FBB70_4*)(&nLocal4), (Object_1418FBB70_2*)pLocal1->p28, (Object_1418FBB70*)pLocal2);
            }
            else
            {
#line 1428 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
                D2_ASSERT_TEXT(pArg1->n450 < 128, "m_horizonCount < e_maxHorizonCount");
                pArg1->a50[pArg1->n450] = (long long)pLocal1;
                ++pArg1->n450;
            }
        }
        pLocal1 = (Object_1418FBB70_5*)pLocal1->p20;
    } while ((void*)pLocal1 != pArg3);
}
