// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409EAE10;
struct Object_1409EAE10
{
    char _unk0x00[0x22C];
    unsigned char n22C;                 // 0x22C
};


// 0x00000001409EAE10
void* sub_00000001409EAE10(void* pArg1)
{
    Object_1409EAE10* ptPath = (Object_1409EAE10*)pArg1;
#line 3184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"
    D2_ASSERT_TEXT(ptPath, "ptPath");
    return &ptPath->n22C;
}
