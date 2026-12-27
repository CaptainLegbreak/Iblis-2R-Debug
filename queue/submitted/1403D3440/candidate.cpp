// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403D3440;
struct Object_1403D3440_1;
struct First16 { char _bytes[16]; };   // the first member, set to 0 by the constructor
struct Object_1403D3440
{
    char _unk0x00[1];
};
struct Object_1403D3440_1
{
    First16 _m0;
    Object_1403D3440_1(int nArg2);
};

void sub_00000001403DF850(unsigned char*, int);   // 0x00000001403DF850

extern unsigned short g_0000000145BDB030[];   // 0x0000000145BDB030

// 0x00000001403D3440
Object_1403D3440_1::Object_1403D3440_1(int nArg2) : _m0()
{
#line 635 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 <= 6, "type >= kNullType && type <= kNumberType");
    *(unsigned short*)((char*)this + 14) = g_0000000145BDB030[nArg2];
    if (nArg2 == 5)
    {
        void* pLocal1 = this;
        sub_00000001403DF850((unsigned char*)pLocal1, 0);
    }
    return;
}
