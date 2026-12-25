// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403DCCB0;
struct Object_1403D8FC0;
struct Object_1403D8FC0_1;
struct Object_1403D8FC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xCFF];
    unsigned long long nD00;            // 0xD00
};
struct Object_1403D8FC0_1
{
    unsigned char n00;                  // 0x00
};

bool sub_00000001403DCCB0(Object_1403DCCB0*);   // 0x00000001403DCCB0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001403D8FC0
void* sub_00000001403D8FC0(Object_1403D8FC0* pArg1, unsigned long long nArg2)
{
    if (sub_00000001403DCCB0((Object_1403DCCB0*)pArg1) || !nArg2)
    {
        return pArg1;
    }
    unsigned long long nLocal1 = nArg2 / 64;
    void* pLocal2 = (void*)(nArg2 % 64);
#line 133 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\biginteger.h"
    D2_ASSERT_TEXT((unsigned long long)(pArg1->nD00 + nLocal1) <= 416, "count_ + offset <= kCapacity");
    if (!pLocal2)
    {
        memcpy(&((Object_1403D8FC0_1*)((void**)pArg1 + (nLocal1)))->n00, &pArg1->n00, pArg1->nD00 << 3);
        pArg1->nD00 += nLocal1;
    }
    else
    {
        ((long long*)pArg1)[pArg1->nD00] = 0;
        unsigned long long nLocal3 = pArg1->nD00;
        for (; nLocal3 > 0; --nLocal3)
        {
            ((long long*)pArg1)[(nLocal3 + nLocal1)] = ((long long*)pArg1)[nLocal3] << (long long)pLocal2 | (unsigned long long)((long long*)pArg1)[nLocal3 - 1] >> 64 - (long long)pLocal2;
        }
        ((long long*)pArg1)[nLocal1] = ((long long*)pArg1)[0] << (long long)pLocal2;
        pArg1->nD00 += nLocal1;
        if (((long long*)pArg1)[pArg1->nD00])
        {
            ++pArg1->nD00;
        }
    }
    memset(&pArg1->n00, 0, nLocal1 << 3);
    return pArg1;
}
