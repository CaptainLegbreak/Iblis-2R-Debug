// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_1409ADBD0)(bool, void*);
struct Object_1409ADBD0;
struct Object_1409ADBD0
{
    char _unk0x00[0x28];
    unsigned short an28[1];                 // 0x28
    char _unk0x2A[0x4E];
    unsigned char n78;                      // 0x78
};

extern Fn_1409ADBD0 g_0000000149996A20[];   // 0x0000000149996A20
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000

// 0x00000001409ADBD0
void sub_00000001409ADBD0(unsigned char nArg1, Object_1409ADBD0* pArg2, int nArg3)
{
    if ((nArg3 < 4 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 274 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_ASSERT_FAIL("bZone < NUM_DRLG_ZONES");
        sub_00000001409AC000();
        exit(-1);
    }
    if (pArg2->n78 < nArg3)
        return;
    for (int nLocal1 = 0; nLocal1 <= nArg3; ++nLocal1)
    {
        if (pArg2->an28[nLocal1])
            return;
    }
    if (!g_0000000149996A20[nArg3])
    {
        sub_00000001409A7A00();
#line 289 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
        D2_ASSERT_FAIL("sgpfnRequestPromotes[bZone]");
        sub_00000001409AC000();
        exit(-1);
    }
    g_0000000149996A20[nArg3](*(bool*)&nArg1, pArg2);
}
