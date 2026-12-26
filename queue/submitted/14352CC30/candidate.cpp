// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14352CC30;
struct Object_14352CC30
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void sub_000000014352F8D0(void*);   // 0x000000014352F8D0
bool sub_000000014352F8F0(void*, void*, void*, int, int);   // 0x000000014352F8F0
void* sub_0000000143533870();   // 0x0000000143533870
void sub_000000014378FC10();   // 0x000000014378FC10

// 0x000000014352CC30
void* sub_000000014352CC30(void* pArg1, void* pArg2)
{
    if (false)
    {
        sub_000000014352F8D0(&pArg2);
    }
    long long nLocal1 = 0;
    void* pLocal2 = (void*)0xFFFFFFFFFFFFFFFFULL;
    if (sub_000000014352F8F0(pArg1, &nLocal1, &pLocal2, 2, 0))
    {
        goto L_352CDB0;
    }
    if (nLocal1 > 0)
    {
        long long nLocal3 = (long long)(&((Object_14352CC30*)sub_0000000143533870())->n01);
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\guarded.h"
        D2_ASSERT_TEXT(nLocal3 > 0, "threadId > 0");
        if (nLocal1 == nLocal3)
        {
            return 0;
        }
L_352CCED:;
        int nLocal4 = 1000;
        do
        {
            --nLocal4;
            if (nLocal4 <= 0)
            {
                sub_000000014378FC10();
                if (nLocal4 < 0x186A0)
                {
                    nLocal4 += 0x186A0;
                }
            }
            _mm_pause();
            nLocal1 = 0;
            void* pLocal5 = (void*)0xFFFFFFFFFFFFFFFFULL;
            if (sub_000000014352F8F0(pArg1, &nLocal1, &pLocal5, 2, 0))
            {
                goto L_352CDB0;
            }
        } while (nLocal1 > 0);
    }
    unsigned long long nLocal6;
    while ((nLocal6 = nLocal1 - 1, !sub_000000014352F8F0(pArg1, &nLocal1, &nLocal6, 2, 0)))
    {
        if (nLocal1 > 0)
        {
            goto L_352CCED;
        }
    }
L_352CDB0:;
    return pArg1;
}
