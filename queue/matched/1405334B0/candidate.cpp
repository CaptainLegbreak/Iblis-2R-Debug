// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1405338A0;
struct Object_1405334B0;
struct Object_1405334B0
{
    double f00;                         // 0x00
    char _unk0x08[0x6];
    unsigned short n0E;                 // 0x0E
};

bool sub_00000001405338A0(Object_1405338A0*);   // 0x00000001405338A0

// 0x00000001405334B0
double sub_00000001405334B0(Object_1405334B0* pArg1)
{
#line 1746 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_00000001405338A0((Object_1405338A0*)pArg1), "IsNumber()");
    if (pArg1->n0E & 512)
    {
        return pArg1->f00;
    }
    if (pArg1->n0E & 32)
    {
        return (double)(*(int*)((char*)pArg1 + 0));
    }
    if (pArg1->n0E & 64)
    {
        return (double)(unsigned int)(*(int*)((char*)pArg1 + 0));
    }
    if (pArg1->n0E & 128)
    {
        return (double)(long long)(*(void**)&pArg1->f00);
    }
#line 1751 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(pArg1->n0E & 256, "(data_.f.flags & kUint64Flag) != 0");
    return (double)(unsigned long long)(*(void**)&pArg1->f00);
}
