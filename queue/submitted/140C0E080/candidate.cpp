// Gives a new charm a prefix, a suffix, or both.
#include "D2Assert.h"

struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc;
struct D2ItemCreateStrc
{
    UNIT* hSpawner;                         // 0x000
    void* pSeed;                            // 0x008
    D2GameStrc* ptGame;                     // 0x010
    int nItemLevel;                         // 0x018
    char _unk0x01C[0x4];
    int nItemId;                            // 0x020
    int nMode;                              // 0x024
    int nX;                                 // 0x028
    int nY;                                 // 0x02C
    ROOM* hRoom;                            // 0x030
    unsigned short nInitFlags;              // 0x038
    unsigned short nVersion;                // 0x03A
    char _unk0x03C[0x4];
    int nQuality;                           // 0x040
    char _unk0x044[0xC];
    unsigned int nFileIndex;                // 0x050
    char _unk0x054[0x54];
    int anPrefixLevels[3];                  // 0x0A8
    int anSuffixLevels[3];                  // 0x0B4
    unsigned int dwFlags;                   // 0x0C0
    char _unk0x0C4[0x4];
};
struct D2CodeStrc
{
    char c0;                                // 0x00
    char c1;                                // 0x01
    char c2;                                // 0x02
    char c3;                                // 0x03
};
extern const char g_0000000145D199A0[];   // 0x0000000145D199A0

unsigned short ITEMS_RollMagicAffixes(UNIT*, int, int, int, int, int);   // 0x0000000140E793E0
// iblis: differs the records it takes are written out in this unit
void ItemSetMagicPrefix(UNIT*, unsigned short, int);   // 0x0000000140A3FBE0
// iblis: differs the records it takes are written out in this unit
void ItemSetMagicSuffix(UNIT*, unsigned short, int);   // 0x0000000140A3FD80
// iblis: differs the records it takes are written out in this unit
int UnitGetItemCode(UNIT*);   // 0x0000000140A41D30
void DebugTrace(const char*, ...);   // 0x0000000141962F20
unsigned char ITEMS_GetItemQlvl(UNIT*);   // 0x0000000140A42740
// iblis: differs the records it takes are written out in this unit
void ItemSetFlags(void*, int, int);   // 0x0000000140A40250

// 0x0000000140C0E080
int ITEMS_AssignCharmAffixes(D2GameStrc* ptGame, UNIT* hItem, D2ItemCreateStrc* ptCreate)
{
    int bForce = 0;
    unsigned short wPrefix = 0;
    unsigned short wSuffix = 0;
    if (ptCreate->anPrefixLevels[0] > 0)
    {
        wPrefix = ITEMS_RollMagicAffixes(hItem, 1, 1, 1, 1, ptCreate->anPrefixLevels[0]);
        ItemSetMagicPrefix(hItem, wPrefix, 0);
    }
    else if (ptCreate->anSuffixLevels[0] <= 0)
    {
        wSuffix = ITEMS_RollMagicAffixes(hItem, 1, bForce, 1, 1, ptCreate->anSuffixLevels[0]);
        ItemSetMagicPrefix(hItem, wSuffix, 0);
        if (!wSuffix)
            bForce = 1;
    }
    if (ptCreate->anSuffixLevels[0] > 0)
    {
        wSuffix = ITEMS_RollMagicAffixes(hItem, 1, 1, 1, 0, ptCreate->anSuffixLevels[0]);
        ItemSetMagicSuffix(hItem, wSuffix, 0);
    }
    else if (ptCreate->anPrefixLevels[0] <= 0)
    {
        wPrefix = ITEMS_RollMagicAffixes(hItem, 1, bForce, 1, 0, ptCreate->anPrefixLevels[0]);
        ItemSetMagicSuffix(hItem, wPrefix, 0);
    }
    if (!wPrefix && !wSuffix)
    {
        union
        {
            int dwCode;
            D2CodeStrc tCode;
        };
        dwCode = UnitGetItemCode(hItem);
        char szCode[4];
        szCode[0] = tCode.c0 != ' ' ? tCode.c0 : 0;
        szCode[1] = tCode.c1 != ' ' ? tCode.c1 : 0;
        szCode[2] = tCode.c2 != ' ' ? tCode.c2 : 0;
        szCode[3] = 0;
        DebugTrace(g_0000000145D199A0, szCode, ITEMS_GetItemQlvl(hItem));
    }
#line 906 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(wPrefix != 0 || wSuffix != 0);
    ItemSetFlags(hItem, 16, 0);
    return 1;
}
