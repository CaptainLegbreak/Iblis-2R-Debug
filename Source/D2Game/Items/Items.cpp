// Source/D2Game/Items/Items.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 102 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <stdbool.h>
#include <new>
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "Fog/NarrowCast.h"
#include "D2R/ItemData.h"
#include "D2Game/ItemsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define MAX_TREASURECLASS_STACK 64

struct D2AllowedBelowStrc;
struct D2AllowedItemStrc;
struct D2AllowedItemsStrc;
struct D2ClockNowStrc;
struct D2ClockSpanStrc;
struct D2CodeStrc;
struct D2CoordStrc;
struct D2DynamicPathStrc;
struct D2GuidStrc;
struct D2HoursStrc;
struct D2InventoryStrc;
struct D2ItemBelowStrc;
struct D2ItemCreateStrc;
struct D2ItemDropStrc;
struct D2ItemRecordsStrc;
struct D2ItemTypesTxt;
struct D2ItemsTable;
struct D2ItemsTableStrc;
struct D2ItemsTxt;
struct D2MagicFindStrc;
struct D2MonStatsTxt;
struct D2MonsterDataStrc;
struct D2ObjectInfoStrc;
struct D2ObjectsTxt;
struct D2PlayerInfoStrc;
struct D2SpawnerStrc;
struct D2StatListExStrc;
struct D2StreamOptionsStrc;
struct D2SuperUniquesTxt;
struct D2TextStrc;
struct D2TreasureClassItemStrc;
struct D2TreasureClassItemsStrc;
struct D2TreasureClassStackStrc;
struct D2TreasureClassStrc;
struct D2UnitStrc;
struct Game;
struct Object_14090DF90;
struct Object_1409F3E10;
struct Object_1409F4B40;
struct Object_1409F7650_1;
struct Object_140A04F50;
struct Object_140A40AB0;
struct Object_140A448A0;
struct Object_140C05090;
struct Object_140C05090_in0ABD0;
struct Object_140C05510;
struct Object_140C07050;
struct Object_140C07240;
struct Object_140C07610;
struct Object_140C07DC0;
struct Object_140C08050;
struct Object_140C083A0;
struct Object_140C08450;
struct Object_140C085E0;
struct Object_140C086C0;
struct Object_140C08B10;
struct Object_140C08B10_2;
struct Object_140C08B10_3;
struct Object_140C08B10_4;
struct Object_140C08B10_5;
struct Object_140C08D80_1;
struct Object_140C08D80_2;
struct Object_140C08D80_3;
struct Object_140C08D80_4;
struct Object_140C08D80_5;
struct Object_140C0A320;
struct Object_140C0A440;
struct Object_140C0A440_1;
struct Object_140C0ABD0;
struct Object_140C0C580_1;
struct Object_140C0C580_2;
struct Object_140C0C860;
struct Object_140C0C910;
struct Object_140C0C980;
struct Object_140C0CA60;
struct Object_140C0CA60_2;
struct Object_140C0CA60_3;
struct Object_140C0CA60_4;
struct Object_140C0CA60_5;
struct Object_140C0D3A0;
struct Object_140C0D450;
struct Object_140C0D450_1;
struct Object_140C0D5F0;
struct Object_140C0D7B0_2;
struct Object_140C0D7B0_3;
struct Object_140C0D7B0_4;
struct Object_140C0D7B0_5;
struct Object_140C0E3E0_1;
struct Object_140C0E900_1;
struct Object_140C0E900_2;
struct Object_140C0ED60_1;
struct Object_140C0F310;
struct Object_140C0F3A0;
struct Object_140C0F6B0;
struct Object_140C0F6B0_3;
struct Object_140C104A0_1;
struct Object_140C107F0;
struct Object_140C10B30_3;
struct Object_140C11280;
struct Object_140C14790;
struct Object_140C14790_1;
struct Object_140C14790_2;
struct Object_140C14B00;
struct Object_140C14B00_1;
struct Object_140C14D90;
struct Object_140C14E60;
struct Object_140C14FE0;
struct Object_140C153B0;
struct Object_140C156C0;
struct Object_140C156C0_1;
struct Object_140C166B0;
struct Object_140C9BA40;
struct Object_140C9ED20;
struct Object_140E79820;
struct Original;
struct Room;

enum class D2ItemQuest : unsigned char
{
    None = 0
};
enum class Byte : unsigned char {};
typedef struct UNIT UNIT;
enum
{
    LEVEL_ID_NONE = 0,
};

struct D2AllowedBelowStrc
{
};
struct D2AllowedItemStrc
{
    D2TreasureClassItemStrc* ptItem;        // 0x00
    int nProb;                              // 0x08
};
struct D2AllowedItemsStrc
{
    unsigned long long an00[24];            // 0x00

    D2AllowedItemsStrc();   // 0x0000000140C14FB0
    ~D2AllowedItemsStrc();   // 0x0000000140C15170
    void Add(D2TreasureClassItemStrc*&& ptItem, int&& nProb);   // 0x0000000140C14B00
    D2AllowedItemStrc* First();   // 0x0000000140C16B40
    void Clear();   // 0x0000000140C16B80
    D2AllowedItemStrc* End();   // 0x0000000140C16C70
    void Reserve(unsigned long long nCount);   // 0x0000000140C16CD0
    unsigned long long GetCount() const;   // 0x0000000140C16D90
};
struct D2ClockNowStrc
{
    long long nTicks;                       // 0x00

    D2ClockNowStrc(const D2ClockNowStrc& tOther);
    D2ClockSpanStrc SinceEpoch();   // 0x00000001408A7A40
};
struct D2ClockSpanStrc
{
    long long nTicks;                       // 0x00

    D2ClockSpanStrc(const D2ClockSpanStrc& tOther);
};
struct D2CodeStrc
{
    char c0;                                // 0x00
    char c1;                                // 0x01
    char c2;                                // 0x02
    char c3;                                // 0x03
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2GuidStrc
{
    unsigned char an00[16];                 // 0x00
};
struct D2HoursStrc
{
    int nHours;                             // 0x00

    D2HoursStrc(const D2HoursStrc& tOther);   // 0x0000000140A5FCF0
};
struct D2ItemBelowStrc
{
    int bExpansion;                         // 0x00

    D2ItemBelowStrc(int& bIsExpansion);   // 0x0000000140C14F30
};
struct D2ItemCreateStrc
{
    UNIT* hSpawner;                         // 0x00
    void* pSeed;                            // 0x08
    D2GameStrc* ptGame;                     // 0x10
    int nItemLevel;                         // 0x18
    char _unk0x1C[0x4];
    int nItemId;                            // 0x20
    int nMode;                              // 0x24
    int nX;                                 // 0x28
    int nY;                                 // 0x2C
    ROOM* hRoom;                            // 0x30
    unsigned short nInitFlags;              // 0x38
    unsigned short nVersion;                // 0x3A
    int bFromStream;                        // 0x3C
    int nQuality;                           // 0x40
    unsigned int nValue;                    // 0x44
    unsigned int nDurability;               // 0x48
    unsigned int nMaxDurability;            // 0x4C
    unsigned int nFileIndex;                // 0x50
    int dwItemFlags;                        // 0x54
    int nSeed;                              // 0x58
    int nModSeed;                           // 0x5C
    unsigned char nEarLevel;                // 0x60
    int n64;                                // 0x64
    char szPlayerName[64];                  // 0x68
    int anPrefixLevels[3];                  // 0xA8
    int anSuffixLevels[3];                  // 0xB4
    unsigned int dwFlags;                   // 0xC0
};
struct D2ItemDropStrc
{
    void* hUnit;                            // 0x00
    D2SeedStrc* pSeed;                      // 0x08
    D2GameStrc* pGame;                      // 0x10
    int nItemLvl;                           // 0x18
    char _unk0x1C[0x4];
    int nId;                                // 0x20
    int nSpawnType;                         // 0x24
    int nX;                                 // 0x28
    int nY;                                 // 0x2C
    char _unk0x30[0x8];
    unsigned short wUnitInitFlags;          // 0x38
    unsigned short wItemFormat;             // 0x3A
    int bForce;                             // 0x3C
    int nQuality;                           // 0x40
    int nQuantity;                          // 0x44
    int nMinDur;                            // 0x48
    int nMaxDur;                            // 0x4C
    unsigned int nItemIndex;                // 0x50
    unsigned int dwFlags1;                  // 0x54
    unsigned int dwSeed;                    // 0x58
    unsigned int dwItemSeed;                // 0x5C
    unsigned char eEarLvl;                  // 0x60
    char _unk0x61[0x7];
    char szName[61];                        // 0x68
    char _unk0xA5[0x1B];
    unsigned int dwFlags2;                  // 0xC0
};
struct D2ItemRecordsStrc
{
    const D2ItemsTxt& operator[](unsigned long long nIndex) const;   // 0x000000014098BBE0
};
struct D2ItemTypesTxt
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    unsigned char n16;                      // 0x16
};
struct D2ItemsTableStrc
{
    D2ItemRecordsStrc tRecords;             // 0x00
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0x50];
    int nD4;                                // 0xD4
    unsigned int nD8;                       // 0xD8
    char _unk0xDC[0x4];
    int nE0;                                // 0xE0
    int nE4;                                // 0xE4
    char _unk0xE8[0x10];
    int nF8;                                // 0xF8
    char _unk0xFC[0x2];
    unsigned short nVersion;                // 0xFE
    char _unk0x100[0x4];
    int n104;                               // 0x104
    char _unk0x108[0x5];
    unsigned char n10D;                     // 0x10D
    char _unk0x10E[0x1];
    unsigned char nMinDamage;               // 0x10F
    unsigned char nMaxDamage;               // 0x110
    unsigned char n111;                     // 0x111
    unsigned char n112;                     // 0x112
    unsigned char n113;                     // 0x113
    unsigned char n114;                     // 0x114
    char _unk0x115[0xB];
    unsigned char n120;                     // 0x120
    unsigned char n121;                     // 0x121
    unsigned char n122;                     // 0x122
    char _unk0x123[0xB];
    short nGemOffset;                       // 0x12E
    char _unk0x130[0x9];
    unsigned char n139;                     // 0x139
    unsigned char n13A;                     // 0x13A
    unsigned char bQuestDifficulty;         // 0x13B
    char _unk0x13C[0x14];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x6C];
    E8 n1BD;                                // 0x1BD
};
struct D2MagicFindStrc
{
    unsigned short anChances[6];            // 0x00

    D2MagicFindStrc& operator=(const D2MagicFindStrc& tOther);   // 0x0000000140C149F0
};
struct D2MonStatsTxt
{
    char _unk0x00[0x36];
    unsigned short nNameStr;                // 0x36
};
struct D2MonsterDataStrc
{
    char _unk0x00[0x2A];
    short nSuperUnique;                     // 0x2A
};
struct D2ObjectInfoStrc
{
    D2ObjectsTxt* ptObjectsTxt;             // 0x00
};
struct D2ObjectsTxt
{
    char _unk0x00[0x42];
    char szName[64];                        // 0x42
};
struct D2PlayerInfoStrc
{
    char szName[64];                        // 0x00
};
struct D2SpawnerStrc
{
    int nType;                              // 0x00
    int nClass;                             // 0x04
    char _unk0x08[0x8];
    D2ObjectInfoStrc* ptObjectInfo;         // 0x10
};
struct D2StreamOptionsStrc
{
    unsigned long long n00;                 // 0x00

    D2StreamOptionsStrc();   // 0x0000000140BC1730
};
struct D2SuperUniquesTxt
{
    char _unk0x00[0x2];
    unsigned short nNameStr;                // 0x02
};
struct D2TextStrc
{
    const char* szText;                     // 0x00
    unsigned long long nLength;             // 0x08

    D2TextStrc(const char* szSource);   // 0x0000000140384160
    D2TextStrc(const D2TextStrc& tOther);
};
struct D2TreasureClassItemStrc
{
    int nClassicProb;                       // 0x00
    int nProb;                              // 0x04
    unsigned short nItemId;                 // 0x08
    unsigned short nParam;                  // 0x0A
    unsigned char nFlags;                   // 0x0C
    unsigned char n0D;                      // 0x0D
    unsigned short anChances[6];            // 0x0E
};
struct D2TreasureClassItemsStrc
{
    unsigned long long GetCount() const;   // 0x0000000140AD1F50
    D2TreasureClassItemStrc* First() const;   // 0x0000000140C16B60
    bool IsEmpty() const;   // 0x0000000140C16C30
    D2TreasureClassItemStrc* End() const;   // 0x0000000140C16C90
};
struct D2TreasureClassStackStrc
{
    D2TreasureClassStrc* ptTC;              // 0x00
    int nPicks;                             // 0x08
    D2MagicFindStrc tMagicFind;             // 0x0C
    int nDepth;                             // 0x18

    D2TreasureClassStackStrc();   // 0x0000000140C15150
};
struct D2TreasureClassStrc
{
    char _unk0x00[0x10];
    int nClassicProb;                       // 0x10
    int nProb;                              // 0x14
    int nPicks;                             // 0x18
    int nNoDrop;                            // 0x1C
    char _unk0x20[0x4];
    unsigned char nFlags;                   // 0x24
    D2MagicFindStrc tMagicFind;             // 0x26
    char _unk0x32[0x6];
    D2TreasureClassItemsStrc tItems;        // 0x38
};
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};
struct Object_1409F7650_1
{
    void* _unk0x00[2];
};
struct Object_140C05090
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
    unsigned char n08;                      // 0x08
};
struct Object_140C05090_in0ABD0
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    char _unk0x18[0x8];
};
struct Object_140C05510
{
    void* p00;                          // 0x00
};
struct Object_140C07050
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    D2GameStrc* p10;                    // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    short n38;                              // 0x38
    short n3A;                              // 0x3A
    char _unk0x3C[0x4];
    int n40;                                // 0x40
    char _unk0x44[0x14];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    char _unk0x60[0x60];
    int nC0;                                // 0xC0
    char _unk0xC4[0xC];
};
struct Object_140C07240
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    D2GameStrc* p10;                        // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    UNIT* p30;                              // 0x30
    short n38;                              // 0x38
    short n3A;                              // 0x3A
    char _unk0x3C[0x4];
    int n40;                                // 0x40
    char _unk0x44[0x8C];
};
struct Object_140C07610
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    D2GameStrc* p10;                        // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    UNIT* p30;                              // 0x30
    short n38;                              // 0x38
    short n3A;                              // 0x3A
    char _unk0x3C[0x4];
    int n40;                                // 0x40
    char _unk0x44[0x8C];
};
struct Object_140C07DC0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    int n40;                            // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    void* p50;                          // 0x50
    unsigned short n58;                 // 0x58
    unsigned short n5A;                 // 0x5A
    char _unk0x5C[0x4];
    int n60;                            // 0x60
    char _unk0x64[0x7C];
    int nE0;                            // 0xE0
    char _unk0xE4[0xC];
};
struct Object_140C08050
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    int n40;                            // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    void* p50;                          // 0x50
    unsigned short n58;                 // 0x58
    unsigned short n5A;                 // 0x5A
    char _unk0x5C[0x4];
    int n60;                            // 0x60
    char _unk0x64[0x8C];
};
struct Object_140C083A0
{
    char _unk0x00[0x8];
};
struct Object_140C08450
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140C085E0
{
    char _unk0x00[0x2E38];
    long long a2E38[1];
};
struct Object_140C086C0
{
    unsigned int n00;                   // 0x00
};
struct Object_140C08B10
{
    int n00;                            // 0x00
};
struct Object_140C08B10_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_140C08B10_3
{
    long long _unk0x00[56];
};
struct Object_140C08B10_4
{
    char _unk0x00[0xFE];
    unsigned short nFE;                 // 0xFE
};
struct Object_140C08B10_5
{
    long long _unk0x00[2048];
};
struct Object_140C08D80_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_140C08D80_2
{
    long long _unk0x00[56];
};
struct Object_140C08D80_3
{
    char _unk0x00[0xFE];
    unsigned short nFE;                 // 0xFE
};
struct Object_140C08D80_4
{
    long long _unk0x00[2048];
};
struct Object_140C08D80_5
{
    int n00;                            // 0x00
};
struct Object_140C0A320
{
    long long _unk0x00[2];
};
struct Object_140C0A440
{
    long long _unk0x00[32];
};
struct Object_140C0A440_1
{
    long long _unk0x00[2];
};
struct Object_140C0ABD0
{
    char _unk0x00[0x400];
};
struct Object_140C0C580_1
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};
struct Object_140C0C580_2
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x14];
};
struct Object_140C0C860
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_140C0C910
{
    void* _unk0x00[2];
};
struct Object_140C0C980
{
    char _unk0x00[0x10C];
    unsigned char n10C;                     // 0x10C
    unsigned char n10D;                     // 0x10D
    char _unk0x10E[0x20];
    short n12E;                             // 0x12E
    char _unk0x130[0xA];
    unsigned char n13A;                     // 0x13A
    char _unk0x13B[0x8];
    unsigned char n143;                     // 0x143
};
struct Object_140C0CA60
{
    int n00;                            // 0x00
};
struct Object_140C0CA60_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    void* p28;                          // 0x28
};
struct Object_140C0CA60_3
{
    long long _unk0x00[56];
};
struct Object_140C0CA60_4
{
    char _unk0x00[0xFE];
    unsigned short nFE;                 // 0xFE
    char _unk0x100[0x2E];
    short n12E;                         // 0x12E
};
struct Object_140C0CA60_5
{
    long long _unk0x00[2048];
};
struct Object_140C0D3A0
{
    char _unk0x00[0x3640];
    int an3640[1];                          // 0x3640
};
struct Object_140C0D450
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x3539];
    int a3640[1];
};
struct Object_140C0D450_1
{
    char _unk0x00[0x2C];
    unsigned char a2C[1];
};
struct Object_140C0D5F0
{
    char _unk0x00[0xA8];
    int anA8[1];                            // 0xA8
    char _unk0xAC[0x8];
    int anB4[1];                            // 0xB4
};
struct Object_140C0D7B0_2
{
    char _unk0x00[0x24];
    unsigned short wVersion;                // 0x24
    char _unk0x26[0x2];
    int n28;                                // 0x28
};
struct Object_140C0D7B0_3
{
    char _unk0x00[0x24];
    unsigned short n24;                     // 0x24
    char _unk0x26[0x2];
    int n28;                                // 0x28
    unsigned char an2C[1];                  // 0x2C
    char _unk0x2D[0x7];
    int n34;                                // 0x34
    short n38;                              // 0x38
    char _unk0x3A[0x52];
    short n8C;                              // 0x8C
    short n8E;                              // 0x8E
    int n90;                                // 0x90
    char _unk0x94[0xC8];
};
struct Object_140C0D7B0_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140C0D7B0_5
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_140C0E3E0_1
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
    char _unk0x58[0x68];
    int nC0;                                // 0xC0
};
struct Object_140C0E900_1
{
    void* _unk0x00[5];
};
struct Object_140C0E900_2
{
};
struct Object_140C0ED60_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct Object_140C0F310
{
    void* p00;                          // 0x00
};
struct Object_140C0F3A0
{
    void* p00;                          // 0x00
};
struct Object_140C0F6B0
{
    void* p00;                          // 0x00
};
struct Object_140C0F6B0_3
{
    char _unk0x00[0x100];
    unsigned short n100;                // 0x100
};
struct Object_140C104A0_1
{
    char _unk0x00[0x2C];
    unsigned char n2C;                      // 0x2C
};
struct Object_140C107F0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    int n40;                            // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    void* p50;                          // 0x50
    unsigned short n58;                 // 0x58
    unsigned short n5A;                 // 0x5A
    char _unk0x5C[0x4];
    int n60;                            // 0x60
    char _unk0x64[0xC];
    int n70;                            // 0x70
    char _unk0x74[0x6C];
    int nE0;                            // 0xE0
    char _unk0xE4[0xC];
};
struct Object_140C10B30_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
};
struct Object_140C11280
{
    char _unk0x00[0x4];
    short n04;                              // 0x04
    short n06;                              // 0x06
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
    int n20;                                // 0x20
    char _unk0x24[0x1];
    unsigned char n25;                      // 0x25
};
struct Object_140C14790
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_140C14790_1
{
    void* p00;                          // 0x00
};
struct Object_140C14790_2
{
    int n00;                            // 0x00
};
struct Object_140C14B00
{
    Object_140C14B00_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140C14B00_1
{
    char _unk0x00[0x10];
};
struct Object_140C14D90
{
    char _unk0x00[0x10];
};
struct Object_140C14E60
{
    char _unk0x00[0x1C];
};
struct Object_140C14FE0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140C153B0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_140C156C0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140C156C0_1
{
    int n00;                            // 0x00
};
struct Object_140C166B0
{
    unsigned char n00;                  // 0x00
};

extern int g_0000000149EA96A0;   // 0x0000000149EA96A0
extern char g_0000000145D19124[];   // 0x0000000145D19124
extern unsigned char g_0000000149E9FCD4;   // 0x0000000149E9FCD4
extern unsigned char g_0000000149E9FCD5;   // 0x0000000149E9FCD5
extern unsigned char g_0000000149E9FCD6;   // 0x0000000149E9FCD6
extern unsigned char g_0000000149E9FCD7;   // 0x0000000149E9FCD7
extern unsigned char g_0000000149E9FCD8;   // 0x0000000149E9FCD8
extern unsigned char g_0000000149E9FCD9;   // 0x0000000149E9FCD9
extern unsigned char g_0000000149E9FCDA;   // 0x0000000149E9FCDA
extern int g_0000000149E9FCE0;   // 0x0000000149E9FCE0
extern char g_0000000149EA9699;   // 0x0000000149EA9699
extern int g_0000000149EA969C;   // 0x0000000149EA969C
extern int g_00000001499C6F70[];   // 0x00000001499C6F70
extern unsigned int g_00000001499C6F84;   // 0x00000001499C6F84
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int gbAllowSuperUniqueAgain;   // 0x0000000149E9FCDC
extern Object_140C0D7B0_4 g_0000000149E9FD00[];   // 0x0000000149E9FD00
extern const char g_0000000145D199A0[];   // 0x0000000145D199A0
extern int g_0000000149E9FCE4;   // 0x0000000149E9FCE4
extern int g_0000000145D1A390[];   // 0x0000000145D1A390

template <size_t N>
__forceinline void D2_StrCopy(char (&szDest)[N], const char* szSource)
{
    bcStrCopy(szDest, N, szSource);
}

void SUNIT_IterateLivingPlayers(Object_140C9BA40*, void (*)(void*, void*, void*), void*);   // 0x0000000140C9BA40

static void sub_0000000140C0C860(Object_140C0C860* pArg1, void* pArg2, int nArg3, int* pArg4);
static void* sub_0000000140C0C910(void* pArg1, int nArg2, int nArg3);
static int sub_0000000140C0C980(unsigned char nArg1, void* pArg2, Object_140C0C980* pArg3, int nArg4, int nArg5, int nArg6);
static int ITEMS_SelectRandomDropItemId(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);
static void ITEMS_RollArmorClass(UNIT* pArg1);
static void ITEMS_SetWeaponDamage(UNIT* pArg1);
static int ITEMS_HasUniqueBeenDroppedAlready(Object_140C0D3A0* ptGame, int nArg2);
static int ITEMS_CanUniqueItemBeDropped(Object_140C0D450* ptGame, void* pArg2);
static int ITEMS_AssignDropMagicAffixes(UNIT** pArg1, Object_140C0D5F0* pArg2);
static int ITEMS_RollUniqueItem(D2GameStrc* pArg1, UNIT* pArg2, D2ItemDropStrc* pArg3);
static int ITEMS_AssignCharmAffixes(D2GameStrc* ptGame, UNIT* hItem, D2ItemCreateStrc* ptCreate);
static void ITEMS_RollDropSockets(D2GameStrc* pArg1, UNIT* pArg2, Object_140C0E3E0_1* pArg3);
static void ITEMS_MakeEthereal(UNIT* pArg1, D2ItemDropStrc* pArg2);
static int sub_0000000140C0E900(D2GameStrc* pArg1, UNIT* pArg2);
static void ITEMS_AssignLegacySpecialProperties(D2GameStrc* ptGame, UNIT* hItem, D2ItemCreateStrc* ptCreate);
static void D2GAME_ITEMS_AssignSpecial(void* pArg1, UNIT* pArg2, D2ItemCreateStrc* pArg3);
static void ITEMS_AssignSpecialPropertiesForFormat(void* pArg1, void* pArg2, void* pArg3);
static int ITEMS_RollItemQuality(UNIT* pArg1, D2ItemDropStrc* pArg2);
static void ITEMS_ClearAffixesAndFileIndex(Object_140C0F310* pArg1);
static void ITEMS_ResetToNormalQuality(void* pArg1, D2ItemDropStrc* pArg2, Object_140C0F3A0* pArg3, int nArg4);
static int ITEMS_ResetToSuperiorQuality(D2GameStrc* pGame, D2ItemDropStrc* pItemDrop, UNIT** ppItem, unsigned int* pLowSeed);
static int ITEMS_ResetToMagicQuality(void* pArg1, D2ItemDropStrc* pArg2, UNIT** pArg3, int* pArg4);
static int ITEMS_ResetToRareQuality(void* pArg1, D2ItemDropStrc* pArg2, UNIT** pArg3, int* pArg4);
static void ITEMS_RollVarInvGfx(void* pArg1);
static unsigned char sub_0000000140C104A0(D2GameStrc* pArg1, UNIT* pArg2, unsigned char nArg3);
static void ITEMS_RemoveItemFromInventory(D2InventoryStrc* pArg1, UNIT* hItem);
static void ITEMS_PlayerIterateCallback_RemoveItem(void* pArg1, void* pArg2, void* pArg3);
void sub_0000000140C106B0(void* pArg1, void* pArg2);
static int sub_0000000140C107F0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);
static int ITEMS_GetMagicFindBonus(UNIT* pArg1);
static int ITEMS_GetDiminishedMagicFind(int nArg1, int nArg2, int nArg3);
static int ITEMS_RollDropQuality(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5, D2MagicFindStrc* pArg6);
static void sub_0000000140C11190(UNIT* pArg1, UNIT* pArg2, void* pArg3, int nArg4);
static void ITEMS_ApplyGoldFind(UNIT* pArg1, UNIT* pArg2);
static bool sub_0000000140C11280(D2GameStrc* pArg1, Object_140C11280* pArg2, UNIT* pArg3, unsigned char nArg4);
static bool sub_0000000140C113E0(D2GameStrc* pArg1, D2TreasureClassItemStrc* pArg2, UNIT* pArg3, unsigned char nArg4);
static D2AllowedItemStrc* sub_0000000140C14D90(Object_140C14D90* pArg1, Object_140C14D90* pArg2, int* pArg3, unsigned char nArg4);
static D2TreasureClassItemStrc* sub_0000000140C14E60(Object_140C14E60* pArg1, Object_140C14E60* pArg2, int* pArg3, int nArg4);
static bool sub_0000000140C153B0(void* pArg1, int nArg2, Object_140C153B0* pArg3);
static bool sub_0000000140C156C0(Object_140C156C0_1* pArg1, int nArg2, Object_140C156C0* pArg3);
void sub_0000000140C164D0(void* pArg1, void* pArg2, UNIT* ptUnit, void* pArg4);

extern "C" void* memset(void* pDest, int nValue, size_t nSize);
int PATH_GetXPosition(D2DynamicPathStrc* pPath);
int PATH_GetYPosition(D2DynamicPathStrc* pPath);
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
static inline void ITEMS_ClearAffixesAndFileIndex(UNIT** ppItem)
{
    for (int i = 0; i < 3; i += 1)
    {
        ItemSetMagicPrefix(*ppItem, 0, i);
        ItemSetMagicSuffix(*ppItem, 0, i);
    }

    ItemSetRarePrefix(*ppItem, 0);
    ItemSetRareSuffix(*ppItem, 0);
    ITEMS_SetItemRow(*ppItem, -1);
}

// 0x0000000140C05090
UNIT* ITEMSCreateEx(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5, Object_140C05090* pArg6, int* pArg7, int nArg8, void* pArg9, int nArg10)
{
#line 1876 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(pArg1, "ptGame");
    if (!pArg1)
        return nullptr;
    if (pArg6->n00 < 0 || pArg6->n00 >= DataTablesGetNumItems(pArg1->gameVersion))
    {
        DebugTrace((char const*)"[ITEMSCreateEx] invalid item class: %d  FILE:%s  LINE:%d", pArg6->n00, pArg9, nArg10);
#line 1895 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT(pArg6->n00 >= 0 && pArg6->n00 < DataTablesGetNumItems(pArg1->gameVersion), "ptInfo->nClass >= 0 && ptInfo->nClass < DataTablesGetNumItems(ptGame->gameVersion)");
        *pArg7 = 0;
        return nullptr;
    }
    UNIT* pLocal1 = (UNIT*)sub_0000000140C98E50(4, pArg6->n00, pArg6->n04, pArg6->n06, pArg1, pArg2, 1, pArg6->n08, 0, nullptr);
#line 1903 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(pLocal1, "hNewItem");
    if (!pLocal1)
        return nullptr;
    int nLocal2;
    *pArg7 = ITEMS_DecodeItemFromBitstream(pLocal1, pArg3, (void*)(long long)nArg4, nArg5, nullptr, nArg8, &nLocal2);
    if (*pArg7 == 0 || nLocal2 != 0)
    {
        GameFreeUnit(pArg1, pLocal1);
        pLocal1 = nullptr;
        return nullptr;
    }
    ItemSetFlags(pLocal1, 0x80000, 1);
    ItemSetFlags(pLocal1, 0x2000, 0);
    sub_0000000140C0AFE0((Game*)pArg1, pLocal1);
    sub_0000000140C0B090((Game*)pArg1, pLocal1);
    ItemInitGUID(pLocal1, 0);
    return (UNIT*)(pLocal1);
}

// 0x0000000140C05330
void sub_0000000140C05330(UNIT* pArg1, D2GameStrc* pArg2, int nArg3, void* pArg4)
{
    sub_00000001409F3DB0(pArg1, nArg3);
    sub_00000001409F47E0(pArg1, 0);
    sub_00000001409F4720(pArg1, 1);
    ItemSetFlags(pArg1, 16, 1);
    sub_0000000140910DA0(pArg1, 0, nullptr, nullptr);
    int nLocal1 = UnitGetClassEx((UNIT*)((Object_1409F3E10*)pArg1), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"), 144);
    unsigned char nLocal2 = pArg2->gameVersion;
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
    if (pLocal3->n13A)
        QUESTS_CreateChainRecord(pArg2, pArg1, pLocal3->n13A - 1);
    sub_0000000140C94D70(pArg2, pArg1);
}

// 0x0000000140C05420
UNIT* GameGetActiveRoom(D2GameStrc* pArg1, ROOM* pArg2, D2CoordStrc* pArg3, D2CoordStrc* pArg4, unsigned char nArg5)
{
    int nLocal1 = 1;
    if (pArg1->n124 != 0)
        nLocal1 = 3;
    int nLocal2 = pArg3->nX + 2;
    int nLocal3 = pArg3->nY + 3;
    if (COLLISION_GetRoomBySubTileCoordinates(pArg2, nLocal2, nLocal3))
    {
        pArg4->nX = nLocal2;
        pArg4->nY = nLocal3;
    }
    else
    {
        pArg4->nX = pArg3->nX;
        pArg4->nY = pArg3->nY;
    }
    return (UNIT*)sub_0000000140A36A30(pArg2, pArg4, pArg3, nLocal1, 0x3E01, 0x801, nArg5);
}

// 0x0000000140C05510
int D2GAME_InitItemStats(D2GameStrc* pArg1, Object_140C05510* pArg2, D2ItemCreateStrc* pArg3, int nArg4)
{
    if (ITEMSGetType((UNIT*)(pArg2->p00)) == 4)
    {
        int nLocal1 = 1;
        if (pArg3)
        {
            int nLocal2 = pArg3->nItemLevel;
            nLocal1 = sub_0000000140A3ED60((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg2->p00)), pArg3->nItemLevel * 5) + nLocal2;
            if (nLocal1 <= 0)
            {
                nLocal1 = 1;
            }
            if (pArg3->n64 > 0)
            {
                nLocal1 = pArg3->n64;
            }
        }
        StatsSetCurrentStat((UNIT*)pArg2->p00, 14, nLocal1);
    }
    else
    {
        if (sub_0000000140A45FC0(pArg2->p00))
        {
            int nLocal3 = ITEMS_GetMinStack((UNIT*)pArg2->p00);
#line 1730 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            D2_ASSERT_TEXT(nLocal3 >= 0, "nMinStack >= 0");
            int nLocal4 = ITEMSGetMaxStack((UNIT*)pArg2->p00);
#line 1732 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            D2_ASSERT_TEXT(nLocal4 >= 0, "nMaxStack >= 0");
            int nLocal5 = sub_0000000140A20210(UNITS_GetSeed((UNIT*)pArg2->p00), nLocal4 - nLocal3) + nLocal3;
#line 1734 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            D2_ASSERT_TEXT(nLocal5 >= 0, "nQuantity >= 0");
            nLocal5 = nLocal5 < 1 ? 1 : nLocal5;
            if (pArg3 && pArg3->n64 > 0)
            {
                nLocal5 = pArg3->n64;
            }
            sub_00000001409127B0((UNIT*)pArg2->p00, 70, nLocal5, 0);
        }
        else
        {
            D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(pArg1->gameVersion, UnitGetClassEx((UNIT*)pArg2->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0x6D0));
#line 1745 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
            unsigned int nLocal7;
            unsigned int nLocal8;
            if (ITEMSIsA((UNIT*)pArg2->p00, 50))
            {
                sub_00000001409127B0((UNIT*)pArg2->p00, 20, ptItemStats->n120, 0);
                sub_00000001409127B0((UNIT*)pArg2->p00, 67, -ptItemStats->nE0, 0);
                nLocal7 = ptItemStats->n121;
                nLocal8 = sub_0000000140A20210(UNITS_GetSeed((UNIT*)pArg2->p00), nLocal7 >> 1) + (nLocal7 >> 1);
                sub_00000001409127B0((UNIT*)pArg2->p00, 72, nLocal8 < 255 ? (int)nLocal8 : 255, 0);
                sub_00000001409127B0((UNIT*)pArg2->p00, 73, nLocal7 < 255 ? (int)nLocal7 : 255, 0);
                ITEMS_RollArmorClass((UNIT*)pArg2->p00);
            }
            else
            {
                if (ITEMSIsA((UNIT*)pArg2->p00, 45))
                {
                    if (ITEMS_CheckIfStackable((UNIT*)pArg2->p00))
                    {
                        int nLocal9 = ITEMS_GetMinStack((UNIT*)pArg2->p00);
                        int nLocal10 = ITEMSGetMaxStack((UNIT*)pArg2->p00);
                        unsigned int nLocal11 = sub_0000000140A20210(UNITS_GetSeed((UNIT*)pArg2->p00), nLocal10 - nLocal9) + nLocal9;
                        if (pArg3 && pArg3->n64 > 0)
                        {
                            nLocal11 = pArg3->n64;
                        }
#line 1770 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
                        D2_ASSERT_TEXT(nLocal11 >= 0, "nQuantity >= 0");
                        nLocal11 = nLocal11 < 1 ? 1 : nLocal11;
                        if (ITEMS_IsMagSetRarUniCrfOrTmp(pArg2->p00))
                        {
                            nLocal11 = 1;
                        }
                        sub_00000001409127B0((UNIT*)pArg2->p00, 70, nLocal11, 0);
                    }
                    nLocal7 = ptItemStats->n121;
                    nLocal8 = sub_0000000140A20210(UNITS_GetSeed((UNIT*)pArg2->p00), nLocal7 >> 1) + (nLocal7 >> 1);
                    sub_00000001409127B0((UNIT*)pArg2->p00, 72, nLocal8 < 255 ? (int)nLocal8 : 255, 0);
                    sub_00000001409127B0((UNIT*)pArg2->p00, 73, nLocal7 < 255 ? (int)nLocal7 : 255, 0);
                    ITEMS_SetWeaponDamage((UNIT*)pArg2->p00);
                    sub_00000001409127B0((UNIT*)pArg2->p00, 68, -ptItemStats->nE0, 0);
                }
                else
                {
                    if (ITEMS_CheckIfStackable((UNIT*)pArg2->p00))
                    {
                        int nLocal12 = ITEMS_GetMinStack((UNIT*)pArg2->p00);
                        int nLocal13 = ITEMSGetMaxStack((UNIT*)pArg2->p00);
                        int nLocal14 = ITEMS_GetSpawnStack((UNIT*)pArg2->p00);
                        if (nLocal14 < nLocal12 || !nLocal14)
                        {
                            nLocal14 = nLocal12 > nLocal13 ? nLocal12 : nLocal13;
                        }
                        unsigned int nLocal15 = sub_0000000140A20210(UNITS_GetSeed((UNIT*)pArg2->p00), nLocal14 - nLocal12) + nLocal12;
                        if (pArg3 && pArg3->n64 > 0)
                        {
                            nLocal15 = pArg3->n64;
                        }
                        if (ITEMS_IsMagSetRarUniCrfOrTmp(pArg2->p00))
                        {
                            nLocal15 = 1;
                        }
#line 1810 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
                        D2_ASSERT_TEXT(nLocal15 >= 0, "nQuantity >= 0");
                        nLocal15 = nLocal15 < 1 ? 1 : nLocal15;
                        sub_00000001409127B0((UNIT*)pArg2->p00, 70, nLocal15, 0);
                    }
                    switch (ITEMSGetType((UNIT*)(pArg2->p00)))
                    {
                    case 11:
                        sub_0000000140B1C5C0((UNIT*)pArg2->p00);
                    }
                }
            }
        }
    }
    ITEMS_RollVarInvGfx(pArg2->p00);
    int nLocal16 = 1;
    if (nArg4 && pArg3)
    {
        nLocal16 = ITEMMODE_AssignItemQualityAndProperties(pArg1, (Object_140C0F6B0*)pArg2, (D2ItemDropStrc*)pArg3);
        D2ItemsTxt* pLocal17 = (D2ItemsTxt*)DataTables_GetItemsTxt(pArg1->gameVersion, UnitGetClassEx((UNIT*)pArg2->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0x728));
        if (pLocal17 && pLocal17->n13A && pLocal17->bQuestDifficulty)
        {
            void* pLocal18 = ((void*(*)(UNIT*, int, int))StatsGetListWithStateOrFlag)((UNIT*)pArg2->p00, 0, 64);
            if (!pLocal18)
            {
                pLocal18 = sub_0000000140914660(64, 0, 4, UnitGetIdEx((UNIT*)pArg2->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0x72E));
                sub_0000000140911120((UNIT*)pArg2->p00, (D2StatListExStrc*)pLocal18, 1);
            }
            StatListSetStat(pArg1->gameVersion, pLocal18, 356, pArg1->bDifficultyLevel, 0);
            ItemSetFlags((UNIT*)pArg2->p00, 16, 1);
        }
    }
    return nLocal16;
}

// 0x0000000140C05F20
UNIT* GAME_CreateItemEx(D2GameStrc* ptGame, D2ItemCreateStrc* ptCreate, int bKeepSeeds)
{
    if ((*(GameVersion*)&ptGame->gameVersion) == GameVersion::Original)
    {
        D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt((unsigned char)(*(GameVersion*)&ptGame->gameVersion), (*(unsigned int*)&ptCreate->nItemId));
        if (!ptItemsTxt)
            return nullptr;
        if (ptItemsTxt->nVersion >= 100)
            return nullptr;
    }
    D2ItemsTableStrc* ptItemStats = DATATBLS_GetItemsTable((unsigned char)(*(GameVersion*)&ptGame->gameVersion));
#line 2212 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    if ((*(unsigned int*)&ptCreate->nItemId) >= ((unsigned long long(*)(D2ItemsTableStrc*))sub_00000001409A1B90)(ptItemStats))
        return nullptr;
    UNIT* hNewItem = sub_0000000140C98E50(4, (*(unsigned int*)&ptCreate->nItemId), ptCreate->nX, ptCreate->nY, ptCreate->ptGame, (UNIT*)(ptCreate->hRoom), ptCreate->nInitFlags, ptCreate->nMode, 0, nullptr);
#line 2237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(hNewItem);
    switch (ptCreate->nMode)
    {
    case 3:
    case 4:
        ItemSetInvPage(hNewItem, 255);
        ItemSetBodyLoc(hNewItem, 0);
        break;
    }
    ItemSetFlags(hNewItem, 0x80000, 1);
    ItemSetVersion(hNewItem, ptCreate->nVersion);
    if (bKeepSeeds || ptCreate->bFromStream)
    {
        sub_00000001409F4DE0(hNewItem, ptCreate->nSeed);
        sub_0000000140A3EC10(UNITS_GetSeed(hNewItem), ptCreate->nSeed);
        ItemSetModSeed(hNewItem, ptCreate->nModSeed);
        sub_0000000140A3EC10(ITEMS_GetItemSeed(hNewItem), ptCreate->nModSeed);
    }
    if (ptCreate->nItemLevel <= 0)
        ptCreate->nItemLevel = 1;
    ItemSetItemLevel(hNewItem, ptCreate->nItemLevel);
    if (!ptCreate->bFromStream)
        ItemSetFlags(hNewItem, 0x2000, 1);
    ItemSetInvPage(hNewItem, 255);
    if (!D2GAME_InitItemStats(ptGame, (Object_140C05510*)(&hNewItem), ptCreate, 1))
    {
        GameFreeUnit(ptGame, hNewItem);
        return nullptr;
    }
    if (((bool(*)(D2GameStrc*, UNIT*, bool))sub_0000000140C104A0)(ptGame, hNewItem, (*(D2ItemQuest*)&ptItemStats->tRecords[(unsigned int)ptCreate->nItemId].n13A) != D2ItemQuest::None ? true : false))
    {
        ITEMSDataChronicleInit(hNewItem);
        ItemSetFlags(hNewItem, 0x10000000, 1);
        D2HoursStrc tFound = sub_0000000140A5F7A0(sub_00000001408A7800().SinceEpoch());
        ((void(*)(UNIT*, D2HoursStrc))sub_0000000140A448A0)(hNewItem, tFound);
        sub_0000000140C0E900(ptGame, hNewItem);
        if (ptCreate->hSpawner)
        {
            switch (((D2SpawnerStrc*)ptCreate->hSpawner)->nType)
            {
            case UNIT_MONSTER:
                sub_0000000140A446E0(hNewItem, ((D2MonStatsTxt*)DATATBLS_GetMonStatsTxtRecord((unsigned char)(*(GameVersion*)&ptGame->gameVersion), ((D2SpawnerStrc*)ptCreate->hSpawner)->nClass))->nNameStr);
                if (MonsterUniqueTestFlag(ptCreate->hSpawner, 2))
                {
                    D2MonsterDataStrc* ptMonsterData = ((D2MonsterDataStrc*)UnitGetMonsterData(ptCreate->hSpawner));
                    if (!ptMonsterData || !ptMonsterData->nSuperUnique)
                        break;
                    D2SuperUniquesTxt* ptSuperUnique = DATATBLS_GetSuperUniquesTxtRecord((unsigned char)(*(GameVersion*)&ptGame->gameVersion), ptMonsterData->nSuperUnique);
                    if (ptSuperUnique && ptSuperUnique->nNameStr)
                        sub_0000000140A446E0(hNewItem, ptSuperUnique->nNameStr);
                }
                break;
            case UNIT_OBJECT:
                sub_0000000140A446E0(hNewItem, sub_0000000140F449C0(((D2SpawnerStrc*)ptCreate->hSpawner)->ptObjectInfo->ptObjectsTxt->szName));
                break;
            case UNIT_PLAYER:
                sub_0000000140A446E0(hNewItem, 3060);
                break;
            default:
                sub_0000000140A446E0(hNewItem, 0);
                break;
            }
        }
        else
        {
            sub_0000000140A446E0(hNewItem, 27229);
            LOGMANAGER_LogWritePrefixedLine("ITEM", "Creating item with unknown spawner");
        }
    }
    if (ptCreate->bFromStream)
    {
        ItemSetFlags(hNewItem, 0x10, ITEMS_CheckIfFlagIsSet(ptCreate->dwItemFlags, 0x10));
        ItemSetFlags(hNewItem, 0x1000, ITEMS_CheckIfFlagIsSet(ptCreate->dwItemFlags, 0x1000));
        if (!ItemGetVersion(hNewItem) && !ITEMSIsA(hNewItem, 3) && ITEMS_CheckIfFlagIsSet(ptCreate->dwItemFlags, 0x800) && !ITEMS_CheckIfFlagIsSet(ITEMSDataGetFlags(hNewItem), 0x800))
        {
            if (ITEMS_GetMaxSockets(hNewItem))
            {
                int nSockets = ((unsigned int(*)(UNIT*))ItemGetModSeed)(hNewItem) % ITEMS_GetMaxSockets(hNewItem) + 1;
                ITEMS_AddSockets(hNewItem, nSockets);
            }
            else
            {
                ItemSetFlags(hNewItem, 0x800, 0);
            }
        }
        ItemSetFlags(hNewItem, 0x800, ITEMS_CheckIfFlagIsSet(ptCreate->dwItemFlags, 0x800));
        ItemSetFlags(hNewItem, 0x100, ITEMS_CheckIfFlagIsSet(ptCreate->dwItemFlags, 0x100));
        ItemSetFlags(hNewItem, 0x20000, ITEMS_CheckIfFlagIsSet(ptCreate->dwItemFlags, 0x20000));
        if (ITEMSGetType(hNewItem) == 4)
        {
            StatsSetCurrentStat(hNewItem, 14, ptCreate->nValue);
        }
        else
        {
#line 2395 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            D2_ASSERT(ptCreate->nValue >= 0);
            sub_00000001409127B0(hNewItem, 70, ptCreate->nValue, 0);
        }
        ptCreate->nMaxDurability = ptCreate->nMaxDurability < 255 ? ptCreate->nMaxDurability : 255;
        ptCreate->nDurability = ptCreate->nDurability < ptCreate->nMaxDurability ? ptCreate->nDurability : ptCreate->nMaxDurability;
        sub_00000001409127B0(hNewItem, 72, ptCreate->nDurability, 0);
        sub_00000001409127B0(hNewItem, 73, ptCreate->nMaxDurability, 0);
    }
    if (ITEMSGetType(hNewItem) == 7)
    {
        if (ptCreate->bFromStream)
        {
            ItemSetPlayerName(hNewItem, ptCreate->szPlayerName);
            ItemSetEarLevel(hNewItem, ptCreate->nEarLevel);
            ItemSetFlags(hNewItem, 0x8000, ITEMS_CheckIfFlagIsSet(ptCreate->dwItemFlags, 0x8000));
        }
        else
        {
#line 2417 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            D2_ASSERT(ptCreate->hSpawner && UnitGetType(ptCreate->hSpawner) == UNIT_PLAYER);
            if (!ptCreate->hSpawner || UnitGetType(ptCreate->hSpawner) != UNIT_PLAYER)
            {
                GameFreeUnit(ptGame, hNewItem);
                return nullptr;
            }
            D2PlayerInfoStrc* ptKilledInfo = ((D2PlayerInfoStrc*)UnitGetPlayerInfo(ptCreate->hSpawner));
            if (!ptKilledInfo)
            {
                GameFreeUnit(ptGame, hNewItem);
                return nullptr;
            }
            ItemSetPlayerName(hNewItem, ptKilledInfo->szName);
            ItemSetEarLevel(hNewItem, (unsigned char)StatsGetCurrentStat(ptCreate->hSpawner, 12, 0));
            D2ClientStrc* hClient = UnitGetClient(ptCreate->hSpawner);
#line 2432 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            D2_ASSERT(hClient);
            if (hClient)
                ItemSetFlags(hNewItem, 0x8000, ClientTestFlag(hClient, 4));
        }
    }
    if (ITEMS_CheckIfFlagIsSet(ITEMSDataGetFlags(hNewItem), 0x1000000))
    {
        if (ptCreate->bFromStream)
        {
            ItemSetPlayerName(hNewItem, ptCreate->szPlayerName);
        }
        else
        {
            D2PlayerInfoStrc* ptPlayerInfo = ((D2PlayerInfoStrc*)UnitGetPlayerInfo(ptCreate->hSpawner));
#line 2449 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            D2_ASSERT(ptPlayerInfo);
            ItemSetPlayerName(hNewItem, ptPlayerInfo->szName);
        }
    }
    if (!ptCreate->bFromStream)
        ItemInitGUID(hNewItem, 0);
    char aBuffer[244];
    D2StreamOptionsStrc tOptions;
    int len = ((int(*)(UNIT*, char*, int, int, int, int, const D2StreamOptionsStrc&))sub_0000000140A4B2F0)(hNewItem, aBuffer, 244, 1, 1, 0, tOptions);
#line 2496 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(len <= 244);
    unsigned long long aHeader[3];
    ((int(*)(unsigned char, const char*, unsigned long long, int, void*))sub_0000000140A4B390)((unsigned char)(*(GameVersion*)&ptGame->gameVersion), aBuffer, len, 1, aHeader);
#line 2500 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    UNIT* hTest = ITEMSCreateEx(ptGame, nullptr, aBuffer, len, 1, (Object_140C05090*)aHeader, &len, 105, __FILE__, __LINE__);
#line 2501 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(hTest);
    if (hTest)
        GameFreeUnit(ptGame, hTest);
    sub_0000000140C0AFE0((Game*)ptGame, hNewItem);
    sub_0000000140C0B090((Game*)ptGame, hNewItem);
    return hNewItem;
}

// 0x0000000140C06DB0
void ITEMS_FillItemDrop(D2GameStrc* pGame, D2ItemDropStrc* pItemDrop, UNIT* pItem)
{
    memset(pItemDrop, 0, sizeof(D2ItemDropStrc));
    pItemDrop->pGame = pGame;
    pItemDrop->wItemFormat = ItemGetVersion(pItem);
    pItemDrop->nItemLvl = ItemGetItemLevel(pItem);
    if (pItemDrop->nItemLvl <= 0)
    {
        pItemDrop->nItemLvl = 1;
    }

    pItemDrop->nId = UnitGetClassEx(pItem, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 3531);
    pItemDrop->nSpawnType = UnitGetMode(pItem);
    pItemDrop->nQuality = ItemGetQuality(pItem);
    pItemDrop->nX = UnitGetGameX(pItem);
    pItemDrop->nY = UnitGetGameY(pItem);
    if (ITEMSGetType(pItem) == 4)
    {
        pItemDrop->nQuantity = StatsGetCurrentStat(pItem, 14, 0);
    }
    else if (((unsigned int(*)(UNIT*))ITEMS_CheckIfStackable)(pItem))
    {
        const int nQuantity = StatsGetCurrentStat(pItem, 70, 0);
#line 3543 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
        D2_ASSERT(nQuantity >= 0);
        pItemDrop->nQuantity = nQuantity;
    }

    pItemDrop->pSeed = UNITS_GetSeed(pItem);
    pItemDrop->wUnitInitFlags = 1;
    pItemDrop->dwSeed = ((unsigned int(*)(UNIT*))sub_00000001409F4D90)(pItem);
    pItemDrop->dwItemSeed = ItemGetModSeed(pItem);
    (*(int*)&pItemDrop->nItemIndex) = ItemGetFileIndex(pItem);
    pItemDrop->dwFlags1 = ((unsigned int(*)(UNIT*))ITEMSDataGetFlags)(pItem);
    pItemDrop->nMinDur = StatsGetCurrentStat(pItem, 72, 0);
    pItemDrop->nMaxDur = STATLIST_GetUnitBaseStat(pItem, 73, 0);
    (*(int*)&pItemDrop->nItemIndex) = ItemGetFileIndex(pItem);
    pItemDrop->bForce = 0;
    if (ITEMSGetType(pItem) == 7)
    {
        D2_StrCopy(pItemDrop->szName, ItemGetPlayerNamePtr(pItem));
        pItemDrop->eEarLvl = ItemGetEarLevel(pItem);
    }
#line 3562 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    else if (ITEMSDataTestFlagsDebug(pItem, (int)0x1000000, __LINE__, __FILE__))
    {
        D2_StrCopy(pItemDrop->szName, ItemGetPlayerNamePtr(pItem));
    }
}

// 0x0000000140C07050
void* D2GAME_CreateItemUnit(UNIT* pArg1, int nArg2, D2GameStrc* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10, int nArg11)
{
    if (nArg8 <= 0)
        nArg8 = 1;
    Object_140C07050 tLocal1;
    memset(&tLocal1, 0, 200);
    tLocal1.p00 = pArg1;
    tLocal1.p08 = nullptr;
    tLocal1.p10 = pArg3;
    tLocal1.n3A = (*(short*)&pArg3->wVersion);
    tLocal1.n20 = nArg2;
    tLocal1.n24 = nArg4;
    tLocal1.n28 = 0;
    tLocal1.n2C = 0;
    tLocal1.p30 = nullptr;
    tLocal1.n38 = 1;
    tLocal1.n40 = nArg5;
    tLocal1.nC0 |= nArg6 != 0 ? 8 : 0;
    tLocal1.nC0 |= nArg7 != 0 ? 2 : 0;
    tLocal1.n58 = nArg10;
    tLocal1.n5C = nArg11;
    if (nArg8 == -1)
        tLocal1.n18 = ITEMS_GetItemLevelForNewItem(pArg1, 0);
    else
        tLocal1.n18 = nArg8;
    if (tLocal1.n18 <= 0)
        tLocal1.n18 = 1;
    UNIT* pLocal2 = (UNIT*)GAME_CreateItemEx(pArg3, (D2ItemCreateStrc*)(&tLocal1), nArg9);
    if (pLocal2)
        ItemSetFlags(pLocal2, 16, 1);
    return pLocal2;
}

// 0x0000000140C07240
void* D2GAME_DropItemAtUnit(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int* pArg4, void* pArg5, int nArg6, int nArg7)
{
#line 2882 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptGame);
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg2);
    int nLocal2 = 0;
    if (pArg2 && UnitGetType(pArg2) == 1)
        nLocal2 = 1;
    *pArg4 = ITEMS_GetItemLevelForNewItem(pArg2, 0);
    unsigned int nLocal3 = UnitGetTickCount(pArg2);
    int nLocal4;
    if (nLocal3 == 0)
    {
        nLocal4 = ITEMS_SelectRandomDropItemId(ptGame, pLocal1, *pArg4, nArg6, nArg7, nLocal2);
        if (nArg3 == 4)
        {
            int nLocal5 = 0;
            D2ItemsTxt* pLocal6 = DataTables_GetItemsTxt(ptGame->gameVersion, nLocal4);
            while (!pLocal6 || !(pLocal6->nE4 & 1))
            {
                if (nLocal5 > 10)
                    nLocal4 = sub_0000000140C08D80(ptGame, pLocal1, *pArg4, nArg6, nArg7);
                else
                    nLocal4 = ITEMS_SelectRandomDropItemId(ptGame, pLocal1, *pArg4, nArg6, nArg7, nLocal2);
                pLocal6 = DataTables_GetItemsTxt(ptGame->gameVersion, nLocal4);
                ++nLocal5;
            }
        }
    }
    else
    {
        nLocal4 = DATATBLS_GetItemIdFromItemCode(ptGame->gameVersion, nLocal3);
#line 2921 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT(nLocal4 != -1, "nItemIndex != -1");
    }
    void* pLocal7;
    UNITS_GetCoords(pArg2, (Object_1409F7650_1*)(&pLocal7));
    D2CoordStrc tLocal8;
    UNIT* pLocal9 = GameGetActiveRoom(ptGame, UnitGetRoom(pArg2), (D2CoordStrc*)(&pLocal7), &tLocal8, 1);
    if (pLocal9)
    {
        Object_140C07240 tLocal10;
        memset(&tLocal10, 0, 200);
        tLocal10.p00 = pArg2;
        tLocal10.p08 = nullptr;
        tLocal10.p10 = ptGame;
        tLocal10.n3A = (*(short*)&ptGame->wVersion);
        tLocal10.n20 = nLocal4;
        tLocal10.n24 = 3;
        tLocal10.n28 = tLocal8.nX;
        tLocal10.n2C = tLocal8.nY;
        tLocal10.p30 = pLocal9;
        tLocal10.n38 = 1;
        tLocal10.n40 = nArg3;
        tLocal10.n18 = *pArg4;
        void* pLocal11 = GAME_CreateItemEx(ptGame, (D2ItemCreateStrc*)(&tLocal10), 0);
        if (pArg5)
            memcpy(pArg5, (const void*)(&tLocal10), 200);
        return pLocal11;
    }
    return nullptr;
}

// 0x0000000140C07610
void* ITEMS_DropRandomItemNearCoordinates(D2GameStrc* pArg1, ROOM* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    int nLocal1 = RoomGetLevelID(pArg2);
    int nLocal2 = sub_0000000140D8A3C0(pArg1, nLocal1, pArg1->bDifficultyLevel, Byte(pArg1->gameVersion) != Byte(1) ? 1 : 0);
    if (nLocal2 > 1)
        --nLocal2;
    if (nLocal2 >= 65)
        nLocal2 = 64;
    void* pLocal3 = sub_000000014090DF90((ROOM*)((Object_14090DF90*)pArg2));
    int nLocal4 = ITEMS_SelectRandomDropItemId(pArg1, pLocal3, nLocal2, -1, 0, 0);
    if (nArg5 == 4)
    {
        int nLocal5 = 0;
        D2ItemsTxt* pLocal6 = DataTables_GetItemsTxt(pArg1->gameVersion, nLocal4);
        while (!pLocal6 || !(pLocal6->nE4 & 1))
        {
            if (nLocal5 > 10)
                nLocal4 = sub_0000000140C08D80(pArg1, pLocal3, nLocal2, -1, 0);
            else
                nLocal4 = ITEMS_SelectRandomDropItemId(pArg1, pLocal3, nLocal2, -1, 0, 0);
            pLocal6 = DataTables_GetItemsTxt(pArg1->gameVersion, nLocal4);
            ++nLocal5;
        }
    }
    void* pLocal7;
    memcpy(&pLocal7, pArg3, 8);
    D2CoordStrc tLocal8;
    UNIT* pLocal9 = GameGetActiveRoom(pArg1, pArg2, (D2CoordStrc*)(&pLocal7), &tLocal8, 1);
    if (pLocal9)
    {
        Object_140C07610 tLocal10;
        memset(&tLocal10, 0, 200);
        tLocal10.p00 = nullptr;
        tLocal10.p08 = pLocal3;
        tLocal10.p10 = pArg1;
        tLocal10.n3A = (*(short*)&pArg1->wVersion);
        tLocal10.n20 = nLocal4;
        tLocal10.n24 = 3;
        tLocal10.n28 = tLocal8.nX;
        tLocal10.n2C = tLocal8.nY;
        tLocal10.p30 = pLocal9;
        tLocal10.n38 = 1;
        tLocal10.n40 = nArg5;
        tLocal10.n18 = nLocal2;
        void* pLocal11 = GAME_CreateItemEx(pArg1, (D2ItemCreateStrc*)(&tLocal10), 0);
        if (pArg4)
            memcpy(pArg4, (const void*)(&tLocal10), 200);
        return pLocal11;
    }
    return nullptr;
}

// 0x0000000140C07950
UNIT* ITEMS_DropGold(D2GameStrc* ptGame, ROOM* hRoom, const D2CoordStrc* ptCoords)
{
    int nLevelId = RoomGetLevelID(hRoom);
    int nItemLevel = sub_0000000140D8A3C0(ptGame, nLevelId, ptGame->bDifficultyLevel, (*(GameVersion*)&ptGame->gameVersion) != GameVersion::Original);
    if (nItemLevel > 1)
        --nItemLevel;
    void* ptSeed = sub_000000014090DF90(hRoom);
    if (!g_0000000149EA96A0)
        DataTablesGetItemStatsByCode((unsigned char)(*(GameVersion*)&ptGame->gameVersion), (unsigned int)(' dlg'), &g_0000000149EA96A0);
    D2CoordStrc tCoords;
    memcpy(&tCoords, ptCoords, sizeof(tCoords));
    D2CoordStrc tFree;
    ROOM* hFreeRoom = ((ROOM*)GameGetActiveRoom(ptGame, hRoom, &tCoords, &tFree, 1));
    if (hFreeRoom)
    {
        D2ItemCreateStrc tCreate;
        memset(&tCreate, 0, sizeof(tCreate));
        tCreate.hSpawner = nullptr;
        tCreate.pSeed = ptSeed;
        tCreate.ptGame = ptGame;
        tCreate.nVersion = ptGame->wVersion;
        tCreate.nItemId = g_0000000149EA96A0;
        tCreate.nMode = 3;
        tCreate.nX = tFree.nX;
        tCreate.nY = tFree.nY;
        tCreate.hRoom = hFreeRoom;
        tCreate.nInitFlags = 1;
        tCreate.nQuality = 0;
        tCreate.nItemLevel = nItemLevel;
        UNIT* hItem = GAME_CreateItemEx(ptGame, &tCreate, 0);
        if (hItem)
            ItemSetFlags(hItem, 0x2000, 0);
        return hItem;
    }
    return nullptr;
}

// 0x0000000140C07B80
UNIT* ITEMS_DropItemOfKind(D2GameStrc* ptGame, ROOM* hRoom, const D2CoordStrc* ptCoords, int nKind, int nArg5, UNIT* hSpawner)
{
    int nLevelId = RoomGetLevelID(hRoom);
    int nItemLevel = sub_0000000140D8A3C0(ptGame, nLevelId, ptGame->bDifficultyLevel, (*(GameVersion*)&ptGame->gameVersion) != GameVersion::Original);
    if (nItemLevel > 1)
        --nItemLevel;
    void* ptSeed = sub_000000014090DF90(hRoom);
    int nItemId = sub_0000000140C08B10(ptGame, ptSeed, nItemLevel, nKind, nArg5);
    if (nItemId < 0)
        return nullptr;
    D2CoordStrc tCoords;
    memcpy(&tCoords, ptCoords, sizeof(tCoords));
    D2CoordStrc tFree;
    ROOM* hFreeRoom = ((ROOM*)GameGetActiveRoom(ptGame, hRoom, &tCoords, &tFree, 1));
    if (hFreeRoom)
    {
        D2ItemCreateStrc tCreate;
        memset(&tCreate, 0, sizeof(tCreate));
        tCreate.hSpawner = hSpawner;
        tCreate.pSeed = ptSeed;
        tCreate.ptGame = ptGame;
        tCreate.nVersion = ptGame->wVersion;
        tCreate.nItemId = nItemId;
        tCreate.nMode = 3;
        tCreate.nX = tFree.nX;
        tCreate.nY = tFree.nY;
        tCreate.hRoom = hFreeRoom;
        tCreate.nInitFlags = 1;
        tCreate.nQuality = 0;
        tCreate.nItemLevel = nItemLevel;
        tCreate.dwFlags |= 64;
        UNIT* hItem = GAME_CreateItemEx(ptGame, &tCreate, 0);
        return hItem;
    }
    return nullptr;
}

// 0x0000000140C07DC0
void* sub_0000000140C07DC0(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6)
{
    int nLocal2 = RoomGetLevelID((ROOM*)pArg2);
    int nLocal3 = sub_0000000140D8A3C0(pArg1, nLocal2, pArg1->bDifficultyLevel, (*(E8*)&pArg1->gameVersion) != (E8)1);
    if (nLocal3 > 1)
    {
        --nLocal3;
    }
    void* pLocal4 = sub_000000014090DF90((ROOM*)pArg2);
    int nLocal5 = -1;
    int nLocal6 = 0;
    for (; nLocal6 < 6; ++nLocal6)
    {
        nLocal5 = sub_0000000140C08D80(pArg1, pLocal4, nLocal3, nArg4, nArg5);
        if (nLocal5 < 0)
        {
            continue;
        }
        if (sub_0000000140A45AB0((unsigned char)(*(E8*)&pArg1->gameVersion), nLocal5))
        {
            break;
        }
    }
    if (nLocal5 < 0)
    {
        return 0;
    }
    Object_140C07DC0 tLocal1;
    memcpy(&tLocal1.n10, pArg3, 8);
    tLocal1.p08 = GameGetActiveRoom(pArg1, (ROOM*)pArg2, (D2CoordStrc*)(&tLocal1.n10), (D2CoordStrc*)(&tLocal1), 1);
    if (tLocal1.p08)
    {
        memset(&tLocal1.p20, 0, 200);
        tLocal1.p20 = pArg6;
        tLocal1.p28 = pLocal4;
        tLocal1.p30 = pArg1;
        tLocal1.n5A = pArg1->wVersion;
        tLocal1.n40 = nLocal5;
        tLocal1.n44 = 3;
        tLocal1.n48 = tLocal1.n00;
        tLocal1.n4C = tLocal1.n04;
        tLocal1.p50 = tLocal1.p08;
        tLocal1.n58 = 1;
        tLocal1.n60 = 0;
        tLocal1.n38 = nLocal3;
        tLocal1.nE0 |= 64;
        tLocal1.p18 = GAME_CreateItemEx(pArg1, (D2ItemCreateStrc*)(&tLocal1.p20), 0);
        return tLocal1.p18;
    }
    return 0;
}

// 0x0000000140C08050
void* sub_0000000140C08050(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6)
{
    int nLocal2 = RoomGetLevelID((ROOM*)pArg2);
#line 2744 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(nLocal2, "eLevelId != LEVEL_ID_NONE");
    int nLocal3 = 0;
    if (!nLocal2 || DungeonTestRoomTown((Room*)pArg2))
    {
        nLocal3 = 1;
    }
    else
    {
        nLocal3 = sub_0000000140D8A3C0(pArg1, nLocal2, pArg1->bDifficultyLevel, (*(E8*)&pArg1->gameVersion) != (E8)1);
        if (nLocal3 > 1)
        {
            --nLocal3;
        }
    }
    void* pLocal4 = sub_000000014090DF90((ROOM*)pArg2);
    int nLocal5 = 0;
    if (pArg6 && UnitGetType((UNIT*)pArg6) == 1)
    {
        nLocal5 = 1;
    }
    int nLocal6 = sub_0000000140C0CA60(pArg1, pLocal4, nLocal3, nArg4, nArg5, nLocal5);
    Object_140C08050 tLocal1;
    memcpy(&tLocal1.n10, pArg3, 8);
    tLocal1.p08 = GameGetActiveRoom(pArg1, (ROOM*)pArg2, (D2CoordStrc*)(&tLocal1.n10), (D2CoordStrc*)(&tLocal1), 1);
    if (tLocal1.p08)
    {
        memset(&tLocal1.p20, 0, 200);
        tLocal1.p20 = pArg6;
        tLocal1.p28 = pLocal4;
        tLocal1.p30 = pArg1;
        tLocal1.n5A = pArg1->wVersion;
        tLocal1.n40 = nLocal6;
        tLocal1.n44 = 3;
        tLocal1.n48 = tLocal1.n00;
        tLocal1.n4C = tLocal1.n04;
        tLocal1.p50 = tLocal1.p08;
        tLocal1.n58 = 1;
        tLocal1.n60 = 0;
        tLocal1.n38 = nLocal3;
        tLocal1.p18 = GAME_CreateItemEx(pArg1, (D2ItemCreateStrc*)(&tLocal1.p20), 0);
        return tLocal1.p18;
    }
    return 0;
}

// 0x0000000140C08300
int sub_0000000140C08300(void* pArg1)
{
    void* pLocal1 = sub_0000000140A44A90((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    void* pLocal2 = sub_0000000140A5FAB0(pLocal1, (void*)8);
    int nLocal3 = -1;
    void* pLocal4 = sub_0000000140A5F9B0(pLocal1, pLocal2, &nLocal3);
    return pLocal4 != pLocal2 ? (int)((long long)((char*)pLocal4 - (char*)pLocal1) >> 3) : 0;
}

// 0x0000000140C083A0
int sub_0000000140C083A0(void* pArg1, UNIT* pArg2)
{
    void* pLocal1 = ItemGetChronicleData(pArg2);
    if (!pLocal1)
        return -1;
    Object_140C083A0* pLocal2 = (Object_140C083A0*)sub_0000000140A44A90(pArg2);
    Object_140C083A0* pLocal3 = (Object_140C083A0*)sub_0000000140A5FAB0(pLocal2, (void*)8);
    Object_140C083A0* pLocal4 = (Object_140C083A0*)sub_0000000140C14C10(pLocal2, pLocal3, &pArg1);
    return pLocal4 != pLocal3 ? (int)(pLocal4 - pLocal2) : -1;
}

// 0x0000000140C08450
void sub_0000000140C08450(void* pArg1, Object_140C08450* pArg2, UNIT* pArg3)
{
    if (0)
        sub_0000000140C14850(&pArg1);
    int nLocal1 = pArg2 ? sub_0000000140C083A0(pArg2->p10, pArg3) : -1;
    if (nLocal1 >= 0 && nLocal1 < 8)
    {
        int nLocal2;
        void* pLocal3 = &nLocal2;
        sub_0000000140A448A0(pArg3, (Object_140A448A0*)sub_0000000140A5FCF0(pLocal3, g_0000000145D19124));
        void** pLocal4 = (void**)sub_0000000140A44A90(pArg3);
        pLocal4[0] = pLocal4[nLocal1];
        for (int nLocal5 = 1; nLocal5 < 8; ++nLocal5)
        {
            sub_0000000140A44B70(pArg3, (void*)0xFFFFFFFF, nLocal5);
        }
        ItemSetFlags(pArg3, 0x20000000, 1);
        return;
    }
    sub_0000000140A3F2E0(pArg3);
}

// 0x0000000140C08570
void sub_0000000140C08570(void* pArg1, UNIT* pArg2)
{
    if (ITEMS_CheckIfSocketable(pArg2))
    {
        sub_0000000140C9CED0(pArg1, pArg2);
        void* pLocal1 = &pArg2->n90;
        sub_00000001404AD310(pLocal1, 0);
    }
    sub_0000000140C94DF0(pArg1, pArg2);
}

// 0x0000000140C085E0
void sub_0000000140C085E0(Object_140C085E0* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 128; ++nLocal1)
    {
        void* pLocal2 = (void*)pArg1->a2E38[nLocal1];
        while (pLocal2)
        {
            if (UnitGetMode((UNIT const*)pLocal2) != 6)
            {
                GameFreeUnit((D2GameStrc*)pArg1, (UNIT*)((D2UnitStrc*)pLocal2));
                pLocal2 = (void*)pArg1->a2E38[nLocal1];
            }
            else
            {
                pLocal2 = SUNIT_GetNextUnitFromList(pLocal2);
            }
        }
    }
}

// 0x0000000140C086C0
int sub_0000000140C086C0(void* pArg1, void* pArg2, void* pArg3, Object_140C086C0* pArg4)
{
    void* pLocal1 = pArg3 ? pArg3 : UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xC33);
    unsigned int nLocal2 = sub_0000000140C10750(pLocal1, pArg2);
    if (pArg4)
    {
        pArg4->n00 = nLocal2;
    }
    return nLocal2 > 0;
}

// 0x0000000140C08760
void* sub_0000000140C08760(D2GameStrc* pArg1, void* pArg2, int nArg3)
{
    unsigned char nLocal1 = pArg1->bDifficultyLevel;
    void* pLocal2 = UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pArg2), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xC9D);
    return sub_0000000140C087C0((D2InventoryStrc*)pLocal2, nArg3, nLocal1);
}

// 0x0000000140C087C0
void* sub_0000000140C087C0(D2InventoryStrc* pArg1, int nArg2, unsigned char nArg3)
{
    UNIT* pLocal1 = INVENTORYGetHandItem(pArg1);
    if (pLocal1 && UnitGetItemCode(pLocal1) == nArg2)
    {
        int nLocal2 = UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xC83);
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal1);
        D2ItemsTxt* pLocal4 = DataTables_GetItemsTxt(nLocal3, nLocal2);
        if (pLocal4->n13A && pLocal4->bQuestDifficulty && StatsGetCurrentStat(pLocal1, 356, 0) == nArg3)
            return pLocal1;
        else if (!pLocal4->n13A || !pLocal4->bQuestDifficulty)
            return pLocal1;
    }
    for (UNIT* pLocal5 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg1); pLocal5; pLocal5 = (UNIT*)ItemGetNextItem(pLocal5))
    {
        if (UnitGetItemCode(pLocal5) != nArg2)
            continue;
        int nLocal6 = UnitGetClassEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xC8D);
        unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pLocal5);
        D2ItemsTxt* pLocal8 = DataTables_GetItemsTxt(nLocal7, nLocal6);
        if (pLocal8->n13A && pLocal8->bQuestDifficulty && StatsGetCurrentStat(pLocal5, 356, 0) == nArg3)
            return pLocal5;
        else if (!pLocal8->n13A || !pLocal8->bQuestDifficulty)
            return pLocal5;
    }
    return nullptr;
}

// 0x0000000140C089B0
void* sub_0000000140C089B0(UNIT* hUnit, int nArg2)
{
#line 3154 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return nullptr;
    D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xC57);
    if (!pLocal1)
        return nullptr;
    UNIT* pLocal2 = ((UNIT*(*)(void*))INVENTORYGetHandItem)(pLocal1);
    if (pLocal2 && UnitGetType(pLocal2) == 4 && ItemGetQuality(pLocal2) == 7 && ItemGetFileIndex(pLocal2) == nArg2)
        return pLocal2;
    UNIT* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal3)
    {
        UNIT* pLocal4 = (UNIT*)INVENTORY_UnitIsItem(pLocal3);
        if (pLocal4 && UnitGetType(pLocal4) == 4 && ItemGetQuality(pLocal4) == 7 && ItemGetFileIndex(pLocal4) == nArg2 && ItemGetInvPage(pLocal4) != 1)
            return pLocal4;
        pLocal3 = (UNIT*)((void*(*)(UNIT*))ItemGetNextItem)(pLocal3);
    }
    return nullptr;
}

// 0x0000000140C08B10
int sub_0000000140C08B10(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    Object_140C08B10_2* pLocal2 = (Object_140C08B10_2*)((const D2ItemsTable*)DATATBLS_GetItemsTable((unsigned char)(*(E8*)&pArg1->gameVersion)));
    void* pLocal3 = (void*)((long long)((char*)pLocal2->p20 - (char*)data(&pLocal2->n00)) / 448);
    unsigned long long nLocal4 = (long long)((char*)pLocal2->p28 - (char*)pLocal2->p20) / 448;
    int nLocal5 = 0;
    void* ptItemStats = pLocal2->p20;
#line 244 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    if (!ptItemStats)
    {
        return -1;
    }
    unsigned long long nLocal7 = 0;
    Object_140C08B10_5 tLocal9;
    for (; nLocal7 < nLocal4; ++nLocal7)
    {
        Object_140C08B10_4* pLocal8 = (Object_140C08B10_4*)(&((Object_140C08B10_3*)ptItemStats)[nLocal7]);
        if (!sub_0000000140C0C980((unsigned char)(*(E8*)&pArg1->gameVersion), pArg2, (Object_140C0C980*)pLocal8, nArg3, nArg4, nArg5))
        {
            continue;
        }
        if ((*(E8*)&pArg1->gameVersion) == (E8)1 && pLocal8->nFE >= 100)
        {
            continue;
        }
        sub_0000000140C0C860((Object_140C0C860*)(&tLocal9), pLocal8, sub_0000000140382210((unsigned long long)((void*)(nLocal7 + (long long)pLocal3))), &nLocal5);
    }
    Object_140C08B10* ptChooseNode = (Object_140C08B10*)sub_0000000140C0C910(&tLocal9, sub_0000000140A20210(pArg2, nLocal5), nLocal5);
#line 264 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptChooseNode, "ptChooseNode");
    if (!ptChooseNode)
    {
        return -1;
    }
    return ptChooseNode->n00;
}

// 0x0000000140C08D80
int sub_0000000140C08D80(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    Object_140C08D80_1* pLocal1 = (Object_140C08D80_1*)((const D2ItemsTable*)DATATBLS_GetItemsTable((unsigned char)(*(E8*)&pArg1->gameVersion)));
    void* pLocal2 = (void*)((long long)((char*)pLocal1->p18 - (char*)data(&pLocal1->n00)) / 448);
    unsigned long long nLocal3 = (long long)((char*)pLocal1->p20 - (char*)pLocal1->p18) / 448;
    int nLocal4 = 0;
    void* ptItemStats = pLocal1->p18;
#line 290 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    if (!ptItemStats)
    {
        return -1;
    }
    unsigned long long nLocal6 = 0;
    Object_140C08D80_4 tLocal8;
    for (; nLocal6 < nLocal3; ++nLocal6)
    {
        Object_140C08D80_3* pLocal7 = (Object_140C08D80_3*)(&((Object_140C08D80_2*)ptItemStats)[nLocal6]);
        if (!sub_0000000140C0C980((unsigned char)(*(E8*)&pArg1->gameVersion), pArg2, (Object_140C0C980*)pLocal7, nArg3, nArg4, nArg5))
        {
            continue;
        }
        if ((*(E8*)&pArg1->gameVersion) == (E8)1 && pLocal7->nFE >= 100)
        {
            continue;
        }
        sub_0000000140C0C860((Object_140C0C860*)(&tLocal8), pLocal7, sub_0000000140382210((unsigned long long)((void*)(nLocal6 + (long long)pLocal2))), &nLocal4);
    }
    Object_140C08D80_5* ptChooseNode = (Object_140C08D80_5*)sub_0000000140C0C910(&tLocal8, sub_0000000140A20210(pArg2, nLocal4), nLocal4);
#line 310 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptChooseNode, "ptChooseNode");
    if (!ptChooseNode)
    {
        return -1;
    }
    return ptChooseNode->n00;
}

// 0x0000000140C08FF0
void sub_0000000140C08FF0(int nArg1)
{
    g_0000000149E9FCD4 = nArg1 ? true : false;
    if (nArg1)
    {
        g_0000000149E9FCD5 = 0;
        g_0000000149E9FCD6 = 0;
        g_0000000149E9FCD7 = 0;
        g_0000000149E9FCD8 = 0;
        g_0000000149E9FCD9 = 0;
        g_0000000149E9FCDA = 0;
    }
}

// 0x0000000140C09290
void sub_0000000140C09290(int nValue)
{
    g_0000000149E9FCE0 = nValue;
}

// 0x0000000140C09330
int ITEMS_GetItemLevelForNewItem(UNIT* pArg1, int eLevelId)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2;
    if (nLocal1 == 1)
    {
        nLocal2 = StatsGetCurrentStat(pArg1, 12, 0);
        return nLocal2 > 1 ? nLocal2 : 1;
    }
    else if (nLocal1 == 0)
    {
        nLocal2 = STATLIST_GetUnitBaseStat(pArg1, 12, 0);
        return nLocal2 > 1 ? nLocal2 : 1;
    }
    if (pArg1)
    {
        ROOM* pLocal3 = UnitGetRoom(pArg1);
        eLevelId = RoomGetLevelID(pLocal3);
    }
    else
    {
#line 3428 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
        D2_ASSERT(eLevelId != LEVEL_ID_NONE);
        if (eLevelId == 0)
            return 1;
    }
    D2GameStrc* pLocal4 = SUNIT_GetGameFromUnit(pArg1);
    nLocal2 = sub_0000000140D8A3C0(pLocal4, eLevelId, pLocal4->bDifficultyLevel, Byte(pLocal4->gameVersion) != Byte(1) ? 1 : 0);
    return nLocal2 > 1 ? nLocal2 : 1;
}

// 0x0000000140C094B0
void sub_0000000140C094B0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = ITEMSIsA(pArg3, 50);
    int nLocal2 = ITEMSIsA(pArg3, 45);
    int nLocal3 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xD77);
    if ((nLocal1 != 0 || nLocal2 != 0) && ITEMS_HasDurability(pArg3))
    {
        unsigned int nLocal4 = 4;
        if (nLocal1 != 0)
            nLocal4 = 10;
        else if (ITEMS_CheckIfThrowable(pArg3))
        {
            if (Byte(pArg1->gameVersion) == Byte(1))
                return;
            nLocal4 = 10;
        }
        if (sub_0000000140A3ED60((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100) < nLocal4)
        {
            int nLocal5 = StatsGetCurrentStat(pArg3, 72, 0) - 1;
            if (nLocal5 > 0)
            {
                nLocal5 = nLocal5 < StatsGetCurrentMaxDurability(pArg3) ? nLocal5 : StatsGetCurrentMaxDurability(pArg3);
                sub_0000000140C0AFE0((Game*)pArg1, pArg3);
                sub_0000000140C0A390(pArg3, UnitGetClient(pArg2), 1, 72, nLocal5, 0);
                return;
            }
            if (nLocal5 <= 0)
            {
                if (nLocal2 == 0 && !ITEMSDataTestFlagsDebug(pArg3, 256, 0xD92, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"))
                {
                    ITEMMODE_BreakItem(pArg1, pArg2, pArg3);
                    return;
                }
                if (ItemGetVersion(pArg3) >= 1)
                {
                    int nLocal6 = StatsGetCurrentStat(pArg3, 70, 0);
                    if (nLocal6 > 1)
                    {
                        --nLocal6;
                        sub_0000000140C0A390(pArg3, UnitGetClient(pArg2), 1, 70, nLocal6, 0);
                        nLocal5 = StatsGetCurrentMaxDurability(pArg3);
                        sub_0000000140C0A390(pArg3, UnitGetClient(pArg2), 1, 72, nLocal5, 0);
                    }
                    else
                    {
                        sub_0000000140C0A390(pArg3, UnitGetClient(pArg2), 1, 72, 0, 0);
                        sub_0000000140C0A390(pArg3, UnitGetClient(pArg2), 1, 70, 0, 0);
                        sub_0000000140BE7A20(pArg1, pArg2);
                    }
                    pArg3 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 4, nLocal3);
                    if (pArg3 && ITEMSGetMaxStack(pArg3) > 0)
                    {
                        sub_0000000140C0B090((Game*)pArg1, pArg3);
                        sub_0000000140C0AFE0((Game*)pArg1, pArg3);
                    }
                    return;
                }
                sub_0000000140C0A390(pArg3, UnitGetClient(pArg2), 1, 72, 0, 0);
            }
        }
    }
}

// 0x0000000140C09810
int sub_0000000140C09810(void* ptGame, void* pArg2)
{
#line 531 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    if (ItemGetQuality((UNIT*)pArg2) != 7)
    {
        return 0;
    }
    return ITEMS_HasUniqueBeenDroppedAlready((Object_140C0D3A0*)ptGame, ItemGetFileIndex((UNIT*)pArg2));
}

// 0x0000000140C09890
int sub_0000000140C09890(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (ITEMS_IsQuestItem(pArg2))
        return 0;
    switch (ItemGetQuality(pArg2))
    {
    case 4:
        return pArg1->nFrame + 0x7530;
        break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        return pArg1->nFrame + 0xAFC8;
        break;
    default:
        if (ITEMSGetType(pArg2) == 4)
        {
            if (StatsGetCurrentStat(pArg2, 14, 0) > 0x2710)
                return pArg1->nFrame + 0xAFC8;
            else
                return pArg1->nFrame + 0x3A98;
            break;
        }
        if (sub_0000000140A47F70(pArg2))
        {
            return pArg1->nFrame + 0x7530;
            break;
        }
        return pArg1->nFrame + 0x3A98;
    }
}

// 0x0000000140C099D0
void sub_0000000140C099D0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, ROOM* pArg4, int nArg5, int nArg6)
{
    if (!pArg4)
        return;
    sub_00000001409F84E0(pArg3, pArg4, nArg5, nArg6);
    UNITS_BlockCollisionPath(pArg3, pArg4, nArg5, nArg6);
    sub_0000000140A81540(pArg3, pArg4);
    sub_0000000140A81A40(pArg3);
    sub_00000001409F4720(pArg3, 1);
    UNITS_ChangeAnimMode(pArg3, 3);
    ItemSetInvPage(pArg3, 255);
    sub_00000001409F5B70(pArg3, 1);
    sub_0000000140C16700(pArg3, sub_0000000140C09890(pArg1, pArg3));
    sub_00000001409F5800(pArg3, 1);
    sub_0000000140DD9FE0(pArg1, pArg3);
    sub_00000001409F5800(pArg3, 0);
    pArg3->dwFlags &= -8193;
    if (pArg2)
        sub_0000000140D9BAB0(pArg1, pArg2, pArg3);
}

// 0x0000000140C09B00
void sub_0000000140C09B00(D2GameStrc* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->tActs;
    void* pLocal2 = *(void**)sub_0000000140BA3D00(pLocal1, (void*)(long long)nArg2);
    if (!pLocal2)
        return;
    int nLocal3 = pArg1->nFrame;
    void* pLocal4 = DUNGEON_GetRoomFromAct(pLocal2);
    while (pLocal4)
    {
        UNIT* pLocal5 = (UNIT*)sub_000000014090E170((ROOM*)pLocal4);
        while (pLocal5)
        {
            UNIT* pLocal6 = pLocal5;
            pLocal5 = sub_00000001409F4150(pLocal6);
            if (UnitGetType(pLocal6) != 4)
                continue;
            ItemData* pLocal7 = ItemGetData(pLocal6);
            if (pLocal7->n38 == 0)
                continue;
            if (pLocal7->n38 > nLocal3)
                continue;
            ITEMS_RemoveItemFromGame(pArg1, pLocal6);
        }
        pLocal4 = sub_000000014090DF40(pLocal4);
    }
}

// 0x0000000140C09C10
void sub_0000000140C09C10(D2GameStrc* pArg1, UNIT* hItem)
{
#line 4816 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    if (!(ITEMSDataGetFlags(hItem) & 0x4000000))
        return;
    ItemSetFlags(hItem, 0x4000000, 0);
    ItemSetMagicPrefix(hItem, 0, 0);
    void* pLocal1 = ((void*(*)(UNIT*, int, int))StatsGetListWithStateOrFlag)(hItem, 171, 64);
    if (pLocal1)
    {
        sub_00000001409160B0(hItem, pLocal1);
        sub_00000001409147C0(pArg1->gameVersion, pLocal1);
    }
}

// 0x0000000140C09D00
void ItemInitGUID(UNIT* hItem, unsigned char bForce)
{
    if (!hItem)
        return;
    char cKind = ' ';
    int nKind = sub_0000000140C0C770(hItem, (unsigned char*)(&cKind));
    if (!nKind)
        return;
    D2GuidStrc tGuid;
    if (!((bool(*)(UNIT*, D2GuidStrc*))ItemGetGUID)(hItem, &tGuid) || bForce)
    {
        D2GuidStrc fixupGuid;
        bool result = sub_00000001437A9AF0(&fixupGuid);
#line 2077 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
D2_ASSERT(result && sizeof(fixupGuid) == sizeof(tGuid));
        memcpy(&tGuid, &fixupGuid, sizeof(tGuid));
        ItemSetGUID(hItem, &tGuid);
    }
    else
    {
        return;
    }
    if (cKind == 'M' || cKind == ' ')
    {
        if (g_0000000149EA9699 != 'M' && g_0000000149EA9699 != ' ')
        {
            g_0000000149EA969C = 0;
            g_0000000149EA9699 = 'M';
        }
        ++g_0000000149EA969C;
        return;
    }
    if (g_0000000149EA969C > 0)
    {
        LOGMANAGER_LogWritePrefixedLine("ITEM", "Item: %02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX M*%d", tGuid.an00[0], tGuid.an00[1], tGuid.an00[2], tGuid.an00[3], tGuid.an00[4], tGuid.an00[5], tGuid.an00[6], tGuid.an00[7], tGuid.an00[8], tGuid.an00[9], tGuid.an00[10], tGuid.an00[11], tGuid.an00[12], tGuid.an00[13], tGuid.an00[14], tGuid.an00[15], g_0000000149EA969C);
        g_0000000149EA969C = 0;
    }
#line 2112 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    LOGMANAGER_LogWritePrefixedLine("ITEM", "Item: %02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX %c %d", tGuid.an00[0], tGuid.an00[1], tGuid.an00[2], tGuid.an00[3], tGuid.an00[4], tGuid.an00[5], tGuid.an00[6], tGuid.an00[7], tGuid.an00[8], tGuid.an00[9], tGuid.an00[10], tGuid.an00[11], tGuid.an00[12], tGuid.an00[13], tGuid.an00[14], tGuid.an00[15], cKind, UnitGetClassEx(hItem, __FILE__, __LINE__));
    g_0000000149EA9699 = cKind;
    g_0000000149EA969C = 0;
}

// 0x0000000140C0A320
void sub_0000000140C0A320(void* pArg1, unsigned int nArg2)
{
    Object_140C0A320 tLocal1;
    if (nArg2 <= 93 && !ItemGetGUID((UNIT*)pArg1, (D2GuidStrc*)((Object_140A40AB0*)(&tLocal1))) && sub_0000000140C0C770((UNIT*)pArg1, 0))
    {
        ItemInitGUID((UNIT*)pArg1, 0);
    }
}

// 0x0000000140C0A390
void sub_0000000140C0A390(UNIT* item, void* pArg2, unsigned char nArg3, int nArg4, int nArg5, unsigned short nArg6)
{
#line 4844 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(item) == UNIT_ITEM);
    sub_00000001409127B0(item, nArg4, nArg5, nArg6);
    if (pArg2)
        sub_0000000140C7CFC0(pArg2, item, nArg3, nArg4, (unsigned int)nArg5, 0);
}

// 0x0000000140C0A440
void sub_0000000140C0A440(void* pArg1, void* pArg2, unsigned int nArg3)
{
    Object_140C0A440 tLocal1;
    Object_140C0A440_1 tLocal2;
    ITEMS_DropGoldPiles((D2GameStrc*)pArg1, (UNIT*)pArg2, nArg3, (UNIT**)(&tLocal1), (int*)(&tLocal2), 32);
}

// 0x0000000140C0A4C0
void ITEMS_DropGoldPiles(D2GameStrc* pArg1, UNIT* pArg2, unsigned int nArg3, UNIT** pArg4, int* pArg5, int nArg6)
{
    *pArg5 = 0;
    int nLocal1;
    void* ptItem = DataTablesGetItemStatsByCode(pArg1->gameVersion, (unsigned int)0x20646C67, &nLocal1);
#line 3591 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItem);
    if (ptItem)
    {
        ROOM* pLocal2 = UnitGetRoom(pArg2);
        unsigned int nLocal3 = 0;
        unsigned int nLocal4 = nArg3;
        while (nLocal3 < nLocal4 && *pArg5 < nArg6)
        {
            unsigned int nLocal5;
            if (nArg3 > 0x77359400)
                nLocal5 = 0x77359400;
            else
                nLocal5 = nArg3;
            nLocal3 += nLocal5;
            nArg3 -= nLocal5;
            void* pLocal6;
            UNITS_GetCoords(pArg2, (Object_1409F7650_1*)(&pLocal6));
            D2CoordStrc tLocal7;
            pLocal2 = (ROOM*)GameGetActiveRoom(pArg1, pLocal2, (D2CoordStrc*)(&pLocal6), &tLocal7, 0);
            if (pLocal2)
            {
                UNIT* pLocal8 = (UNIT*)D2GAME_CreateItemUnit(pArg2, nLocal1, pArg1, 4, 2, 1, 1, 1, 0, 0, 0);
                if (pLocal8)
                {
                    StatsSetCurrentStat(pLocal8, 14, nLocal5);
                    sub_0000000140C099D0(pArg1, pArg2, pLocal8, pLocal2, tLocal7.nX, tLocal7.nY);
                    pArg4[*pArg5] = pLocal8;
                    ++*pArg5;
                }
            }
            else
                break;
        }
    }
}

// 0x0000000140C0A740
void sub_0000000140C0A740(void* pArg1, UNIT* pArg2, int nArg3)
{
    unsigned int nLocal1 = UNITS_GetInventoryGoldLimit(pArg2);
    int nLocal2 = StatsGetCurrentStat(pArg2, 14, 0);
    if (nLocal2 == nLocal1)
    {
        sub_0000000140C0A440(pArg1, pArg2, (unsigned int)nArg3);
        return;
    }
    if (nLocal2 + nArg3 > nLocal1)
    {
        sub_0000000140BC3240(pArg2, 14, nLocal1 - nLocal2);
        sub_0000000140C0A440(pArg1, pArg2, (unsigned int)(nLocal2 + nArg3 - nLocal1));
        return;
    }
    sub_0000000140BC3240(pArg2, 14, nArg3);
}

// 0x0000000140C0A810
void sub_0000000140C0A810(D2GameStrc* pArg1, UNIT* hPlayer)
{
#line 3674 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(hPlayer && UnitGetType(hPlayer) == UNIT_PLAYER);
    if (!hPlayer || UnitGetType(hPlayer))
        return;
    int nLocal1;
    void* ptItem = DataTablesGetItemStatsByCode(pArg1->gameVersion, (unsigned int)0x20726165, &nLocal1);
#line 3681 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItem);
    if (!ptItem)
        return;
    Object_1409F7650_1 tLocal2;
    UNITS_GetCoords(hPlayer, &tLocal2);
    D2CoordStrc tLocal3;
    UNIT* pLocal4 = GameGetActiveRoom(pArg1, UnitGetRoom(hPlayer), (D2CoordStrc*)(&tLocal2), &tLocal3, 1);
    if (!pLocal4)
        return;
    int nLocal5 = StatsGetCurrentStat(hPlayer, 12, 0);
    int nLocal6 = nLocal1;
    void* pLocal7 = D2GAME_CreateItemUnit(hPlayer, nLocal6, pArg1, 4, 2, 1, 1, nLocal5, 0, 0, 0);
    if (!pLocal7)
        return;
    sub_0000000140C099D0(pArg1, nullptr, (UNIT*)pLocal7, (ROOM*)pLocal4, tLocal3.nX, tLocal3.nY);
}

// 0x0000000140C0AA10
int sub_0000000140C0AA10(UNIT* pArg1)
{
    ROOM* hRoom = UnitGetRoom(pArg1);
#line 3716 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(hRoom);
    int nLocal1 = RoomGetLevelID(hRoom);
    unsigned char nLocal2 = ((bool(*)(unsigned char, int))DrlgGetActNum)(UnitGetGameVersion((UNIT const*)pArg1), nLocal1);
    D2GameStrc* pLocal3 = SUNIT_GetGameFromUnit(pArg1);
    if (pLocal3 && pLocal3->bDifficultyLevel > 0)
        nLocal2 += 2;
    if (nLocal2 >= g_00000001499C6F84)
        return g_00000001499C6F70[3];
    return g_00000001499C6F70[(unsigned long long)(unsigned int)nLocal2];
}

// 0x0000000140C0ABD0
void* sub_0000000140C0ABD0(D2GameStrc* pArg1, UNIT* hItem, void* pArg3)
{
#line 3781 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(sITEMSIsDuplicatable(hItem));
    ROOM* pLocal1 = UnitGetRoom(hItem);
    void* pLocal2;
    sub_0000000140BC1730(&pLocal2);
    Object_140C0ABD0 tLocal3;
    int nLocal4 = sub_0000000140A4B2F0(hItem, &tLocal3, (void*)0x400, 1, 1, 0, &pLocal2);
    Object_140C0ABD0* pLocal5 = &tLocal3;
    Object_140C05090_in0ABD0 tLocal6;
    sub_0000000140A4B390(pArg1->gameVersion, pLocal5, (void*)(long long)nLocal4, 1, &tLocal6);
    int nLocal7;
    UNIT* pLocal8 = (UNIT*)ITEMSCreateEx(pArg1, (UNIT*)pLocal1, pLocal5, nLocal4, 1, (Object_140C05090*)(&tLocal6), &nLocal7, 105, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xED0);
    if (!pLocal8)
        return nullptr;
    ItemInitGUID(pLocal8, 1);
    pLocal5 = (Object_140C0ABD0*)((long long)pLocal5 + (long long)nLocal7);
    nLocal4 -= nLocal7;
    ItemSetFlags(pLocal8, 0x80000, 1);
    ItemSetFlags(pLocal8, 0x2000, 0);
    if (tLocal6.n14 != 0)
    {
        int nLocal9 = tLocal6.n14;
        for (int nLocal10 = 0; nLocal10 < nLocal9; ++nLocal10)
        {
            sub_0000000140A4B390(pArg1->gameVersion, pLocal5, (void*)(long long)nLocal4, 1, &tLocal6);
            UNIT* pLocal11 = (UNIT*)ITEMSCreateEx(pArg1, nullptr, pLocal5, nLocal4, 1, (Object_140C05090*)(&tLocal6), &nLocal7, 105, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xEE9);
            if (!pLocal11)
                return nullptr;
            ItemInitGUID(pLocal11, 1);
            pLocal5 = (Object_140C0ABD0*)((long long)pLocal5 + (long long)nLocal7);
            nLocal4 -= nLocal7;
            UNITS_ChangeAnimMode(pLocal11, 4);
            int nLocal12 = UnitGetIdEx(pLocal8, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xEF8);
            int nLocal13 = UnitGetIdEx(pLocal11, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xEF8);
#line 3834 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            D2_ASSERT_TEXT(ITEMMODE_PlaceCursorItemInBelt(pArg1, pLocal8, nLocal13, nLocal12, 0) || 0, "0");
            ItemSetFlags(pLocal11, 0x80000, 1);
            ItemSetFlags(pLocal11, 0x2000, 0);
        }
    }
    ItemSetFlags(hItem, 0x8000000, 1);
    sub_0000000140C0AFE0((Game*)pArg1, pLocal8);
    sub_0000000140C0B090((Game*)pArg1, pLocal8);
    return pLocal8;
}

// 0x0000000140C0AFE0
void sub_0000000140C0AFE0(Game* pArg1, UNIT* pArg2)
{
    int nLocal1 = StatsGetCurrentStat(pArg2, 252, 0);
    if (nLocal1 != 0 && !EVENT_GetEventFrame(pArg1, pArg2, 3, 0))
    {
        int nLocal2 = 0x9C4 / nLocal1 + 1;
        EVENT_SetEvent((D2GameStrc*)pArg1, pArg2, 3, pArg1->n170 + nLocal2, 0, 0, 0);
    }
}

// 0x0000000140C0B090
void sub_0000000140C0B090(Game* pArg1, UNIT* pArg2)
{
    int nLocal1 = StatsGetCurrentStat(pArg2, 253, 0);
    if (nLocal1 != 0 && !EVENT_GetEventFrame(pArg1, pArg2, 3, 0))
    {
        int nLocal2 = 0x9C4 / nLocal1 + 1;
        EVENT_SetEvent((D2GameStrc*)pArg1, pArg2, 3, pArg1->n170 + nLocal2, 0, 0, 0);
    }
}

// 0x0000000140C0B140
void D2GAME_DropTC(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hKiller, D2TreasureClassStrc* ptTC, int nForcedQuality, int nItemLevel, int bCanSkipNoDrop, UNIT** ptItems, int* pnItems, int nMaxItems)
{
    D2TreasureClassStackStrc aStack[MAX_TREASURECLASS_STACK];
    int bExpansion = (*(GameVersion*)&ptGame->gameVersion) != GameVersion::Original;
    int nRetries = 0;
    D2AllowedItemsStrc tAllowed;
#line 4250 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptTC);

#line 4252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    sub_0000000141969E50("Spawn From: %d\n", UnitGetClassEx(hUnit, __FILE__, __LINE__));
    int nItems;
    if (!pnItems)
        pnItems = &nItems;
    *pnItems = 0;
    if (!ptItems && nMaxItems <= 0)
        nMaxItems = 6;
#line 4260 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(!ptItems || nMaxItems);
    if ((ptTC->nFlags & 0x40) && !sub_0000000140C11280(ptGame, (Object_140C11280*)ptTC, hUnit, (unsigned char)(bExpansion ? true : false)))
        return;
    aStack[0].ptTC = ptTC;
    aStack[0].nPicks = sub_000000014041DF40(ptTC->nPicks);
    aStack[0].nPicks = aStack[0].nPicks > 1 ? aStack[0].nPicks : 1;
    aStack[0].tMagicFind = ptTC->tMagicFind;
    int nTCStackTop = 1;
    while (nTCStackTop)
    {
        --nTCStackTop;
        ptTC = aStack[nTCStackTop].ptTC;
        if (!ptTC)
            continue;
        int nTotalProb = bExpansion ? ptTC->nProb : ptTC->nClassicProb;
        if (!nTotalProb)
            continue;
        while (aStack[nTCStackTop].nPicks)
        {
            ptTC = aStack[nTCStackTop].ptTC;
            nTotalProb = bExpansion ? ptTC->nProb : ptTC->nClassicProb;
            if (!nTotalProb)
                break;
            bool bLimited = (ptTC->nFlags & 0x80) ? true : false;
            if (bLimited)
            {
                tAllowed.Clear();
                tAllowed.Reserve(ptTC->tItems.GetCount());
                int nRemoved = 0;
                for (D2TreasureClassItemStrc* ptEntry = ptTC->tItems.First(); ptEntry != ptTC->tItems.End(); ++ptEntry)
                {
                    D2TreasureClassItemStrc* ptNext = sub_0000000140C14D00(ptEntry, 1);
                    D2TreasureClassItemStrc& tEntry = *ptEntry;
                    int nProb = bExpansion ? tEntry.nProb : tEntry.nClassicProb;
                    int nNextProb = ptNext == ptTC->tItems.End() ? nTotalProb : (bExpansion ? ptNext->nProb : ptNext->nClassicProb);
                    int nRange = nNextProb - nProb;
                    bool bAllowed = sub_0000000140C113E0(ptGame, (D2TreasureClassItemStrc*)(&tEntry), hUnit, (unsigned char)(bExpansion ? true : false));
                    if (!bAllowed)
                        nRemoved += nRange;
                    else
                        tAllowed.Add(&tEntry, nProb - nRemoved);
                }
                nTotalProb -= nRemoved;
                if (!nTotalProb || !tAllowed.GetCount())
                    break;
            }
            int nRoll;
            if (ptTC->nPicks >= 0)
            {
                int nRollRange = nTotalProb;
                int nNoDrop = ptTC->nNoDrop;
                if (nNoDrop)
                {
                    int nPlayers = 1;
                    int nAllPlayers = 1;
                    if (!((bool(*)(int*, int*))sub_0000000140BC68E0)(&nAllPlayers, &nPlayers))
                    {
                        UNIT* hOwner = hKiller;
                        if (hOwner && UnitGetType(hOwner) != 0)
                            hOwner = AIGENERAL_GetMinionOwner(hKiller);
                        if (hOwner && UnitGetType(hOwner) == 0)
                            nPlayers = sub_0000000140D86F40(ptGame, hOwner);
                        nPlayers = (nPlayers > 1 ? nPlayers : 1) < 8 ? (nPlayers > 1 ? nPlayers : 1) : 8;
                        nAllPlayers = sub_0000000140BE24C0(ptGame);
                    }
                    nPlayers += (nAllPlayers - nPlayers) / 2;
                    if (hUnit && UnitGetType(hUnit) == 1)
                    {
                        int nLimit = StatsGetCurrentStat(hUnit, 100, 0);
                        nLimit = nLimit < 1 ? 1 : nLimit;
                        nPlayers = nPlayers < nLimit ? nPlayers : nLimit;
                    }
                    if (nPlayers > 1)
                    {
                        double fNoDrop = (double)nNoDrop / (double)(nTotalProb + nNoDrop);
                        double fPower = fNoDrop;
                        for (int i = 1; i < nPlayers; ++i)
                            fPower *= fNoDrop;
                        fNoDrop = 1.0 - fPower;
                        if (fNoDrop != 0.0)
                            nNoDrop = (int)((double)nTotalProb * (1.0 - fNoDrop) / fNoDrop);
                        else
                            nNoDrop = 0;
                    }
                }
                bool bSkipNoDrop = bCanSkipNoDrop && !(ptTC->nFlags & 0x20);
                if (!bSkipNoDrop)
                    nRollRange += nNoDrop;
                nRoll = sub_0000000140A3ED60(UNITS_GetSeed(hUnit), nRollRange);
                if (!bSkipNoDrop)
                {
                    if (nRoll < nNoDrop)
                    {
                        aStack[nTCStackTop].nPicks = aStack[nTCStackTop].nPicks - 1;
                        continue;
                    }
                    nRoll -= nNoDrop;
                }
            }
            else
            {
                nRoll = sub_000000014041DF40(ptTC->nPicks) - aStack[nTCStackTop].nPicks;
                if (nRoll >= nTotalProb)
                    break;
            }
            aStack[nTCStackTop].nPicks = aStack[nTCStackTop].nPicks - 1;
            if (ptTC->tItems.IsEmpty())
                continue;
            sub_0000000140BC5B00(ptGame, hUnit, ptTC, aStack[nTCStackTop].nPicks, aStack[nTCStackTop].nDepth);
            D2TreasureClassItemStrc* ptItem = nullptr;
            if (bLimited)
            {
                D2AllowedItemStrc* ptAllowed = ((D2AllowedItemStrc*(*)(D2AllowedItemStrc*, D2AllowedItemStrc*, const int&, D2AllowedBelowStrc))sub_0000000140C14D90)(tAllowed.First(), tAllowed.End(), nRoll, D2AllowedBelowStrc{});
                if (ptAllowed != tAllowed.First())
                    --ptAllowed;
                ptItem = ptAllowed->ptItem;
            }
            else
            {
                ptItem = ((D2TreasureClassItemStrc*(*)(D2TreasureClassItemStrc*, D2TreasureClassItemStrc*, const int&, D2ItemBelowStrc))sub_0000000140C14E60)(ptTC->tItems.First(), ptTC->tItems.End(), nRoll, D2ItemBelowStrc(bExpansion));
                if (ptItem != ptTC->tItems.First())
                    --ptItem;
                if (!bExpansion)
                {
                    while (ptItem != ptTC->tItems.First() && (ptItem->nFlags & 0x10))
                        --ptItem;
                }
            }
            if (ptItem->nFlags & 4)
            {
                D2TreasureClassStrc* ptSubTC = sub_0000000140A8EAC0((unsigned char)(*(GameVersion*)&ptGame->gameVersion), ptItem->nItemId, 0);
                int nParent = nTCStackTop;
                if (aStack[nTCStackTop].nPicks > 0)
                    ++nTCStackTop;
#line 4475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
                D2_ASSERT(nTCStackTop < MAX_TREASURECLASS_STACK);
                aStack[nTCStackTop].ptTC = ptSubTC;
                aStack[nTCStackTop].nPicks = sub_000000014041DF40(ptSubTC->nPicks);
                aStack[nTCStackTop].nPicks = aStack[nTCStackTop].nPicks > 1 ? aStack[nTCStackTop].nPicks : 1;
                aStack[nTCStackTop].nDepth = aStack[nParent].nDepth + 1;
                for (int i = 0; i < 6; ++i)
                {
                    if (!aStack[nParent].tMagicFind.anChances[i])
                        aStack[nTCStackTop].tMagicFind.anChances[i] = ptSubTC->tMagicFind.anChances[i];
                    else if (ptSubTC->tMagicFind.anChances[i] > aStack[nParent].tMagicFind.anChances[i])
                        aStack[nTCStackTop].tMagicFind.anChances[i] = ptSubTC->tMagicFind.anChances[i];
                    else
                        aStack[nTCStackTop].tMagicFind.anChances[i] = aStack[nParent].tMagicFind.anChances[i];
                }
                continue;
            }
            unsigned short nItemId = ptItem->nItemId;
            if (nItemId == 0xFFFF)
                continue;
            if (!bExpansion)
            {
                D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt((unsigned char)(*(GameVersion*)&ptGame->gameVersion), nItemId);
                if (!ptItemsTxt)
                    continue;
                if (ptItemsTxt->nVersion >= 100)
                    continue;
                for (int i = 0; i < 6; ++i)
                {
                    if (ptItem->anChances[i] > aStack[nTCStackTop].tMagicFind.anChances[i])
                        aStack[nTCStackTop].tMagicFind.anChances[i] = ptItem->anChances[i];
                }
            }
            int nQuality;
            int nFileIndex = 0;
            if (ptItem->nFlags & 1)
            {
                nQuality = 7;
                nFileIndex = ptItem->nParam + 1;
            }
            else if (ptItem->nFlags & 2)
            {
                nQuality = 5;
                nFileIndex = ptItem->nParam + 1;
            }
            else if (nForcedQuality)
            {
                nQuality = nForcedQuality;
            }
            else
            {
                nQuality = ITEMS_RollDropQuality(ptGame, hUnit, hKiller, nItemLevel, nItemId, &aStack[nTCStackTop].tMagicFind);
            }
            int nDropFlags = 0;
            if (aStack[nTCStackTop].tMagicFind.anChances[4] > 0 && ((unsigned int(*)(D2SeedStrc*, int))sub_0000000140A3ED90)(UNITS_GetSeed(hUnit), 1024) < aStack[nTCStackTop].tMagicFind.anChances[4])
                nDropFlags |= 4;
            if (aStack[nTCStackTop].tMagicFind.anChances[5] > 0 && ((unsigned int(*)(D2SeedStrc*, int))sub_0000000140A3ED90)(UNITS_GetSeed(hUnit), 1024) < aStack[nTCStackTop].tMagicFind.anChances[5])
                nDropFlags |= 0x10;
            if ((*(GameVersion*)&ptGame->gameVersion) == GameVersion::Original && sub_0000000140A42250((unsigned char)(*(GameVersion*)&ptGame->gameVersion), ITEMS_GetItemTypeFromItemId((unsigned char)(*(GameVersion*)&ptGame->gameVersion), nItemId)))
            {
                if (nRetries++ < 10)
                {
                    aStack[nTCStackTop].nPicks = aStack[nTCStackTop].nPicks + 1;
                    continue;
                }
                else
                {
                    nItemId = ((unsigned short(*)(unsigned char, int))DATATBLS_GetItemIdFromItemCode)((unsigned char)(*(GameVersion*)&ptGame->gameVersion), ' dsl');
                }
            }
            sub_0000000140C11190(hUnit, hKiller, &nQuality, nItemId);
            UNIT* hItem = ((UNIT*(*)(D2GameStrc*, UNIT*, int, int, int, int))sub_0000000140C107F0)(ptGame, hUnit, nItemId, nQuality, nFileIndex, nDropFlags);
            if (!hItem)
                continue;
            if (ITEMSIsA(hItem, 4) && ptItem->nParam)
                StatsSetCurrentStat(hItem, 14, (ptItem->nParam * StatsGetCurrentStat(hItem, 14, 0)) >> 8);
            if (ptItems)
                ptItems[*pnItems] = hItem;
            *pnItems = *pnItems + 1;
            if (*pnItems >= nMaxItems)
                return;
            ITEMS_ApplyGoldFind(hItem, hKiller);
        }
    }
}

// 0x0000000140C0C4D0
void sub_0000000140C0C4D0(void* pArg1, void* pArg2, void* pArg3, unsigned short nArg4, int nArg5, int nArg6, int nArg7, void* pArg8, void* pArg9, int nArg10)
{
    void* pLocal1 = sub_0000000140C0C580((D2GameStrc*)pArg1, pArg2, nArg4);
    if (!pLocal1)
        return;
    D2GAME_DropTC((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3, (D2TreasureClassStrc*)pLocal1, nArg5, nArg6, nArg7, (UNIT**)pArg8, (int*)pArg9, nArg10);
}

// 0x0000000140C0C580
void* sub_0000000140C0C580(D2GameStrc* pArg1, void* pArg2, unsigned short nArg3)
{
    int nLocal1 = 0;
    if (pArg2 && UnitGetType((UNIT*)pArg2) == 1)
    {
        int nLocal2 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0x1207);
        unsigned char nLocal3 = (unsigned char)(*(E8*)&pArg1->gameVersion);
        Object_140C0C580_1* pLocal4 = (Object_140C0C580_1*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal3, nLocal2));
        bool nLocal5 = (*(E8*)&pArg1->gameVersion) != (E8)1 && pArg1->bDifficultyLevel > 0 && pLocal4 && !(pLocal4->a3C[0] & ((int*)gdwBitMasks)[2]) && !(pLocal4->a3C[0] & ((int*)gdwBitMasks)[6]);
        if (nLocal5 || ((bool(*)(void*))sub_0000000140ADC090)(pArg2))
        {
            nLocal1 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
            if (MonsterUniqueTestFlag((UNIT*)pArg2, 0x600))
            {
                Object_140C0C580_2 tLocal6;
                D2MonsterLevelOverrideStrc((Object_140A04F50*)(&tLocal6));
                if (sub_0000000140E04800(pArg2, &tLocal6))
                {
                    nLocal1 += tLocal6.n20;
                }
            }
        }
    }
    return sub_0000000140A8EAC0((unsigned char)(*(E8*)&pArg1->gameVersion), nArg3, nLocal1);
}

// 0x0000000140C0C770
int sub_0000000140C0C770(UNIT* pArg1, unsigned char* pArg2)
{
    if (!pArg1)
        return 0;
    if (!pArg2)
        return 1;
    switch (ItemGetQuality(pArg1))
    {
    case 7:
        *pArg2 = 85;
        break;
    case 5:
        *pArg2 = 83;
        break;
    case 6:
        *pArg2 = 82;
        break;
    case 4:
        *pArg2 = 77;
        break;
    case 8:
        *pArg2 = 67;
        break;
    case 9:
        *pArg2 = 84;
        break;
    default:
        if (ITEMSIsA(pArg1, 75))
            *pArg2 = 114;
    }
    return 1;
}

// 0x0000000140C0C860
static void sub_0000000140C0C860(Object_140C0C860* pArg1, void* pArg2, int nArg3, int* pArg4)
{
#line 102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(*pArg4 < 1023, "*pnCount < MAX_CHOOSE_LIST - 1");
    if (*pArg4 >= 1023)
        return;
    Object_140C0C860* pLocal1 = &pArg1[*pArg4];
    pLocal1->p08 = pArg2;
    pLocal1->n00 = nArg3;
    ++*pArg4;
}

// 0x0000000140C0C910
static void* sub_0000000140C0C910(void* pArg1, int nArg2, int nArg3)
{
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(nArg2 < nArg3, "nFindIndex < nCount");
    if (nArg2 > nArg3)
    {
        return 0;
    }
    return &((Object_140C0C910*)pArg1)[nArg2];
}

// 0x0000000140C0C980
static int sub_0000000140C0C980(unsigned char nArg1, void* pArg2, Object_140C0C980* pArg3, int nArg4, int nArg5, int nArg6)
{
    if (nArg4 <= 0)
        nArg4 = 1;
    if (pArg3->n143 > 0 && !pArg3->n13A && pArg3->n10D <= nArg4)
    {
        if (nArg6 == 0)
        {
            bool bLocal1 = ((bool(*)(unsigned char, int))DrlgGetActNum)(nArg1, nArg4);
            int nLocal2 = pArg3->n10C - bLocal1;
            if (nLocal2 > 0 && sub_0000000140A20210(pArg2, nLocal2))
                return 0;
        }
        if (nArg5 != -1 && pArg3->n12E != nArg5)
            return 0;
        return 1;
    }
    return 0;
}

// 0x0000000140C0CA60
int sub_0000000140C0CA60(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    Object_140C0CA60_2* pLocal2 = (Object_140C0CA60_2*)((const D2ItemsTable*)DATATBLS_GetItemsTable((unsigned char)(*(E8*)&pArg1->gameVersion)));
    void* pLocal3 = (void*)((long long)((char*)pLocal2->p28 - (char*)data(&pLocal2->n00)) / 448);
    void* pLocal4 = (void*)((char*)sub_00000001409A1B90((D2ItemsTableStrc*)(&pLocal2->n00)) - (char*)pLocal3);
    int nLocal5 = 0;
    void* ptItemStats = pLocal2->p28;
#line 337 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    if (!ptItemStats)
    {
        return -1;
    }
    unsigned long long nLocal7 = 0;
    Object_140C0CA60_5 tLocal9;
    for (; (void*)nLocal7 < pLocal4; ++nLocal7)
    {
        Object_140C0CA60_4* pLocal8 = (Object_140C0CA60_4*)(&((Object_140C0CA60_3*)ptItemStats)[nLocal7]);
        if (!nArg6 && pLocal8->n12E == 40)
        {
            continue;
        }
        if (!sub_0000000140C0C980((unsigned char)(*(E8*)&pArg1->gameVersion), pArg2, (Object_140C0C980*)pLocal8, nArg3, nArg4, nArg5))
        {
            continue;
        }
        if ((*(E8*)&pArg1->gameVersion) == (E8)1 && pLocal8->nFE >= 100)
        {
            continue;
        }
        sub_0000000140C0C860((Object_140C0C860*)(&tLocal9), pLocal8, sub_0000000140382210((unsigned long long)((void*)(nLocal7 + (long long)pLocal3))), &nLocal5);
    }
    Object_140C0CA60* ptChooseNode = (Object_140C0CA60*)sub_0000000140C0C910(&tLocal9, sub_0000000140A20210(pArg2, nLocal5), nLocal5);
#line 363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptChooseNode, "ptChooseNode");
    if (!ptChooseNode)
    {
        return -1;
    }
    return ptChooseNode->n00;
}

// 0x0000000140C0CCF0
static int ITEMS_SelectRandomDropItemId(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    static int s_t149E9FCEC = DATATBLS_GetItemIdFromItemCode(pArg1->gameVersion, 0x20646C67);
#line 378 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(s_t149E9FCEC != -1, "snGoldIndex != -1");
    int nItemIndex = s_t149E9FCEC;
#line 381 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(nItemIndex, "nItemIndex != 0");
#line 382 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(nArg3 <= 65, "nLevelId <= BASE_GOLD_RAND");
    int nLocal2 = 65 - nArg3;
    int nLocal3 = (nArg3 >> 1) + 5;
    int nLocal4 = (nArg3 >> 1) + 10;
    if (nArg3 % 2)
    {
        ++nLocal4;
    }
    int nLocal5 = nLocal3 + nLocal2;
    int nLocal6 = nLocal5 + nLocal4;
    if (g_0000000149E9FCD4 || g_0000000149E9FCD5 || g_0000000149E9FCD6 || g_0000000149E9FCD7)
    {
        while (true)
        {
            int nLocal7 = sub_0000000140C16730(pArg2, 0, 3);
            switch (nLocal7)
            {
            case 0:
            {
                nItemIndex = sub_0000000140C08B10(pArg1, pArg2, nArg3, nArg4, nArg5);
                break;
            }
            case 1:
            {
                nItemIndex = sub_0000000140C08D80(pArg1, pArg2, nArg3, nArg4, nArg5);
                break;
            }
            case 2:
            {
                nItemIndex = sub_0000000140C0CA60(pArg1, pArg2, nArg3, nArg4, nArg5, nArg6);
            }
            }
            if (sub_0000000140A45A40(pArg1->gameVersion, nItemIndex))
            {
                break;
            }
        }
    }
    else
    {
        int nLocal8 = sub_0000000140C16730(pArg2, 0, 100);
        if (nLocal8 < nLocal2)
        {
            nItemIndex = s_t149E9FCEC;
        }
        else
        {
            if (nLocal8 >= nLocal2 && nLocal8 < nLocal5)
            {
                nItemIndex = sub_0000000140C08B10(pArg1, pArg2, nArg3, nArg4, nArg5);
            }
            else
            {
                if (nLocal8 >= nLocal5 && nLocal8 < nLocal6)
                {
                    nItemIndex = sub_0000000140C08D80(pArg1, pArg2, nArg3, nArg4, nArg5);
                }
                else
                {
                    if (nLocal8 >= nLocal6 && nLocal8 < 100)
                    {
                        nItemIndex = sub_0000000140C0CA60(pArg1, pArg2, nArg3, nArg4, nArg5, nArg6);
                    }
                    else
                    {
#line 440 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
                        D2_ASSERT_TEXT(false, "0");
                    }
                }
            }
        }
    }
    return nItemIndex;
}

// 0x0000000140C0D0E0
static void ITEMS_RollArmorClass(UNIT* pArg1)
{
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 455);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 456 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    int nLocal3 = ptItemStats->nD4;
    unsigned int nMaxAC = ptItemStats->nD8;
    int nLocal4 = nMaxAC - nLocal3 + 1;
    unsigned int nACValue = sub_0000000140C16730(UNITS_GetSeed(pArg1), nLocal3, nLocal4);
#line 461 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(nACValue <= nMaxAC);
    sub_00000001409127B0(pArg1, 31, nACValue, 0);
}

// 0x0000000140C0D200
static void ITEMS_SetWeaponDamage(UNIT* pArg1)
{
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 473);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    if (ptItemStats->nMaxDamage)
        sub_00000001409127B0(pArg1, 22, ptItemStats->nMaxDamage, 0);
    if (ptItemStats->nMinDamage)
        sub_00000001409127B0(pArg1, 21, ptItemStats->nMinDamage, 0);
    if (ptItemStats->n113)
        sub_00000001409127B0(pArg1, 23, ptItemStats->n113, 0);
    if (ptItemStats->n114)
        sub_00000001409127B0(pArg1, 24, ptItemStats->n114, 0);
    if (ptItemStats->n112)
    {
        sub_00000001409127B0(pArg1, 159, ptItemStats->n111, 0);
        sub_00000001409127B0(pArg1, 160, ptItemStats->n112, 0);
    }
}

// 0x0000000140C0D3A0
static int ITEMS_HasUniqueBeenDroppedAlready(Object_140C0D3A0* ptGame, int nArg2)
{
#line 505 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
        return 0;
    if (gbAllowSuperUniqueAgain != 0)
        return 0;
    if (nArg2 < 0 || nArg2 > 0x1000)
        return 1;
    return ptGame->an3640[nArg2 >> 5] & gdwBitMasks[nArg2 & 0x1F];
}

// 0x0000000140C0D450
static int ITEMS_CanUniqueItemBeDropped(Object_140C0D450* ptGame, void* pArg2)
{
    if (gbAllowSuperUniqueAgain)
    {
        return 1;
    }
#line 555 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    int nLocal1 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 557);
    unsigned char nLocal2 = ptGame->n106;
    D2ItemsTxt* pLocal3 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal2, nLocal1);
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal4 = ItemGetFileIndex((UNIT*)pArg2);
    Object_140C0D450_1* pLocal5 = (Object_140C0D450_1*)((void*)sub_000000014040F100(ptGame->n106, nLocal4));
    if (!pLocal5)
    {
        return 0;
    }
    if (pLocal5->a2C[0] & ((int*)gdwBitMasks)[1])
    {
        return 1;
    }
    if (pLocal3->n13A || !sub_0000000140C09810(ptGame, pArg2))
    {
        if (nLocal4 < 0 || nLocal4 > 0x1000)
        {
            return 0;
        }
        ptGame->a3640[nLocal4 >> 5] |= ((int*)gdwBitMasks)[nLocal4 & 31];
        return 1;
    }
    return 0;
}

// 0x0000000140C0D5F0
static int ITEMS_AssignDropMagicAffixes(UNIT** pArg1, Object_140C0D5F0* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    unsigned short nLocal3 = 0;
    unsigned short nLocal4 = 0;
    if (pArg2->anA8[0] < 0)
        nLocal2 = 1;
    else
    {
        if (pArg2->anA8[0] > 0)
            nLocal1 = 1;
        nLocal3 = ITEMS_RollMagicAffixes((UNIT*)(*pArg1), 1, nLocal1, 1, 1, pArg2->anA8[0]);
        ItemSetMagicPrefix(*pArg1, nLocal3, 0);
        if (!nLocal3)
            nLocal2 = 1;
    }
    if (nLocal2 == 0 && pArg2->anB4[0] < 0)
    {
    }
    else
    {
        if (pArg2->anB4[0] > 0)
            nLocal2 = 1;
        nLocal4 = ITEMS_RollMagicAffixes((UNIT*)(*pArg1), 1, nLocal2, 1, 0, pArg2->anB4[0]);
        ItemSetMagicSuffix(*pArg1, nLocal4, 0);
    }
    if (!nLocal3 && !nLocal4)
        return 0;
    ItemSetFlags(*pArg1, 16, 0);
    ITEMS_AssignStaffModsForFormat((UNIT*)(*pArg1), (D2ItemCreateStrc*)pArg2);
    return 1;
}

// 0x0000000140C0D7B0
static int ITEMS_RollUniqueItem(D2GameStrc* pArg1, UNIT* pArg2, D2ItemDropStrc* pArg3)
{
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(pArg1->gameVersion, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 641));
#line 642 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    if (!ptItemStats)
        return 0;
    unsigned short wItemVersion = ItemGetVersion(pArg2);
    if (ITEMS_HasDurability(pArg2) && !wItemVersion)
    {
        int nLocal1 = 5;
        int nLocal2 = StatsGetCurrentStat(pArg2, 72, 0);
        int nLocal3 = STATLIST_GetUnitBaseStat(pArg2, 73, 0);
        sub_00000001409127B0(pArg2, 72, nLocal2 * 5 < 255 ? nLocal2 * 5 : 255, 0);
        sub_00000001409127B0(pArg2, 73, nLocal3 * 5 < 255 ? nLocal3 * 5 : 255, 0);
    }
    if (pArg3->bForce != 0)
    {
        Object_140C0D7B0_2* ptUnique = (Object_140C0D7B0_2*)sub_000000014040F100(pArg1->gameVersion, pArg3->nItemIndex);
        if (!ptUnique)
            return 0;
        ITEMS_SetItemRow(pArg2, pArg3->nItemIndex);
        if (ptUnique->n28 != ptItemStats->n80)
            return 1;
#line 674 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
        D2_ASSERT(wItemVersion >= ptUnique->wVersion);
        ItemSetFlags(pArg2, 16, 0);
        sub_0000000140B1AF00(3, nullptr, pArg2, nullptr, 0, 0);
        return 1;
    }
    else
    {
        D2DataTablesStrc* pLocal4 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->gameVersion);
        Object_140C0D7B0_3* pLocal5 = (Object_140C0D7B0_3*)((void*)pLocal4->uniqueItemsTbl.begin());
        if (!wItemVersion)
        {
            for (long long nLocal6 = 0; (unsigned long long)nLocal6 < (unsigned long long)((void*)pLocal4->uniqueItemsTbl.size()); ++nLocal6)
            {
                Object_140C0D7B0_3* pLocal7 = &pLocal5[nLocal6];
                if (ptItemStats->n80 != pLocal7->n28)
                    continue;
                if (pLocal7->n24 >= 100 && wItemVersion < 100)
                    continue;
                if (!sub_0000000140A45150(pLocal7->an2C))
                    continue;
                if (!sub_0000000140B995C0(pArg1, pLocal7->n8C, pLocal7->n8E))
                    continue;
                if (!(pLocal7->an2C[0] & gdwBitMasks[0]))
                    continue;
                if (pLocal7->n90 != -1 && !sub_0000000140AE78B0(pArg1->gameVersion, (UNIT*)(pArg3->hUnit), (unsigned int)(pLocal7->n90)))
                    continue;
                if (!ITEMS_HasUniqueBeenDroppedAlready((Object_140C0D3A0*)pArg1, ((int(*)(void*))sub_0000000140382210)((void*)nLocal6)) || ptItemStats->n13A)
                {
                    ITEMS_SetItemRow(pArg2, ((int(*)(void*))sub_0000000140382210)((void*)nLocal6));
                    ItemSetFlags(pArg2, 16, 0);
                    sub_0000000140B1AF00(3, nullptr, pArg2, nullptr, 0, 0);
                    return 1;
                }
            }
        }
        else
        {
            int nLocal8 = 0;
            int nLocal9 = 0;
            int nLocal10 = -1;
            for (long long nLocal11 = 0; (unsigned long long)nLocal11 < (unsigned long long)((void*)pLocal4->uniqueItemsTbl.size()); ++nLocal11)
            {
                Object_140C0D7B0_3* pLocal12 = &pLocal5[nLocal11];
                if (ptItemStats->n80 != pLocal12->n28)
                    continue;
                if (pLocal12->n24 >= 100 && wItemVersion < 100)
                    continue;
                if (!sub_0000000140A45150(pLocal12->an2C))
                    continue;
                if (!sub_0000000140B995C0(pArg1, pLocal12->n8C, pLocal12->n8E))
                    continue;
                if (pLocal12->n38 > ItemGetItemLevel(pArg2))
                    continue;
                if (pArg3->nItemIndex > 0 && (long long)(int)(pArg3->nItemIndex - 1) == nLocal11)
                {
                    nLocal10 = ((int(*)(void*))sub_0000000140382210)((void*)nLocal11);
                    break;
                }
                if (!(pLocal12->an2C[0] & gdwBitMasks[0]))
                    continue;
                if (pLocal12->n90 != -1 && !sub_0000000140AE78B0(pArg1->gameVersion, (UNIT*)(pArg3->hUnit), (unsigned int)(pLocal12->n90)))
                    continue;
                g_0000000149E9FD00[nLocal8].n00 = ((int(*)(void*))sub_0000000140382210)((void*)nLocal11);
                g_0000000149E9FD00[nLocal8].n04 = nLocal9;
                ++nLocal8;
                nLocal9 += pLocal12->n34 < 1 ? 1 : pLocal12->n34;
            }
            int nLocal13;
            if (nLocal10 >= 0)
                nLocal13 = nLocal10;
            else
            {
                if (nLocal8 <= 0)
                {
                    if (!ITEMS_GetUniqueColumnFromItemsTxt(pArg2))
                    {
                        ITEMS_SetItemRow(pArg2, -1);
                        return 0;
                    }
                    else
                        return 1;
                }
                int nLocal14 = sub_0000000140C16730(ITEMS_GetItemSeed(pArg2), 0, nLocal9);
                int nLocal15 = 1;
                while (nLocal15 < nLocal8)
                {
                    if (nLocal14 < g_0000000149E9FD00[nLocal15].n04)
                        break;
                    ++nLocal15;
                }
                --nLocal15;
                nLocal13 = g_0000000149E9FD00[nLocal15].n00;
            }
            if (ptItemStats->n13A || !ITEMS_HasUniqueBeenDroppedAlready((Object_140C0D3A0*)pArg1, nLocal13))
            {
                Object_140C0D7B0_5* pLocal16 = (Object_140C0D7B0_5*)sub_000000014040F100(pArg1->gameVersion, nLocal13);
                if (!pLocal16)
                    return 0;
                if (ptItemStats->n80 != pLocal16->n28)
                    return 0;
                ITEMS_SetItemRow(pArg2, nLocal13);
                if (ITEMS_CanUniqueItemBeDropped((Object_140C0D450*)pArg1, pArg2))
                {
                    ItemSetFlags(pArg2, 16, 0);
                    sub_0000000140B1AF00(3, nullptr, pArg2, nullptr, 0, 0);
                    return 1;
                }
            }
            ITEMS_SetItemRow(pArg2, -1);
        }
    }
    return 0;
}

// 0x0000000140C0E080
static int ITEMS_AssignCharmAffixes(D2GameStrc* ptGame, UNIT* hItem, D2ItemCreateStrc* ptCreate)
{
    int bForce = 0;
    unsigned short wPrefix = 0;
    unsigned short wSuffix = 0;
    if (ptCreate->anPrefixLevels[0] > 0)
    {
        wPrefix = ITEMS_RollMagicAffixes(hItem, 1, 1, 1, 1, ptCreate->anPrefixLevels[0]);
        ItemSetMagicPrefix(hItem, (short)wPrefix, 0);
    }
    else if (ptCreate->anSuffixLevels[0] <= 0)
    {
        wSuffix = ITEMS_RollMagicAffixes(hItem, 1, bForce, 1, 1, ptCreate->anSuffixLevels[0]);
        ItemSetMagicPrefix(hItem, (short)wSuffix, 0);
        if (!wSuffix)
            bForce = 1;
    }
    if (ptCreate->anSuffixLevels[0] > 0)
    {
        wSuffix = ITEMS_RollMagicAffixes(hItem, 1, 1, 1, 0, ptCreate->anSuffixLevels[0]);
        ItemSetMagicSuffix(hItem, (short)wSuffix, 0);
    }
    else if (ptCreate->anPrefixLevels[0] <= 0)
    {
        wPrefix = ITEMS_RollMagicAffixes(hItem, 1, bForce, 1, 0, ptCreate->anPrefixLevels[0]);
        ItemSetMagicSuffix(hItem, (short)wPrefix, 0);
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
        DebugTrace(g_0000000145D199A0, szCode, ((unsigned char(*)(UNIT*))ITEMS_GetItemQlvl)(hItem));
    }
#line 906 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(wPrefix != 0 || wSuffix != 0);
    ItemSetFlags(hItem, 16, 0);
    return 1;
}

// 0x0000000140C0E3E0
static void ITEMS_RollDropSockets(D2GameStrc* pArg1, UNIT* pArg2, Object_140C0E3E0_1* pArg3)
{
    if (ItemGetQuality(pArg2) < 2)
        return;
    if (ITEMS_CheckIfSocketable(pArg2) && !ITEMS_CheckIfStackable(pArg2) && ITEMS_GetMaxSockets(pArg2))
    {
        int nLocal1 = ITEMS_GetMaxSockets(pArg2);
        switch (Byte(pArg1->bDifficultyLevel))
        {
        case Byte(0):
            nLocal1 = nLocal1 < 3 ? nLocal1 : 3;
            break;
        case Byte(1):
            nLocal1 = nLocal1 < 4 ? nLocal1 : 4;
            break;
        case Byte(2):
            nLocal1 = nLocal1 < 6 ? nLocal1 : 6;
        }
        if (nLocal1 <= 0)
            return;
        if (ItemGetVersion(pArg2) < 100 && ITEMSIsA(pArg2, 3))
            return;
        int nLocal2;
        if (g_0000000149E9FCE0 != 0)
        {
            sub_0000000140A3ED60((D2SeedStrc*)(ITEMS_GetItemSeed(pArg2)), 100);
            ItemSetFlags(pArg2, 0x800, 1);
            if (ItemGetVersion(pArg2) >= 1)
                nLocal2 = (unsigned int)ItemGetModSeed(pArg2) % nLocal1 + 1;
            else
            {
                nLocal1 = nLocal1 > 3 ? 3 : nLocal1;
                if (ITEMSIsA(pArg2, 37))
                    nLocal1 = nLocal1 > 2 ? 2 : nLocal1;
                nLocal2 = nLocal1;
            }
            if (nLocal2 < g_0000000149E9FCE0)
                nLocal2 = g_0000000149E9FCE0 < nLocal1 ? g_0000000149E9FCE0 : nLocal1;
            ITEMS_AddSockets(pArg2, nLocal2);
            return;
        }
        int nLocal3 = sub_0000000140A3ED60((D2SeedStrc*)(ITEMS_GetItemSeed(pArg2)), 100);
        if (pArg3->nC0 & 8)
            return;
        if (pArg3->nC0 & 0x10)
            nLocal3 = 0;
        if (pArg3->n54 & 0x800 || nLocal3 < 33)
        {
            ItemSetFlags(pArg2, 0x800, 1);
            if (ItemGetVersion(pArg2) >= 1)
                nLocal2 = (unsigned int)ItemGetModSeed(pArg2) % nLocal1 + 1;
            else
            {
                nLocal1 = nLocal1 > 3 ? 3 : nLocal1;
                if (ITEMSIsA(pArg2, 37))
                    nLocal1 = nLocal1 > 2 ? 2 : nLocal1;
                nLocal2 = nLocal1;
            }
            ITEMS_AddSockets(pArg2, nLocal2);
        }
    }
}

// 0x0000000140C0E740
static void ITEMS_MakeEthereal(UNIT* pArg1, D2ItemDropStrc* pArg2)
{
    if ((*(int*)&pArg2->dwFlags2) & 2)
        return;
    if (!ITEMSIsA(pArg1, 45) && !ITEMSIsA(pArg1, 50))
        return;
    if (!ITEMS_HasDurability(pArg1))
        return;
    int nLocal1 = ItemGetQuality(pArg1);
    if (nLocal1 != 1 && nLocal1 != 5)
    {
    }
    else
        return;
    if (ITEMS_IsQuestItem(pArg1))
        return;
    int nLocal2 = 0;
    if (g_0000000149E9FCE4 != 0)
    {
        sub_0000000140A3ED60((D2SeedStrc*)(ITEMS_GetItemSeed(pArg1)), 100);
        nLocal2 = 1;
    }
    else
    {
        if ((unsigned int)sub_0000000140A3ED60((D2SeedStrc*)(ITEMS_GetItemSeed(pArg1)), 100) < 5)
            nLocal2 = 1;
        if ((*(int*)&pArg2->dwFlags1) & 0x400000)
            nLocal2 = 1;
        if ((*(int*)&pArg2->dwFlags2) & 4)
            nLocal2 = 1;
    }
    if (nLocal2 != 0)
    {
        sub_0000000140B1C400(pArg1);
        if (ITEMS_HasDurability(pArg1))
        {
            int nLocal3 = STATLIST_GetUnitBaseStat(pArg1, 73, 0);
            int nLocal4 = nLocal3 / 2 + 1;
            sub_00000001409127B0(pArg1, 73, nLocal4, 0);
            nLocal3 = StatsGetCurrentStat(pArg1, 73, 0);
            sub_00000001409127B0(pArg1, 72, nLocal3, 0);
        }
    }
}

// 0x0000000140C0E900
static int sub_0000000140C0E900(D2GameStrc* pArg1, UNIT* pArg2)
{
    if ((*(E8*)&pArg1->nGameType) == (E8)3)
    {
        return 0;
    }
    void* pLocal2 = sub_0000000140A44A90(pArg2);
    int nLocal1 = 0;
    int nLocal3 = 8;
    Object_140C0E900_1 tLocal4;
    sub_0000000140C14D30(&tLocal4, &nLocal1, &nLocal3, &pLocal2, &pArg2);
    Object_140C0E900_2 tLocal5 = {};
    SUNIT_IterateLivingPlayers((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140C151F0(&tLocal5), &tLocal4);
    return nLocal1;
}

// 0x0000000140C0E9B0
static void ITEMS_AssignLegacySpecialProperties(D2GameStrc* ptGame, UNIT* hItem, D2ItemCreateStrc* ptCreate)
{
    switch (ITEMSGetType(hItem))
    {
    case 13:
        ITEMS_AssignCharmAffixes(ptGame, hItem, ptCreate);
        break;
    case 40:
    {
        int nRow = ptCreate->nFileIndex;
        if (ptCreate->hSpawner)
        {
#line 1119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            nRow = UnitGetClassEx(ptCreate->hSpawner, __FILE__, __LINE__);
        }
        ITEMS_SetItemRow(hItem, nRow);
        break;
    }
    case 7:
    {
        int nRow = ptCreate->nFileIndex;
        if (ptCreate->hSpawner)
        {
#line 1127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            nRow = UnitGetClassEx(ptCreate->hSpawner, __FILE__, __LINE__);
        }
        ITEMS_SetItemRow(hItem, nRow);
        ItemSetFlags(hItem, 0x10000, 1);
        break;
    }
    case 22:
        ItemSetMagicSuffix(hItem, (short)(ITEMS_FindBookRecordIndex(hItem, 1)), 0);
        break;
    case 18:
        ItemSetMagicSuffix(hItem, (short)(ITEMS_FindBookRecordIndex(hItem, 0)), 0);
        break;
    case 24:
    case 25:
    case 26:
    default:
        ITEMS_AssignStaffModsForFormat(hItem, ptCreate);
        ITEMS_RollDropSockets(ptGame, hItem, (Object_140C0E3E0_1*)ptCreate);
        break;
    }
}

// 0x0000000140C0EB80
static void D2GAME_ITEMS_AssignSpecial(void* pArg1, UNIT* pArg2, D2ItemCreateStrc* pArg3)
{
    if (ITEMSIsA(pArg2, 13))
        ITEMS_AssignCharmAffixes((D2GameStrc*)pArg1, pArg2, pArg3);
    if (ITEMSIsA(pArg2, 40))
    {
        int nLocal1 = (*(int*)&pArg3->nFileIndex);
        if (pArg3->hSpawner)
            nLocal1 = UnitGetClassEx(pArg3->hSpawner, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0x487);
        ITEMS_SetItemRow(pArg2, nLocal1);
    }
    if (ITEMSIsA(pArg2, 7))
    {
        int nLocal2 = (*(int*)&pArg3->nFileIndex);
        if (pArg3->hSpawner)
            nLocal2 = UnitGetClassEx(pArg3->hSpawner, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0x48E);
        ITEMS_SetItemRow(pArg2, nLocal2);
        ItemSetFlags(pArg2, 0x10000, 1);
    }
    if (ITEMSIsA(pArg2, 22))
        ItemSetMagicSuffix(pArg2, ((unsigned short(*)(void*, int))ITEMS_FindBookRecordIndex)(pArg2, 1), 0);
    if (ITEMSIsA(pArg2, 18))
        ItemSetMagicSuffix(pArg2, ((unsigned short(*)(void*, int))ITEMS_FindBookRecordIndex)(pArg2, 0), 0);
    ITEMS_AssignStaffModsForFormat(pArg2, pArg3);
}

// 0x0000000140C0ED00
static void ITEMS_AssignSpecialPropertiesForFormat(void* pArg1, void* pArg2, void* pArg3)
{
    if (!ItemGetVersion((UNIT*)pArg2))
    {
        ITEMS_AssignLegacySpecialProperties((D2GameStrc*)pArg1, (UNIT*)pArg2, (D2ItemCreateStrc*)pArg3);
        return;
    }
    D2GAME_ITEMS_AssignSpecial(pArg1, (UNIT*)pArg2, (D2ItemCreateStrc*)pArg3);
}

// 0x0000000140C0ED60
static int ITEMS_RollItemQuality(UNIT* pArg1, D2ItemDropStrc* pArg2)
{
    if (ItemGetVersion(pArg1) >= 1 && pArg2->nQuality != 0)
        return pArg2->nQuality;
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(pArg1);
#line 1210 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptGame);
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    short nLocal2 = (short)(ItemGetVersion(pArg1) >= 1 ? 100 : 0);
    unsigned char nLocal3 = ptGame->bDifficultyLevel;
    int nLocal4 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0x4BE);
    Object_140C0ED60_1* ptRatio = (Object_140C0ED60_1*)DATATBLS_GetItemRatioTxtRecord(nLocal1, nLocal4, nLocal3, nLocal2);
#line 1215 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptRatio);
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0x4C1));
#line 1218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    if (ptItemStats->n13A)
        return 2;
    int nLocal5 = 0;
    int nLocal6 = pArg2->nItemLvl;
    if (ItemGetVersion(pArg1) >= 1)
    {
        if (ITEMSIsA(pArg1, 52))
            nLocal6 = 1;
        else
            nLocal6 = nLocal6 - ptItemStats->n10D < 1 ? 1 : nLocal6 - ptItemStats->n10D;
    }
    int nLocal7 = 1;
    if (ItemGetVersion(pArg1) >= 1)
    {
        for (unsigned int nLocal8 = 0; nLocal8 < 6; ++nLocal8)
        {
            switch (g_0000000145D1A390[(int)nLocal8])
            {
            case 7:
                nLocal5 = ptRatio->n00 - nLocal6 / ptRatio->n04;
                nLocal7 = 7;
                break;
            case 6:
                nLocal5 = ptRatio->n0C - nLocal6 / ptRatio->n10;
                nLocal7 = 6;
                break;
            case 5:
                nLocal5 = ptRatio->n18 - nLocal6 / ptRatio->n1C;
                nLocal7 = 5;
                break;
            case 4:
                nLocal5 = ptRatio->n24 - nLocal6 / ptRatio->n28;
                nLocal7 = 4;
                break;
            case 3:
                nLocal5 = ptRatio->n30 - nLocal6 / ptRatio->n34;
                nLocal7 = 3;
                break;
            case 2:
                nLocal5 = ptRatio->n38 - nLocal6 / ptRatio->n3C;
                nLocal7 = 2;
            }
            if (nLocal5 <= 0)
                return nLocal7;
            if (!sub_0000000140A20210(ITEMS_GetItemSeed(pArg1), nLocal5))
                return nLocal7;
        }
    }
    else
    {
        for (unsigned int nLocal9 = 0; nLocal9 < 6; ++nLocal9)
        {
            switch (g_0000000145D1A390[(unsigned long long)nLocal9])
            {
            case 7:
                nLocal5 = ptRatio->n00 - nLocal6;
                nLocal7 = 7;
                break;
            case 6:
                nLocal5 = ptRatio->n0C - nLocal6;
                nLocal7 = 6;
                break;
            case 5:
                nLocal5 = ptRatio->n18 - nLocal6;
                nLocal7 = 5;
                break;
            case 4:
                nLocal5 = ptRatio->n24 - nLocal6 / ptRatio->n28;
                nLocal7 = 4;
                break;
            case 3:
                nLocal5 = ptRatio->n30 - nLocal6 / ptRatio->n34;
                nLocal7 = 3;
                break;
            case 2:
                nLocal5 = ptRatio->n38 - nLocal6 / ptRatio->n3C;
                nLocal7 = 2;
            }
            if (nLocal5 <= 0)
                nLocal5 = 1;
            if (!sub_0000000140A20210(ITEMS_GetItemSeed(pArg1), nLocal5))
                return nLocal7;
        }
    }
    if ((*(int*)&pArg2->dwFlags2) & 0x40)
        return 3;
    return 1;
}

// 0x0000000140C0F310
static void ITEMS_ClearAffixesAndFileIndex(Object_140C0F310* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        ItemSetMagicPrefix((UNIT*)pArg1->p00, 0, nLocal1);
        ItemSetMagicSuffix((UNIT*)pArg1->p00, 0, nLocal1);
    }
    ItemSetRarePrefix((UNIT*)pArg1->p00, 0);
    ItemSetRareSuffix((UNIT*)pArg1->p00, 0);
    ITEMS_SetItemRow((UNIT*)pArg1->p00, -1);
}

// 0x0000000140C0F3A0
static void ITEMS_ResetToNormalQuality(void* pArg1, D2ItemDropStrc* pArg2, Object_140C0F3A0* pArg3, int nArg4)
{
    ITEMS_ClearAffixesAndFileIndex((Object_140C0F310*)pArg3);
    ItemSetModSeed((UNIT*)pArg3->p00, nArg4);
    sub_0000000140A3EC10(ITEMS_GetItemSeed((UNIT*)pArg3->p00), nArg4);
    ITEMS_RollItemQuality((UNIT*)pArg3->p00, pArg2);
    ItemSetQuality((UNIT*)pArg3->p00, 2);
    pArg2->nQuality = 2;
    ITEMS_AssignSpecialPropertiesForFormat(pArg1, pArg3->p00, pArg2);
}

// 0x0000000140C0F440
static int ITEMS_ResetToSuperiorQuality(D2GameStrc* pGame, D2ItemDropStrc* pItemDrop, UNIT** ppItem, unsigned int* pLowSeed)
{
    ITEMS_ClearAffixesAndFileIndex(ppItem);
    ItemSetModSeed(*ppItem, *pLowSeed);
    const unsigned int nLowSeed = *pLowSeed;
    D2SeedStrc* pSeed = ITEMS_GetItemSeed(*ppItem);
    sub_0000000140A3EC10(pSeed, nLowSeed);
    ITEMS_RollItemQuality(*ppItem, pItemDrop);
    ItemSetQuality(*ppItem, 3);
    pItemDrop->nQuality = 3;
    // 0x0000000140A3EBF0 is the folded first-dword getter: the seed's low half.
    *pLowSeed = PATH_GetPrecisionX(reinterpret_cast<const D2DynamicPathStrc*>(ITEMS_GetItemSeed(*ppItem)));
    return ITEMS_RollSuperiorItem(*ppItem, pItemDrop);
}

// 0x0000000140C0F510
static int ITEMS_ResetToMagicQuality(void* pArg1, D2ItemDropStrc* pArg2, UNIT** pArg3, int* pArg4)
{
    ITEMS_ClearAffixesAndFileIndex((Object_140C0F310*)pArg3);
    ItemSetModSeed(*pArg3, *pArg4);
    int nLocal1 = *pArg4;
    D2SeedStrc* pLocal2 = ITEMS_GetItemSeed(*pArg3);
    sub_0000000140A3EC10(pLocal2, nLocal1);
    ITEMS_RollItemQuality(*pArg3, pArg2);
    ItemSetQuality(*pArg3, 4);
    pArg2->nQuality = 4;
    *pArg4 = PATH_GetPrecisionX((D2DynamicPathStrc const*)ITEMS_GetItemSeed(*pArg3));
    return ITEMS_AssignDropMagicAffixes((UNIT**)pArg3, (Object_140C0D5F0*)pArg2);
}

// 0x0000000140C0F5E0
static int ITEMS_ResetToRareQuality(void* pArg1, D2ItemDropStrc* pArg2, UNIT** pArg3, int* pArg4)
{
    ITEMS_ClearAffixesAndFileIndex((Object_140C0F310*)pArg3);
    ItemSetModSeed(*pArg3, *pArg4);
    int nLocal1 = *pArg4;
    D2SeedStrc* pLocal2 = ITEMS_GetItemSeed(*pArg3);
    sub_0000000140A3EC10(pLocal2, nLocal1);
    ITEMS_RollItemQuality(*pArg3, pArg2);
    ItemSetQuality(*pArg3, 6);
    pArg2->nQuality = 6;
    *pArg4 = PATH_GetPrecisionX((D2DynamicPathStrc const*)ITEMS_GetItemSeed(*pArg3));
    return D2GAME_RollRareItem(*pArg3, pArg2);
}

// 0x0000000140C0F6B0
int ITEMMODE_AssignItemQualityAndProperties(D2GameStrc* pArg1, Object_140C0F6B0* pArg2, D2ItemDropStrc* pArg3)
{
#line 1405 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(pArg2->p00 && UnitGetType((UNIT*)pArg2->p00) == 4, "*phItem && UnitGetType(*phItem) == UNIT_ITEM");
    if (!pArg2->p00 || UnitGetType((UNIT*)pArg2->p00) != 4)
    {
        return 0;
    }
    int nLocal1 = UnitGetClassEx((UNIT*)pArg2->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0x582);
    unsigned char nLocal2 = pArg1->gameVersion;
    Object_140C0F6B0_3* ptItemStats = (Object_140C0F6B0_3*)DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 1411 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    if (!ptItemStats)
    {
        return 0;
    }
    ItemSetAutoAffix((UNIT*)pArg2->p00, 0);
    int nLocal4 = 0;
    for (; nLocal4 < 3; ++nLocal4)
    {
        ItemSetMagicPrefix((UNIT*)pArg2->p00, 0, nLocal4);
        ItemSetMagicSuffix((UNIT*)pArg2->p00, 0, nLocal4);
    }
    ItemSetRarePrefix((UNIT*)pArg2->p00, 0);
    ItemSetRareSuffix((UNIT*)pArg2->p00, 0);
    int nLocal5 = ITEMS_RollItemQuality((UNIT*)pArg2->p00, pArg3);
    if (pArg3->nQuality)
    {
        nLocal5 = pArg3->nQuality;
    }
    if (g_0000000149E9FCD4)
    {
        nLocal5 = 4;
    }
    else
    {
        if (g_0000000149E9FCD5)
        {
            nLocal5 = 6;
        }
        else
        {
            if (g_0000000149E9FCD6)
            {
                nLocal5 = 7;
            }
            else
            {
                if (g_0000000149E9FCD7)
                {
                    nLocal5 = 5;
                }
                else
                {
                    if (g_0000000149E9FCD8)
                    {
                        nLocal5 = 3;
                    }
                    else
                    {
                        if (g_0000000149E9FCD9)
                        {
                            nLocal5 = 1;
                        }
                        else
                        {
                            if (g_0000000149E9FCDA)
                            {
                                nLocal5 = 2;
                            }
                        }
                    }
                }
            }
        }
    }
    ItemSetQuality((UNIT*)pArg2->p00, nLocal5);
    if (ITEMS_CanBeMagic((UNIT*)pArg2->p00))
    {
        if (ITEMS_IsQuestItem((UNIT*)pArg2->p00))
        {
            ItemSetQuality((UNIT*)pArg2->p00, 7);
        }
        else
        {
            if (!ITEMS_IsMagSetRarUniCrfOrTmp(pArg2->p00))
            {
                ItemSetQuality((UNIT*)pArg2->p00, 4);
            }
        }
    }
    if (!ITEMS_CanBeRare((UNIT*)pArg2->p00))
    {
        switch (ItemGetQuality((UNIT*)pArg2->p00))
        {
        case 6:
            ItemSetQuality((UNIT*)pArg2->p00, 4);
        }
    }
    if (ITEMS_GetUniqueColumnFromItemsTxt((UNIT*)pArg2->p00))
    {
        ItemSetQuality((UNIT*)pArg2->p00, 7);
    }
    if (ITEMS_CanBeNormal((UNIT*)pArg2->p00))
    {
        ItemSetQuality((UNIT*)pArg2->p00, 2);
    }
    switch (ItemGetQuality((UNIT*)pArg2->p00))
    {
        int nLocal6;
    case 1:
    {
        nLocal6 = PATH_GetPrecisionX((D2DynamicPathStrc const*)ITEMS_GetItemSeed((UNIT*)pArg2->p00));
        if (!sub_0000000140E797D0(pArg2->p00, pArg3))
        {
            ITEMS_ResetToNormalQuality(pArg1, pArg3, (Object_140C0F3A0*)pArg2, nLocal6);
        }
        break;
    }
    case 2:
        ITEMS_AssignSpecialPropertiesForFormat(pArg1, pArg2->p00, pArg3);
        break;
    case 3:
    {
        ITEMS_SetItemRow((UNIT*)pArg2->p00, -1);
        nLocal6 = PATH_GetPrecisionX((D2DynamicPathStrc const*)ITEMS_GetItemSeed((UNIT*)pArg2->p00));
        if (!ITEMS_RollSuperiorItem((UNIT*)pArg2->p00, pArg3))
        {
            ITEMS_ResetToNormalQuality(pArg1, pArg3, (Object_140C0F3A0*)pArg2, nLocal6);
        }
        break;
    }
    case 6:
    {
        ItemSetRarePrefix((UNIT*)pArg2->p00, 0);
        ItemSetRareSuffix((UNIT*)pArg2->p00, 0);
        nLocal6 = PATH_GetPrecisionX((D2DynamicPathStrc const*)ITEMS_GetItemSeed((UNIT*)pArg2->p00));
        if (!D2GAME_RollRareItem(pArg2->p00, pArg3) && !ITEMS_ResetToMagicQuality(pArg1, pArg3, (UNIT**)pArg2, &nLocal6) && !ITEMS_ResetToSuperiorQuality(pArg1, pArg3, (UNIT**)pArg2, (unsigned int*)(&nLocal6)))
        {
            ITEMS_ResetToNormalQuality(pArg1, pArg3, (Object_140C0F3A0*)pArg2, nLocal6);
        }
        break;
    }
    case 4:
    {
        nLocal6 = PATH_GetPrecisionX((D2DynamicPathStrc const*)ITEMS_GetItemSeed((UNIT*)pArg2->p00));
        if (!ITEMS_AssignDropMagicAffixes((UNIT**)pArg2, (Object_140C0D5F0*)pArg3) && !ITEMS_ResetToSuperiorQuality(pArg1, pArg3, (UNIT**)pArg2, (unsigned int*)(&nLocal6)))
        {
            ITEMS_ResetToNormalQuality(pArg1, pArg3, (Object_140C0F3A0*)pArg2, nLocal6);
        }
        break;
    }
    case 7:
    {
        ITEMS_SetItemRow((UNIT*)pArg2->p00, -1);
        nLocal6 = PATH_GetPrecisionX((D2DynamicPathStrc const*)ITEMS_GetItemSeed((UNIT*)pArg2->p00));
        if (!ITEMS_RollUniqueItem(pArg1, (UNIT*)pArg2->p00, pArg3))
        {
            if (ITEMS_HasDurability((UNIT*)pArg2->p00) && ItemGetVersion((UNIT*)pArg2->p00) >= 1)
            {
                int nLocal7 = 3;
                int nLocal8 = StatsGetCurrentStat((UNIT*)pArg2->p00, 72, 0);
                int nLocal9 = STATLIST_GetUnitBaseStat((UNIT*)pArg2->p00, 73, 0);
                sub_00000001409127B0((UNIT*)pArg2->p00, 72, nLocal8 * 3 < 255 ? nLocal8 * 3 : 255, 0);
                sub_00000001409127B0((UNIT*)pArg2->p00, 73, nLocal9 * 3 < 255 ? nLocal9 * 3 : 255, 0);
            }
            if (!ITEMS_ResetToRareQuality(pArg1, pArg3, (UNIT**)pArg2, &nLocal6) && !ITEMS_ResetToMagicQuality(pArg1, pArg3, (UNIT**)pArg2, &nLocal6) && !ITEMS_ResetToSuperiorQuality(pArg1, pArg3, (UNIT**)pArg2, (unsigned int*)(&nLocal6)))
            {
                ITEMS_ResetToNormalQuality(pArg1, pArg3, (Object_140C0F3A0*)pArg2, nLocal6);
            }
        }
        break;
    }
    case 8:
    {
        ItemSetRarePrefix((UNIT*)pArg2->p00, 0);
        ItemSetRareSuffix((UNIT*)pArg2->p00, 0);
        nLocal6 = PATH_GetPrecisionX((D2DynamicPathStrc const*)ITEMS_GetItemSeed((UNIT*)pArg2->p00));
        if (!sub_0000000140E79820((UNIT*)pArg2->p00, (Object_140E79820*)pArg3))
        {
            ITEMS_ResetToNormalQuality(pArg1, pArg3, (Object_140C0F3A0*)pArg2, nLocal6);
        }
        break;
    }
    case 9:
    {
        ItemSetRarePrefix((UNIT*)pArg2->p00, 0);
        ItemSetRareSuffix((UNIT*)pArg2->p00, 0);
        nLocal6 = PATH_GetPrecisionX((D2DynamicPathStrc const*)ITEMS_GetItemSeed((UNIT*)pArg2->p00));
        unsigned short nLocal10 = ITEMS_RollTemperedItemAffix(pArg2->p00, 1);
        unsigned short nLocal11 = ITEMS_RollTemperedItemAffix(pArg2->p00, 0);
        if (!nLocal10 || !nLocal11)
        {
            ITEMS_ResetToNormalQuality(pArg1, pArg3, (Object_140C0F3A0*)pArg2, nLocal6);
            break;
        }
        ItemSetRarePrefix((UNIT*)pArg2->p00, nLocal10);
        ItemSetRareSuffix((UNIT*)pArg2->p00, nLocal11);
        break;
    }
    case 5:
    {
        ITEMS_SetItemRow((UNIT*)pArg2->p00, -1);
        nLocal6 = PATH_GetPrecisionX((D2DynamicPathStrc const*)ITEMS_GetItemSeed((UNIT*)pArg2->p00));
        if (!((int(*)(void*, void*, void*))sub_0000000140E79720)(pArg1, pArg2->p00, pArg3))
        {
            if (ITEMS_HasDurability((UNIT*)pArg2->p00) && ItemGetVersion((UNIT*)pArg2->p00) >= 1)
            {
                int nLocal12 = 2;
                int nLocal13 = StatsGetCurrentStat((UNIT*)pArg2->p00, 72, 0);
                int nLocal14 = STATLIST_GetUnitBaseStat((UNIT*)pArg2->p00, 73, 0);
                sub_00000001409127B0((UNIT*)pArg2->p00, 72, nLocal13 << 1 < 255 ? nLocal13 << 1 : 255, 0);
                sub_00000001409127B0((UNIT*)pArg2->p00, 73, nLocal14 << 1 < 255 ? nLocal14 << 1 : 255, 0);
            }
            if (!ITEMS_ResetToMagicQuality(pArg1, pArg3, (UNIT**)pArg2, &nLocal6) && !ITEMS_ResetToSuperiorQuality(pArg1, pArg3, (UNIT**)pArg2, (unsigned int*)(&nLocal6)))
            {
                ITEMS_ResetToNormalQuality(pArg1, pArg3, (Object_140C0F3A0*)pArg2, nLocal6);
            }
        }
        break;
    }
    case 0:
    default:
        return 0;
    }
    if (ItemGetQuality((UNIT*)pArg2->p00) <= 0 || ItemGetQuality((UNIT*)pArg2->p00) >= 10)
    {
        return 0;
    }
    if (ItemGetVersion((UNIT*)pArg2->p00) >= 100)
    {
        ITEMS_MakeEthereal((UNIT*)pArg2->p00, pArg3);
    }
    switch (ItemGetQuality((UNIT*)pArg2->p00))
    {
    case 1:
    case 2:
    case 3:
        ITEMS_RollDropSockets(pArg1, (UNIT*)pArg2->p00, (Object_140C0E3E0_1*)pArg3);
    }
    if (ItemGetVersion((UNIT*)pArg2->p00) >= 100)
    {
        switch (ItemGetQuality((UNIT*)pArg2->p00))
        {
        case 1:
        case 2:
        case 3:
        case 4:
        case 6:
        case 8:
        case 9:
        {
            int nLocal15 = ptItemStats->n100;
            if (nLocal15)
            {
                unsigned short nLocal16 = sub_0000000140E79470(pArg2->p00, 0, 1, 0, 1, 0, nLocal15);
                if (nLocal16 > 0)
                {
                    ItemSetAutoAffix((UNIT*)pArg2->p00, nLocal16);
                    void* pLocal17 = ((void*(*)(unsigned char, int))sub_000000014095E190)(pArg1->gameVersion, nLocal16);
                    sub_0000000140B1AF00(0, 0, (UNIT*)(pArg2->p00), pLocal17, 0, 0);
                }
            }
        }
        }
    }
    return 1;
}

// 0x0000000140C10400
static void ITEMS_RollVarInvGfx(void* pArg1)
{
    if (ITEMS_GetVarInvGfxCount((UNIT*)pArg1))
    {
        int nLocal1 = ITEMS_GetVarInvGfxCount((UNIT*)pArg1);
        void* pLocal2 = UNITS_GetSeed((UNIT*)pArg1);
        unsigned char nLocal3 = (unsigned char)sub_0000000140C16730(pLocal2, 0, nLocal1);
        ItemSetInvGfxIndex((UNIT*)pArg1, nLocal3);
    }
}

// 0x0000000140C10470
bool sITEMSIsDuplicatable(void* pArg1)
{
    if (0 != 0)
        sub_00000001403A6290(&pArg1);
    return true;
}

// 0x0000000140C104A0
static unsigned char sub_0000000140C104A0(D2GameStrc* pArg1, UNIT* pArg2, unsigned char nArg3)
{
    if (!IsFeatureAvailable(pArg1->gameVersion, 4))
        return 0;
    int nLocal1 = ItemGetQuality(pArg2);
    Object_140C104A0_1* pLocal2;
    int nLocal3;
    unsigned char nLocal4;
    switch (nLocal1)
    {
    case 5:
        return 1;
    case 7:
        if (nArg3)
            return 0;
        if (ITEMS_GetUniqueColumnFromItemsTxt(pArg2))
            return 0;
        nLocal3 = ItemGetFileIndex(pArg2);
        nLocal4 = pArg1->gameVersion;
        pLocal2 = (Object_140C104A0_1*)((void*)sub_000000014040F100(nLocal4, nLocal3));
        if (!pLocal2 || !sub_0000000140A45250(&pLocal2->n2C))
            return 0;
        return 1;
    }
    return 0;
}

// 0x0000000140C10590
static void ITEMS_RemoveItemFromInventory(D2InventoryStrc* pArg1, UNIT* hItem)
{
    for (UNIT* item = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg1); item; item = (UNIT*)ItemGetNextItem(hItem))
    {
#line 3055 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
        D2_ASSERT(hItem != item);
    }
    UNIT* pLocal1 = INVENTORYGetHandItem(pArg1);
#line 3057 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(!pLocal1 || hItem != pLocal1, "hItem != item");
}

// 0x0000000140C10650
static void ITEMS_PlayerIterateCallback_RemoveItem(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    void* pLocal2 = UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pArg2), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xBFA);
    ITEMS_RemoveItemFromInventory((D2InventoryStrc*)pLocal2, (UNIT*)pLocal1);
}

// 0x0000000140C106B0
void sub_0000000140C106B0(void* pArg1, void* pArg2)
{
#line 3075 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(!UnitGetRoom((UNIT*)pArg2), "!UnitGetRoom(hItem)");
#line 3076 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(!ITEMSGetContainer(pArg2), "!ITEMSGetContainer(hItem)");
    SUNIT_IterateLivingPlayers((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))ITEMS_PlayerIterateCallback_RemoveItem, pArg2);
}

// 0x0000000140C10750
int sub_0000000140C10750(void* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    if (!pArg1 || !pArg2)
    {
        return nLocal1;
    }
    if (pArg2 == INVENTORYGetHandItem((D2InventoryStrc*)pArg1))
    {
        ++nLocal1;
    }
    void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg1);
    while (pLocal2)
    {
        if (pArg2 == INVENTORY_UnitIsItem((UNIT*)pLocal2))
        {
            ++nLocal1;
        }
        pLocal2 = ItemGetNextItem((UNIT*)pLocal2);
    }
    return nLocal1;
}

// 0x0000000140C107F0
static int sub_0000000140C107F0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (nArg3 < 0)
    {
        return 0;
    }
    Object_140C107F0 tLocal1;
    UNITS_GetCoords(pArg2, (Object_1409F7650_1*)(&tLocal1.n10));
    tLocal1.p08 = GameGetActiveRoom(pArg1, UnitGetRoom(pArg2), (D2CoordStrc*)(&tLocal1.n10), (D2CoordStrc*)(&tLocal1), 1);
    if (!tLocal1.p08)
    {
        return 0;
    }
    memset(&tLocal1.p20, 0, 200);
    tLocal1.p20 = pArg2;
    tLocal1.p28 = 0;
    tLocal1.p30 = pArg1;
    tLocal1.n5A = pArg1->wVersion;
    tLocal1.n40 = nArg3;
    tLocal1.n44 = 3;
    tLocal1.n48 = tLocal1.n00;
    tLocal1.n4C = tLocal1.n04;
    tLocal1.p50 = tLocal1.p08;
    tLocal1.n58 = 1;
    tLocal1.n60 = nArg4;
    tLocal1.n38 = ITEMS_GetItemLevelForNewItem(pArg2, 0);
    tLocal1.n70 = nArg5;
    if (UnitGetType(pArg2) == 1 && (UnitGetClassEx(pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xF55) == 391 || UnitGetClassEx(pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xF55) == 735))
    {
        tLocal1.nE0 = 1;
    }
    tLocal1.nE0 |= nArg6;
    return (int)(long long)GAME_CreateItemEx(pArg1, (D2ItemCreateStrc*)(&tLocal1.p20), 0);
}

// 0x0000000140C109F0
static int ITEMS_GetMagicFindBonus(UNIT* pArg1)
{
    void* pLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    int nLocal8;
    if (!pArg1)
        return 0;
    nLocal6 = UnitGetType(pArg1);
    switch (nLocal6)
    {
    case 0:
    case 1:
        break;
    default:
        return 0;
    }
    nLocal8 = 0;
    if (!sub_0000000140BC6920(&nLocal8))
    {
        nLocal5 = sub_0000000140912590(pArg1, 80, 0);
        nLocal4 = nLocal8;
        nLocal8 = nLocal4 + nLocal5;
        pLocal1 = AIGENERAL_GetMinionOwner(pArg1);
        if (pLocal1)
        {
            nLocal3 = sub_0000000140912590((UNIT*)pLocal1, 80, 0);
            nLocal2 = nLocal8;
            nLocal8 = nLocal2 + nLocal3;
        }
    }
    return nLocal8;
}

// 0x0000000140C10AE0
static int ITEMS_GetDiminishedMagicFind(int nArg1, int nArg2, int nArg3)
{
    if (nArg1 <= 110)
    {
        return nArg1;
    }
    nArg1 -= 100;
    return nArg1 * nArg2 / (nArg1 + nArg3) + 100;
}

// 0x0000000140C10B30
static int ITEMS_RollDropQuality(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5, D2MagicFindStrc* pArg6)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    D2ItemsTxt* pLocal3 = (D2ItemsTxt*)DataTables_GetItemsTxt(pArg1->gameVersion, nArg5);
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal4 = ITEMS_GetItemTypeFromItemId(pArg1->gameVersion, nArg5);
    D2ItemTypesTxt* pLocal5 = (D2ItemTypesTxt*)DATATBLS_GetItemTypesTxtRecord(pArg1->gameVersion, nLocal4);
    if (!pLocal5)
    {
        return 0;
    }
    if (pLocal5->n16)
    {
        return 2;
    }
    if (pLocal3->n139)
    {
        return 7;
    }
    if (pLocal5->n14 && pLocal3->n13A)
    {
        return 7;
    }
    Object_140C10B30_3* ptRatio = (Object_140C10B30_3*)DATATBLS_GetItemRatioTxtRecord(pArg1->gameVersion, nArg5, pArg1->bDifficultyLevel, 100);
#line 4009 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptRatio, "ptRatio");
    int nLocal7 = nArg4 - pLocal3->n10D;
    int nLocal8 = ITEMS_GetMagicFindBonus(pArg3);
    if (nLocal8)
    {
        if (nLocal8 <= -100)
        {
            goto L_C110BF;
        }
        nLocal2 = 1;
    }
    nLocal8 += 100;
    nLocal1 = (ptRatio->n00 - nLocal7 / ptRatio->n04) * 128;
    if (nLocal2)
    {
        int nLocal9 = ITEMS_GetDiminishedMagicFind(nLocal8, 250, 250);
        if (nLocal9)
        {
            nLocal1 = nLocal1 * 100 / nLocal9;
        }
    }
    nLocal1 = nLocal1 > ptRatio->n08 ? nLocal1 : ptRatio->n08;
    nLocal1 -= nLocal1 * ((unsigned short*)pArg6)[3] / 1024;
    if (nLocal1 <= 0)
    {
        return 7;
    }
    if ((unsigned int)sub_0000000140A20210(UNITS_GetSeed(pArg2), nLocal1) < 128)
    {
        return 7;
    }
    nLocal1 = (ptRatio->n18 - nLocal7 / ptRatio->n1C) * 128;
    if (nLocal2)
    {
        int nLocal10 = ITEMS_GetDiminishedMagicFind(nLocal8, 500, 500);
        if (nLocal10)
        {
            nLocal1 = nLocal1 * 100 / nLocal10;
        }
    }
    nLocal1 = nLocal1 > ptRatio->n20 ? nLocal1 : ptRatio->n20;
    nLocal1 -= nLocal1 * ((unsigned short*)pArg6)[2] / 1024;
    if (nLocal1 <= 0)
    {
        return 5;
    }
    if ((unsigned int)sub_0000000140A20210(UNITS_GetSeed(pArg2), nLocal1) < 128)
    {
        return 5;
    }
    if (pLocal5->n15)
    {
        nLocal1 = (ptRatio->n0C - nLocal7 / ptRatio->n10) * 128;
        if (nLocal2)
        {
            int nLocal11 = ITEMS_GetDiminishedMagicFind(nLocal8, 600, 600);
            if (nLocal11)
            {
                nLocal1 = nLocal1 * 100 / nLocal11;
            }
        }
        nLocal1 = nLocal1 > ptRatio->n14 ? nLocal1 : ptRatio->n14;
        nLocal1 -= nLocal1 * ((unsigned short*)pArg6)[1] / 1024;
        if (nLocal1 <= 0)
        {
            return 6;
        }
        if ((unsigned int)sub_0000000140A20210(UNITS_GetSeed(pArg2), nLocal1) < 128)
        {
            return 6;
        }
    }
    if (pLocal5->n14)
    {
        return 4;
    }
    nLocal1 = (ptRatio->n24 - nLocal7 / ptRatio->n28) * 128;
    if (nLocal2)
    {
        nLocal1 = nLocal1 * 100 / nLocal8;
    }
    nLocal1 = nLocal1 > ptRatio->n2C ? nLocal1 : ptRatio->n2C;
    nLocal1 -= nLocal1 * ((unsigned short*)pArg6)[0] / 1024;
    if (nLocal1 <= 0)
    {
        return 4;
    }
    if ((unsigned int)sub_0000000140A20210(UNITS_GetSeed(pArg2), nLocal1) < 128)
    {
        return 4;
    }
L_C110BF:;
    nLocal1 = (ptRatio->n30 - nLocal7 / ptRatio->n34) * 128;
    if (nLocal1 <= 0)
    {
        return 3;
    }
    if ((unsigned int)sub_0000000140A20210(UNITS_GetSeed(pArg2), nLocal1) < 128)
    {
        return 3;
    }
    nLocal1 = (ptRatio->n38 - nLocal7 / ptRatio->n3C) * 128;
    if (nLocal1 <= 0)
    {
        return 2;
    }
    if ((unsigned int)sub_0000000140A20210(UNITS_GetSeed(pArg2), nLocal1) < 128)
    {
        return 2;
    }
    return 1;
}

// 0x0000000140C11190
static void sub_0000000140C11190(UNIT* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
}

// 0x0000000140C111B0
static void ITEMS_ApplyGoldFind(UNIT* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return;
    if (!pArg1)
        return;
    if (ITEMSGetType(pArg1) == 4)
    {
        int nLocal1 = sub_0000000140912590(pArg2, 79, 0) + 100;
        void* pLocal2 = AIGENERAL_GetMinionOwner(pArg2);
        if (pLocal2)
            nLocal1 += sub_0000000140912590((UNIT*)pLocal2, 79, 0);
        int nLocal3 = StatsGetCurrentStat(pArg1, 14, 0);
        StatsSetCurrentStat(pArg1, 14, nLocal1 * nLocal3 / 100);
    }
}

// 0x0000000140C11280
static bool sub_0000000140C11280(D2GameStrc* pArg1, Object_140C11280* pArg2, UNIT* pArg3, unsigned char nArg4)
{
    if (sub_0000000140C15200(sub_0000000140C15210(pArg2->n25, 1)) && !sub_0000000140B995C0(pArg1, pArg2->n04, pArg2->n06))
        return false;
    if (sub_0000000140C15200(sub_0000000140C15210(pArg2->n25, 2)))
    {
        int nLocal1 = nArg4 ? pArg2->n0C : pArg2->n08;
        if (nLocal1 >= 0 && nLocal1 < 42 && !sub_0000000140D9DFB0(pArg1, nLocal1, 0) && !sub_0000000140D9DFB0(pArg1, nLocal1, 15) && !sub_0000000140D9DFB0(pArg1, nLocal1, 13))
            return false;
    }
    if (sub_0000000140C15200(sub_0000000140C15210(pArg2->n25, 4)) && !sub_0000000140AE78B0(pArg1->gameVersion, pArg3, (unsigned int)(pArg2->n20)))
        return false;
    return true;
}

// 0x0000000140C113E0
static bool sub_0000000140C113E0(D2GameStrc* pArg1, D2TreasureClassItemStrc* pArg2, UNIT* pArg3, unsigned char nArg4)
{
    if (!nArg4 && pArg2->nFlags & 0x10)
        return false;
    if (pArg2->nFlags & 0x40)
    {
        if (pArg2->nFlags & 4)
        {
            void* pLocal1 = sub_0000000140A8EAC0(pArg1->gameVersion, pArg2->nItemId, 0);
            if (pLocal1 && !sub_0000000140C11280(pArg1, (Object_140C11280*)pLocal1, pArg3, nArg4))
                return false;
        }
        else if (!(pArg2->nFlags & 3) && sub_0000000140C15200(sub_0000000140C15210(pArg2->n0D, 4)))
        {
            D2ItemsTxt* pLocal2 = DataTables_GetItemsTxt(pArg1->gameVersion, pArg2->nItemId);
            if (pLocal2 && !sub_0000000140AE78B0(pArg1->gameVersion, pArg3, (unsigned int)(pLocal2->n104)))
                return false;
        }
    }
    return true;
}

// 0x0000000140C11530
void ITEMS_RemoveItemFromGame(void* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return;
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (pLocal1)
    {
        int nLocal2 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0x1296);
        int nLocal3 = UnitGetType(pArg2);
        DUNGEON_AllocDrlgDelete(pLocal1, nLocal3, nLocal2);
        UNITS_FreeCollisionPath(pArg2);
        UNITROOM_RemoveUnitFromRoom((UNIT*)((D2UnitStrc*)pArg2));
    }
    sub_00000001409F4720(pArg2, 0);
    ITEMS_RemoveFromAllPlayers(pArg1, pArg2);
}

// 0x0000000140C14790
void* sub_0000000140C14790(Object_140C14790* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = ((Object_140C14790_1*)sub_0000000140C14C70(pArg2))->p00;
    pArg1->n08 = ((Object_140C14790_2*)sub_0000000140352C80(pArg3))->n00;
    return pArg1;
}

// 0x0000000140C149F0
void* sub_0000000140C149F0(void* pArg1, void* pArg2)
{
    return ((void*(*)(void*, void*, void*))sub_0000000140C14A30)(pArg1, pArg2, (void*)6);
}

// 0x0000000140C14A30
void* sub_0000000140C14A30(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    memcpy(pArg1, pArg2, nArg3 * 2);
    return (short*)pArg1 + (nArg3);
}

// 0x0000000140C14B00
void* sub_0000000140C14B00(Object_140C14B00* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140C16CD0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140C14B00_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = operator new(16, pLocal1);
    int* pLocal3 = sub_0000000140352C80(pArg3);
    void* pLocal4 = sub_0000000140C14C70(pArg2);
    sub_0000000140C14790((Object_140C14790*)pLocal2, pLocal4, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000140C14D30
void* sub_0000000140C14D30(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140C14FE0((Object_140C14FE0*)pArg1, pArg2, pArg3, pArg4, pArg5);
    return pArg1;
}

// 0x0000000140C14D90
static D2AllowedItemStrc* sub_0000000140C14D90(Object_140C14D90* pArg1, Object_140C14D90* pArg2, int* pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_140C14D90* pLocal1 = pArg1;
        sub_0000000140C14970(&pLocal1, (void*)((long long)sub_0000000140C14A80(pArg1, pArg2) / 2));
        if (!sub_0000000140C153B0(&nArg4, *pArg3, (Object_140C153B0*)pLocal1))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return (D2AllowedItemStrc*)(pArg1);
}

// 0x0000000140C14E60
static D2TreasureClassItemStrc* sub_0000000140C14E60(Object_140C14E60* pArg1, Object_140C14E60* pArg2, int* pArg3, int nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_140C14E60* pLocal1 = pArg1;
        sub_0000000140C149B0(&pLocal1, (void*)((long long)sub_0000000140C14AC0(pArg1, pArg2) / 2));
        if (!sub_0000000140C156C0((Object_140C156C0_1*)(&nArg4), *pArg3, (Object_140C156C0*)pLocal1))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return (D2TreasureClassItemStrc*)(pArg1);
}

// 0x0000000140C14FE0
void* sub_0000000140C14FE0(Object_140C14FE0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140C150C0(pArg1, pArg3, pArg4, pArg5);
    pArg1->p18 = pArg2;
    return pArg1;
}

// 0x0000000140C153B0
static bool sub_0000000140C153B0(void* pArg1, int nArg2, Object_140C153B0* pArg3)
{
    return nArg2 < pArg3->n08;
}

// 0x0000000140C156C0
static bool sub_0000000140C156C0(Object_140C156C0_1* pArg1, int nArg2, Object_140C156C0* pArg3)
{
    return nArg2 < (pArg1->n00 ? pArg3->n04 : pArg3->n00);
}

// 0x0000000140C164D0
void sub_0000000140C164D0(void* pArg1, void* pArg2, UNIT* ptUnit, void* pArg4)
{
    void* pLocal1 = pArg4;
    void* pLocal2 = pLocal1;
    int* pLocal3 = (int*)sub_0000000140C14CE0(pLocal2);
    int* pLocal4 = (int*)sub_0000000140C14C80(pLocal2);
    void*** pLocal5 = (void***)sub_0000000140C14CA0(pLocal2);
    UNIT** pLocal6 = (UNIT**)sub_0000000140C14CC0(pLocal2);
#line 1086 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(*pLocal3 < *pLocal4, "currentPlayerIdx < maxPlayers");
#line 1087 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(ptUnit) == UNIT_PLAYER);
    void* chronPtr = PlayerGetChronicleData(ptUnit);
#line 1092 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(chronPtr);
    if (chronPtr && sub_0000000140B2F0F0(chronPtr, *pLocal6))
        return;
    D2ClientStrc* pLocal7 = UnitGetClient(ptUnit);
    (*pLocal5)[*pLocal3] = (*(void**)&pLocal7->nAccountId);
    ++*pLocal3;
}

// 0x0000000140C166B0
int DataTablesGetNumItems(unsigned char nArg1)
{
    Object_140C166B0* pLocal1 = (Object_140C166B0*)((const D2ItemsTable*)DATATBLS_GetItemsTable(nArg1));
    if (!pLocal1)
    {
        return 0;
    }
    return sub_0000000140382210((unsigned long long)(sub_00000001409A1B90((D2ItemsTableStrc*)(&pLocal1->n00))));
}

// 0x0000000140C16700
void sub_0000000140C16700(UNIT* pArg1, int nArg2)
{
    ItemGetData(pArg1)->n38 = nArg2;
}

