// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct Object_140B5D0B0;
struct Object_140B5D0B0_1;
struct Object_140B5E1C0;
struct Object_140B5E1C0_1;
struct Object_140B5E1C0
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
    char _unk0x1E5[0x13];
    int n1F8;                           // 0x1F8
};
struct Object_140B5E1C0_1
{
    long long _unk0x00[2];
};

extern char g_0000000145CFA770[];   // 0x0000000145CFA770
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void DRLGMAZE_ScanReplaceSpecialPreset(void*, Object_140B5D0B0*, Object_140B5D0B0_1*);   // 0x0000000140B5D0B0

// 0x0000000140B5E1C0
void DRLGMAZE_PlaceAct5TempleStuff(Object_140B5E1C0* pArg1)
{
    int nLocal1 = sub_0000000140491090((D2SeedStrc*)(&pArg1->n1E4), 3);
    int nLocal2 = nLocal1;
    if (pArg1->n1F8 != 124)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(&((Object_140B5E1C0_1*)g_0000000145CFA770)[nLocal1 + 0]), (Object_140B5D0B0_1*)(&nLocal1));
    }
    if (pArg1->n1F8 == 123)
    {
#line 1846 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_TEXT(nLocal1 != nLocal2, "nDir != nStartDir");
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5E1C0_1*)g_0000000145CFA770 + (nLocal1 + 3)), (Object_140B5D0B0_1*)(&nLocal1));
    }
}
