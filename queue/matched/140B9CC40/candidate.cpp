// Based on Iblis-Codex GAME_GetMonsterDescription (Source/D2Game/GAME/Game.cpp).
#include "D2Assert.h"

struct D2MonStatsTxt
{
    unsigned char pad0x00[0x36];
    unsigned short wNameStr;                    // +0x36
};

const D2MonStatsTxt* DATATBLS_GetMonStatsTxtRecord(unsigned char nDataSet, int nClassId);   // 0x00000001403A85A0
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
// Call redirected by D2RLoader to D2RCore GetNamespacedStringById; original callee unknown.
const unsigned short* D2LANG_GetStringById_Unknown(unsigned short nStringId);   // 0x0000000140F44550
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
void sub_0000000143776A30(char* szDest, int nCount, const unsigned short* pSource);   // 0x0000000143776A30
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
int sub_0000000140367BA0(char* szDest, const char* szFormat, ...);                  // 0x0000000140367BA0
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

// 0x0000000140B9CC40
void GAME_GetMonsterDescription(unsigned char nDataSet, char* szDescription, int nClassId)
{
    const D2MonStatsTxt* pMonStatsTxtRecord = DATATBLS_GetMonStatsTxtRecord(nDataSet, nClassId);
    if (pMonStatsTxtRecord)
    {
        const unsigned short* pName = D2LANG_GetStringById_Unknown(pMonStatsTxtRecord->wNameStr);
        sub_0000000143776A30(szDescription, 64, pName);
    }
    else
        sub_0000000140367BA0(szDescription, "Monster %d", nClassId);
}
