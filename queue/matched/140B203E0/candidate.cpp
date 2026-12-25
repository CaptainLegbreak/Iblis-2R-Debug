// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_140B203E0)(bool, int, void*, void*, void*, int, int, int, int, void*);
struct Object_140B203E0;
struct UNIT;
struct Object_140B203E0
{
    Fn_140B203E0 p00;                       // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};

extern Object_140B203E0 g_00000001499B51E0[];   // 0x00000001499B51E0
unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
bool ITEMMODSIsMagicProperty(void*);   // 0x0000000140B1BCE0
void sub_0000000140B1C070(int, void*, void*, void*, int, int, void*, int, int, void*);   // 0x0000000140B1C070
// iblis: differs this caller does not show the class behind the pointer
int DataTablesGetNumMagicProperties(unsigned char);   // 0x0000000140B299A0

// 0x0000000140B203E0
void sub_0000000140B203E0(unsigned char ver, int nArg2, void* pArg3, UNIT* pArg4, void* pArg5, int nArg6, int nArg7, int nArg8, short* ptProperty, int nArg10, int nArg11, void* pArg12)
{
    if (sub_0000000140A4A770(pArg4) >= 1)
    {
        sub_0000000140B1C070(nArg2, pArg3, pArg4, pArg5, nArg6, nArg7, ptProperty, nArg10, nArg11, pArg12);
        return;
    }
#line 1596 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptProperty);
    if (ITEMMODSIsMagicProperty(ptProperty))
    {
        int nModOffset = *ptProperty;
#line 1600 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT(nModOffset >= 0 && nModOffset < DataTablesGetNumMagicProperties(ver));
        if (nModOffset < 0 || nModOffset >= DataTablesGetNumMagicProperties(ver))
            return;
#line 1605 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT_TEXT(g_00000001499B51E0[nModOffset].p00, "sgtItemModCall[nModOffset].pfnFunction");
        if (!g_00000001499B51E0[nModOffset].p00)
            return;
        g_00000001499B51E0[nModOffset].p00(*(bool*)&ver, nArg2, pArg3, pArg4, ptProperty, g_00000001499B51E0[nModOffset].n08, nArg8, nArg10, nArg11, pArg12);
    }
}
