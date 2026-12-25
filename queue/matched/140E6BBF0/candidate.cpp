// Says whether an item's use gives a state for a time.
// iblis: std:c++17
struct D2AssertSite;
struct UNIT;
#include "D2Assert.h"
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
// BC_VERIFY used as a condition: true when the expression is.
#define BC_VERIFIED(expr) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
struct D2ItemsTxt
{
    char _unk0x00[0x98];
    short wSpellState;                      // 0x98
    char _unk0x9A[0x16];
    int dwSpellLenCalc;                     // 0xB0
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int sub_0000000140AE77B0(unsigned char, void*, void*, int);   // 0x0000000140AE77B0

// 0x0000000140E6BBF0
bool sub_0000000140E6BBF0(D2GameStrc* game, UNIT* hUnit, UNIT* hItem)
{
#line 819 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    const D2ItemsTxt* itemStats = DATATBLS_GetItemsTxtRecord(game->gameVersion, UnitGetClassEx(hItem, __FILE__, __LINE__));
    if (!BC_VERIFIED(itemStats))
        return false;
    short spellState = itemStats->wSpellState;
#line 823 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    if (!BC_VERIFIED(spellState > 0 && spellState < DataTablesGetNumStates(game->gameVersion)))
        return false;
    int frameLength = sub_0000000140AE77B0(game->gameVersion, hUnit, hItem, itemStats->dwSpellLenCalc);
#line 826 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    if (!BC_VERIFIED(frameLength > 0))
        return false;
    return true;
}
