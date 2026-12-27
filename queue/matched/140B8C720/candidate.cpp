// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2R/Drlg.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B8C720_1;
struct Object_140B8C720_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    int n18;                                // 0x18
};

extern Object_140B8C720_1 g_0000000145D00BC0[];   // 0x0000000145D00BC0
int DRLGOUTDOORS_SpawnOutdoorLevelPreset(unsigned char, void*, int, int, int, int);   // 0x0000000140B62EC0
// iblis: differs the function keeps 6 parameters

// 0x0000000140B8C720
void SpecialPresets(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    int nLocal1 = pArg2->tCoords.nSizeTileX < pArg2->tCoords.nSizeTileY ? 1 : 0;
    for (int nLocal2 = 0; nLocal2 < 15; ++nLocal2)
    {
        if (pArg2->eLevelId == g_0000000145D00BC0[nLocal2].n00)
        {
            int nLocal3 = nLocal1 != 0 ? g_0000000145D00BC0[nLocal2].n04 : g_0000000145D00BC0[nLocal2].n08;
            int nLocal4 = g_0000000145D00BC0[nLocal2].n0C;
            int nLocal5 = 0;
            for (int nLocal6 = 0; nLocal6 < g_0000000145D00BC0[nLocal2].n14; ++nLocal6)
            {
                nLocal5 = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, nLocal3, nLocal4, 0, 15);
            }
#line 839 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
            D2_ASSERT_TEXT(nLocal5 != 0 || g_0000000145D00BC0[nLocal2].n18 == 0, "fAdded || !scppnPresetChart[i].fMustHave");
        }
    }
}
