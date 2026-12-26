// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14352CDD0;
struct Object_14352CDD0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void sub_00000001403D13F0(void*);   // 0x00000001403D13F0
bool sub_000000014352F8F0(void*, void*, void*, int, int);   // 0x000000014352F8F0
void* sub_0000000143533870();   // 0x0000000143533870
void sub_000000014378FC10();   // 0x000000014378FC10

// 0x000000014352CDD0
void* sub_000000014352CDD0(void* pArg1, void* pArg2)
{
    if (false)
    {
        sub_00000001403D13F0(&pArg2);
    }
    long long nLocal1 = (long long)(&((Object_14352CDD0*)sub_0000000143533870())->n01);
#line 97 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\guarded.h"
    D2_ASSERT_TEXT(nLocal1 > 0, "threadId > 0");
    void* pLocal2 = 0;
    if (sub_000000014352F8F0(pArg1, &pLocal2, &nLocal1, 2, 0))
    {
        goto L_352CEE9;
    }
    if (pLocal2 == (void*)nLocal1)
    {
        return 0;
    }
    int nLocal3 = 1000;
    pLocal2 = 0;
    while (!sub_000000014352F8F0(pArg1, &pLocal2, &nLocal1, 2, 0))
    {
        --nLocal3;
        if (nLocal3 <= 0)
        {
            sub_000000014378FC10();
            if (nLocal3 < 0x186A0)
            {
                nLocal3 += 0x186A0;
            }
        }
        _mm_pause();
        pLocal2 = 0;
    }
L_352CEE9:;
    return pArg1;
}
