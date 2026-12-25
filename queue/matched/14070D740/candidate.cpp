// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14070D740;
struct UNIT;
struct Object_14070D740
{
    char _unk0x00[0xE];
    short nProgOverlay;                     // 0x0E
    unsigned char an10[1];                  // 0x10
    char _unk0x11[0x7];
    short nStat;                            // 0x18
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void sub_000000014053C230(UNIT*, int, int);   // 0x000000014053C230
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x000000014070D740
void sub_000000014070D740(UNIT* pArg1, int nArg2)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14070D740* ptState = (Object_14070D740*)sub_000000014070C680(ver, nArg2);
    if (!ptState)
        return;
#line 143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT_TEXT(ptState->an10[0] & gdwBitMasks[5], "(((BYTE*)(ptState->pdwFlags))[(STATEFLAG_PROGRESSIVE) >> 3] & gdwBitMasks[(STATEFLAG_PROGRESSIVE)&7])");
    if (!(ptState->an10[0] & gdwBitMasks[5]))
        return;
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT(ptState->nProgOverlay > 0 && ptState->nProgOverlay < DataTablesGetNumOverlays(ver));
    if (ptState->nProgOverlay <= 0 || ptState->nProgOverlay >= DataTablesGetNumOverlays(ver))
        return;
#line 153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT(ptState->nStat > 0 && ptState->nStat < DataTablesGetNumStats(ver));
    if (ptState->nStat < 0 || ptState->nStat > DataTablesGetNumStats(ver))
        return;
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        sub_000000014053C230(pArg1, 0, ptState->nProgOverlay + nLocal1);
    }
    int nLocal2 = StatsGetCurrentStat(pArg1, ptState->nStat, 0);
    if (nLocal2 > 0 && nLocal2 <= 3)
        sub_000000014053BCA0(pArg1, ptState->nProgOverlay + nLocal2 - 1, 3, 0, 0, 0, 0);
}
