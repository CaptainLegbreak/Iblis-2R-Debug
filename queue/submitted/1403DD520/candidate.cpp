// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403DD520;
struct Object_1403DD520
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void* sub_00000001403D4640(void*, void*);   // 0x00000001403D4640
bool sub_00000001403DFCA0(void*);   // 0x00000001403DFCA0
double sub_00000001403E1440(double*);   // 0x00000001403E1440

// 0x00000001403DD520
double sub_00000001403DD520(Object_1403DD520** pArg1)
{
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\ieee754.h"
    D2_ASSERT_TEXT(!sub_00000001403DFCA0(pArg1), "!Sign()");
    void* pLocal1;
    return sub_00000001403E1440((double*)sub_00000001403D4640(&pLocal1, &(*pArg1)->n01));
}
