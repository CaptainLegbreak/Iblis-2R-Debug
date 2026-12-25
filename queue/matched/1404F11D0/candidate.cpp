// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1404F11D0;
struct Object_1404F11D0
{
    long long _unk0x00[2];
};

void* sub_00000001404F0F90(void*);   // 0x00000001404F0F90

// 0x00000001404F11D0
void* sub_00000001404F11D0(void* pArg1, unsigned long long nArg2)
{
#line 747 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\CircularQueue.h"
    D2_ASSERT_TEXT(nArg2 < 0x401, "n < storage_length");
    return (Object_1404F11D0*)sub_00000001404F0F90(pArg1) + (nArg2);
}
