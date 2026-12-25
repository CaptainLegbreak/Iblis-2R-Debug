// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PropertyStrc;
struct Object_140B1CEC0;

void* ITEMMODS_GetAffixProperty(void*, int);   // 0x0000000140B1CE30
D2PropertyStrc* ITEMMODS_GetGradeProperty(Object_140B1CEC0*, unsigned int);   // 0x0000000140B1CEC0
void* ITEMMODS_GetGemProperty(void*, int, int);   // 0x0000000140B1CF20

// 0x0000000140B1D000
void* ITEMMODS_GetModsProperty(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    switch (nArg2)
    {
    case 0:
        return ITEMMODS_GetAffixProperty(pArg1, nArg3);
    case 1:
        return ITEMMODS_GetGradeProperty((Object_140B1CEC0*)pArg1, nArg3);
    case 2:
        return ITEMMODS_GetGemProperty(pArg1, nArg3, nArg4);
    case 3:
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT_TEXT(false, "0");
        return 0;
    case 4:
#line 163 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT_TEXT(false, "0");
        return 0;
    case 5:
        return ITEMMODS_GetGemProperty(pArg1, nArg3, nArg4);
    case 6:
        return pArg1;
    case 7:
        return pArg1;
    default:
#line 172 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT_TEXT(false, "0");
        return 0;
    }
}
