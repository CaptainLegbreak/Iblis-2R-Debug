// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int sub_0000000140A4B2F0(void*, void*, void*, int, int, int, void*);   // 0x0000000140A4B2F0
int sub_0000000140E01B10(void*);   // 0x0000000140E01B10

// 0x0000000140BD1AE0
int sub_0000000140BD1AE0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7, void* pArg8)
{
    if (!pArg3 || sub_00000001409F3980((UNIT*)pArg3, 0x8000))
    {
        return 0;
    }
    if (nArg6 && !nArg7)
    {
        int nLocal2 = sub_0000000140E01B10(pArg3);
        if (!nLocal2)
        {
            return 0;
        }
    }
    int nLocal1 = sub_0000000140A4B2F0(pArg3, pArg4, (void*)(long long)nArg5, 1, 1, 0, pArg8);
    if (!nLocal1)
    {
#line 1980 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
        D2_ASSERT_TEXT(!"Character has too many items", "!\"Character has too many items\"");
        nLocal1 = nArg5;
        return -1;
    }
    return nLocal1;
}
