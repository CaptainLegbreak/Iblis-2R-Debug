// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403CF020;
struct Object_1403DC2A0;
struct Object_143CFEA50;
struct Object_143CFEA50_1;
struct Object_143CFEA50
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x33];
    unsigned char n3C;                  // 0x3C
};
struct Object_143CFEA50_1
{
    unsigned long long n00;             // 0x00
    unsigned char n08;                  // 0x08
};

void* sub_00000001403CF020(Object_1403CF020*);   // 0x00000001403CF020
void* sub_00000001403DC2A0(Object_1403DC2A0*);   // 0x00000001403DC2A0
void sub_00000001403DEA40(void*, unsigned char);   // 0x00000001403DEA40

// 0x0000000143CFEA50
void sub_0000000143CFEA50(Object_143CFEA50* pArg1, int nArg2)
{
    if (sub_00000001403DC2A0((Object_1403DC2A0*)(&pArg1->n08)))
    {
        Object_143CFEA50_1* pLocal1 = (Object_143CFEA50_1*)sub_00000001403CF020((Object_1403CF020*)(&pArg1->n08));
        if (pLocal1->n00 > 0)
        {
            if (pLocal1->n08)
            {
                void* pLocal2 = pArg1->p00;
                sub_00000001403DEA40(pLocal2, 44);
            }
            else
            {
                void* pLocal3 = pArg1->p00;
                sub_00000001403DEA40(pLocal3, !(pLocal1->n00 % 2) ? (unsigned char)44 : (unsigned char)58);
            }
        }
#line 483 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\writer.h"
        D2_ASSERT_TEXT((pLocal1->n08 || pLocal1->n00 % 2 || nArg2 == 5), "type == kStringType");
        ++pLocal1->n00;
        return;
    }
#line 487 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\writer.h"
    D2_ASSERT_TEXT(!pArg1->n3C, "!hasRoot_");
    pArg1->n3C = 1;
}
