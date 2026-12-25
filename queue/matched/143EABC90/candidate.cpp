// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

bool sub_000000014048B790(D2AssertSite*, const char*, ...);   // 0x000000014048B790
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014048B790(&site, message); }() && (__debugbreak(), 0))))

extern unsigned char g_00000001489ACCE0[];   // 0x00000001489ACCE0
extern unsigned char g_00000001489ACCE8[];   // 0x00000001489ACCE8
extern unsigned char g_00000001489ACCF8[];   // 0x00000001489ACCF8
extern unsigned char g_00000001489ACD00[];   // 0x00000001489ACD00

// 0x0000000143EABC90
int sub_0000000143EABC90(unsigned int nDirection, int nStartDirs, int nArg3, int nArg4)
{
#line 395 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT(nDirection < nStartDirs);
    if (nStartDirs == 8 && nArg3 == 4)
    {
        if (nArg4 != 0)
            return g_00000001489ACCF8[(unsigned long long)nDirection];
        else
            return g_00000001489ACCE0[(unsigned long long)nDirection];
    }
    else if (nStartDirs == 16 && nArg3 == 8)
    {
        if (nArg4 != 0)
            return g_00000001489ACD00[(unsigned long long)nDirection];
        else
            return g_00000001489ACCE8[(unsigned long long)nDirection];
    }
#line 419 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT_MESSAGE(0, "Could not convert direction!");
    exit(-1);
    return 0;
}
