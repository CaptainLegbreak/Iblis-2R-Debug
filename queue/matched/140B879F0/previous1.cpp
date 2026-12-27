// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B879F0;
struct Owner_1402BC040;
struct Object_140B879F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Owner_1402BC040
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x1B0];
    unsigned char n1E4;                     // 0x1E4
};

extern Object_140B879F0 g_0000000145CFFF00[];   // 0x0000000145CFFF00
int sub_0000000140491090(void*, int);   // 0x0000000140491090
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140B629A0(unsigned char, Owner_1402BC040*, int, int, int, int, bool);   // 0x0000000140B629A0

// 0x0000000140B879F0
void sub_0000000140B879F0(unsigned char nArg1, Owner_1402BC040* pArg2)
{
    if ((pArg2->n2C == 80 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutDesr.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->tCoords.nSizeTileX == 80");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((pArg2->n30 == 80 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 97 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutDesr.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->tCoords.nSizeTileY == 80");
        sub_00000001409AC000();
        exit(-1);
    }
    int nLocal1 = sub_0000000140491090(&pArg2->n1E4, 8) * 5;
    for (int nLocal2 = 0; nLocal2 < 5; ++nLocal2)
    {
        Object_140B879F0* pLocal3 = &g_0000000145CFFF00[nLocal2 + nLocal1];
        sub_0000000140B629A0(nArg1, pArg2, pLocal3->n08, pLocal3->n0C, pLocal3->n00, pLocal3->n04, false);
    }
}
