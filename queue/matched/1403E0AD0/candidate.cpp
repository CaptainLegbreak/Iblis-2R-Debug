// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403D42B0_2;
struct Object_1403E0AD0;
struct Object_1403E0AD0
{
    char n00;                           // 0x00
};

double sub_00000001403E0130(double, Object_1403D42B0_2*, int, int);   // 0x00000001403E0130
// iblis: differs the result is taken as a double
bool sub_00000001403E02A0(void*, int, int, void*);   // 0x00000001403E02A0
unsigned char sub_00000001403E0A20(double, int, double*);   // 0x00000001403E0A20
double sub_00000001403E4B80();   // 0x00000001403E4B80

// 0x00000001403E0AD0
double sub_00000001403E0AD0(double fArg1, int nArg2, unsigned long long nArg3, unsigned long long nArg4, unsigned long long nArg5, int nArg6)
{
#line 227 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\strtod.h"
    D2_ASSERT_TEXT(fArg1 >= 0.0, "d >= 0.0");
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\strtod.h"
    D2_ASSERT_TEXT(nArg4 >= 1, "length >= 1");
    double fLocal1 = 0.0f;
    if (sub_00000001403E0A20(fArg1, nArg2, &fLocal1))
    {
        return fLocal1;
    }
#line 234 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\strtod.h"
    D2_ASSERT_TEXT(nArg4 <= 0x7FFFFFFF, "length <= INT_MAX");
    int nLocal2 = *(int*)&nArg4;
#line 237 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\strtod.h"
    D2_ASSERT_TEXT(nArg4 >= nArg5, "length >= decimalPosition");
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\strtod.h"
    D2_ASSERT_TEXT(nArg4 - nArg5 <= 0x7FFFFFFF, "length - decimalPosition <= INT_MAX");
    int nLocal3 = (int)(nArg4 - nArg5);
#line 241 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\strtod.h"
    D2_ASSERT_TEXT(nArg6 >= (-2147483647 - 1) + nLocal3, "exp >= INT_MIN + dExpAdjust");
    int nLocal4 = nArg6 - nLocal3;
#line 245 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\strtod.h"
    D2_ASSERT_TEXT(nLocal4 <= 0x7FFFFFFF - nLocal2, "dExp <= INT_MAX - dLen");
    while (nLocal2 > 0 && ((Object_1403E0AD0*)nArg3)->n00 == 48)
    {
        --nLocal2;
        ++nArg3;
    }
    while (nLocal2 > 0 && (char)((unsigned char*)((void*)nArg3))[nLocal2 - 1] == 48)
    {
        --nLocal2;
        ++nLocal4;
    }
    if (!nLocal2)
    {
        return 0.0f;
    }
    int nLocal5 = 768;
    if (nLocal2 > 768)
    {
        nLocal4 = nLocal4 + nLocal2 - 768;
        nLocal2 = 768;
    }
    if (nLocal2 + nLocal4 <= -324)
    {
        return 0.0f;
    }
    if (nLocal2 + nLocal4 > 309)
    {
        return sub_00000001403E4B80();
    }
    if (sub_00000001403E02A0((void*)nArg3, nLocal2, nLocal4, &fLocal1))
    {
        return fLocal1;
    }
    return sub_00000001403E0130(fLocal1, (Object_1403D42B0_2*)nArg3, nLocal2, nLocal4);
}
