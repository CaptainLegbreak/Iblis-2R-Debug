#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    nNumGemProperties = 3,
    MAX_GEMITEM_PROPERTIES = 3
};
struct D2PropertyStrc
{
    int nProperty;                          // 0x00
    int nLayer;                             // 0x04
    int nMin;                               // 0x08
    int nMax;                               // 0x0C
};
struct D2GemPropertyListsStrc
{
    char pad0000[0x30];
    D2PropertyStrc tWeapon[3];              // 0x30
    D2PropertyStrc tHelm[3];                // 0x60
    D2PropertyStrc tShield[3];              // 0x90
};

// 0x0000000140B1CF20
const D2PropertyStrc* ITEMMODS_GetGemProperty(const D2GemPropertyListsStrc* pLists, unsigned int nMod, unsigned int nType)
{
    const D2PropertyStrc* apProperties[3] = { pLists->tWeapon, pLists->tHelm, pLists->tShield };
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nType < nNumGemProperties, "nType < nNumGemProperties");
#line 142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nMod < MAX_GEMITEM_PROPERTIES && nMod >= 0, "nMod < MAX_GEMITEM_PROPERTIES && nMod >= 0");
    return &apProperties[nType][nMod];
}
