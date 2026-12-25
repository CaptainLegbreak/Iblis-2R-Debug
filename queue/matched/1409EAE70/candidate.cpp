// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409EAE70;
struct Object_1409EAE70
{
    char _unk0x00[0x234];
    float f234;                         // 0x234
};


// 0x00000001409EAE70
float sub_00000001409EAE70(void* pArg1)
{
    Object_1409EAE70* ptPath = (Object_1409EAE70*)pArg1;
#line 3191 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"
    D2_ASSERT_TEXT(ptPath, "ptPath");
    return ptPath->f234;
}
