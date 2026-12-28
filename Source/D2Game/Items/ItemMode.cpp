// Source/D2Game/Items/ItemMode.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 129 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <intrin.h>
#include <cstddef>
#include <new>
#include "D2Assert.h"
#include "D2R/ItemData.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Game.h"
#include "D2Game/ItemsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define GAME_MODE(ptGame) ((ptGame)->nGameType == GameType::Local && (ptGame)->bIsLadderGame ? 1 : 2)
#define TEST_MODE(anFlags, nMode) (((anFlags)[(nMode) >> 3] & gdwBitMasks[(nMode) & 7]) ? true : false)
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Class_140BA3D00;
struct D2Array_140C73160;
struct D2Array_140C731C0;
struct D2AssertSite;
struct D2BoolByte;
struct D2CoordStrc;
struct D2CorpseItemsStrc;
struct D2CorpseStrc;
struct D2DynamicPathStrc;
struct D2FoundMoverStrc;
struct D2FoundPlaceStrc;
struct D2GameStrc_in61690;
struct D2GameStrc_in63EA0;
struct D2GameStrc_in6DC50;
struct D2GameStrc_in6DD00;
struct D2GuidStrc;
struct D2InventoryStrc;
struct D2ItemAuraListStrc;
struct D2ItemAuraStrc;
struct D2ItemAuraStrc_in6DC50;
struct D2ItemAuraStrc_in72700;
struct D2ItemAuraStrc_in74350;
struct D2ItemCellStrc;
struct D2ItemMoverStrc;
struct D2ItemPlaceStrc;
struct D2ItemSpotStrc;
struct D2ItemStatCostTxt;
struct D2ItemsTxt;
struct D2MonStatsStrc;
struct D2MovedItemsStrc;
struct D2NoValueStrc;
struct D2PlayerDataStrc;
struct D2QuestItemStrc;
struct D2QuestItemStrc_in6AB60;
struct D2QuestItemStrc_in6B250;
struct D2QuestItemStrc_in71B40;
struct D2QuestItemStrc_in71BA0;
struct D2QuestItemStrc_in725C0;
struct D2QuestItemStrc_in72AF0;
struct D2RunesTxt;
struct D2SameAuraStrc;
struct D2SameUniqueStrc;
struct D2SkillListStrc;
struct D2SkillStrc;
struct D2SkillsTxt_in61690;
struct D2SkillsTxt_in6CF20;
struct D2StaticCoordStrc;
struct D2TradeStateStrc;
struct D2TradeStateStrc_in6B250;
struct D2UniqueItemsTxt;
struct D2UnknownStrc;
struct Game;
struct Local;
struct Object_1409F4B40;
struct Object_140A6B1B0;
struct Object_140A6CA10;
struct Object_140A71E90;
struct Object_140A71E90_3;
struct Object_140A72870;
struct Object_140B10880;
struct Object_140BF58D0;
struct Object_140C61640;
struct Object_140C62BB0;
struct Object_140C62BB0_2;
struct Object_140C62BB0_3;
struct Object_140C62BB0_4;
struct Object_140C62BB0_5;
struct Object_140C62BB0_6;
struct Object_140C63070;
struct Object_140C631F0;
struct Object_140C63960_1;
struct Object_140C63960_2;
struct Object_140C63960_3;
struct Object_140C63960_4;
struct Object_140C63D40;
struct Object_140C646C0;
struct Object_140C656A0_1;
struct Object_140C656A0_2;
struct Object_140C664A0;
struct Object_140C664A0_1;
struct Object_140C664A0_2;
struct Object_140C664A0_3;
struct Object_140C664A0_4;
struct Object_140C664A0_5;
struct Object_140C664A0_6;
struct Object_140C664A0_7;
struct Object_140C664A0_8;
struct Object_140C67340;
struct Object_140C67340_1;
struct Object_140C67340_2;
struct Object_140C67340_3;
struct Object_140C67340_4;
struct Object_140C67340_5;
struct Object_140C67340_6;
struct Object_140C67940;
struct Object_140C67940_1;
struct Object_140C67940_2;
struct Object_140C67940_3;
struct Object_140C67CE0_1;
struct Object_140C67CE0_2;
struct Object_140C67CE0_3;
struct Object_140C67CE0_4;
struct Object_140C680E0;
struct Object_140C680E0_1;
struct Object_140C681A0;
struct Object_140C681A0_1;
struct Object_140C682F0;
struct Object_140C688A0;
struct Object_140C688A0_1;
struct Object_140C688A0_2;
struct Object_140C688A0_3;
struct Object_140C68A20_1;
struct Object_140C68A20_2;
struct Object_140C68A20_3;
struct Object_140C68E20;
struct Object_140C68E20_1;
struct Object_140C68E20_2;
struct Object_140C68E20_3;
struct Object_140C68E20_4;
struct Object_140C68E20_5;
struct Object_140C68E20_6;
struct Object_140C69250;
struct Object_140C69250_1;
struct Object_140C69610;
struct Object_140C696E0;
struct Object_140C696E0_1;
struct Object_140C696E0_2;
struct Object_140C696E0_in69D20;
struct Object_140C69BC0_1;
struct Object_140C69BC0_2;
struct Object_140C6B410;
struct Object_140C6B580_1;
struct Object_140C6B580_1_in71EB0;
struct Object_140C6B580_2;
struct Object_140C6B580_3;
struct Object_140C6B580_4;
struct Object_140C6B6F0;
struct Object_140C6B6F0_1;
struct Object_140C6B6F0_2;
struct Object_140C6B6F0_3;
struct Object_140C6B6F0_4;
struct Object_140C6B930;
struct Object_140C6B930_1;
struct Object_140C6B930_2;
struct Object_140C6B930_in682F0;
struct Object_140C6BB50;
struct Object_140C6BB50_1;
struct Object_140C6C290;
struct Object_140C6CF20_1;
struct Object_140C6D160;
struct Object_140C6D160_1;
struct Object_140C71920;
struct Object_140C71920_1;
struct Object_140C71920_2;
struct Object_140C71AD0;
struct Object_140C71AD0_1;
struct Object_140C71AD0_2;
struct Object_140C71B40_1;
struct Object_140C71B40_2;
struct Object_140C71B40_3;
struct Object_140C71BA0_1;
struct Object_140C71C00;
struct Object_140C71C00_1;
struct Object_140C71C00_2;
struct Object_140C71C00_3;
struct Object_140C71C90;
struct Object_140C71C90_1;
struct Object_140C71EB0;
struct Object_140C71EB0_1;
struct Object_140C724D0;
struct Object_140C72540;
struct Object_140C726B0;
struct Object_140C726B0_1;
struct Object_140C726B0_2;
struct Object_140C72770;
struct Object_140C72770_1;
struct Object_140C727F0;
struct Object_140C727F0_1;
struct Object_140C72DB0;
struct Object_140C72DB0_1;
struct Object_140C72DB0_2;
struct Object_140C72DB0_3;
struct Object_140C72F50;
struct Object_140C72F50_1;
struct Object_140C72F50_2;
struct Object_140C72FF0;
struct Object_140C72FF0_1;
struct Object_140C73060;
struct Object_140C73090;
struct Object_140C73220;
struct Object_140C73370;
struct Object_140C733C0;
struct Object_140C733C0_in6D1D0;
struct Object_140C73590;
struct Object_140C73590_1;
struct Object_140C73590_2;
struct Object_140C73590_3;
struct Object_140C73850;
struct Object_140C73850_1;
struct Object_140C73850_2;
struct Object_140C74030;
struct Object_140C74030_1;
struct Object_140C74030_2;
struct Object_140C74350_1;
struct Object_140C746F0;
struct Object_140C746F0_1;
struct Object_140C746F0_2;
struct Object_140C74950;
struct Object_140C74DB0;
struct Object_140C75030;
struct Object_140C9ED20;
struct Object_140E7A240_5;
struct Room;
struct Unit;
struct VerifySite;

enum class Byte : unsigned char {};
enum
{
    NUM_DISPLAYED_INVBODYLOCS = 11,
    UNIT_STATE_ADVANCEDSTASH = 209,
};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
struct D2Array_140C73160
{
    void*& operator[](unsigned long long);   // 0x0000000140C73160
    void* _unk0x00[1];
};
struct D2Array_140C731C0
{
    void*& operator[](unsigned long long);   // 0x0000000140C731C0
    void* _unk0x00[1];
};
struct D2BoolByte
{
    union
    {
        bool bValue;
        unsigned char nValue;
    };
};
struct D2CorpseItemsStrc
{
    UNIT* ahItems[208];                     // 0x00

    UNIT*& operator[](unsigned long long nIndex);   // 0x0000000140C731C0
    UNIT** GetData();   // 0x0000000140C74C90
};
struct D2FoundMoverStrc
{
    char a00[0x4890];                       // 0x0000

    ~D2FoundMoverStrc();   // 0x0000000140C730E0
    bool IsFound() const;   // 0x0000000140C74DB0
    D2ItemMoverStrc& Get();   // 0x0000000140C75030
};
struct D2FoundPlaceStrc
{
    int an00[4];                            // 0x00
    bool bFound;                            // 0x10

    D2FoundPlaceStrc(D2ItemPlaceStrc&& tPlace);   // 0x00000001404C82D0
    ~D2FoundPlaceStrc();   // 0x00000001404C8680
};
struct D2ItemAuraListStrc
{
    D2ItemAuraStrc* First();   // 0x0000000140C74C10
    D2ItemAuraStrc* End();   // 0x0000000140C74CE0
    void Remove(D2ItemAuraStrc* ptAura);   // 0x0000000140C74D00
    void Add(const D2ItemAuraStrc& tAura);   // 0x0000000140C74DF0
};
struct D2GameStrc_in61690
{
    char _unk0x000[0x1A900];
    D2ItemAuraListStrc tItemAuras;          // 0x1A900
};
struct D2GameStrc_in63EA0
{
    char _unk0x000[0x101];
    GameType nGameType;                    // 0x101
    char _unk0x102[0x4];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x1];
    int bIsLadderGame;                         // 0x108
};
struct D2GameStrc_in6DC50
{
    char _unk0x00[0x1A900];
    unsigned char tItemAuras;           // 0x1A900
};
struct D2GameStrc_in6DD00
{
    char _unk0x00[0x1A900];
    unsigned char n1A900;                   // 0x1A900
};
struct D2GuidStrc
{
    unsigned char an00[16];                 // 0x00
};
struct D2ItemAuraStrc
{
    int nItemGUID;                          // 0x00
    int nState;                             // 0x04
    int nTimer;                             // 0x08
    int nSkill;                             // 0x0C
    int nCastId;                            // 0x10

    D2ItemAuraStrc();   // 0x0000000140C73090
};
struct D2ItemAuraStrc_in6DC50
{
    int nItemGUID;                          // 0x00
    int nState;                             // 0x04
    char _unk0x08[0x4];
    int nSkill;                             // 0x0C
    char _unk0x10[0x4];
};
struct D2ItemAuraStrc_in72700
{
    int nItemGUID;                          // 0x00
    int nState;                             // 0x04
    char _unk0x08[0x4];
    int nSkill;                             // 0x0C
    char _unk0x10[0x4];
};
struct D2ItemAuraStrc_in74350
{
    int nItemGUID;                          // 0x00
    int nState;                             // 0x04
    char _unk0x08[0x4];
    int nSkill;                             // 0x0C
    char _unk0x10[0x4];
};
struct D2ItemCellStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2ItemMoverStrc
{
    UNIT* hPlayer;                          // 0x00
    char _unk0x08[0x8];
    D2GameStrc* ptGame;                     // 0x10
    char _unk0x18[0xC];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x4863];
};
struct D2ItemPlaceStrc
{
    int nPlace;                             // 0x00
    int nInventory;                         // 0x04
    int nXY;                                // 0x08
    int nBodyLoc;                           // 0x0C

    D2ItemPlaceStrc();   // 0x0000000140A6A010
    D2ItemPlaceStrc(UNIT* hItem);   // 0x0000000140A6A180
};
struct D2ItemSpotStrc
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    int n0C;                                // 0x0C
};
struct D2ItemStatCostTxt
{
    char _unk0x00[0x44];
    short anEvents[2];                      // 0x44
    short anFunctions[2];                   // 0x48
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
struct D2MonStatsStrc
{
    char _unk0x00[0x1F4];
    int nRegen;                             // 0x1F4
};
struct D2MovedItemsStrc
{
    UNIT* ahItems[797];                     // 0x00

    UNIT*& operator[](unsigned long long nIndex);   // 0x0000000140C73160
};
struct D2NoValueStrc
{
    char n00;                               // 0x00
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x40];
    void* ahQuestRecords[3];                // 0x40
};
struct D2QuestItemStrc
{
    int nCode;                              // 0x00
    unsigned char n13A;                   // 0x04

    D2QuestItemStrc(int& dwCode, unsigned char& nNumber);   // 0x0000000140C71920
};
struct D2QuestItemStrc_in6AB60
{
    int n00;                                // 0x00
    unsigned char n13A;                     // 0x04
};
struct D2QuestItemStrc_in6B250
{
    int nCode;                              // 0x00
    unsigned char n13A;                   // 0x04

    D2QuestItemStrc_in6B250(int&& dwCode, unsigned char& nNumber);   // 0x0000000140C719B0
};
struct D2QuestItemStrc_in71B40
{
    int n00;                                // 0x00
    unsigned char n13A;                     // 0x04
};
struct D2QuestItemStrc_in71BA0
{
    int n00;                                // 0x00
    unsigned char n13A;                     // 0x04
};
struct D2QuestItemStrc_in725C0
{
    int n00;                                // 0x00
    unsigned char n13A;                     // 0x04
};
struct D2QuestItemStrc_in72AF0
{
    int n00;                                // 0x00
    unsigned char n13A;                     // 0x04
};
struct D2RunesTxt
{
    char _unk0x00[0x40];
    unsigned short nSeasonFirst;            // 0x40
    unsigned short nSeasonLast;             // 0x42
    char _unk0x44[0xA0];
    unsigned char anModes[4];               // 0xE4
};
struct D2SameAuraStrc
{
    int nItemGUID;                          // 0x00
    int nState;                             // 0x04
    int nSkill;                             // 0x08

    D2SameAuraStrc(int& nItem, int& nAuraState, int& nAuraSkill);   // 0x0000000140C72DB0
};
struct D2SameUniqueStrc
{
    D2UniqueItemsTxt** pptUnique;           // 0x00
    unsigned char* pnVersion;               // 0x08

    D2SameUniqueStrc(D2UniqueItemsTxt*& ptUnique, unsigned char& nVersion);   // 0x0000000140C72C10
};
struct D2SkillListStrc
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct D2SkillStrc
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct Object_140E7A240_5
{
    char _unk0x00[0x6];
};
struct D2SkillsTxt_in61690
{
    short n00;                              // 0x00
    char _unk0x02[0x22];
    unsigned char anFlags[8];               // 0x24
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x7];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_140E7A240_5 a38[1];              // 0x38
    char _unk0x3E[0x62];
    short nAuraState;                       // 0xA0
    char _unk0xA2[0x172];
    short nAiRating;                        // 0x214
};
struct D2SkillsTxt_in6CF20
{
    short n00;                              // 0x00
    char _unk0x02[0x22];
    unsigned char anFlags[8];               // 0x24
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x7];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_140E7A240_5 a38[1];              // 0x38
    char _unk0x3E[0x62];
    short nAuraState;                       // 0xA0
    char _unk0xA2[0x172];
    short nAiRating;                        // 0x214
};
struct D2StaticCoordStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2TradeStateStrc
{
    UNIT* hPlayer;                          // 0x000
    char _unk0x008[0x1C7C];
    char aHandQuestItems[0x680];            // 0x1C84
    char aQuestItems[0x18EC];               // 0x2304
    unsigned long long nHandQuestItems;     // 0x3BF0
    unsigned long long nQuestItems;         // 0x3BF8
    short anUniques[0x31D];                 // 0x3C00
    short anHandUniques[0x31F];             // 0x423A
    unsigned long long nHandUniques;        // 0x4878
    unsigned long long nUniques;            // 0x4880
};
struct D2TradeStateStrc_in6B250
{
    UNIT* hPlayer;                          // 0x00
    char _unk0x08[0x1C7C];
    char aHandQuestItems[1664];             // 0x1C84
    char aQuestItems[6384];                 // 0x2304
    unsigned long long nQuestItems;         // 0x3BF8
    short anUniques[1600];                  // 0x3C00
    unsigned long long nUniques;            // 0x4880
};
struct D2UniqueItemsTxt
{
    char _unk0x00[0x30];
    int nCarryOne;                          // 0x30
};
struct D2UnknownStrc
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};
struct Object_140C62BB0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x4];
};
struct Object_140C62BB0_2
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct Object_140C62BB0_3
{
    char _unk0x00[8];
};
struct Object_140C62BB0_4
{
    char _unk0x00[8];
};
struct Object_140C62BB0_5
{
    char _unk0x00[8];
};
struct Object_140C62BB0_6
{
    int n00;                            // 0x00
};
struct Object_140C63070
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140C631F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140C63960_1
{
    char _unk0x00[0x184];
    int n184;                           // 0x184
};
struct Object_140C63960_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140C63960_3
{
    void* p00;                          // 0x00
};
struct Object_140C63960_4
{
    char _unk0x00[0xA4];
    int nA4;                            // 0xA4
};
struct Object_140C63D40
{
    char _unk0x00[0xA4];
    unsigned char nA4;                  // 0xA4
};
struct Object_140C646C0
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_140C656A0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140C656A0_1
{
    Object_140C656A0_2 a00[64];
};
struct Object_140C664A0
{
    void* p00;                          // 0x00
};
struct Object_140C664A0_1
{
    void* _unk0x00[208];
};
struct Object_140C664A0_2
{
    long long _unk0x00[2322];
};
struct Object_140C664A0_3
{
    long long _unk0x00[2321];
};
struct Object_140C664A0_4
{
    void* _unk0x00[798];
    void* p18F0;                        // 0x18F0
    void* _unk0x18F8[1];
    void* p1900;                        // 0x1900
    void* _unk0x1908[2319];
};
struct Object_140C664A0_5
{
    long long _unk0x00[2];
};
struct Object_140C664A0_6
{
    void* p00;                          // 0x00
};
struct Object_140C664A0_7
{
    long long _unk0x00[2];
};
struct Object_140C664A0_8
{
    unsigned char n00;                  // 0x00
};
struct Object_140C67340
{
    void* p00;                          // 0x00
};
struct Object_140C67340_1
{
    void* _unk0x00[208];
    void* p680;                         // 0x680
    void* _unk0x688[1];
    void* p690;                         // 0x690
    void* _unk0x698[2319];
};
struct Object_140C67340_2
{
    long long _unk0x00[2322];
};
struct Object_140C67340_3
{
    long long _unk0x00[2321];
};
struct Object_140C67340_4
{
    int n00;                            // 0x00
};
struct Object_140C67340_5
{
    char _unk0x00[0x10];
};
struct Object_140C67340_6
{
    long long _unk0x00[2];
};
struct Object_140C67940
{
    UNIT* p00;                              // 0x00
    Object_140A6CA10* p08;                  // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    bool b20;                               // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x27];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x17];
    unsigned char n64;                      // 0x64
    char _unk0x65[0x17];
    unsigned char n7C;                      // 0x7C
    char _unk0x7D[0x17];
    unsigned char n94;                      // 0x94
    char _unk0x95[0xFF];
    unsigned char n194;                     // 0x194
    char _unk0x195[0xFF];
    unsigned char n294;                     // 0x294
    char _unk0x295[0x103];
    unsigned char n398;                     // 0x398
    char _unk0x399[0x7FF];
    unsigned char nB98;                     // 0xB98
    char _unk0xB99[0x7FF];
    unsigned char n1398;                    // 0x1398
    char _unk0x1399[0x7FF];
    unsigned char n1B98;                    // 0x1B98
    char _unk0x1B99[0x4F];
    unsigned char n1BE8;                    // 0x1BE8
    char _unk0x1BE9[0x7F];
    unsigned char n1C68;                    // 0x1C68
    char _unk0x1C69[0xF];
    void* p1C78;                            // 0x1C78
    short n1C80;                            // 0x1C80
    char _unk0x1C82[0x2];
    unsigned char n1C84;                    // 0x1C84
    char _unk0x1C85[0x67F];
    unsigned char n2304;                    // 0x2304
    char _unk0x2305[0x18EB];
    void* p3BF0;                            // 0x3BF0
    void* p3BF8;                            // 0x3BF8
    char _unk0x3C00[0xC78];
    void* p4878;                            // 0x4878
    void* p4880;                            // 0x4880
};
struct Object_140C67940_1
{
    void* _unk0x00[2];
};
struct Object_140C67940_2
{
    void* _unk0x00[2];
};
struct Object_140C67940_3
{
    void* _unk0x00[3];
};
struct Object_140C67CE0_1
{
    long long _unk0x00[2322];
};
struct Object_140C67CE0_2
{
    void* _unk0x00[2322];
};
struct Object_140C67CE0_3
{
    void* _unk0x00[2];
};
struct Object_140C67CE0_4
{
    void* _unk0x00[2];
};
struct Object_140C680E0
{
    void* _unk0x00[2];
};
struct Object_140C680E0_1
{
    void* p00;                          // 0x00
};
struct Object_140C681A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x1B90];
    void* ap1B98[1];                        // 0x1B98
};
struct Object_140C681A0_1
{
    char _unk0x00[0x1B98];
    void* ap1B98[1];                        // 0x1B98
    char _unk0x1BA0[0xC8];
    void* ap1C68[1];                        // 0x1C68
};
struct Object_140C682F0
{
    char sz00[2048];
};
struct Object_140C688A0
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short _unk0x06;
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    int _unk0x28;
    int n2C;                            // 0x2C
    void* _unk0x30[2];
};
struct Object_140C688A0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140C688A0_2
{
    char _unk0x00[0x4C];
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x17];
    unsigned char n64;                  // 0x64
    char _unk0x65[0x17];
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0x17];
    unsigned char n94;                  // 0x94
    char _unk0x95[0xFF];
    unsigned char n194;                 // 0x194
    char _unk0x195[0xFF];
    unsigned char n294;                 // 0x294
};
struct Object_140C688A0_3
{
    int _unk0x00[5];
};
struct Object_140C68A20_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x73];
    unsigned char n94;                  // 0x94
    char _unk0x95[0xFF];
    unsigned char n194;                 // 0x194
    char _unk0x195[0xFF];
    unsigned char n294;                 // 0x294
    char _unk0x295[0x19EB];
    unsigned short n1C80;               // 0x1C80
};
struct Object_140C68A20_2
{
    void* p00;                          // 0x00
};
#pragma pack(push, 1)
struct Object_140C68A20_3
{
    int n00;                            // 0x00
    void* p04;                          // 0x04
    int _unk0x0C;
    void* _unk0x10[1];
};
#pragma pack(pop)
struct Object_140C68E20_4
{
    long long _unk0x00[16];
};
struct Object_140C68E20
{
    void* p00;                          // 0x00
    char _unk0x08[0x74];
    unsigned char n7C;                  // 0x7C
    unsigned char n7D;                  // 0x7D
    char _unk0x7E[0x131A];
    Object_140C68E20_4 a1398[16];
    long long a1B98[10];
    unsigned char n1BE8;                // 0x1BE8
    char _unk0x1BE9[0x7F];
    long long a1C68[3];
    unsigned short n1C80;               // 0x1C80
};
struct Object_140C68E20_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x11B];
};
struct Object_140C68E20_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140C68E20_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140C68E20_6
{
    long long _unk0x00[16];
};
struct Object_140C68E20_5
{
    char _unk0x00[0x1398];
    Object_140C68E20_6 a1398[17];
    char _unk0x1C18[0x68];
    unsigned short n1C80;               // 0x1C80
};
struct Object_140C69250
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1B88];
    void* ap1B98[1];                        // 0x1B98
};
struct Object_140C69250_1
{
    char _unk0x00[0x1B98];
    void* ap1B98[1];                        // 0x1B98
};
struct Object_140C69610
{
    char _unk0x00[0x18];
};
struct Object_140C696E0
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_140C696E0_1* p10;                // 0x10
};
struct Object_140C696E0_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C696E0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x6];
};
struct Object_140C696E0_in69D20
{
    char _unk0x00[0x4C];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x17];
    unsigned char n64;                      // 0x64
    char _unk0x65[0x17];
    unsigned char n7C;                      // 0x7C
    char _unk0x7D[0x17];
    unsigned char n94;                      // 0x94
    char _unk0x95[0xFF];
    unsigned char n194;                     // 0x194
    char _unk0x195[0xFF];
    unsigned char n294;                     // 0x294
    char _unk0x295[0x1903];
    void* ap1B98[1];                        // 0x1B98
    char _unk0x1BA0[0x48];
    void* ap1BE8[1];                        // 0x1BE8
    char _unk0x1BF0[0x78];
    void* ap1C68[1];                        // 0x1C68
    char _unk0x1C70[0x8];
    void* p1C78;                            // 0x1C78
};
struct Object_140C69BC0_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_140C69BC0_2
{
    long long _unk0x00[2];
};
struct Object_140C6B410
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_140C6B580_3
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x78];
};
struct Object_140C6B580_2
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x78];
};
struct Object_140C6B580_4
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x78];
};
struct Object_140C6B580_1
{
    char _unk0x00[0x398];
    Object_140C6B580_3 at398[1];            // 0x398
    char _unk0x418[0x780];
    Object_140C6B580_2 atB98[1];            // 0xB98
    char _unk0xC18[0x780];
    Object_140C6B580_4 at1398[1];           // 0x1398
    char _unk0x1418[0x780];
    void* ap1B98[1];                        // 0x1B98
    char _unk0x1BA0[0x48];
    void* ap1BE8[1];                        // 0x1BE8
    char _unk0x1BF0[0x78];
    void* ap1C68[1];                        // 0x1C68
    char _unk0x1C70[0x8];
    unsigned char n1C78;                    // 0x1C78
};
struct Object_140C6B580_1_in71EB0
{
    UNIT* p00;                              // 0x00
    D2InventoryStrc* p08;               // 0x08
    Object_140C71EB0* p10;                  // 0x10
};
struct Object_140C6B6F0
{
    char _unk0x00[0x18];
    DRLG_ROOM* p18;                  // 0x18
    char _unk0x20[0x60];
    int n80;                                // 0x80
    int n84;                                // 0x84
};
struct Object_140C6B6F0_1
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_140C6B6F0_2* p10;                // 0x10
};
struct Object_140C6B6F0_2
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C6B6F0_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140C6B6F0_3* p10;                // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140C6B6F0_4
{
    char _unk0x00[0x90];
    int n90;                                // 0x90
};
struct Object_140C6B930
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_140C6B930_2* p10;                // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
};
struct Object_140C6B930_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140C6B930_2
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C6B930_in682F0
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x73];
    unsigned char n94;                      // 0x94
    char _unk0x95[0xFF];
    unsigned char n194;                     // 0x194
    char _unk0x195[0xFF];
    unsigned char n294;                     // 0x294
    char _unk0x295[0x19EB];
    short n1C80;                            // 0x1C80
    char _unk0x1C82[0x682];
    unsigned char n2304;                    // 0x2304
    char _unk0x2305[0x18F3];
    unsigned char n3BF8;                    // 0x3BF8
    char _unk0x3BF9[0x7];
    unsigned char n3C00;                    // 0x3C00
    char _unk0x3C01[0xC7F];
    unsigned char n4880;                    // 0x4880
};
struct Object_140C6BB50
{
    char _unk0x00[0x10];
    Object_140C6BB50_1* p10;                // 0x10
};
struct Object_140C6BB50_1
{
    char _unk0x00[0xA4];
    bool bA4;                               // 0xA4
};
struct Object_140C6C290
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140C6CF20_1
{
    short an00[1];                          // 0x00
    char _unk0x02[0x4];
};
struct Object_140C6D160
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_140C6D160_1
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_140C71920
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140C71920_1
{
    int n00;                            // 0x00
};
struct Object_140C71920_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140C71AD0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_140C71AD0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140C71AD0_2
{
    void* _unk0x00[2];
};
struct Object_140C71B40_1
{
    int n00;                            // 0x00
};
struct Object_140C71B40_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_140C71B40_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140C71BA0_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140C71C00
{
    void* p00;                          // 0x00
};
struct Object_140C71C00_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140C71C00_2
{
    Object_140C71C00_3* p00;            // 0x00
};
struct Object_140C71C00_3
{
    char _unk0x00[0x1C84];
    unsigned char n1C84;                // 0x1C84
    char _unk0x1C85[0x1F6B];
    unsigned char n3BF0;                // 0x3BF0
    char _unk0x3BF1[0x649];
    unsigned char n423A;                // 0x423A
    char _unk0x423B[0x63D];
    unsigned char n4878;                // 0x4878
};
struct Object_140C71C90
{
    UNIT* p00;                              // 0x00
    D2InventoryStrc* p08;                   // 0x08
    D2GameStrc* p10;                        // 0x10
};
struct Object_140C71C90_1
{
    void* _unk0x00[2];
};
struct Object_140C71EB0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C71EB0_1
{
    void* _unk0x00[3];
};
struct Object_140C724D0
{
    unsigned short n00;                 // 0x00
};
struct Object_140C72540
{
    void* p00;                          // 0x00
};
struct Object_140C726B0
{
    void* p00;                          // 0x00
};
struct Object_140C726B0_1
{
    void* p00;                          // 0x00
};
struct Object_140C726B0_2
{
    void* p00;                          // 0x00
};
struct Object_140C72770
{
    char _unk0x00[0x8];
};
struct Object_140C72770_1
{
    void* p00;                          // 0x00
};
struct Object_140C727F0
{
    char _unk0x00[0x10];
};
struct Object_140C727F0_1
{
    void* p00;                          // 0x00
};
struct Object_140C72DB0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140C72DB0_1
{
    int n00;                            // 0x00
};
struct Object_140C72DB0_2
{
    int n00;                            // 0x00
};
struct Object_140C72DB0_3
{
    int n00;                            // 0x00
};
struct Object_140C72F50
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4887];
    unsigned char n4888;                // 0x4888
};
struct Object_140C72F50_1
{
    char _unk0x00[0x4888];
    unsigned char n4888;                // 0x4888
};
struct Object_140C72F50_2
{
    void* _unk0x00[2321];
};
struct Object_140C72FF0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4887];
    unsigned char n4888;                // 0x4888
};
struct Object_140C72FF0_1
{
    void* _unk0x00[2321];
};
struct Object_140C73060
{
    char _unk0x00[0x4888];
    unsigned char n4888;                    // 0x4888
};
struct Object_140C73090
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_140C73220
{
    void* p00;                          // 0x00
};
struct Object_140C73370
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140C733C0
{
    void** p00;                             // 0x00
    UNIT** p08;                             // 0x08
};
struct Object_140C733C0_in6D1D0
{
    void* _unk0x00[3];
};
struct Object_140C73590
{
    void* p00;                          // 0x00
};
struct Object_140C73590_1
{
    Object_140C73590* p00;              // 0x00
};
struct Object_140C73590_2
{
    long long _unk0x00[5];
};
struct Object_140C73590_3
{
    long long _unk0x00[5];
};
struct Object_140C73850
{
    char _unk0x00[0x18];
};
struct Object_140C73850_1
{
    UNIT** p00;                             // 0x00
    Object_140C73850_2** p08;               // 0x08
};
struct Object_140C73850_2
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C74030
{
    char _unk0x00[0x18];
};
struct Object_140C74030_1
{
    UNIT** p00;                             // 0x00
    Object_140C74030_2** p08;               // 0x08
};
struct Object_140C74030_2
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C74350_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140C746F0
{
    char _unk0x00[0x18];
};
struct Object_140C746F0_1
{
    UNIT** p00;                             // 0x00
    Object_140C746F0_2** p08;               // 0x08
};
struct Object_140C746F0_2
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C74950
{
    void* p00;                          // 0x00
};
struct Object_140C74DB0
{
    char _unk0x00[0x4888];
    bool b4888;                             // 0x4888
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
struct sub_0000000140C6C210_Nibbles
{
    unsigned short nLow;                             // +0x00
    unsigned short nHigh;                            // +0x02
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern unsigned char g_0000000145D23984;   // 0x0000000145D23984
extern char g_0000000145D23983[];   // 0x0000000145D23983
extern char g_00000001499CA440[];   // 0x00000001499CA440
extern char g_00000001499CA3C0[];   // 0x00000001499CA3C0


void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950

static int sub_0000000140C6C290(UNIT* hItem);
static void sub_0000000140C6C380(UNIT* hUnit, void* hItem, int nArg3);
static int sub_0000000140C6C4B0(unsigned char nArg1, UNIT* pArg2, UNIT* pArg3, int nArg4);
static void sub_0000000140C6CCB0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4);
static void sub_0000000140C6CD00(UNIT* pArg1, UNIT** pArg2, UNIT** pArg3);
static void sub_0000000140C6CE00(void* hUnit, int nArg2, void* hSkillCurr);
static int sub_0000000140C6CF20(UNIT* pArg1, void* pArg2);
static void sub_0000000140C6D010(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);
static bool sub_0000000140C6D1D0(void* pArg1, UNIT* pArg2, UNIT* pArg3);
static int ITEMMODE_AddScrollToFillableBook(void* pArg1, UNIT* pArg2, void* pArg3);
static int sub_0000000140C6D580(void* pArg1, UNIT* pArg2, UNIT* pArg3);
static unsigned char ITEMMODE_PickupStackable(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);
static void ITEMMODE_DetachItemAndUpdate(D2GameStrc* pGame, UNIT* pUnit, UNIT* pItem);
static void ITEMMODE_UpdateEquippedItemStats(void* pArg1, UNIT* pArg2, UNIT* pArg3);
static void sub_0000000140C6DC50(D2GameStrc* pArg1, void* pArg2);
static int sub_0000000140C6E350(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5);
void ITEMMODE_ReplenishItem(Game* pArg1, UNIT* pArg2);
void sub_0000000140C6E520(D2UnknownStrc* pThis, void* pTarget);
static void* sub_0000000140C71C00(Object_140C71C00_2* pArg1, Object_140C71C00* pArg2);
static void sub_0000000140C71C90(Object_140C71C90** pArg1, void* pArg2);
void sub_0000000140C71EB0(Object_140C6B580_1** pArg1, D2ItemSpotStrc* pArg2);
static bool sub_0000000140C724D0(Object_140C724D0* pArg1, void* pArg2, void* pArg3);
static bool sub_0000000140C72540(Object_140C72540* pArg1, void* pArg2, unsigned char nArg3);
static D2ItemAuraStrc* sub_0000000140C72700(D2ItemAuraStrc* pArg1, D2ItemAuraStrc* pArg2, void* pArg3);
static void* sub_0000000140C72770(Object_140C72770_1* pArg1, Object_140C72770* pArg2, void* pArg3, void* pArg4);
static void* sub_0000000140C727F0(Object_140C727F0_1* pArg1, Object_140C727F0* pArg2, void* pArg3, void* pArg4);
void* sub_0000000140C72DB0(Object_140C72DB0* pArg1, Object_140C72DB0_1* pArg2, Object_140C72DB0_2* pArg3, Object_140C72DB0_3* pArg4);
static bool sub_0000000140C73370(Object_140C73370* pArg1, int nArg2);
static void* sub_0000000140C733C0(Object_140C733C0* pArg1, void* pArg2);
static bool sub_0000000140C73510(void* pArg1, void* pArg2);
static void* sub_0000000140C73590(Object_140C73590_1* pArg1, void* pArg2);
static void* sub_0000000140C73850(Object_140C73850_1* pArg1, Object_140C73850* pArg2);
static void* sub_0000000140C74030(Object_140C74030_1* pArg1, Object_140C74030* pArg2);
static bool sub_0000000140C74350(Object_140C74350_1* pArg1, D2ItemAuraStrc* pArg2);
static void* sub_0000000140C746F0(Object_140C746F0_1* pArg1, Object_140C746F0* pArg2);


// 0x0000000140C61690
void ITEMMODE_ServerStatlistCallback(D2GameStrc* ptData, UNIT* hUnit, UNIT* hItem, unsigned int dwStatKey, int nOldValue, int nNewValue)
{
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(((D2GameStrc_in61690*)ptData) && hUnit, "ptData && hUnit");
    if (!((D2GameStrc_in61690*)ptData) || !hUnit)
        return;
    D2GameStrc_in61690* ptGame = ((D2GameStrc_in61690*)ptData);
    int nStat = (dwStatKey >> 16) & 0xFFFF;
    unsigned char ver = UnitGetGameVersion(hUnit);
    D2DataTablesStrc* ptDataTables = (D2DataTablesStrc*)((char*)DataTablesGetInstance(ver));
    D2ItemStatCostTxt* ptStatCost = ((D2ItemStatCostTxt*)DataTablesGetItemStatCost(ver, nStat));
    if (!ptStatCost)
        return;
    int nItemGUID = 0;
    if (hItem)
#line 107 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        nItemGUID = UnitGetIdEx(hItem, __FILE__, __LINE__);
    if (ptStatCost->anEvents[0] >= 0)
    {
        if (nNewValue)
            sub_0000000140BF4B40((D2GameStrc*)ptGame, hUnit, dwStatKey, 2, dwStatKey, ptStatCost->anEvents, ptStatCost->anFunctions, 2);
        else
            SUNITEVENT_Unregister((D2GameStrc*)ptGame, hUnit, 2, dwStatKey);
    }
    switch (nStat)
    {
    case 7:
        if (nNewValue != nOldValue && nOldValue > 0)
        {
            int nLife = StatsGetCurrentStat(hUnit, 6, 0);
            if (nLife <= 0)
                return;
            nOldValue = nOldValue > 256 ? nOldValue : 256;
            float fnLife = (float)nLife;
            float fNew = (float)nNewValue;
            float fOld = (float)nOldValue;
            fnLife = fNew / fOld * fnLife;
            nLife = (int)fnLife;
            nLife = (nLife > 1 ? nLife : 1) < nNewValue ? (nLife > 1 ? nLife : 1) : nNewValue;
            STATLIST_SetUnitStat(hUnit, 6, nLife, 0);
            if (UnitGetType(hUnit) == 1)
            {
                D2MonStatsStrc* ptMonStats = (D2MonStatsStrc*)(sub_0000000140C1DDE0(hUnit));
                if (ptMonStats)
                {
                    int nRegen = sub_0000000140E048A0(nNewValue, ptMonStats->nRegen);
                    STATLIST_SetUnitStat(hUnit, 74, nRegen, 0);
                }
            }
        }
        return;
    case 9:
        if (nNewValue != nOldValue && nOldValue > 0)
        {
            int nMana = StatsGetCurrentStat(hUnit, 8, 0);
            if (nMana <= 0)
                return;
            nOldValue = nOldValue > 256 ? nOldValue : 256;
            float fnMana = (float)nMana;
            float fNew = (float)nNewValue;
            float fOld = (float)nOldValue;
            fnMana = fNew / fOld * fnMana;
            nMana = (int)fnMana;
            nMana = (nMana > 1 ? nMana : 1) < nNewValue ? (nMana > 1 ? nMana : 1) : nNewValue;
            STATLIST_SetUnitStat(hUnit, 8, nMana, 0);
        }
        return;
    case 11:
        if (nNewValue != nOldValue && nOldValue > 0)
        {
            int nStamina = StatsGetCurrentStat(hUnit, 10, 0);
            if (nStamina <= 0)
                return;
            nOldValue = nOldValue > 256 ? nOldValue : 256;
            float fnStamina = (float)nStamina;
            float fNew = (float)nNewValue;
            float fOld = (float)nOldValue;
            fnStamina = fNew / fOld * fnStamina;
            nStamina = (int)fnStamina;
            nStamina = (nStamina > 1 ? nStamina : 1) < nNewValue ? (nStamina > 1 ? nStamina : 1) : nNewValue;
            STATLIST_SetUnitStat(hUnit, 10, nStamina, 0);
        }
        return;
    case 97:
    case 107:
    {
        int nSkill = (unsigned short)(dwStatKey & 0xFFFF);
        D2SkillsTxt_in61690* ptSkillsTxt = ((D2SkillsTxt_in61690*)SKILLS_GetSkillsTxtRecord(ver, nSkill));
        if (!nSkill)
            return;
#line 219 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        if (nStat == 107 && (UnitGetType(hUnit) != 0 || UnitGetClassEx(hUnit, __FILE__, __LINE__) != ptSkillsTxt->nCharClass))
            return;
        D2SkillStrc* ptSkill = sub_00000001409D4A50(hUnit, nSkill, -1);
        if (!ptSkill)
        {
            ptSkill = SKILLS_AddSkill(hUnit, nSkill);
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
            SKILLS_AssignSkill(hUnit, nSkill, 0, 0, __FILE__, __LINE__);
            D2ClientStrc* ptClient = UnitGetType(hUnit) == 0 ? UnitGetClient(hUnit) : nullptr;
            ((void(*)(D2ClientStrc*, UNIT*, unsigned short, int, int))D2GAME_PACKETS_SendPacket0x21_UpdateSkills)(ptClient, hUnit, nSkill, 0, 0);
        }
        SKILLS_RefreshSkill(hUnit, nSkill, 0);
        if (nNewValue <= 0)
        {
            int bUnassign = 1;
            int nLevel = SkillsGetLevel(hUnit, ptSkill, 0, 0);
            if (nLevel)
            {
                bUnassign = 0;
                nLevel = SkillsGetLevel(hUnit, ptSkill, 1, 0);
            }
            if (bUnassign || !nLevel)
            {
                if (UNITS_GetLeftSkill(hUnit) == ptSkill)
                    D2GAME_AssignSkill(hUnit, 1, 0, -1);
                if (UNITS_GetRightSkill(hUnit) == ptSkill)
                    D2GAME_AssignSkill(hUnit, 0, 0, -1);
            }
            if (bUnassign)
#line 261 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
                SKILLS_AssignSkill(hUnit, nSkill, 0, 0, __FILE__, __LINE__);
        }
        return;
    }
    case 126:
    case 127:
        sub_0000000140BF32A0(hUnit);
        return;
    case 83:
#line 270 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        if (UnitGetType(hUnit) == 0 && UnitGetClassEx(hUnit, __FILE__, __LINE__) == (unsigned short)(dwStatKey & 0xFFFF))
        {
            sub_0000000140BF32A0(hUnit);
        }
        else if (((int(*)(UNIT*))MonsterIsHireable)(hUnit))
        {
            sub_0000000140BF32A0(hUnit);
        }
        else
        {
            int nType = UnitGetType(hUnit);
#line 281 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
            int nClass = UnitGetClassEx(hUnit, __FILE__, __LINE__);
            int nMode = UnitGetMode(hUnit);
#line 283 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
            D2COMMON_11013_ConvertMode(hUnit, &nType, &nClass, &nMode, __FILE__, __LINE__);
            if (nType == 0 && nClass == (unsigned short)(dwStatKey & 0xFFFF))
                sub_0000000140BF32A0(hUnit);
        }
        return;
    case 188:
#line 291 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        if (UnitGetType(hUnit) == 0 && UnitGetClassEx(hUnit, __FILE__, __LINE__) == ((unsigned short)(dwStatKey & 0xFFFF) >> 3))
        {
            sub_0000000140BF32A0(hUnit);
        }
        else if (((int(*)(UNIT*))MonsterIsHireable)(hUnit))
        {
            sub_0000000140BF32A0(hUnit);
        }
        else
        {
            int nType = UnitGetType(hUnit);
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
            int nClass = UnitGetClassEx(hUnit, __FILE__, __LINE__);
            int nMode = UnitGetMode(hUnit);
#line 304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
            D2COMMON_11013_ConvertMode(hUnit, &nType, &nClass, &nMode, __FILE__, __LINE__);
            if (nType == 0 && nClass == ((unsigned short)(dwStatKey & 0xFFFF) >> 3))
                sub_0000000140BF32A0(hUnit);
        }
        return;
    case 151:
    {
        int nAuraSkill = (unsigned short)(dwStatKey & 0xFFFF);
        int nAuraLevel = nNewValue;
        int nAuraState = -1;
        D2SkillsTxt_in61690* ptSkillsTxt = ((D2SkillsTxt_in61690*)SKILLS_GetSkillsTxtRecord(ver, nAuraSkill));
        if (ptSkillsTxt && (ptSkillsTxt->anFlags[0] & gdwBitMasks[5]) && ptSkillsTxt->nAuraState >= 0 && ptSkillsTxt->nAuraState < DataTablesGetNumStates(ver))
            nAuraState = ptSkillsTxt->nAuraState;
        if (nNewValue)
        {
            D2ItemAuraStrc* ptAura = ptGame->tItemAuras.End();
            if (UnitTestFlagEx(hUnit, (unsigned int)0x80000000))
            {
                D2SameAuraStrc tKey(nItemGUID, nAuraState, nAuraSkill);
                ptAura = ((D2ItemAuraStrc*(*)(D2ItemAuraStrc*, D2ItemAuraStrc*, D2SameAuraStrc))sub_0000000140C72700)(ptGame->tItemAuras.First(), ptGame->tItemAuras.End(), tKey);
            }
            if (ptAura != ptGame->tItemAuras.End())
            {
                int nCastId = ptAura->nCastId;
                SKILLITEM_ActivateAura((D2GameStrc*)ptGame, hUnit, nItemGUID, nAuraSkill, nAuraLevel, nCastId);
                EVENT_DeleteEvent((D2GameStrc*)ptGame, hUnit, 9, nItemGUID);
                int nTimer = ptAura->nTimer;
                EVENT_SetEvent((D2GameStrc*)ptGame, hUnit, 9, nTimer, nItemGUID, nAuraSkill, nCastId);
                ptGame->tItemAuras.Remove(ptAura);
            }
            else
            {
                SKILLITEM_ActivateAura((D2GameStrc*)ptGame, hUnit, nItemGUID, nAuraSkill, nAuraLevel, GameGetNextCastId((D2GameStrc*)ptGame));
            }
        }
        else if (UnitTestFlagEx(hUnit, (unsigned int)0x80000000) && nAuraState >= 0 && StatsGetState(hUnit, nAuraState))
        {
            D2ItemAuraStrc tAura;
            tAura.nItemGUID = nItemGUID;
            tAura.nState = nAuraState;
            if (hItem)
            {
                tAura.nTimer = ((ItemData*)ItemGetData(hItem))->nExpireFrame;
                tAura.nCastId = GetUnitCastId(hItem);
            }
            else
            {
                tAura.nTimer = 0;
                tAura.nCastId = GameGetNextCastId((D2GameStrc*)ptGame);
            }
            tAura.nSkill = nAuraSkill;
            ptGame->tItemAuras.Add(tAura);
        }
        else
        {
            SKILLITEM_DeactivateAura((D2GameStrc*)ptGame, hUnit, nItemGUID, nAuraSkill);
        }
        return;
    }
    case 204:
    {
        if (!hItem)
            return;
        int nParam = (unsigned short)(dwStatKey & 0xFFFF);
        int nChargeSkill = nParam >> ptDataTables->nShiftedStuff;
        int nChargeLevel = nParam & ptDataTables->nStuff;
        nNewValue = StatsGetCurrentStat(hItem, nStat, nParam);
        int nCharges = nNewValue & 0xFF;
        unsigned char bRemove = 1;
        if (nCharges > 0 && sub_0000000140913120(hItem, nullptr) == hUnit)
        {
            bRemove = 0;
        }
        else if (nCharges == 0)
        {
            D2SkillStrc* ptUsedSkill = UNITS_GetUsedSkill(hUnit);
#line 403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
            if (ptUsedSkill && sub_00000001409D54B0(ptUsedSkill, __FILE__, __LINE__) == nChargeSkill && SkillsGetItemId(ptUsedSkill) == UnitGetIdEx(hItem, __FILE__, __LINE__ + 1))
            {
                int nFlags = SKILLS_GetFlags(ptUsedSkill);
                sub_00000001409D5F20(ptUsedSkill, nFlags | 0x10);
                bRemove = 0;
            }
        }
        nCharges = sub_00000001403BE2E0(0, nCharges);
        sub_00000001409D4E60(hUnit, nItemGUID, nChargeSkill, nChargeLevel, nCharges, bRemove);
        return;
    }
    case 98:
    {
        int nState = (unsigned short)(dwStatKey & 0xFFFF);
#line 420 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT(nState >= 0 && nStat < DataTablesGetNumStates(ver));
        if (nState < 0 || nState >= DataTablesGetNumStates(ver))
            return;
        if (nNewValue)
        {
            if (!StatsGetState(hUnit, nState))
            {
                sub_0000000140BF7DC0(hUnit, nState, 0);
                SKILLS_GetPassiveState(hUnit, nState, 1);
                sub_00000001409D1D40(hUnit, nState, 1);
            }
        }
        else if (StatsGetState(hUnit, nState))
        {
            sub_0000000140BF7DC0(hUnit, nState, 1);
            SKILLS_GetPassiveState(hUnit, nState, 0);
            sub_00000001409D1D40(hUnit, nState, 1);
        }
        return;
    }
    case 203:
    case 209:
        if (!UnitTestFlagEx(hUnit, (unsigned int)0x80000000))
            UNITS_SetFlag(hUnit, 0x200000, 1);
        return;
    }
}

// 0x0000000140C62AE0
void ITEMMODE_SendGroundItemToClient(void* pArg1, void* pArg2)
{
    if (sub_00000001409F4AB0(pArg1))
    {
        return;
    }
    int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    if (nLocal1 != 3)
    {
        return;
    }
    void* pLocal2 = ClientGetControlUnit((D2ClientStrc*)pArg2, 0);
    if (sub_00000001409F57D0(pArg1))
    {
        D2GAME_SendP0x9C_ItemAction_DropToGround(pArg2, pLocal2, pArg1, 0);
        return;
    }
    D2GAME_SendP0x9C_ItemAction_OnGround(pArg2, pLocal2, pArg1, 0);
}

// 0x0000000140C62B70
void ITEMMODE_SendUpdatedGroundItemToClient(void* pArg1, void* pArg2)
{
    if (sub_00000001409F4680(pArg1))
        ITEMMODE_SendGroundItemToClient(pArg1, pArg2);
}

// 0x0000000140C62BB0
void D2GAME_ITEMS_UpdateTransferredProperties(D2GameStrc* pArg1, UNIT* pArg2, UNIT* hUnit, int nArg4, int nArg5)
{
#line 949 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return;
    }
#line 954 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(pArg2 && UnitGetType(pArg2) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg2 || UnitGetType(pArg2) != 4)
    {
        return;
    }
    if (!UnitGetType(hUnit) && StatsGetState(hUnit, 7))
    {
        return;
    }
    Object_140C62BB0 tLocal1;
    tLocal1.n00 = pArg2->dwUnitId;
    if (UnitTestFlagEx(hUnit, 0x80000000))
    {
        tLocal1.n20 = EVENT_GetEventFrame(pArg1, hUnit, 9, tLocal1.n00);
        ((Object_140C62BB0_2*)ItemGetData(pArg2))->n44 = tLocal1.n20;
        Object_140C62BB0_3 tLocal2;
        sub_0000000140C72EF0(&tLocal2, &tLocal1);
        Object_140C62BB0_4 tLocal3;
        sub_000000014055CEF0(&tLocal3, g_0000000145D23984);
        Object_140C62BB0_5 tLocal4;
        sub_000000014055CEF0(&tLocal4, g_0000000145D23984);
        sub_0000000140C94700(pArg1, hUnit, 9, &tLocal2, &tLocal3, &tLocal4);
        if (sub_0000000140561840(&tLocal4))
        {
            UnitSetCastId(pArg2, ((Object_140C62BB0_6*)sub_0000000140562960(&tLocal4))->n00);
        }
        sub_000000014055D6A0(&tLocal4);
        sub_000000014055D6A0(&tLocal3);
        sub_000000014055D6A0(&tLocal2);
    }
    EVENT_DeleteEvent(pArg1, hUnit, 9, tLocal1.n00);
    if (((void*)hUnit) != sub_0000000140913120(pArg2, 0))
    {
        return;
    }
    if (ItemGetQuality(pArg2) == 5)
    {
        sub_0000000140B2A730(hUnit, pArg2, 1, 0);
    }
    tLocal1.n10 = UnitGetType(hUnit);
    tLocal1.p08 = 0;
    tLocal1.p18 = 0;
    if (!tLocal1.n10)
    {
        tLocal1.p18 = UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)hUnit), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 1010);
    }
    if (tLocal1.n10 == 1)
    {
        tLocal1.p18 = sub_0000000140ADD250(hUnit);
    }
    if (tLocal1.p18)
    {
        tLocal1.p08 = INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)tLocal1.p18);
    }
    int nLocal5 = 1;
    if (ITEMSDataTestFlagsDebug(pArg2, 256, 1022, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp") && !nArg4)
    {
        nLocal5 = 0;
    }
    if (nLocal5)
    {
        sub_0000000140916380(hUnit, pArg2);
    }
    if (sub_00000001409FF3C0(hUnit) && tLocal1.p08 && ITEMSIsA(pArg2, 45) && tLocal1.p08 != pArg2)
    {
        nLocal5 = 1;
        if (ITEMSDataTestFlagsDebug((UNIT*)tLocal1.p08, 256, 0x40B, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp") && !nArg4)
        {
            nLocal5 = 0;
        }
        if (nLocal5 && sub_0000000140913120((UNIT*)tLocal1.p08, 0))
        {
            sub_0000000140912FC0(hUnit, (UNIT*)tLocal1.p08, 1);
        }
    }
    if (UnitGetMode((UNIT const*)pArg2) == 2 || (!UnitGetMode((UNIT const*)pArg2) && !ItemGetInvPage(pArg2)))
    {
        sub_0000000140C64B10(hUnit, pArg2);
    }
    if (nArg5)
    {
        sub_00000001409143F0(hUnit);
    }
}

// 0x0000000140C63030
void sub_0000000140C63030(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    sub_0000000140C6CCB0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3, nArg4);
}

// 0x0000000140C63070
void ITEMMODE_SaveEquipmentRefreshState(UNIT* pArg1, Object_140C63070* pArg2)
{
    pArg2->n00 = StatsGetCurrentStat(pArg1, 6, 0);
    pArg2->n04 = StatsGetCurrentStat(pArg1, 7, 0);
    pArg2->n08 = StatsGetCurrentStat(pArg1, 8, 0);
    pArg2->n0C = StatsGetCurrentStat(pArg1, 9, 0);
    pArg2->n10 = StatsGetCurrentStat(pArg1, 10, 0);
    pArg2->n14 = StatsGetCurrentStat(pArg1, 11, 0);
    void* pLocal1 = UNITS_GetLeftSkill(pArg1);
    if (pLocal1)
    {
        pArg2->n24 = SkillsGetItemId((D2SkillStrc*)pLocal1);
        pArg2->n1C = sub_00000001409D54B0((D2SkillStrc*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x5C2);
    }
    else
    {
        pArg2->n24 = -1;
        pArg2->n1C = 0;
    }
    pLocal1 = UNITS_GetRightSkill(pArg1);
    if (pLocal1)
    {
        pArg2->n20 = SkillsGetItemId((D2SkillStrc*)pLocal1);
        pArg2->n18 = sub_00000001409D54B0((D2SkillStrc*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x5CE);
        return;
    }
    pArg2->n20 = -1;
    pArg2->n18 = 0;
}

// 0x0000000140C631F0
void ITEMMODE_RestoreSelectedSkills(UNIT* pArg1, Object_140C631F0* pArg2)
{
    if (StatsGetCurrentMaxHP(pArg1) == pArg2->n04 && StatsGetCurrentStat(pArg1, 6, 0) != pArg2->n00)
        STATLIST_SetUnitStat(pArg1, 6, pArg2->n00, 0);
    if (sub_0000000140916110(pArg1) == pArg2->n0C && StatsGetCurrentStat(pArg1, 8, 0) != pArg2->n08)
        STATLIST_SetUnitStat(pArg1, 8, pArg2->n08, 0);
    if (STATLIST_GetMaxStaminaFromUnit(pArg1) == pArg2->n14 && StatsGetCurrentStat(pArg1, 10, 0) != pArg2->n10)
        STATLIST_SetUnitStat(pArg1, 10, pArg2->n10, 0);
    if (pArg2->n1C != 0)
    {
        void* pLocal1 = sub_00000001409D4A50(pArg1, pArg2->n1C, pArg2->n24);
        if (pLocal1 && pLocal1 != UNITS_GetLeftSkill(pArg1) && sub_00000001409D5A90(pArg1, pLocal1))
            D2GAME_AssignSkill(pArg1, 1, pArg2->n1C, pArg2->n24);
    }
    if (pArg2->n18 != 0)
    {
        void* pLocal2 = sub_00000001409D4A50(pArg1, pArg2->n18, pArg2->n20);
        if (pLocal2 && pLocal2 != UNITS_GetRightSkill(pArg1) && sub_00000001409D5A90(pArg1, pLocal2))
            D2GAME_AssignSkill(pArg1, 0, pArg2->n18, pArg2->n20);
    }
}

// 0x0000000140C633E0
void D2GAME_ITEMS_UpdateInventoryItems(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    GAME_ProcessItemMode(pArg1, pArg2, nArg4);
}

// 0x0000000140C63420
bool sub_0000000140C63420(void* game, UNIT* monster, UNIT* item, unsigned char loc)
{
#line 1811 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(monster && UnitGetType(monster) == UNIT_MONSTER && !MonsterIsHireable(monster));
#line 1812 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(monster, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x714), "UnitGetInventoryEx(monster, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Items\\\\ItemMode.cpp\", 1812u)");
#line 1813 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(item && UnitGetType(item) == UNIT_ITEM);
#line 1814 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(loc && loc < NUM_DISPLAYED_INVBODYLOCS);
#line 1815 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(game);
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140A42160(item, &nLocal2, &nLocal1);
    if (nLocal2 != loc && nLocal1 != loc)
        return false;
    if (sub_0000000140A6C8B0(((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(monster, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x71D), loc))
        return false;
    if (loc == 5 || loc == 4)
    {
        void* pLocal3 = sub_0000000140A6C8B0(((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(monster, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x720), loc == 5 ? 4 : 5);
        if (pLocal3 && !((int(*)(void*, void*, void*, int))sub_0000000140A716B0)(monster, item, pLocal3, loc))
            return false;
    }
    unsigned char added = sub_0000000140A6C510(((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(monster, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x723), item, loc) ? true : false;
#line 1828 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(added);
    if (0)
        sub_0000000140BBFFF0(&added);
    sub_00000001409F4720(item, 0);
    ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(item, 1);
    ItemSetBodyLoc(item, loc);
    ItemSetInvPage(item, 255);
    ((void(*)(void*, int))UNITS_RefreshInventory)(monster, 1);
    if (ItemGetBodyLoc(item) == 4 || ItemGetBodyLoc(item) == 5)
        INVENTORY_UpdateWeaponGUIDOnInsert(((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(monster, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x72D), item);
    ((void(*)(void*, void*, void*, int))sub_0000000140C6CCB0)(game, item, monster, 0);
    return true;
}

// 0x0000000140C637A0
void sub_0000000140C637A0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    if (!ITEMSDataTestFlagsDebug((UNIT*)pArg3, 16, 0x74C, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"))
    {
        sub_0000000140C654A0(pArg1, pArg3, pArg2);
        ItemSetFlags((UNIT*)pArg3, 0x4000, 0);
        int nLocal1 = sub_00000001409F7610((UNIT*)pArg3);
        int nLocal2 = nLocal1;
        int nLocal3 = nLocal2;
        int nLocal4 = nLocal3;
        int nLocal5 = ItemGetBodyLoc((UNIT*)pArg3);
        int nLocal6 = ItemGetInvPage((UNIT*)pArg3);
        int nLocal7 = UnitGetMode((UNIT const*)pArg3);
        ((void(*)(void*, void*, void*, int, int, int, int, int, int))sub_0000000140DD98E0)(pArg1, pArg2, pArg3, 1, 0, nLocal7, nLocal6, nLocal5, nLocal4);
        UNITS_RefreshInventory((UNIT*)pArg2, 1);
        SUNIT_AttachSound((UNIT*)pArg2, 6, (UNIT*)pArg2);
        if (ITEMSDataTestFlagsDebug((UNIT*)pArg3, 0x10000000, 0x756, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"))
        {
            if (nArg4)
            {
                sub_0000000140BE2980(pArg1, pArg3);
                return;
            }
            sub_0000000140BE2760(UnitGetClient((UNIT*)pArg2), (UNIT*)pArg3);
        }
    }
}

// 0x0000000140C63960
bool sub_0000000140C63960(D2GameStrc* pArg1, void* pArg2)
{
    int nLocal1 = RoomGetLevelID((ROOM*)(UnitGetRoom((UNIT*)pArg2)));
    unsigned char nLocal2 = pArg1->gameVersion;
    Object_140C63960_1* pLocal3 = (Object_140C63960_1*)DATATBLS_GetLevelsTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
    {
        return false;
    }
    if (DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pArg2)) || pLocal3->n184)
    {
        return false;
    }
    Object_140C63960_2 tLocal4;
    tLocal4.n00 = UnitGetGameX((UNIT*)pArg2);
    tLocal4.n04 = UnitGetGameY((UNIT*)pArg2);
    void* pLocal5 = sub_0000000140A36A30(UnitGetRoom((UNIT*)pArg2), &tLocal4, &tLocal4, 3, 0x3E01, 0xC01, 0);
    if (!pLocal5 || DungeonTestRoomTown((Room*)pLocal5) || pLocal3->n184)
    {
        return false;
    }
    int nLocal6 = RoomGetLevelID((ROOM*)((ROOM*)pLocal5));
    unsigned char nLocal7 = pArg1->gameVersion;
    unsigned char nLocal8 = DrlgGetActNum(nLocal7, nLocal6);
    void* pLocal9 = 0;
    sub_0000000140D9D540(pArg1, &tLocal4, DUNGEON_GetTownLevelIdFromActNo(pArg1->gameVersion, nLocal8), &pLocal9);
    if (!pLocal9)
    {
        int nLocal10 = DUNGEON_GetTownLevelIdFromActNo(pArg1->gameVersion, nLocal8);
        void* pLocal11 = &pArg1->tActs;
        void* pLocal12 = ((Object_140C63960_3*)((Class_140BA3D00*)pLocal11)->operator[]((void*)(unsigned long long)(unsigned int)nLocal8))->p00;
        unsigned char nLocal13 = pArg1->gameVersion;
        pLocal9 = sub_000000014090BF60(nLocal13, pLocal12, nLocal10, 11, &tLocal4, &tLocal4.n04, 3);
    }
    if (!pLocal9)
    {
        return false;
    }
    void* pLocal14 = COLLISION_FindFreeSpot((ROOM*)pLocal9, (D2CoordStrc*)(&tLocal4), 3, 0xBE11, 5);
    if (pLocal14)
    {
        pLocal9 = pLocal14;
    }
    if (!DungeonTestRoomTown((Room*)pLocal9))
    {
        return false;
    }
    void* pLocal15 = 0;
    unsigned char nLocal16 = UnitGetAct((UNIT*)pArg2);
    unsigned char nLocal17 = pArg1->gameVersion;
    int nLocal18 = DUNGEON_GetTownLevelIdFromActNo(nLocal17, nLocal16);
    int nLocal19 = UnitGetGameY((UNIT*)pArg2);
    int nLocal20 = UnitGetGameX((UNIT*)pArg2);
    void* pLocal21 = UnitGetRoom((UNIT*)pArg2);
    if (D2GAME_CreatePortalObject(pArg1, (UNIT*)pArg2, (ROOM*)pLocal21, nLocal20, nLocal19, nLocal18, (UNIT**)(&pLocal15), 59, 0, 0))
    {
        int nLocal22 = UnitGetIdEx((UNIT*)pLocal15, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x78B);
        ((Object_140C63960_4*)UnitGetPlayerInfo((UNIT*)pArg2))->nA4 = nLocal22;
        return true;
    }
    return false;
}

// 0x0000000140C63D40
void sub_0000000140C63D40(void* pArg1, void* pArg2)
{
    int nLocal1 = -1;
    void* portal = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 2, sub_0000000140C72660(&((Object_140C63D40*)UnitGetPlayerInfo((UNIT*)pArg2))->nA4, &nLocal1));
#line 1944 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(portal, "portal");
    PLAYER_RemoveTownPortal((Object_140C9ED20*)pArg1, (UNIT*)pArg2);
    PLAYER_SetUniqueIdInPlayerData(pArg2, UnitGetIdEx((UNIT*)portal, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x79A));
    sub_0000000140D8FA40((UNIT*)portal, UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x79B));
    int nLocal3 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x79C);
    void* pLocal4 = SUNIT_GetPortalOwner((Object_140C9ED20*)pArg1, (Unit*)portal);
    sub_0000000140D8FA40((UNIT*)pLocal4, nLocal3);
    sub_0000000140E0B8A0(pArg1, SUNIT_GetPortalOwner((Object_140C9ED20*)pArg1, (Unit*)portal));
    sub_0000000140E0B8A0(pArg1, portal);
    SUNIT_AttachSound((UNIT*)pArg2, 7, 0);
}

// 0x0000000140C63EA0
int ITEMMODE_PlaceCursorItemInBelt(D2GameStrc* ptGame, UNIT* hPlayer, int nHandGUID, int nItemGUID, bool bNoLimit)
{
    UNIT* hand = SUNIT_GetServerUnit((D2GameStrc*)((D2GameStrc_in63EA0*)ptGame), 4, nHandGUID);
    if (!hand)
        return 0;
    UNIT* hItem = SUNIT_GetServerUnit((D2GameStrc*)((D2GameStrc_in63EA0*)ptGame), 4, nItemGUID);
    if (!hItem)
        return 0;
#line 1966 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    if (!ITEMSDataTestFlagsDebug(hItem, 16, __LINE__, __FILE__))
        return 0;
#line 1969 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    if (!sub_0000000140A47F70(hand) || !ITEMSDataTestFlagsDebug(hand, 16, __LINE__, __FILE__) || !ITEMSDataTestFlagsDebug(hItem, 0x800, __LINE__, __FILE__))
        return 0;
    if (((bool(*)(UNIT*))sub_0000000140A47FA0)(hand) && !bNoLimit)
    {
#line 1976 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt(((D2GameStrc_in63EA0*)ptGame)->gameVersion, UnitGetClassEx(hand, __FILE__, __LINE__));
        if (ptItemsTxt)
        {
            int nGem = ptItemsTxt->nGemOffset;
            if (sub_0000000140A48100(hItem, nGem))
                return 0;
            if (ItemGetBodyLoc(hItem) && ((bool(*)(UNIT*, int, UNIT*))sub_0000000140A481F0)(hPlayer, nGem, hItem))
                return 0;
        }
    }
    if (!ITEMS_CheckIfSocketable(hItem))
        return 0;
#line 1994 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    if (!UnitGetInventoryEx(hItem, __FILE__, __LINE__))
        sub_0000000140A6A5A0(hItem);
#line 1997 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    if (((unsigned int(*)(void*))INVENTORY_GetItemCount)(UnitGetInventoryEx(hItem, __FILE__, __LINE__)) >= ((unsigned char(*)(UNIT*))ITEMS_GetSockets)(hItem))
        return 0;
#line 2000 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(!ITEMSGetContainer(hand));
#line 2001 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(!UnitGetRoom(hand));
#line 2003 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    if (!Inventory_RemoveItem(UnitGetInventoryEx(hItem, __FILE__, __LINE__), hand, 1))
        return 0;
    sub_00000001409F4720(hand, 0);
    sub_0000000140C6CCB0((D2GameStrc*)((D2GameStrc_in63EA0*)ptGame), hand, hItem, 0);
    sub_0000000140915AD0(hand, hItem);
    UNITS_ChangeAnimMode(hand, 6);
    ItemSetBodyLoc(hand, 0);
    ItemSetInvPage(hand, 255);
    D2RunesTxt* ptRunesTxt = ITEMS_GetRunesTxtRecordFromItem(hItem);
    if (!ptRunesTxt)
        return 1;
#line 2019 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    if (!ITEMSDataTestFlagsDebug(hItem, 0x4000000, __LINE__, __FILE__))
    {
        bool bNotHere = TEST_MODE(ptRunesTxt->anModes, GAME_MODE(((D2GameStrc_in63EA0*)ptGame)));
        if (bNotHere)
            return 1;
    }
    if (!sub_0000000140B995C0((D2GameStrc*)((D2GameStrc_in63EA0*)ptGame), (short)(ptRunesTxt->nSeasonFirst), (short)(ptRunesTxt->nSeasonLast)))
        return 1;
    if (StatsGetState(hPlayer, 186))
    {
        D2ClientStrc* hClient = UnitGetClient(hPlayer);
        UNIT* player = ClientGetControlUnit(hClient, 0);
#line 2036 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT(player);
#line 2037 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        void* proxy = sub_0000000140A6AB90(UnitGetInventoryEx(player, __FILE__, __LINE__), UnitGetIdEx(hPlayer, __FILE__, __LINE__));
#line 2038 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT(proxy);
        if (!((bool(*)(void*))sub_0000000140A6AC50)(proxy))
            return 1;
    }
    if (sub_0000000140B1C240(hItem, hand, 0))
    {
        sub_0000000140BE2760(UnitGetClient(hPlayer), hItem);
        D2GuidStrc tGuid;
        if (!((bool(*)(UNIT*, D2GuidStrc*))ItemGetGUID)(hItem, &tGuid))
        {
            D2GuidStrc fixupGuid;
            bool result = sub_00000001437A9AF0(&fixupGuid);
#line 2053 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
D2_ASSERT(result && sizeof(fixupGuid) == sizeof(tGuid));
            memcpy(&tGuid, &fixupGuid, sizeof(tGuid));
            ItemSetGUID(hItem, &tGuid);
        }
    }
    sub_0000000140C0AFE0((Game*)((D2GameStrc_in63EA0*)ptGame), hItem);
    sub_0000000140C0B090((Game*)((D2GameStrc_in63EA0*)ptGame), hItem);
    return 1;
}

// 0x0000000140C64550
int sub_0000000140C64550(void* pArg1, UNIT* pArg2)
{
    if (!pArg1 || !pArg2)
        return 0;
    if (!sub_0000000140A406E0(pArg2) || !sub_0000000140A406E0(pArg1))
        return 0;
    if (!((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x81C))
        ((void*(*)(void*))sub_0000000140A6A5A0)(pArg2);
    if (!((int(*)(void*, void*, int))Inventory_RemoveItem)(((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x81F), pArg1, 1))
        return 0;
    ((void(*)(unsigned char, void*, void*, int))sITEMSAddStatsList)(UnitGetGameVersion((UNIT const*)pArg2), pArg1, pArg2, 0);
    ((void(*)(void*, void*))sub_0000000140915AD0)(pArg1, pArg2);
    void* pLocal1 = ((void*(*)(void*))ITEMS_GetRunesTxtRecordFromItem)(pArg2);
    if (!pLocal1)
        return 1;
    ((int(*)(void*, void*, int))sub_0000000140B1C240)(pArg2, pArg1, 0);
    return 1;
}

// 0x0000000140C64670
void ITEMMODE_UpdateItemStatListExpiration(void* pArg1, void* pArg2, int nArg3)
{
    ((void (*)(void*, void*))((void*)((long long*)((void*)""))[nArg3]))(pArg1, pArg2);
}

// 0x0000000140C646C0
int D2GAME_DoKeyCheck(void* ptGame, void* hUnit)
{
#line 2237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
#line 2238 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    void* pLocal1 = UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)hUnit), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x8C0);
    if (INVENTORYGetHandItem((D2InventoryStrc*)pLocal1))
    {
        return 0;
    }
    void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal2)
    {
        void* pLocal3 = INVENTORY_UnitIsItem((UNIT*)pLocal2);
        if (ITEMSIsA((UNIT*)pLocal3, 41) && !UnitGetMode((UNIT const*)pLocal3) && !ItemGetInvPage((UNIT*)pLocal3))
        {
            int nLocal4 = StatsGetCurrentStat((UNIT*)pLocal3, 70, 0) - 1;
            Object_140C646C0 tLocal5;
            sub_0000000140A6A180((Object_140A6A180*)(&tLocal5), pLocal3);
            int nLocal6 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x8CE);
            if (((bool(*)(void*, void*, void*, void*, void*, void*, void*, unsigned char))ITEMMODE_MoveItems)(hUnit, nLocal4 > 0 ? &tLocal5 : 0, nLocal4 > 0 ? 0 : &tLocal5, nLocal4 > 0 ? &nLocal6 : 0, nLocal4 > 0 ? 0 : &nLocal6, nLocal4 > 0 ? (void*)1 : 0, nLocal4 <= 0 ? (void*)1 : 0, 0))
            {
                if (nLocal4 > 0)
                {
                    sub_0000000140912830((UNIT*)pLocal3, 70, -1, 0);
                    int nLocal7 = StatsGetCurrentStat((UNIT*)pLocal3, 70, 0);
                    void* pLocal8 = UnitGetClient((UNIT*)hUnit);
                    sub_0000000140C7CFC0(pLocal8, pLocal3, 1, 70, (unsigned int)nLocal7, 0);
                }
                else
                {
                    ItemSetItemCell((UNIT*)pLocal3, 0);
                    ((void(*)(void*, void*, void*, int, int, int, int, int, int))sub_0000000140DD98E0)(ptGame, hUnit, pLocal3, 32, 4, 0, 0, 0, tLocal5.n08);
                    ItemSetItemCell((UNIT*)pLocal3, 0);
                    ITEMS_RemoveFromAllPlayers(ptGame, pLocal3);
                }
                return 1;
            }
        }
        pLocal2 = ItemGetNextItem((UNIT*)pLocal2);
    }
    return 0;
}

// 0x0000000140C64A60
void sub_0000000140C64A60(UNIT* hUnit, void* hItem)
{
#line 615 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(hUnit);
#line 616 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(hItem);
    if (UnitGetType(hUnit))
        return;
    sub_0000000140C6C4B0(UnitGetGameVersion((UNIT const*)hUnit), hUnit, (UNIT*)hItem, 1);
}

// 0x0000000140C64B10
void sub_0000000140C64B10(UNIT* hUnit, void* hItem)
{
#line 928 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(hUnit);
#line 929 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(hItem);
    if (UnitGetType(hUnit))
        return;
    sub_0000000140C6C4B0(UnitGetGameVersion((UNIT const*)hUnit), hUnit, (UNIT*)hItem, 0);
}

// 0x0000000140C64BC0
int sub_0000000140C64BC0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 4, nArg2);
    if (!pLocal1)
    {
        return 1;
    }
    if (UnitGetType((UNIT*)pLocal1) != 4)
    {
        return 1;
    }
    if (ItemTestFlag((UNIT*)pLocal1, 1))
    {
        return 1;
    }
    if (ITEMSDataTestFlagsDebug((UNIT*)pLocal1, 32, 0xA1B, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"))
    {
        return 1;
    }
    return 0;
}

// 0x0000000140C64C90
void D2GAME_UpdatePlayerVitals(void* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return;
    D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x912);
    if (!pLocal1)
        return;
    Object_140C63070 tLocal2;
    ITEMMODE_SaveEquipmentRefreshState(pArg2, &tLocal2);
    UNIT* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal3)
    {
        UNIT* pLocal4 = (UNIT*)((void*(*)(UNIT*))ItemGetNextItem)(pLocal3);
        UNIT* pLocal5 = (UNIT*)INVENTORY_UnitIsItem(pLocal3);
        int nLocal6 = 0;
        if (pLocal5 && UnitGetType(pLocal5) == 4 && ((void*(*)(UNIT*, int*))sub_0000000140913120)(pLocal5, &nLocal6))
        {
            sub_0000000140916380(pArg2, pLocal5);
            sub_0000000140912FC0(pArg2, pLocal5, nLocal6);
        }
        pLocal3 = pLocal4;
    }
    ((void(*)(void*, void*))ITEMMODE_RestoreSelectedSkills)(pArg2, &tLocal2);
}

// 0x0000000140C64DD0
void sub_0000000140C64DD0(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    int nLocal1 = StatsGetCurrentStat(pArg3, 70, 0);
    int nLocal2 = nLocal1 + nArg4;
    bool bLocal3 = UnitGetMode((UNIT const*)pArg3) == 2 || !UnitGetMode((UNIT const*)pArg3) && !ItemGetInvPage(pArg3);
    if (nLocal1 > 0 && nLocal2 <= 0 && bLocal3)
        sub_0000000140C64B10(pArg2, pArg3);
    sub_0000000140912830(pArg3, 70, nArg4, 0);
    sub_0000000140C7CFC0(UnitGetClient(pArg2), pArg3, 1, 70, (unsigned int)nLocal2, 0);
    if (!bLocal3)
        return;
    if (nLocal1 > 0 && nLocal2 > 0)
    {
        sub_0000000140C6C380(pArg2, pArg3, nArg4);
        return;
    }
    if (nLocal1 <= 0 && nLocal2 > 0)
        sub_0000000140C64A60(pArg2, pArg3);
}

// 0x0000000140C64F20
void ITEMMODE_BreakItem(void* pArg1, void* pArg2, void* pArg3)
{
    ItemSetFlags((UNIT*)pArg3, 256, 1);
    ITEMMODE_DetachItemAndUpdate((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3);
    sub_0000000140C0A390((UNIT*)pArg3, UnitGetClient((UNIT*)pArg2), 1, 72, 0, 0);
    D2GAME_ITEMS_UpdateInventoryItems((D2GameStrc*)pArg1, (UNIT*)pArg2, 0, 0);
    int nLocal1 = sub_00000001409F7610((UNIT*)pArg3);
    int nLocal2 = nLocal1;
    int nLocal3 = nLocal2;
    int nLocal4 = nLocal3;
    int nLocal5 = ItemGetBodyLoc((UNIT*)pArg3);
    int nLocal6 = ItemGetInvPage((UNIT*)pArg3);
    int nLocal7 = UnitGetMode((UNIT const*)pArg3);
    ((void(*)(void*, void*, void*, int, int, int, int, int, int))sub_0000000140DD98E0)(pArg1, pArg2, pArg3, 0, 0, nLocal7, nLocal6, nLocal5, nLocal4);
    UNITS_RefreshInventory((UNIT*)pArg2, 1);
    sub_00000001409143F0((UNIT*)pArg2);
    sub_0000000140C65960((UNIT*)pArg2);
    SUNIT_AttachSound((UNIT*)pArg2, 9, (UNIT*)pArg2);
}

// 0x0000000140C650C0
void D2GAME_RepairBrokenItem(void* pArg1, void* pArg2, void* pArg3)
{
    ItemSetFlags((UNIT*)pArg3, 256, 0);
    int nLocal1 = StatsGetCurrentMaxDurability((UNIT*)((UNIT*)pArg3));
    if (nLocal1 > 0)
    {
        sub_0000000140C0A390((UNIT*)pArg3, pArg2 ? UnitGetClient((UNIT*)pArg2) : 0, 1, 72, nLocal1, 0);
    }
    ITEMMODE_UpdateEquippedItemStats(pArg1, (UNIT*)pArg2, (UNIT*)pArg3);
    D2GAME_ITEMS_UpdateInventoryItems((D2GameStrc*)pArg1, (UNIT*)pArg2, 0, 0);
    UNITS_RefreshInventory((UNIT*)pArg2, 1);
    int nLocal2 = sub_00000001409F7610((UNIT*)pArg3);
    int nLocal3 = nLocal2;
    int nLocal4 = nLocal3;
    int nLocal5 = nLocal4;
    int nLocal6 = ItemGetBodyLoc((UNIT*)pArg3);
    int nLocal7 = ItemGetInvPage((UNIT*)pArg3);
    int nLocal8 = UnitGetMode((UNIT const*)pArg3);
    ((void(*)(void*, void*, void*, int, int, int, int, int, int))sub_0000000140DD98E0)(pArg1, pArg2, pArg3, 512, 0, nLocal8, nLocal7, nLocal6, nLocal5);
    sub_00000001409143F0((UNIT*)pArg2);
    sub_0000000140C65960((UNIT*)pArg2);
}

// 0x0000000140C65280
int sub_0000000140C65280(int nArg1)
{
    switch (nArg1)
    {
    case 4:
        return 5;
    case 5:
        return 4;
    case 6:
        return 7;
    case 7:
        return 6;
    case 11:
        return 12;
    case 12:
        return 11;
    }
    return 0;
}

// 0x0000000140C65320
void D2GAME_UpdatePlayerItems(void* pArg1, void* pArg2, int nArg3)
{
    sub_0000000140C64C70(pArg1, pArg2, 0);
    D2GAME_ITEMS_UpdateInventoryItems((D2GameStrc*)pArg1, (UNIT*)pArg2, 1, 0);
    if (nArg3)
    {
        UNITS_RefreshInventory((UNIT*)pArg2, 1);
    }
}

// 0x0000000140C65380
void ITEMMODE_ResetBookScrollSkillQuantity(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = sub_0000000140C6C290(pArg2);
    if (nLocal1 != -1)
    {
        int nLocal2 = 0;
        int nLocal3 = StatsGetCurrentStat(pArg2, 70, 0);
        if (nLocal3 == 0)
            nLocal3 = 1;
        void* pLocal4 = sub_00000001409D4A50(pArg1, nLocal1, -1);
        if (pLocal4)
        {
            nLocal2 = sub_00000001409D7780(pLocal4) - nLocal3;
            nLocal2 = 0;
        }
        else
            sub_0000000141969E50((void*)"Terrible error at line %d of file %s\n", 0x998, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp");
        sub_00000001409D77E0(pLocal4, nLocal2);
        int nLocal5 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x99B);
        unsigned char nLocal6 = UnitGetType(pArg1);
        D2ClientStrc* pLocal7 = UnitGetClient(pArg1);
        D2GAME_PACKETS_SendPacket0x22(pLocal7, nLocal6, nLocal5, (unsigned short)nLocal1, (unsigned char)nLocal2);
    }
}

// 0x0000000140C654A0
void sub_0000000140C654A0(void* pArg1, void* pArg2, void* pArg3)
{
    ItemSetFlags((UNIT*)pArg2, 16, 1);
    if (!UnitGetMode((UNIT const*)pArg2) && sub_0000000140A4A520(pArg2, pArg3))
    {
        sub_0000000140C6CCB0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3, 0);
        D2GAME_UpdatePlayerItems(pArg1, pArg3, 1);
    }
}

// 0x0000000140C65520
bool sub_0000000140C65520(Object_140C9ED20* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = StatsGetCurrentStat(pArg2, nArg3, 0) + 1;
    if (nLocal1 <= nArg4)
    {
        STATLIST_SetUnitStat(pArg2, nArg3, nLocal1, 0);
        int nLocal2 = ItemGetOwnerGUID(pArg2);
        if (nLocal2 != -1)
        {
            UNIT* hPlayer = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, 0, nLocal2);
#line 2140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
            D2_ASSERT(hPlayer);
            if (!StatsGetState(hPlayer, 7))
            {
                D2ClientStrc* hClient = UnitGetClient(hPlayer);
#line 2145 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
                D2_ASSERT(hClient);
                sub_0000000140C7CFC0(hClient, pArg2, 1, nArg3, (unsigned int)nLocal1, 0);
                if (nLocal1 >= 1 && ITEMSDataTestFlagsDebug(pArg2, 256, 0x865, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"))
                    D2GAME_RepairBrokenItem(pArg1, hPlayer, pArg2);
            }
        }
        return true;
    }
    return false;
}

// 0x0000000140C656A0
int D2GAME_RechargeItem(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
#line 2509 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(pArg1 && pArg3 && UnitGetType((UNIT*)pArg3) == 4, "ptGame && hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg1 || !pArg3 || UnitGetType((UNIT*)pArg3) != 4)
    {
        return 0;
    }
    void* pLocal2 = 0;
    if (pArg2 && !UnitGetType((UNIT*)pArg2))
    {
        pLocal2 = UnitGetClient((UNIT*)pArg2);
    }
    Object_140C656A0_1 tLocal4;
    int nLocal3 = sub_0000000140916770((UNIT*)pArg3, 204, &tLocal4, 64);
    int nLocal1 = 0;
    D2DataTablesStrc* pLocal5 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->gameVersion);
    int nLocal6 = 0;
    for (; nLocal6 < nLocal3; ++nLocal6)
    {
        int nLocal7 = (unsigned short)(tLocal4.a00[nLocal6].n00 & 0xFFFF);
        int nLocal8 = nLocal7 >> pLocal5->nShiftedStuff;
        int nLocal9 = nLocal7 & pLocal5->nStuff;
        int nLocal10 = tLocal4.a00[nLocal6].n04 >> 8;
        int nLocal11 = tLocal4.a00[nLocal6].n04 & 255;
        if (nLocal11 < nLocal10)
        {
            sub_0000000140B1A8E0((UNIT*)pArg3, nLocal8, nLocal9, nLocal10);
            nLocal1 = 1;
            if (pLocal2)
            {
                int nLocal12 = (nLocal8 << pLocal5->nShiftedStuff) + (nLocal9 & pLocal5->nStuff);
                int nLocal13 = (nLocal10 << 8) + (nLocal10 & 255);
                sub_0000000140C7CFC0(pLocal2, pArg3, 1, 204, (unsigned int)nLocal13, *(unsigned short*)((char*)&nLocal12 + 0));
            }
        }
    }
    return nLocal1;
}

// 0x0000000140C65920
void sub_0000000140C65920(unsigned char nArg1, void* pArg2, void* pArg3)
{
    sITEMSAddStatsList(nArg1, (UNIT*)pArg2, (UNIT*)pArg3, 0);
}

// 0x0000000140C65960
void sub_0000000140C65960(UNIT* pArg1)
{
    if (UnitGetType(pArg1))
        return;
    UNIT* pLocal1;
    UNIT* pLocal2;
    sub_0000000140C6CD00(pArg1, &pLocal2, &pLocal1);
    if (!pLocal2)
        return;
    int nLocal3 = ITEMSIsA(pLocal2, 48) && !ITEMSIsA(pLocal2, 46) ? 1 : 0;
    void* pLocal4 = UNITS_GetLeftSkill(pArg1);
    if (nLocal3 != 0 && !sub_0000000140C6CF20(pArg1, pLocal4))
    {
        UNITS_InitLeftSkill(pArg1);
        D2GAME_AssignSkill(pArg1, 1, 2, -1);
        pLocal4 = UNITS_GetLeftSkill(pArg1);
    }
    if (!sub_00000001409D5A90(pArg1, pLocal4))
        sub_0000000140C6CE00(pArg1, 1, pLocal4);
    int nLocal5 = pLocal1 && ITEMSIsA(pLocal1, 48) && !ITEMSIsA(pLocal1, 46) ? 1 : 0;
    void* pLocal6 = UNITS_GetRightSkill(pArg1);
    if (nLocal5 != 0 && !sub_0000000140C6CF20(pArg1, pLocal6))
    {
        UNITS_InitRightSkill(pArg1);
        D2GAME_AssignSkill(pArg1, 0, 4, -1);
        pLocal6 = UNITS_GetRightSkill(pArg1);
    }
    if (!sub_00000001409D5A90(pArg1, pLocal6))
        sub_0000000140C6CE00(pArg1, 0, pLocal6);
}

// 0x0000000140C65B40
bool ITEMMODE_PickUpItem(UNIT* hPlayer, int nItemGUID, bool bInventory, unsigned int nMaxDistance, bool bTestCollision, bool bCube)
{
    ROOM** aptRooms = nullptr;
    unsigned int nRooms = 0;
    RoomGetClientRooms(UnitGetRoom(hPlayer), &aptRooms, &nRooms);
    UNIT* hItem = nullptr;
    for (unsigned int i = 0; i < nRooms; ++i)
    {
        for (UNIT* hUnit = sub_000000014090E170(aptRooms[i]); hUnit; hUnit = sub_00000001409F4150(hUnit))
        {
#line 1245 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
            if (UnitGetType(hUnit) == 4 && UnitGetIdEx(hUnit, __FILE__, __LINE__) == nItemGUID)
                hItem = hUnit;
        }
    }
    if (!hItem)
        return false;
    if (bTestCollision && UNITS_TestCollisionBetweenInteractingUnits(hPlayer, hItem, 0x804))
        return false;
    if (!sub_00000001409F46F0(hItem))
        return false;
#line 1257 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    if (INVENTORYGetHandItem((D2InventoryStrc*)(UnitGetInventoryEx(hPlayer, __FILE__, __LINE__))))
        return false;
    if (((unsigned int(*)(UNIT*, UNIT*))sub_00000001409A2640)(hPlayer, hItem) > nMaxDistance)
        return false;
    if (UnitGetMode(hItem) != 3 || ItemGetBodyLoc(hItem) || ItemGetInvPage(hItem) != 255)
        return false;
    sub_0000000140DD9E50(SUNIT_GetGameFromUnit(hPlayer), hItem);
    D2StaticCoordStrc tCoords = ((D2StaticCoordStrc(*)(UNIT*))sub_00000001409F7610)(hItem);
    UNITS_FreeCollisionPath(hItem);
    ROOM* hItemRoom = UnitGetRoom(hItem);
    UNITROOM_RemoveUnitFromRoom(hItem);
    sub_00000001409F4720(hItem, 0);
    sub_00000001409F5B70(hItem, 0);
    if (ITEMSGetType(hItem) == 4)
    {
        SUNIT_AttachSound(hPlayer, sub_0000000140A426B0(hItem) + 101, hPlayer);
        sub_0000000140C6D010(SUNIT_GetGameFromUnit(hPlayer), hPlayer, hItem);
        ITEMS_RemoveFromAllPlayers(SUNIT_GetGameFromUnit(hItem), hItem);
        return true;
    }
    D2ItemPlaceStrc tPlace;
    if (bInventory)
    {
        if (((bool(*)(D2GameStrc*, UNIT*, UNIT*))ITEMMODE_PickupStackable)(SUNIT_GetGameFromUnit(hPlayer), hPlayer, hItem))
        {
            SUNIT_AttachSound(hPlayer, 1, hPlayer);
            ITEMS_RemoveFromAllPlayers(SUNIT_GetGameFromUnit(hItem), hItem);
            UNITS_RefreshInventory(hPlayer, 1);
            return true;
        }
        D2FoundPlaceStrc tFound = ITEMMODE_FindPlace(SUNIT_GetGameFromUnit(hPlayer), hPlayer, hItem);
        if (!sub_00000001404C8C10(&tFound))
        {
            sub_0000000140C099D0(SUNIT_GetGameFromUnit(hItem), nullptr, hItem, hItemRoom, tCoords.nX, tCoords.nY);
            SUNIT_AttachSound(hPlayer, 24, hPlayer);
            return false;
        }
        tPlace = *(D2ItemPlaceStrc*)sub_00000001404CE340(&tFound);
    }
    else if (bCube)
    {
        int nInventory = sub_00000001409F8DC0(hPlayer, 3, (*(GameVersion*)&SUNIT_GetGameFromUnit(hPlayer)->gameVersion) != GameVersion::Original);
#line 1310 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        void* hInventory = UnitGetInventoryEx(hPlayer, __FILE__, __LINE__);
        int nX;
        int nY;
        if (!INVENTORY_GetFreePosition(hInventory, hItem, nInventory, &nX, &nY, 3))
        {
            sub_0000000140C099D0(SUNIT_GetGameFromUnit(hItem), nullptr, hItem, hItemRoom, tCoords.nX, tCoords.nY);
            SUNIT_AttachSound(hPlayer, 24, hPlayer);
            return false;
        }
        D2ItemCellStrc tCell;
        tCell.nX = nX;
        tCell.nY = nY;
        tPlace = ((D2ItemPlaceStrc(*)(int, D2ItemCellStrc))sub_0000000140A6A120)(3, tCell);
    }
    if (!((unsigned char(*)(void*, void*, void*, int, unsigned char))ITEMMODE_EquipCursorItem)(hPlayer, &tPlace, &nItemGUID, 1, 0))
    {
        SUNIT_AttachSound(hPlayer, 20, hPlayer);
        sub_0000000140C099D0(SUNIT_GetGameFromUnit(hItem), nullptr, hItem, hItemRoom, tCoords.nX, tCoords.nY);
        return false;
    }
    if (!sub_00000001409F4610(hPlayer))
        SUNIT_AttachSound(hPlayer, 1, hPlayer);
    int nFlags = 0;
    switch (tPlace.nPlace)
    {
    case 0:
        nFlags = 128;
        break;
    case 1:
        nFlags = 512;
        break;
    case 2:
        nFlags = 0x2000;
        break;
    default:
        nFlags = 64;
        break;
    }
    ((void(*)(void*, void*, void*, int, int, int, int, int, int))sub_0000000140DD98E0)(SUNIT_GetGameFromUnit(hPlayer), hPlayer, hItem, 0, nFlags, tPlace.nPlace, tPlace.nInventory, tPlace.nBodyLoc, tPlace.nXY);
    UNITS_RefreshInventory(hPlayer, 1);
    return true;
}

// 0x0000000140C66290
D2FoundPlaceStrc ITEMMODE_FindPlace(D2GameStrc* ptGame, UNIT* hPlayer, UNIT* hItem)
{
    int nBodyLoc;
    int nCell;
    if (sub_0000000140A43060(hPlayer, hItem, &nBodyLoc, 0))
    {
        return sub_0000000140A6A060(nBodyLoc);
    }
#line 1225 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    else if (ITEMSIsBeltable(hItem) && ITEMS_CheckIfAutoBeltable(UnitGetInventoryEx(hPlayer, __FILE__, __LINE__), hItem) && sub_0000000140A6DDF0(UnitGetInventoryEx(hPlayer, __FILE__, __LINE__), hItem, &nCell, 0))
    {
        return sub_0000000140A6A0C0((short)nCell);
    }
    else
    {
        int nInventory = sub_00000001409F8DC0(hPlayer, 0, (*(GameVersion*)&ptGame->gameVersion) != GameVersion::Original);
#line 1227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        void* hInventory = UnitGetInventoryEx(hPlayer, __FILE__, __LINE__);
        int nX;
        int nY;
        if (INVENTORY_GetFreePosition(hInventory, hItem, nInventory, &nX, &nY, 0))
        {
            D2ItemCellStrc tCell;
            tCell.nX = nX;
            tCell.nY = nY;
            return ((D2ItemPlaceStrc(*)(int, D2ItemCellStrc))sub_0000000140A6A120)(0, tCell);
        }
    }
    return sub_0000000140A7B800(g_0000000145D23984);
}

// 0x0000000140C664A0
bool sub_0000000140C664A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, unsigned char nArg6)
{
    long long nLocal1 = 0;
    void* pLocal2 = StatsGetState((UNIT*)pArg1, 7) ? (void*)ClientGetControlUnit(UnitGetClient((UNIT*)pArg1), 0) : pArg1;
    void* pLocal3 = INVENTORY_GetFirstCorpse((D2InventoryStrc*)UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pLocal2), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xD76));
    Object_140C664A0_1 tLocal9;
    for (; pLocal3; pLocal3 = sub_0000000140A72870((D2CorpseStrc*)((Object_140A72870*)pLocal3)))
    {
        int nLocal4 = sub_0000000140A728E0((D2CorpseStrc*)pLocal3);
        void* pLocal5 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
        void* pLocal6 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pLocal5), 0, nLocal4);
        if (pLocal6 && UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pLocal6), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xD79))
        {
            void* pLocal7 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pLocal6), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xD7A));
            for (; pLocal7; pLocal7 = ItemGetNextItem((UNIT*)pLocal7))
            {
                void* pLocal8 = (void*)nLocal1;
                ((Object_140C664A0*)&((D2Array_140C731C0*)(&tLocal9))->operator[]((unsigned long long)pLocal8))->p00 = pLocal7;
                ++nLocal1;
            }
        }
    }
    void* pLocal10 = GetData(&tLocal9);
    void* pLocal11 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
    void* pLocal12 = UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xD7D);
    Object_140C664A0_2 tLocal13;
    sub_0000000140C67CE0(&tLocal13, pArg1, pLocal12, (D2GameStrc*)pLocal11, pLocal10, nLocal1);
    if (!sub_0000000140C74DB0((Object_140C74DB0*)(&tLocal13)))
    {
        unsigned char nLocal14 = 0;
        sub_0000000140C730E0(&tLocal13);
        return *(bool*)&nLocal14;
    }
    D2ItemMoverStrc* pLocal15 = (D2ItemMoverStrc*)sub_0000000140C75030((Object_140C75030*)(&tLocal13));
    Object_140C664A0_4 tLocal16;
    *(Object_140C664A0_3*)(&tLocal16.p18F0) = *(Object_140C664A0_3*)pLocal15;
    unsigned long long nLocal17 = 0;
    for (; (void*)nLocal17 < pArg5; ++nLocal17)
    {
        void* pLocal18 = ((void*(*)(Object_140C68A20_1*, D2ItemSpotStrc*, unsigned char))sub_0000000140C68A20)((Object_140C68A20_1*)(&tLocal16.p18F0), (D2ItemSpotStrc*)(&((Object_140C664A0_5*)pArg2)[nLocal17]), nArg6);
        ((Object_140C664A0_6*)&((D2Array_140C73160*)(&tLocal16))->operator[](nLocal17))->p00 = pLocal18;
        if (!pLocal18 || UnitGetIdEx((UNIT*)((Object_140C664A0_6*)&((D2Array_140C73160*)(&tLocal16))->operator[](nLocal17))->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xD86) != ((int*)pArg4)[nLocal17])
        {
            if (((Object_140C664A0_6*)&((D2Array_140C73160*)(&tLocal16))->operator[](nLocal17))->p00)
            {
                LOGMANAGER_LogWritePrefixedLine("MSGC", "Unexpected item in specified location.");
            }
            unsigned char nLocal19 = 0;
            sub_0000000140C730E0(&tLocal13);
            return *(bool*)&nLocal19;
        }
    }
    unsigned long long nLocal20 = 0;
    for (; (void*)nLocal20 < pArg5; ++nLocal20)
    {
        if (!sub_0000000140C682F0((Object_140C6B930*)(&tLocal16.p18F0), (UNIT*)((Object_140C664A0_6*)&((D2Array_140C73160*)(&tLocal16))->operator[](nLocal20))->p00, (D2ItemSpotStrc*)(&((Object_140C664A0_8*)(&((Object_140C664A0_7*)pArg3)[nLocal20]))->n00), nArg6))
        {
            unsigned char nLocal22 = 0;
            sub_0000000140C730E0(&tLocal13);
            return *(bool*)&nLocal22;
        }
    }
    if (!sub_0000000140C68E20((Object_140C68E20*)(&tLocal16.p18F0), (Object_140C68E20_5*)pLocal15, nArg6))
    {
        unsigned char nLocal23 = 0;
        sub_0000000140C730E0(&tLocal13);
        return *(bool*)&nLocal23;
    }
    sub_0000000140C680E0(pLocal15, (D2ItemSpotStrc*)pArg2, (unsigned long long)pArg5);
    sub_0000000140C68140(&tLocal16.p18F0, pArg3, pArg5);
    if (StatsGetState((UNIT*)pArg1, 186) || StatsGetState((UNIT*)pArg1, 7))
    {
        unsigned char nLocal24 = 1;
        sub_0000000140C730E0(&tLocal13);
        return *(bool*)&nLocal24;
    }
    sub_0000000140C69250((Object_140C69250*)(&tLocal16.p18F0), (Object_140C69250_1*)pLocal15);
    D2GAME_ITEMS_UpdateInventoryItems((D2GameStrc*)(tLocal16.p1900), (UNIT*)(tLocal16.p18F0), 0, 0);
    if (!nArg6 && !sub_0000000140C681A0((Object_140C681A0*)(&tLocal16.p18F0), (Object_140C681A0_1*)pLocal15))
    {
        sub_0000000140C680E0((D2ItemMoverStrc*)(&tLocal16.p18F0), (D2ItemSpotStrc*)pArg3, (unsigned long long)pArg5);
        sub_0000000140C68140(pLocal15, pArg2, pArg5);
        sub_0000000140C69250((Object_140C69250*)pLocal15, (Object_140C69250_1*)pLocal15);
        D2GAME_ITEMS_UpdateInventoryItems((D2GameStrc*)((*(void**)&pLocal15->ptGame)), (UNIT*)((*(void**)&pLocal15->hPlayer)), 0, 0);
        ITEMMODE_RestoreSelectedSkills((UNIT*)(*(void**)&pLocal15->hPlayer), (Object_140C631F0*)(&pLocal15->n24));
        unsigned char nLocal25 = 0;
        sub_0000000140C730E0(&tLocal13);
        return *(bool*)&nLocal25;
    }
    unsigned long long nLocal26 = 0;
    for (; (void*)nLocal26 < pArg5; ++nLocal26)
    {
        if (sub_0000000140C61640((D2ItemSpotStrc*)((Object_140C61640*)(&((Object_140C664A0_5*)pArg2)[nLocal26]))) && !sub_0000000140C61640((D2ItemSpotStrc*)((Object_140C61640*)(&((Object_140C664A0_7*)pArg3)[nLocal26]))))
        {
            int nLocal27 = ((int*)pArg4)[nLocal26];
            void* pLocal28 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
            sub_0000000140C64B10((UNIT*)pArg1, SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pLocal28), 4, nLocal27));
        }
        if (!sub_0000000140C61640((D2ItemSpotStrc*)((Object_140C61640*)(&((Object_140C664A0_5*)pArg2)[nLocal26]))) && sub_0000000140C61640((D2ItemSpotStrc*)((Object_140C61640*)(&((Object_140C664A0_7*)pArg3)[nLocal26]))))
        {
            int nLocal29 = ((int*)pArg4)[nLocal26];
            void* pLocal30 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
            sub_0000000140C64A60((UNIT*)pArg1, SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pLocal30), 4, nLocal29));
        }
    }
    sub_0000000140C65960((UNIT*)pArg1);
    unsigned char nLocal31 = 1;
    sub_0000000140C730E0(&tLocal13);
    return *(bool*)&nLocal31;
}

// 0x0000000140C66C50
bool ITEMMODE_MoveItems(UNIT* hPlayer, D2ItemSpotStrc* aFrom, D2ItemSpotStrc* aTo, int* anFromGUIDs, int* anToGUIDs, unsigned long long nFrom, unsigned long long nTo, bool bForce)
{
    D2CorpseItemsStrc tCorpseItems;
    unsigned long long nCorpseItems = 0;
    UNIT* hOwner = StatsGetState(hPlayer, 7) ? ClientGetControlUnit(UnitGetClient(hPlayer), 0) : hPlayer;
#line 3514 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    for (D2CorpseStrc* ptCorpse = INVENTORY_GetFirstCorpse((D2InventoryStrc*)(UnitGetInventoryEx(hOwner, __FILE__, __LINE__))); ptCorpse; ptCorpse = sub_0000000140A72870(ptCorpse))
    {
        UNIT* hCorpse = SUNIT_GetServerUnit(SUNIT_GetGameFromUnit(hPlayer), 0, sub_0000000140A728E0(ptCorpse));
#line 3517 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        if (hCorpse && UnitGetInventoryEx(hCorpse, __FILE__, __LINE__))
#line 3518 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
            for (UNIT* hItem = INVENTORY_GetFirstItem((const D2InventoryStrc*)(UnitGetInventoryEx(hCorpse, __FILE__, __LINE__))); hItem; hItem = ItemGetNextItem(hItem))
                tCorpseItems[nCorpseItems++] = hItem;
    }
#line 3521 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2FoundMoverStrc tFound = ((D2FoundMoverStrc(*)(UNIT*, void*, D2GameStrc*, UNIT**, unsigned long long))sub_0000000140C67CE0)(hPlayer, UnitGetInventoryEx(hPlayer, __FILE__, __LINE__), SUNIT_GetGameFromUnit(hPlayer), tCorpseItems.GetData(), nCorpseItems);
    if (!tFound.IsFound())
        return false;
    D2ItemMoverStrc& tHeld = tFound.Get();
    D2ItemMoverStrc tMoved = tHeld;
    D2MovedItemsStrc tItems;
    for (unsigned long long i = 0; i < nFrom; ++i)
    {
#line 3530 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        if (!(tItems[i] = ((UNIT*(*)(D2ItemMoverStrc*, D2ItemSpotStrc*, bool))sub_0000000140C68A20)(&tMoved, &aFrom[i], bForce)) || UnitGetIdEx(tItems[i], __FILE__, __LINE__) != anFromGUIDs[i])
        {
            if (tItems[i])
                LOGMANAGER_LogWritePrefixedLine("MSGC", "Unexpected item in specified location.");
            return false;
        }
    }
    for (unsigned long long i = 0; i < nTo; ++i)
    {
        UNIT* hItem = ((UNIT*(*)(D2ItemMoverStrc*, D2ItemSpotStrc*, bool))sub_0000000140C68A20)(&tMoved, &aTo[i], bForce);
#line 3540 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        if (!hItem || UnitGetIdEx(hItem, __FILE__, __LINE__) != anToGUIDs[i])
        {
            if (hItem)
                LOGMANAGER_LogWritePrefixedLine("MSGC", "Unexpected item in specified location.");
            return false;
        }
    }
    for (unsigned long long i = 0; i < nFrom; ++i)
    {
        if (!sub_0000000140C682F0((Object_140C6B930*)(&tMoved), tItems[i], &aFrom[i], (unsigned char)bForce))
            return false;
    }
    if (!sub_0000000140C68E20((Object_140C68E20*)(&tMoved), (Object_140C68E20_5*)(&tHeld), (unsigned char)bForce))
        return false;
    sub_0000000140C680E0(&tHeld, aTo, nTo);
    if (StatsGetState(hPlayer, 186) || StatsGetState(hPlayer, 7))
        return true;
    sub_0000000140C69250((Object_140C69250*)(&tMoved), (Object_140C69250_1*)(&tHeld));
    D2GAME_ITEMS_UpdateInventoryItems(tMoved.ptGame, tMoved.hPlayer, 0, 0);
    for (unsigned long long i = 0; i < nTo; ++i)
    {
        UNIT* hItem = SUNIT_GetServerUnit(SUNIT_GetGameFromUnit(hPlayer), 4, anToGUIDs[i]);
        if (sub_0000000140C61640(&aTo[i]))
            sub_0000000140C64B10(hPlayer, hItem);
    }
    sub_0000000140C65960(hPlayer);
    return true;
}

// 0x0000000140C67340
bool ITEMMODE_EquipCursorItem(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    unsigned long long nLocal1 = 0;
    void* pLocal2 = StatsGetState((UNIT*)pArg1, 7) ? (void*)ClientGetControlUnit(UnitGetClient((UNIT*)pArg1), 0) : pArg1;
    void* pLocal3 = INVENTORY_GetFirstCorpse((D2InventoryStrc*)UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pLocal2), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x550));
    Object_140C67340_1 tLocal9;
    for (; pLocal3; pLocal3 = sub_0000000140A72870((D2CorpseStrc*)((Object_140A72870*)pLocal3)))
    {
        int nLocal4 = sub_0000000140A728E0((D2CorpseStrc*)pLocal3);
        void* pLocal5 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
        void* pLocal6 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pLocal5), 0, nLocal4);
        if (pLocal6 && UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pLocal6), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x553))
        {
            void* pLocal7 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pLocal6), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x554));
            for (; pLocal7; pLocal7 = ItemGetNextItem((UNIT*)pLocal7))
            {
                void* pLocal8 = (void*)nLocal1;
                ((Object_140C67340*)&((D2Array_140C731C0*)(&tLocal9))->operator[]((unsigned long long)pLocal8))->p00 = pLocal7;
                ++nLocal1;
            }
        }
    }
    void* pLocal10 = GetData(&tLocal9);
    void* pLocal11 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
    void* pLocal12 = UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x557);
    Object_140C67340_2 tLocal13;
    ((void(*)(void*, void*, void*, void*, void*, void*))sub_0000000140C67CE0)(&tLocal13, pArg1, pLocal12, pLocal11, pLocal10, (void*)nLocal1);
    if (!sub_0000000140C74DB0((Object_140C74DB0*)(&tLocal13)))
    {
        unsigned char nLocal14 = 0;
        sub_0000000140C730E0(&tLocal13);
        return *(bool*)&nLocal14;
    }
    void* pLocal15 = sub_0000000140C75030((Object_140C75030*)(&tLocal13));
    *(Object_140C67340_3*)(&tLocal9.p680) = *(Object_140C67340_3*)pLocal15;
    Object_140C67340_5* pLocal16 = (Object_140C67340_5*)pArg2;
    Object_140C67340_4* pLocal17 = (Object_140C67340_4*)pArg3;
    void* pLocal18 = sub_0000000140C729B0(pLocal17, pArg4);
    for (; pLocal17 != pLocal18; pLocal17 = pLocal17 + 1, pLocal16 = pLocal16 + 1)
    {
        int nLocal19 = pLocal17->n00;
        void* pLocal20 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
        void* item = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pLocal20), 4, nLocal19);
#line 1378 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT_TEXT(item, "item");
#line 1379 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT_TEXT(ITEMSGetType((UNIT*)item) != 4, "ITEMSGetType(item) != ITEMTYPE_GOLD");
        if (!sub_0000000140C682F0((Object_140C6B930*)(&tLocal9.p680), (UNIT*)item, (D2ItemSpotStrc*)pLocal16, nArg5))
        {
            unsigned char nLocal22 = 0;
            sub_0000000140C730E0(&tLocal13);
            return *(bool*)&nLocal22;
        }
    }
    if (!sub_0000000140C68E20((Object_140C68E20*)(&tLocal9.p680), (Object_140C68E20_5*)pLocal15, nArg5))
    {
        unsigned char nLocal23 = 0;
        sub_0000000140C730E0(&tLocal13);
        return *(bool*)&nLocal23;
    }
    sub_0000000140C68140(&tLocal9.p680, pArg2, pArg4);
    if (StatsGetState((UNIT*)pArg1, 186) || StatsGetState((UNIT*)pArg1, 7))
    {
        unsigned char nLocal24 = 1;
        sub_0000000140C730E0(&tLocal13);
        return *(bool*)&nLocal24;
    }
    sub_0000000140C69250((Object_140C69250*)(&tLocal9.p680), (Object_140C69250_1*)pLocal15);
    D2GAME_ITEMS_UpdateInventoryItems((D2GameStrc*)(tLocal9.p690), (UNIT*)(tLocal9.p680), 0, 0);
    unsigned long long nLocal25 = 0;
    for (; (void*)nLocal25 < pArg4; ++nLocal25)
    {
        int nLocal26 = ((int*)pArg3)[nLocal25];
        void* pLocal27 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
        void* pLocal28 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pLocal27), 4, nLocal26);
        if (sub_0000000140C61640((D2ItemSpotStrc*)((Object_140C61640*)(&((Object_140C67340_6*)pArg2)[nLocal25]))))
        {
            sub_0000000140C64A60((UNIT*)pArg1, pLocal28);
        }
        if (!UnitGetType((UNIT*)pArg1))
        {
            sub_0000000140D9BA50(SUNIT_GetGameFromUnit((UNIT*)pArg1), pArg1, pLocal28);
        }
    }
    sub_0000000140C65960((UNIT*)pArg1);
    unsigned char nLocal29 = 1;
    sub_0000000140C730E0(&tLocal13);
    return *(bool*)&nLocal29;
}

// 0x0000000140C67940
void* sub_0000000140C67940(Object_140C67940* pArg1, UNIT* pArg2, Object_140A6CA10* pArg3, void* pArg4, void** pArg5, long long nArg6)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->p18 = INVENTORY_GetLeftHandWeapon(pArg3);
    pArg1->b20 = sub_0000000140C6B6F0((Object_140C6B6F0_1*)pArg1, 267, 50);
    void* pLocal1;
    void* pLocal2 = sub_0000000140C72CA0(&pLocal1, &pArg2);
    sub_0000000140C73590((Object_140C73590_1*)pLocal2, &pArg1->n24);
    Object_140C67940_1 tLocal3;
    Object_140C73850_1* pLocal4 = (Object_140C73850_1*)sub_0000000140C72D00(&tLocal3, &pArg2, &pArg4);
    sub_0000000140C73850(pLocal4, (Object_140C73850*)(&pArg1->n4C));
    Object_140C67940_2 tLocal5;
    void* pLocal6 = sub_0000000140C72E50(&tLocal5, &pArg2, &pArg4);
    sub_0000000140C746F0((Object_140C746F0_1*)pLocal6, (Object_140C746F0*)(&pArg1->n64));
    Object_140C67940_3 tLocal7;
    void* pLocal8 = sub_0000000140C72D70(&tLocal7, &pArg2, &pArg4);
    sub_0000000140C74030((Object_140C74030_1*)pLocal8, (Object_140C74030*)(&pArg1->n7C));
    __stosb((unsigned char*)(&pArg1->n94), 0, 256);
    __stosb((unsigned char*)(&pArg1->n194), 0, 256);
    __stosb((unsigned char*)(&pArg1->n294), 0, 256);
    __stosb((unsigned char*)(&pArg1->n398), 0, 2048);
    __stosb((unsigned char*)(&pArg1->nB98), 0, 2048);
    __stosb((unsigned char*)(&pArg1->n1398), 0, 2048);
    __stosb((unsigned char*)(&pArg1->n1B98), 0, 80);
    __stosb((unsigned char*)(&pArg1->n1BE8), 0, 128);
    __stosb((unsigned char*)(&pArg1->n1C68), 0, 16);
    pArg1->p1C78 = nullptr;
    pArg1->n1C80 = 0;
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n1C84, 8, 208, (void(*)(void*))sub_0000000140C71980);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n2304, 8, 797, (void(*)(void*))sub_0000000140C71980);
    pArg1->p3BF0 = nullptr;
    pArg1->p3BF8 = nullptr;
    pArg1->p4878 = nullptr;
    pArg1->p4880 = nullptr;
    if (UnitGetType(pArg2) == 1 || StatsGetState(pArg2, 7))
    {
    }
    else
    {
        void* pLocal9;
        void* pLocal10;
        sub_0000000140C72770((Object_140C72770_1*)(&pLocal9), (Object_140C72770*)pArg5, &pArg5[nArg6], *(void**)sub_0000000140C72D40(&pLocal10, pArg1));
    }
    return pArg1;
}

// 0x0000000140C67CE0
void* sub_0000000140C67CE0(void* pArg1, void* pArg2, void* pArg3, D2GameStrc* pArg4, void* pArg5, long long nArg6)
{
    if (!pArg2 || !pArg3 || !pArg4 || ((UnitGetType((UNIT*)pArg2) || StatsGetState((UNIT*)pArg2, 186)) && (*(E8*)&pArg4->gameVersion) == (E8)1))
    {
        LOGMANAGER_LogWritePrefixedLine("MSGC", "Make inventory layout failed: owner: %u, inventory: %u, game: %u", pArg2 != 0, pArg3 != 0, pArg4 != 0);
        sub_0000000140C73060((Object_140C73060*)pArg1, g_0000000145D23984);
        return pArg1;
    }
    Object_140C67CE0_2 tLocal2;
    Object_140C67CE0_1 tLocal1;
    sub_0000000140C72FF0((Object_140C72FF0*)(&tLocal1), sub_0000000140C67940((Object_140C67940*)(&tLocal2), (UNIT*)pArg2, (Object_140A6CA10*)pArg3, pArg4, (void**)pArg5, nArg6));
    void* pLocal3 = INVENTORYGetHandItem((D2InventoryStrc*)pArg3);
    if (pLocal3)
    {
        void* pLocal4 = sub_0000000140C75030((Object_140C75030*)(&tLocal1));
        Object_140C67CE0_3 tLocal6;
        void* pLocal5 = sub_0000000140A6A180((Object_140A6A180*)(&tLocal6), pLocal3);
        if (!sub_0000000140C682F0((Object_140C6B930*)pLocal4, (UNIT*)pLocal3, (D2ItemSpotStrc*)pLocal5, 1))
        {
            char aLocal7[2048];
            sub_0000000140BCBCC0(pArg4, pLocal3, pArg2, aLocal7, (unsigned int)0x800);
            LOGMANAGER_LogWritePrefixedLine("MSGC", "Inventory hand item not consistent %s", aLocal7);
            sub_0000000140C73060((Object_140C73060*)pArg1, g_0000000145D23984);
            sub_0000000140C730E0(&tLocal1);
            return pArg1;
        }
    }
    void* pLocal8 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg3);
    for (; pLocal8; pLocal8 = ItemGetNextItem((UNIT*)pLocal8))
    {
        void* pLocal9 = sub_0000000140C75030((Object_140C75030*)(&tLocal1));
        Object_140C67CE0_4 tLocal11;
        void* pLocal10 = sub_0000000140A6A180((Object_140A6A180*)(&tLocal11), pLocal8);
        if (!sub_0000000140C682F0((Object_140C6B930*)pLocal9, (UNIT*)pLocal8, (D2ItemSpotStrc*)pLocal10, 1))
        {
            char aLocal12[2048];
            sub_0000000140BCBCC0(pArg4, pLocal8, pArg2, aLocal12, (unsigned int)0x800);
            LOGMANAGER_LogWritePrefixedLine("MSGC", "Inventory list item not consistent %s", aLocal12);
            sub_0000000140C73060((Object_140C73060*)pArg1, g_0000000145D23984);
            sub_0000000140C730E0(&tLocal1);
            return pArg1;
        }
    }
    void* pLocal13 = sub_0000000140C75030((Object_140C75030*)(&tLocal1));
    void* pLocal14 = sub_0000000140C75030((Object_140C75030*)(&tLocal1));
    if (!sub_0000000140C68E20((Object_140C68E20*)pLocal13, (Object_140C68E20_5*)pLocal14, 0))
    {
        sub_0000000140C73060((Object_140C73060*)pArg1, g_0000000145D23984);
        sub_0000000140C730E0(&tLocal1);
        return pArg1;
    }
    sub_0000000140C72F50((Object_140C72F50*)pArg1, (Object_140C72F50_1*)(&tLocal1));
    sub_0000000140C730E0(&tLocal1);
    return pArg1;
}

// 0x0000000140C680E0
void sub_0000000140C680E0(D2ItemMoverStrc* pArg1, D2ItemSpotStrc* pArg2, unsigned long long nArg3)
{
    void* pLocal2;
    void* pLocal1;
    sub_0000000140C727F0((Object_140C727F0_1*)(&pLocal1), (Object_140C727F0*)pArg2, &((Object_140C680E0*)pArg2)[nArg3], ((Object_140C680E0_1*)sub_0000000140C72CD0(&pLocal2, pArg1))->p00);
}

// 0x0000000140C681A0
bool sub_0000000140C681A0(Object_140C681A0* pArg1, Object_140C681A0_1* pArg2)
{
    for (unsigned int nLocal1 = 1; nLocal1 < 11; ++nLocal1)
    {
        void* pLocal2 = pArg1->ap1B98[(unsigned long long)(nLocal1 - 1)];
        if (pLocal2)
        {
            if (pLocal2 == pArg2->ap1B98[(unsigned long long)(nLocal1 - 1)])
                continue;
            if (nLocal1 == 5 && pArg1->ap1B98[(unsigned long long)(nLocal1 - 1)] == pArg2->ap1C68[1])
                continue;
            if (nLocal1 == 4 && pArg1->ap1B98[(unsigned long long)(nLocal1 - 1)] == pArg2->ap1C68[0])
                continue;
            if (!sub_0000000140A42910(pLocal2, pArg1->p00, 0, nullptr, nullptr, nullptr, 0))
            {
                LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"requirements not met for body location: %u", nLocal1);
                return false;
            }
        }
    }
    return true;
}

// 0x0000000140C682F0
bool sub_0000000140C682F0(Object_140C6B930* pArg1, UNIT* pArg2, D2ItemSpotStrc* pArg3, unsigned char nArg4)
{
    if (ItemTestFlag(pArg2, -1) || ITEMSDataTestFlagsDebug(pArg2, 745, 0xC0D, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp") || sub_00000001409F4970(pArg2) || sub_00000001409F49A0(pArg2))
    {
        int nLocal1 = sub_00000001409F49A0(pArg2);
        int nLocal2 = sub_00000001409F4970(pArg2);
        int nLocal3 = ITEMSDataGetFlags(pArg2) & 0x2E9;
        int nLocal4 = ItemGetCommandFlags(pArg2);
        LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Item has pending action. CmdFlags: 0x%08X, Flags: 0x%08X, InventoryOnlyAdd: %u, InventoryOnlyDestroy: %u", nLocal4, nLocal3, nLocal2, nLocal1);
        return false;
    }
    if (!sub_0000000140A6A200(pArg3) || !sub_0000000140C6B930((Object_140C6B930*)((Object_140C6B930_in682F0*)pArg1), (Object_140C6B930_1*)pArg3, nArg4))
    {
        int nLocal5 = pArg3->n0A;
        int nLocal6 = pArg3->n08;
        int nLocal7 = pArg3->n00;
        int nLocal8 = pArg3->n0C;
        int nLocal9 = pArg3->n04;
        int nLocal10 = ((Object_140C6B930_in682F0*)pArg1)->n20;
        int nLocal11 = StatsGetState(((Object_140C6B930_in682F0*)pArg1)->p00, 54);
        int nLocal12 = StatsGetState(((Object_140C6B930_in682F0*)pArg1)->p00, 7);
        int nLocal13 = UnitIsDead(((Object_140C6B930_in682F0*)pArg1)->p00);
        LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Tried to remove unreachable item. Dead: %u, Body: %u, Uninterruptable: %u, near bank: %u, page: %u, loc: %u, mode: %u, x: %u, y: %u", nLocal13, nLocal12, nLocal11, nLocal10, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5);
        return false;
    }
    UNIT** pLocal14 = (UNIT**)sub_0000000140C6B580((Object_140C6B580_1*)((Object_140C6B930_in682F0*)pArg1), pArg3);
    if (*pLocal14)
    {
        int nLocal15 = pArg3->n0A;
        int nLocal16 = pArg3->n08;
        int nLocal17 = pArg3->n00;
        int nLocal18 = pArg3->n0C;
        int nLocal19 = pArg3->n04;
        int nLocal20 = UnitGetIdEx(*pLocal14, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xC25);
        LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Insert overlaps with item id 0x%08X at: %u, loc: %u, mode: %u, x: %u, y: %u", nLocal20, nLocal19, nLocal18, nLocal17, nLocal16, nLocal15);
        return false;
    }
    if (!sub_0000000140C69D20((Object_140C696E0*)((Object_140C6B930_in682F0*)pArg1), pArg2, pArg3))
        return false;
    if (!ITEMMODE_CanTakeLimitedItem((D2TradeStateStrc*)((Object_140C6B930_in682F0*)pArg1), pArg2))
    {
        Object_140C682F0 tLocal21 = { "" };
        sub_0000000140BCBCC0(((Object_140C6B930_in682F0*)pArg1)->p10, pArg2, ((Object_140C6B930_in682F0*)pArg1)->p00, &tLocal21, (unsigned int)0x800);
        LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Unable to place item due to class restrictions. Item:\n %s", &tLocal21);
        return false;
    }
    if (UnitGetItemCode(pArg2) == 0x20786F62 && sub_0000000140C6B930((Object_140C6B930*)((Object_140C6B930_in682F0*)pArg1), (Object_140C6B930_1*)pArg3, 0))
        ++((Object_140C6B930_in682F0*)pArg1)->n1C80;
    sub_0000000140C6B410(pArg2, (short*)(&((Object_140C6B930_in682F0*)pArg1)->n3C00), (long long*)(&((Object_140C6B930_in682F0*)pArg1)->n4880), (void**)(&((Object_140C6B930_in682F0*)pArg1)->n2304), (long long*)(&((Object_140C6B930_in682F0*)pArg1)->n3BF8));
    if (pArg3->n04 == 3)
        sub_0000000140A72100(pArg2, pArg3, &((Object_140C6B930_in682F0*)pArg1)->n294);
    else if (pArg3->n04 == 0)
        sub_0000000140A72100(pArg2, pArg3, &((Object_140C6B930_in682F0*)pArg1)->n94);
    else if (pArg3->n04 != 255)
        sub_0000000140A72100(pArg2, pArg3, &((Object_140C6B930_in682F0*)pArg1)->n194);
    *pLocal14 = pArg2;
    return true;
}

// 0x0000000140C688A0
void* sub_0000000140C688A0(Object_140C688A0_2* pArg1, void* pArg2, void* pArg3, Object_140C688A0_1* pArg4)
{
    Object_140C688A0 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.p08 = sub_0000000140A6A120((Object_140A6A120*)(&tLocal1.n10), pArg4->n04, pArg4->n08);
    sub_0000000140C71AD0((Object_140C71AD0*)(&tLocal1.n20), &tLocal1, tLocal1.p08);
    if (!pArg4->n04)
    {
        tLocal1.n20 = (unsigned char)sub_0000000140A71E90(pArg3, (Object_140A71E90_3*)pArg4, (Object_140A71E90*)(&pArg1->n64), &pArg1->n94);
    }
    else
    {
        if (pArg4->n04 == 3)
        {
            tLocal1.n20 = (unsigned char)sub_0000000140A71E90(pArg3, (Object_140A71E90_3*)pArg4, (Object_140A71E90*)(&pArg1->n7C), &pArg1->n294);
        }
        else
        {
            tLocal1.n20 = (unsigned char)sub_0000000140A71E90(pArg3, (Object_140A71E90_3*)pArg4, (Object_140A71E90*)(&pArg1->n4C), &pArg1->n194);
        }
    }
    if (!tLocal1.n20)
    {
        tLocal1.n02 = 0;
        tLocal1.n04 = 0;
        tLocal1.n2C = *(int*)((char*)&tLocal1 + 2);
    }
    *(Object_140C688A0_3*)pArg2 = *(Object_140C688A0_3*)(&tLocal1.n20);
    return pArg2;
}

// 0x0000000140C68A20
int sub_0000000140C68A20(Object_140C68A20_1* pArg1, D2ItemSpotStrc* pArg2, unsigned char nArg3)
{
    if (!sub_0000000140A6A200(pArg2) || !sub_0000000140C6B930((Object_140C6B930*)pArg1, (Object_140C6B930_1*)pArg2, nArg3))
    {
        int nLocal1 = pArg2->n0A;
        int nLocal2 = pArg2->n08;
        int nLocal3 = pArg2->n00;
        int nLocal4 = pArg2->n0C;
        int nLocal5 = pArg2->n04;
        int nLocal6 = pArg1->n20;
        int nLocal7 = StatsGetState((UNIT*)pArg1->p00, 54);
        int nLocal8 = StatsGetState((UNIT*)pArg1->p00, 7);
        int nLocal9 = UnitIsDead((UNIT*)pArg1->p00);
        LOGMANAGER_LogWritePrefixedLine("MSGC", "Tried to remove unreachable item. Dead: %u, Body: %u, Uninterruptable: %u, near bank: %u, page: %u, loc: %u, mode: %u, x: %u, y: %u", nLocal9, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4, nLocal3, nLocal2, nLocal1);
        return 0;
    }
    Object_140C68A20_2* pLocal10 = (Object_140C68A20_2*)sub_0000000140C6B580((Object_140C6B580_1*)pArg1, pArg2);
    if (!pLocal10->p00)
    {
        LOGMANAGER_LogWritePrefixedLine("MSGC", "No item found at page: %u, loc: %u, mode: %u, x: %u, y: %u", pArg2->n04, pArg2->n0C, pArg2->n00, (unsigned short)pArg2->n08, pArg2->n0A);
        return 0;
    }
    Object_140C68A20_3 tLocal14;
    if (ItemTestFlag((UNIT*)pLocal10->p00, -1) || ITEMSDataTestFlagsDebug((UNIT*)pLocal10->p00, 745, 0xAE9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp") || sub_00000001409F4970(pLocal10->p00) || sub_00000001409F49A0(pLocal10->p00))
    {
        int nLocal11 = sub_00000001409F49A0(pLocal10->p00);
        int nLocal12 = sub_00000001409F4970(pLocal10->p00);
        int nLocal13 = ITEMSDataGetFlags((UNIT*)pLocal10->p00) & 745;
        tLocal14.n00 = ItemGetCommandFlags((UNIT*)pLocal10->p00);
        LOGMANAGER_LogWritePrefixedLine("MSGC", "Item has pending action. CmdFlags: 0x%08X, Flags: 0x%08X, InventoryOnlyAdd: %u, InventoryOnlyDestroy: %u", tLocal14.n00, nLocal13, nLocal12, nLocal11);
        return 0;
    }
    if (pArg2->n04 == 3)
    {
        sub_0000000140A721C0(pLocal10->p00, pArg2, &pArg1->n294);
    }
    else
    {
        if (!pArg2->n04)
        {
            sub_0000000140A721C0(pLocal10->p00, pArg2, &pArg1->n94);
        }
        else
        {
            if (pArg2->n04 != 255)
            {
                sub_0000000140A721C0(pLocal10->p00, pArg2, &pArg1->n194);
            }
        }
    }
    if (UnitGetItemCode((UNIT*)pLocal10->p00) == 0x20786F62)
    {
        --pArg1->n1C80;
    }
    ITEMMODE_ForgetLimitedItem((D2TradeStateStrc*)pArg1, (UNIT*)(pLocal10->p00));
    tLocal14.p04 = 0;
    return (int)(long long)sub_0000000140C726B0((Object_140C726B0_1*)pLocal10, &tLocal14.p04);
}

// 0x0000000140C68E20
bool sub_0000000140C68E20(Object_140C68E20* pArg1, Object_140C68E20_5* pArg2, unsigned char nArg3)
{
    if (!sub_0000000140A716B0((UNIT*)pArg1->p00, (UNIT*)pArg1->a1B98[4], (UNIT*)pArg1->a1B98[3], 5))
    {
        LOGMANAGER_LogWritePrefixedLine("MSGC", "Inventory inconsistent because unit could not carry items in both arms.");
        return false;
    }
    if (!sub_0000000140A716B0((UNIT*)pArg1->p00, (UNIT*)pArg1->a1C68[1], (UNIT*)pArg1->a1C68[0], 12))
    {
        LOGMANAGER_LogWritePrefixedLine("MSGC", "Inventory inconsistent because unit could not carry items in weapon swap arms.");
        return false;
    }
    if (UnitGetType((UNIT*)pArg1->p00) || StatsGetState((UNIT*)pArg1->p00, 7) || StatsGetState((UNIT*)pArg1->p00, 186))
    {
        return true;
    }
    Object_140C68E20_1 tLocal1;
    sub_0000000140B10880(UnitGetGameVersion((UNIT const*)pArg1->p00), pArg1->a1B98[7] ? sub_00000001409F8A90((UNIT*)pArg1->a1B98[7]) : 2, 0, (Object_140B10880*)(&tLocal1));
    Object_140C68E20_2 tLocal3 = {};
    unsigned char nLocal2 = tLocal3.n00;
    unsigned char nLocal4 = nLocal2;
    void* pLocal5 = sub_0000000140C72640(&pArg1->n1BE8);
    void* pLocal6 = sub_0000000140C729E0(sub_0000000140C725B0(&pArg1->n1BE8), &((Object_140C68E20_3*)((unsigned long long)(unsigned int)tLocal1.n04))->n00);
    if (sub_0000000140C72540((Object_140C72540*)pLocal6, pLocal5, nLocal4))
    {
        LOGMANAGER_LogWritePrefixedLine("MSGC", "Inventory inconsistent because player had items in invalid belt slots.");
        return false;
    }
    if (!nArg3)
    {
        unsigned char nLocal7 = 0;
        unsigned char nLocal8 = 1;
        unsigned int nLocal9 = 0;
        for (; (!nLocal7 || nLocal8) && nLocal9 < (unsigned int)pArg1->n7C; ++nLocal9)
        {
            unsigned int nLocal10 = 0;
            for (; (!nLocal7 || nLocal8) && nLocal10 < (unsigned int)pArg1->n7D; ++nLocal10)
            {
                if (((long long*)(&pArg1->a1398[nLocal9]))[nLocal10] != ((long long*)(&pArg2->a1398[nLocal9]))[nLocal10])
                {
                    nLocal7 = 1;
                }
                if (((long long*)(&pArg1->a1398[nLocal9]))[nLocal10])
                {
                    nLocal8 = 0;
                }
            }
        }
        if (!pArg1->n1C80 && ((!pArg2->n1C80 && nLocal7) || (!nLocal8 && pArg2->n1C80)))
        {
            LOGMANAGER_LogWritePrefixedLine("MSGC", "Inventory inconsistent because player cube changed but player does not have access. cubes: %u, cubeChanged: %u, other: %u, cubeEmpty: %u", pArg1->n1C80, (unsigned char)nLocal7, (unsigned short)pArg2->n1C80, nLocal8);
            return false;
        }
    }
    return true;
}

// 0x0000000140C69250
void sub_0000000140C69250(Object_140C69250* pArg1, Object_140C69250_1* pArg2)
{
    void* pLocal1 = pArg1->ap1B98[4];
    void* pLocal2 = pArg1->ap1B98[3];
    bool bLocal3 = pLocal1 != pArg2->ap1B98[4];
    bool bLocal4 = pLocal2 != pArg2->ap1B98[3];
    if (pLocal2 && bLocal4)
        INVENTORY_UpdateWeaponGUIDOnInsert(pArg1->p08, pLocal2);
    if (pLocal1 && bLocal3)
        INVENTORY_UpdateWeaponGUIDOnInsert(pArg1->p08, pLocal1);
}

// 0x0000000140C69360
int ITEMMODE_MapKind(int nKind)
{
    switch (nKind)
    {
    case 1:
        return 3;
    case 2:
        return 4;
    case 3:
        return 1;
    case 4:
        return 0;
    case 5:
        return 2;
    case 6:
        return 5;
    case 7:
        return 6;
    case 8:
        return 7;
    case 9:
        return 8;
    case 10:
        return 9;
    case 12:
        return 2;
    case 11:
        return 0;
    }
    __assume(0);
}

// 0x0000000140C69420
bool sub_0000000140C69420(UNIT** pArg1, UNIT* pArg2, int nArg3)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    sub_0000000140A42160(pArg2, &nLocal1, &nLocal2);
    if (nArg3 == 0)
        return false;
    if (nArg3 >= 11)
        nArg3 = nArg3 == 12 ? 5 : 4;
    if (UnitGetType(*pArg1) == 1 && (nArg3 == 4 || nArg3 == 5))
    {
        int nLocal3;
        int nLocal4;
        sub_0000000140ADD070(*pArg1, &nLocal4, &nLocal3);
        bool bLocal5 = nLocal4 != -1 && ITEMSIsA(pArg2, nLocal4);
        bool bLocal6 = nLocal3 != -1 && ITEMSIsA(pArg2, nLocal3);
        if (bLocal5 && bLocal6)
            return nLocal1 == nArg3 || nLocal2 == nArg3;
        else if (bLocal5)
            return nLocal1 == nArg3;
        else if (bLocal6)
            return nLocal2 == nArg3;
        return false;
    }
    return nLocal1 == nArg3 || nLocal2 == nArg3;
}

// 0x0000000140C69610
void* sub_0000000140C69610(Object_140C69610* pArg1, UNIT* pArg2, int nArg3)
{
    Object_140C69610 tLocal1 = {};
    int nLocal2 = sub_00000001409F8DC0(pArg2, (unsigned char)nArg3, Byte(SUNIT_GetGameFromUnit(pArg2)->gameVersion) != Byte(1) ? 1 : 0);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg2);
    sub_0000000140B0CE20(nLocal3, nLocal2, 0, &tLocal1);
    *pArg1 = tLocal1;
    return pArg1;
}

// 0x0000000140C696E0
bool sub_0000000140C696E0(Object_140C696E0* pArg1, int nArg2)
{
    if (StatsGetState(pArg1->p00, 186))
        return false;
    int nLocal1 = !UnitGetType(pArg1->p00) ? 13 : 11;
    if (Byte(pArg1->p10->n106) == Byte(1))
        nLocal1 = !UnitGetType(pArg1->p00) ? 11 : 0;
    if (nArg2 <= 0 || nArg2 >= nLocal1)
        return false;
    int nLocal2 = 11;
    if (!UnitGetType(pArg1->p00))
        nLocal2 = sub_00000001409F8DC0(pArg1->p00, 0, Byte(pArg1->p10->n106) != Byte(1) ? 1 : 0);
    Object_140C696E0_2 tLocal3;
    tLocal3.n00 = -1;
    tLocal3.n04 = -1;
    tLocal3.n08 = 1;
    tLocal3.n0C = -1;
    tLocal3.n10 = 0;
    tLocal3.n11 = 0;
    int nLocal4 = ITEMMODE_MapKind(nArg2);
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1->p00);
    sub_0000000140B0CE90(nLocal5, nLocal2, 0, &tLocal3, nLocal4);
    return tLocal3.n0C >= 0 || tLocal3.n00 >= 0 || tLocal3.n08 >= 0 || tLocal3.n04 >= 0;
}

// 0x0000000140C698C0
bool sub_0000000140C698C0(UNIT** pArg1, UNIT* pArg2)
{
    if (!ITEMSDataTestFlagsDebug(pArg2, 16, 0xB94, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"))
        return false;
    unsigned char nLocal1 = sub_0000000140A41570(pArg2) ? true : false;
    if (nLocal1)
    {
        if (!UnitGetType(*pArg1) && UnitGetClassEx(*pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xB9A) == ITEMS_GetClassOfClassSpecificItem(pArg2))
            return true;
        if (UnitGetType(*pArg1) != 1)
            return false;
    }
    if (UnitGetType(*pArg1) != 1)
        return true;
    if (ITEMSDataTestFlagsDebug(pArg2, 256, 0xBA3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"))
        return false;
    if (sub_0000000140A482B0(*pArg1, pArg2, 0))
        return false;
    unsigned char nLocal2 = MonsterIsHireable(*pArg1) ? true : false;
    unsigned char nLocal3 = (unsigned char)(nLocal2 && nLocal1 ? sub_00000001409FF7D0(*pArg1) == ITEMS_GetClassOfClassSpecificItem(pArg2) ? 1 : 0 : 1);
    if (nLocal2 && (ITEMSIsA(pArg2, 3) || ITEMSIsA(pArg2, 37)))
        return *(bool*)&nLocal3;
    unsigned char nLocal4 = ITEMS_CheckWeaponIfTwoHanded(pArg2) ? true : false;
    int nLocal5;
    unsigned char nLocal6;
    bool bLocal7 = !nLocal4 || !(nLocal5 = UnitGetClassEx(*pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xBB2), (nLocal6 = UnitGetGameVersion((UNIT const*)*pArg1), MonsterClassTestFlag(nLocal6, nLocal5, 29)));
    int nLocal8;
    int nLocal9;
    sub_0000000140ADD070(*pArg1, &nLocal9, &nLocal8);
    return nLocal3 && bLocal7 && (nLocal9 != -1 && ITEMSIsA(pArg2, nLocal9) || nLocal8 != -1 && ITEMSIsA(pArg2, nLocal8));
}

// 0x0000000140C69BC0
bool sub_0000000140C69BC0(void* pArg1, void* pArg2, D2ItemSpotStrc* pArg3, Object_140C69BC0_1* pArg4, void* pArg5)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    ITEMS_GetDimensions(pArg2, &nLocal1, &nLocal2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h"), 0x7AC);
    if (!nLocal1 || !nLocal2)
    {
        return false;
    }
    if (pArg3->n08 >= pArg4->n00 || pArg3->n0A >= pArg4->n01)
    {
        return false;
    }
    if (pArg4->n00 - pArg3->n08 < nLocal1 || pArg4->n01 - pArg3->n0A < nLocal2)
    {
        return false;
    }
    unsigned int nLocal3 = 0;
    for (; nLocal3 < (unsigned int)nLocal1; ++nLocal3)
    {
        unsigned int nLocal4 = 0;
        for (; nLocal4 < (unsigned int)nLocal2; ++nLocal4)
        {
            if (((unsigned char*)(&((Object_140C69BC0_2*)pArg5)[pArg3->n08 + nLocal3]))[pArg3->n0A + nLocal4])
            {
                return false;
            }
        }
    }
    return true;
}

// 0x0000000140C69D20
bool sub_0000000140C69D20(Object_140C696E0* pArg1, UNIT* pArg2, D2ItemSpotStrc* pArg3)
{
    if (pArg3->n00 == 4)
        return !((Object_140C696E0_in69D20*)pArg1)->p1C78;
    else if (pArg3->n00 == 2)
    {
        if (!ITEMSIsBeltable(pArg2))
            LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Tried to place an item in the belt that wasn't usable in the belt.");
        return ITEMSIsBeltable(pArg2) && !((Object_140C696E0_in69D20*)pArg1)->ap1BE8[(unsigned long long)(unsigned int)pArg3->n08];
    }
    else if (pArg3->n04 == 0)
    {
        if (!sub_0000000140C69BC0(((Object_140C696E0_in69D20*)pArg1), pArg2, pArg3, (Object_140C69BC0_1*)(&((Object_140C696E0_in69D20*)pArg1)->n64), &((Object_140C696E0_in69D20*)pArg1)->n94))
            LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Invalid coordinates for grid. page: %u, loc: %u, mode: %u, x: %u, y: %u", pArg3->n04, pArg3->n0C, pArg3->n00, pArg3->n08, pArg3->n0A);
        return sub_0000000140C69BC0(((Object_140C696E0_in69D20*)pArg1), pArg2, pArg3, (Object_140C69BC0_1*)(&((Object_140C696E0_in69D20*)pArg1)->n64), &((Object_140C696E0_in69D20*)pArg1)->n94);
    }
    else if (pArg3->n04 == 3)
    {
        if (UnitGetItemCode(pArg2) == 0x20786F62)
            LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Tried to place the cube in the cube!");
        if (!sub_0000000140C69BC0(((Object_140C696E0_in69D20*)pArg1), pArg2, pArg3, (Object_140C69BC0_1*)(&((Object_140C696E0_in69D20*)pArg1)->n7C), &((Object_140C696E0_in69D20*)pArg1)->n294))
            LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Invalid coordinates for grid. page: %u, loc: %u, mode: %u, x: %u, y: %u", pArg3->n04, pArg3->n0C, pArg3->n00, pArg3->n08, pArg3->n0A);
        return UnitGetItemCode(pArg2) != 0x20786F62 && sub_0000000140C69BC0(((Object_140C696E0_in69D20*)pArg1), pArg2, pArg3, (Object_140C69BC0_1*)(&((Object_140C696E0_in69D20*)pArg1)->n7C), &((Object_140C696E0_in69D20*)pArg1)->n294);
    }
    else if (pArg3->n04 == 4)
    {
        if (!sub_0000000140C69BC0(((Object_140C696E0_in69D20*)pArg1), pArg2, pArg3, (Object_140C69BC0_1*)(&((Object_140C696E0_in69D20*)pArg1)->n4C), &((Object_140C696E0_in69D20*)pArg1)->n194))
            LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Invalid coordinates for grid. page: %u, loc: %u, mode: %u, x: %u, y: %u", pArg3->n04, pArg3->n0C, pArg3->n00, pArg3->n08, pArg3->n0A);
        return sub_0000000140C69BC0(((Object_140C696E0_in69D20*)pArg1), pArg2, pArg3, (Object_140C69BC0_1*)(&((Object_140C696E0_in69D20*)pArg1)->n4C), &((Object_140C696E0_in69D20*)pArg1)->n194);
    }
    else if (pArg3->n0C < 11)
    {
        bool bLocal1 = sub_0000000140C698C0((UNIT**)((Object_140C696E0_in69D20*)pArg1), pArg2);
        bool bLocal2 = bLocal1 && sub_0000000140C696E0((Object_140C696E0*)((Object_140C696E0_in69D20*)pArg1), pArg3->n0C);
        bool bLocal3 = bLocal2 && sub_0000000140C69420((UNIT**)((Object_140C696E0_in69D20*)pArg1), pArg2, pArg3->n0C);
        if (!bLocal3)
            LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Item could not be equipped in body location. ItemCanBeWorn: %u, HasBodyLocation: %u, ItemTypeCanBeUsedInLocation: %u.", bLocal1, bLocal2, bLocal3);
        return sub_0000000140C698C0((UNIT**)((Object_140C696E0_in69D20*)pArg1), pArg2) && sub_0000000140C696E0((Object_140C696E0*)((Object_140C696E0_in69D20*)pArg1), pArg3->n0C) && sub_0000000140C69420((UNIT**)((Object_140C696E0_in69D20*)pArg1), pArg2, pArg3->n0C) && !((Object_140C696E0_in69D20*)pArg1)->ap1B98[pArg3->n0C - 1];
    }
    else
    {
        bool bLocal4 = sub_0000000140C698C0((UNIT**)((Object_140C696E0_in69D20*)pArg1), pArg2);
        bool bLocal5 = bLocal4 && sub_0000000140C696E0((Object_140C696E0*)((Object_140C696E0_in69D20*)pArg1), pArg3->n0C);
        bool bLocal6 = bLocal5 && sub_0000000140C69420((UNIT**)((Object_140C696E0_in69D20*)pArg1), pArg2, pArg3->n0C);
        if (!bLocal6)
            LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"Item could not be equipped in body location. ItemCanBeWorn: %u, HasBodyLocation: %u, ItemTypeCanBeUsedInLocation: %u.", bLocal4, bLocal5, bLocal6);
        return sub_0000000140C698C0((UNIT**)((Object_140C696E0_in69D20*)pArg1), pArg2) && sub_0000000140C696E0((Object_140C696E0*)((Object_140C696E0_in69D20*)pArg1), pArg3->n0C) && sub_0000000140C69420((UNIT**)((Object_140C696E0_in69D20*)pArg1), pArg2, pArg3->n0C) && !((Object_140C696E0_in69D20*)pArg1)->ap1C68[pArg3->n0C - 11];
    }
}

// 0x0000000140C6A460
bool ITEMMODE_IsInLimitedLists(UNIT* hItem, short* pFirst, short* pLast, D2QuestItemStrc* ptFirst, D2QuestItemStrc* ptLast)
{
    unsigned char nVersion = UnitGetGameVersion(hItem);
    if (ItemGetQuality(hItem) == 7 && ItemGetFileIndex(hItem) >= 0)
    {
        int nUnique = ItemGetFileIndex(hItem);
        D2UniqueItemsTxt* ptUnique = ((D2UniqueItemsTxt*)sub_000000014040F100(nVersion, nUnique));
        if (ptUnique && ptUnique->nCarryOne > 0 && ((bool(*)(short*, short*, D2SameUniqueStrc))sub_0000000140C724D0)(pFirst, pLast, D2SameUniqueStrc(ptUnique, nVersion)))
            return true;
    }
#line 3164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt(nVersion, UnitGetClassEx(hItem, __FILE__, __LINE__));
    if (ptItemsTxt && ptItemsTxt->n13A)
    {
    int dwCode = UnitGetItemCode(hItem);
    if (((unsigned long long(*)(D2QuestItemStrc*, D2QuestItemStrc*, const D2QuestItemStrc&))sub_0000000140C725C0)(ptFirst, ptLast, D2QuestItemStrc(dwCode, ptItemsTxt->n13A)))
        return true;
    switch ((unsigned int)dwCode)
    {
    case ' 43j':
        if (((unsigned long long(*)(D2QuestItemStrc*, D2QuestItemStrc*, const D2QuestItemStrc&))sub_0000000140C725C0)(ptFirst, ptLast, sub_0000000140C71A70((int)' 43g', ptItemsTxt->n13A)))
            return true;
        break;
    case ' 43g':
        if (((unsigned long long(*)(D2QuestItemStrc*, D2QuestItemStrc*, const D2QuestItemStrc&))sub_0000000140C725C0)(ptFirst, ptLast, sub_0000000140C71A70((int)' 43j', ptItemsTxt->n13A)))
            return true;
        break;
    case ' skb':
        if (((unsigned long long(*)(D2QuestItemStrc*, D2QuestItemStrc*, const D2QuestItemStrc&))sub_0000000140C725C0)(ptFirst, ptLast, sub_0000000140C71A70((int)' dkb', ptItemsTxt->n13A)))
            return true;
        break;
    case ' dkb':
        if (((unsigned long long(*)(D2QuestItemStrc*, D2QuestItemStrc*, const D2QuestItemStrc&))sub_0000000140C725C0)(ptFirst, ptLast, sub_0000000140C71A70((int)' skb', ptItemsTxt->n13A)))
            return true;
        break;
    case ' 33d':
        if (((unsigned long long(*)(D2QuestItemStrc*, D2QuestItemStrc*, const D2QuestItemStrc&))sub_0000000140C725C0)(ptFirst, ptLast, sub_0000000140C71A70((int)' 33g', ptItemsTxt->n13A)))
            return true;
        break;
    case ' 33g':
        if (((unsigned long long(*)(D2QuestItemStrc*, D2QuestItemStrc*, const D2QuestItemStrc&))sub_0000000140C725C0)(ptFirst, ptLast, sub_0000000140C71A70((int)' 33d', ptItemsTxt->n13A)))
            return true;
        break;
    case ' tsh':
        if (((unsigned long long(*)(D2QuestItemStrc*, D2QuestItemStrc*, const D2QuestItemStrc&))sub_0000000140C725C0)(ptFirst, ptLast, sub_0000000140C71A70((int)' fsm', ptItemsTxt->n13A)))
            return true;
        if (((unsigned long long(*)(D2QuestItemStrc*, D2QuestItemStrc*, const D2QuestItemStrc&))sub_0000000140C725C0)(ptFirst, ptLast, sub_0000000140C71A70((int)' piv', ptItemsTxt->n13A)))
            return true;
        break;
    case ' fsm':
    case ' piv':
        if (((unsigned long long(*)(D2QuestItemStrc*, D2QuestItemStrc*, const D2QuestItemStrc&))sub_0000000140C725C0)(ptFirst, ptLast, sub_0000000140C71A70((int)' tsh', ptItemsTxt->n13A)))
            return true;
        break;
    case ' 2fq':
        if (((unsigned long long(*)(D2QuestItemStrc*, D2QuestItemStrc*, const D2QuestItemStrc&))sub_0000000140C725C0)(ptFirst, ptLast, sub_0000000140C71A70((int)' 1fq', ptItemsTxt->n13A)))
            return true;
        if (((unsigned long long(*)(D2QuestItemStrc*, D2QuestItemStrc*, const D2QuestItemStrc&))sub_0000000140C725C0)(ptFirst, ptLast, sub_0000000140C71A70((int)' rhq', ptItemsTxt->n13A)))
            return true;
        if (((unsigned long long(*)(D2QuestItemStrc*, D2QuestItemStrc*, const D2QuestItemStrc&))sub_0000000140C725C0)(ptFirst, ptLast, sub_0000000140C71A70((int)' yeq', ptItemsTxt->n13A)))
            return true;
        if (((unsigned long long(*)(D2QuestItemStrc*, D2QuestItemStrc*, const D2QuestItemStrc&))sub_0000000140C725C0)(ptFirst, ptLast, sub_0000000140C71A70((int)' rbq', ptItemsTxt->n13A)))
            return true;
        break;
    case ' 1fq':
    case ' rbq':
    case ' rhq':
    case ' yeq':
        if (((unsigned long long(*)(D2QuestItemStrc*, D2QuestItemStrc*, const D2QuestItemStrc&))sub_0000000140C725C0)(ptFirst, ptLast, sub_0000000140C71A70((int)' 2fq', ptItemsTxt->n13A)))
            return true;
        break;
    }
    }
    return false;
}

// 0x0000000140C6AB60
bool ITEMMODE_CanTakeLimitedItem(D2TradeStateStrc* ptState, UNIT* hItem)
{
    unsigned char nVersion = UnitGetGameVersion(hItem);
    if (StatsGetState((UNIT*)(ptState->hPlayer), 186) || UnitGetType(ptState->hPlayer) == 1)
    {
#line 3233 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt(nVersion, UnitGetClassEx(hItem, __FILE__, __LINE__));
        if (ptItemsTxt && ptItemsTxt->n13A)
            return false;
    }
    if (UnitGetType(ptState->hPlayer) == 1 && ItemGetQuality(hItem) == 7 && ItemGetFileIndex(hItem) >= 0)
    {
        int nUnique = ItemGetFileIndex(hItem);
        D2UniqueItemsTxt* ptUnique = ((D2UniqueItemsTxt*)sub_000000014040F100(nVersion, nUnique));
        if (ptUnique && ptUnique->nCarryOne > 0)
            return false;
    }
    if (StatsGetState((UNIT*)(ptState->hPlayer), 186) || UnitGetType(ptState->hPlayer) == 1)
        return true;
    if (ITEMMODE_IsInLimitedLists(hItem, ptState->anUniques, &ptState->anUniques[ptState->nUniques], (D2QuestItemStrc*)((D2QuestItemStrc_in6AB60*)ptState->aQuestItems), (D2QuestItemStrc*)((D2QuestItemStrc_in6AB60*)ptState->aQuestItems + ptState->nQuestItems)))
        return false;
    UNIT* hOwner = StatsGetState((UNIT*)(ptState->hPlayer), 7) ? ClientGetControlUnit(UnitGetClient(ptState->hPlayer), 1) : ptState->hPlayer;
#line 3253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt(nVersion, UnitGetClassEx(hItem, __FILE__, __LINE__));
    if (!ptItemsTxt)
        return false;
    if (!ptItemsTxt->n13A)
        return true;
    int nDifficulty = StatsGetCurrentStat(hItem, 356, 0);
    if (nDifficulty < 0 || nDifficulty > 2)
        return false;
    void** pptQuests = &UnitGetPlayerInfo(hOwner)->ahQuestRecords[nDifficulty];
    switch (UnitGetItemCode(hItem))
    {
    case ' ssa':
        if (!sub_00000001409A5180(*pptQuests, 9, 5))
            return false;
        break;
    case ' zyx':
        if (!sub_00000001409A5180(*pptQuests, 20, 5))
            return false;
        break;
    case ' 2rt':
        if (!sub_00000001409A5180(*pptQuests, 37, 8))
            return false;
        if (sub_00000001409A5180(*pptQuests, 37, 7))
            return false;
        break;
    }
    switch (ptItemsTxt->n13A - 1)
    {
    case 18:
        if (sub_00000001409A5180(*pptQuests, 20, 0) && ptItemsTxt->n80 != ' zyx')
            return false;
        break;
    case 9:
        if (sub_00000001409A5180(*pptQuests, 10, 0) && ptItemsTxt->n80 != ' xob')
            return false;
        break;
    case 4:
        if (sub_00000001409A5180(*pptQuests, 4, 0) && ptItemsTxt->n80 != ' gel')
            return false;
        break;
    case 3:
        if (sub_00000001409A5180(*pptQuests, 3, 0))
            return false;
        break;
    case 16:
        if (sub_00000001409A5180(*pptQuests, 18, 0))
            return false;
        break;
    case 17:
        if (sub_00000001409A5180(*pptQuests, 19, 0))
            return false;
        if (sub_00000001409A5180(*pptQuests, 19, 7))
            return false;
        if (sub_00000001409A5180(*pptQuests, 19, 8))
            return false;
        break;
    case 22:
    case 24:
        if (sub_00000001409A5180(*pptQuests, 27, 0))
            return false;
        if (sub_00000001409A5180(*pptQuests, 27, 1))
            return false;
        break;
    case 15:
        if (sub_00000001409A5180(*pptQuests, 17, 0))
            return false;
        break;
    case 33:
        if (sub_00000001409A5180(*pptQuests, 37, 0) && ptItemsTxt->n80 != ' 2rt')
            return false;
        if (sub_00000001409A5180(*pptQuests, 37, 1) && ptItemsTxt->n80 != ' 2rt')
            return false;
        break;
    }
    if (ITEMMODE_IsInLimitedLists(hItem, ptState->anHandUniques, &ptState->anHandUniques[ptState->nHandUniques], (D2QuestItemStrc*)((D2QuestItemStrc_in6AB60*)ptState->aHandQuestItems), (D2QuestItemStrc*)((D2QuestItemStrc_in6AB60*)ptState->aHandQuestItems + ptState->nHandQuestItems)))
        return false;
    return true;
}

// 0x0000000140C6B250
void ITEMMODE_ForgetLimitedItem(D2TradeStateStrc* ptState, UNIT* hItem)
{
    unsigned char nVersion = UnitGetGameVersion(hItem);
    if (ItemGetQuality(hItem) == 7 && ItemGetFileIndex(hItem) >= 0)
    {
        D2UniqueItemsTxt* ptUnique = ((D2UniqueItemsTxt*)sub_000000014040F100(nVersion, ItemGetFileIndex(hItem)));
        if (ptUnique && ptUnique->nCarryOne > 0)
            ((short*(*)(short*, short*, const int&))sub_0000000140C72A10)(((D2TradeStateStrc_in6B250*)ptState)->anUniques, ((D2TradeStateStrc_in6B250*)ptState)->anUniques + ((D2TradeStateStrc_in6B250*)ptState)->nUniques--, ItemGetFileIndex(hItem));
    }
#line 3348 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt(nVersion, UnitGetClassEx(hItem, __FILE__, __LINE__));
    if (ptItemsTxt && ptItemsTxt->n13A)
        ((D2QuestItemStrc_in6B250*(*)(D2QuestItemStrc_in6B250*, D2QuestItemStrc_in6B250*, const D2QuestItemStrc_in6B250&))sub_0000000140C72AF0)((D2QuestItemStrc_in6B250*)((D2TradeStateStrc_in6B250*)ptState)->aQuestItems, (D2QuestItemStrc_in6B250*)((D2TradeStateStrc_in6B250*)ptState)->aQuestItems + ((D2TradeStateStrc_in6B250*)ptState)->nQuestItems--, D2QuestItemStrc_in6B250(UnitGetItemCode(hItem), ptItemsTxt->n13A));
}

// 0x0000000140C6B410
void* sub_0000000140C6B410(UNIT* pArg1, short* pArg2, long long* pArg3, void** pArg4, long long* pArg5)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (ItemGetQuality(pArg1) == 7 && ItemGetFileIndex(pArg1) >= 0)
    {
        Object_140C6B410* pLocal2 = (Object_140C6B410*)((void*)sub_000000014040F100(nLocal1, ItemGetFileIndex(pArg1)));
        if (pLocal2 && pLocal2->n30 > 0)
        {
            pArg2[*pArg3] = ItemGetFileIndex(pArg1);
            ++*pArg3;
        }
    }
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xD28));
    if (pLocal3 && pLocal3->n13A)
    {
        int nLocal4 = UnitGetItemCode(pArg1);
        void* pLocal5;
        void* pLocal6 = sub_0000000140C71A10(&pLocal5, &nLocal4, &pLocal3->n13A);
        void* pLocal7 = &pArg4[*pArg5];
        ++*pArg5;
        return sub_0000000140C71B40((D2QuestItemStrc*)pLocal7, (Object_140C71B40_2*)pLocal6);
    }
}

// 0x0000000140C6B580
void* sub_0000000140C6B580(Object_140C6B580_1* pArg1, D2ItemSpotStrc* pArg2)
{
    void* pLocal1 = nullptr;
    if (pArg2->n00 == 4)
        pLocal1 = &pArg1->n1C78;
    else if (pArg2->n00 == 2)
        pLocal1 = &pArg1->ap1BE8[(unsigned long long)(unsigned int)pArg2->n08];
    else if (pArg2->n04 == 0)
        pLocal1 = &(&pArg1->atB98[(unsigned long long)(unsigned int)pArg2->n08])->ap00[(unsigned long long)(unsigned int)pArg2->n0A];
    else if (pArg2->n04 == 4)
        pLocal1 = &(&pArg1->at398[(unsigned long long)(unsigned int)pArg2->n08])->ap00[(unsigned long long)(unsigned int)pArg2->n0A];
    else if (pArg2->n04 == 3)
        pLocal1 = &(&pArg1->at1398[(unsigned long long)(unsigned int)pArg2->n08])->ap00[(unsigned long long)(unsigned int)pArg2->n0A];
    else if (pArg2->n0C < 11)
        pLocal1 = &pArg1->ap1B98[pArg2->n0C - 1];
    else
        pLocal1 = &pArg1->ap1C68[pArg2->n0C - 11];
    return pLocal1;
}

// 0x0000000140C6B6F0
bool sub_0000000140C6B6F0(Object_140C6B6F0_1* pArg1, int nArg2, unsigned int nArg3)
{
    Object_140C6B6F0** pLocal1 = nullptr;
    unsigned int nLocal2 = 0;
    if (UnitGetType(pArg1->p00) || StatsGetState(pArg1->p00, 7))
        return false;
    D2ClientStrc* pLocal3 = UnitGetClient(pArg1->p00);
    if (!ClientGetControlUnit(pLocal3, 0) || !UnitGetRoom(ClientGetControlUnit(pLocal3, 0)))
        return false;
    RoomGetClientRooms(UnitGetRoom(ClientGetControlUnit(pLocal3, 0)), (ROOM***)(&pLocal1), (unsigned int*)((int*)(&nLocal2)));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal2; ++nLocal4)
    {
        sub_00000001409AD400(pArg1->p10->n106, pLocal1[(unsigned long long)nLocal4]->p18);
        for (Object_140C6B6F0_3* pLocal5 = (*(Object_140C6B6F0_3 **)&pLocal1[(unsigned long long)nLocal4]->p18->pA0); pLocal5; pLocal5 = pLocal5->p10)
        {
            int nLocal6;
            int nLocal7;
            int nLocal8;
            if (pLocal5->n20 == 2 && pLocal5->n04 == nArg2 && pLocal5->n04 >= 0 && pLocal5->n04 < DataTablesGetNumObjects(pArg1->p10->n106) && (nLocal6 = pLocal1[(unsigned long long)nLocal4]->n80 + pLocal5->n08, (nLocal7 = pLocal1[(unsigned long long)nLocal4]->n84 + pLocal5->n24, (nLocal8 = ((Object_140C6B6F0_4*)sub_0000000140A82780(pArg1->p10->n106, (unsigned int)(pLocal5->n04)))->n90, sub_00000001409A2420(ClientGetControlUnit(pLocal3, 0), nLocal6, nLocal7, nLocal8)))) <= nArg3)
                return true;
        }
    }
    return false;
}

// 0x0000000140C6B930
bool sub_0000000140C6B930(Object_140C6B930* pArg1, Object_140C6B930_1* pArg2, unsigned char nArg3)
{
    if (UnitGetType(pArg1->p00) == 1)
        return pArg2->n00 == 1 && Byte(pArg1->p10->n106) != Byte(1);
    if (StatsGetState(pArg1->p00, 186))
        return (nArg3 || pArg1->n20) && Byte(pArg1->p10->n106) != Byte(1) && pArg2->n04 == 4;
    if (pArg2->n00 == 4 || pArg2->n00 == 1)
        return true;
    if (StatsGetState(pArg1->p00, 7))
        return false;
    if (pArg2->n00 == 2 || pArg2->n04 == 0 || pArg2->n04 == 3)
        return true;
    return pArg2->n04 == 4 && (nArg3 || pArg1->n20);
}

// 0x0000000140C6BA90
void* AdvancedStashGetItem(UNIT* proxy, int nArg2)
{
#line 3582 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(StatsGetState(proxy, UNIT_STATE_ADVANCEDSTASH));
    D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(proxy, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xE00);
    for (UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1); pLocal2; pLocal2 = (UNIT*)((void*(*)(UNIT*))ItemGetNextItem)(pLocal2))
    {
        if (nArg2 == UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xE03))
            return pLocal2;
    }
    return nullptr;
}

// 0x0000000140C6BB50
bool sub_0000000140C6BB50(Object_140C6BB50* pArg1)
{
    if (!pArg1)
        return false;
    return pArg1->p10->bA4;
}

// 0x0000000140C6BB80
bool sub_0000000140C6BB80(void* pArg1, int nArg2)
{
    void* pLocal1 = AdvancedStashGetItem((UNIT*)pArg1, nArg2);
    return sub_0000000140C6BB50((Object_140C6BB50*)pLocal1);
}

// 0x0000000140C6BBC0
void* sub_0000000140C6BBC0(void* pArg1, unsigned char nArg2)
{
    if (!pArg1 || !sub_0000000140C6BFE0((UNIT*)pArg1))
    {
        return 0;
    }
    ItemData* pLocal1 = (ItemData*)ItemGetData((UNIT*)pArg1);
    pLocal1->nA4 = nArg2;
    return pArg1;
}

// 0x0000000140C6BC20
int sub_0000000140C6BC20(void* pArg1, int nArg2, unsigned char nArg3)
{
    if (!StatsGetState((UNIT*)pArg1, 209))
    {
        return 0;
    }
    void* ptTargetItem = AdvancedStashGetItem((UNIT*)pArg1, nArg2);
#line 3633 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(ptTargetItem, "ptTargetItem");
    if (!ptTargetItem)
    {
        return 0;
    }
    return (int)(long long)sub_0000000140C6BBC0(ptTargetItem, nArg3);
}

// 0x0000000140C6BD10
bool sub_0000000140C6BD10(UNIT* proxy, UNIT* pArg2)
{
    int itemClass = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xE3C);
    bool bLocal1 = ((bool(*)(void*))sub_0000000140C6BFE0)(pArg2);
    if (!bLocal1)
    {
        LogWrite((char const*)"AdvancedStash", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xE40, (char const*)"Failed AdvancedStashItemAllowed() itemClass=%d item=%p", itemClass, pArg2);
#line 3649 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT(false);
        return false;
    }
#line 3653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    if (!BC_VERIFIED(((void*(*)(void*, int))AdvancedStashGetItem)(proxy, itemClass) == NULL, "AdvancedStashGetItem(proxy, itemClass) == NULL"))
        return false;
    D2InventoryStrc* pLocal2 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(proxy, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xE49);
    ((int(*)(void*, void*, int))Inventory_RemoveItem)(pLocal2, pArg2, 0);
    ItemSetInvPage(pArg2, 4);
    return true;
}

// 0x0000000140C6BE50
void* sub_0000000140C6BE50(UNIT* pArg1, int nArg2)
{
    if (!StatsGetState(pArg1, 209))
        return nullptr;
    UNIT* ptTargetItem = (UNIT*)AdvancedStashGetItem(pArg1, nArg2);
#line 3677 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(ptTargetItem);
    if (!ptTargetItem)
        return nullptr;
    if (!sub_0000000140C6BFE0(ptTargetItem))
        return nullptr;
    ItemData* pLocal1 = ItemGetData(ptTargetItem);
    if (pLocal1->nA4 == 99)
        return nullptr;
    pLocal1->nA4 = (unsigned char)(pLocal1->nA4 + 1);
    return ptTargetItem;
}

// 0x0000000140C6BF30
void* sub_0000000140C6BF30(UNIT* pArg1, int nArg2)
{
    if (!StatsGetState(pArg1, 209))
        return nullptr;
    UNIT* pLocal1 = (UNIT*)AdvancedStashGetItem(pArg1, nArg2);
    if (!pLocal1)
        return nullptr;
    if (!sub_0000000140C6BFE0(pLocal1))
        return nullptr;
    ItemData* pLocal2 = ItemGetData(pLocal1);
    if (!pLocal2->nA4)
        return nullptr;
    pLocal2->nA4 = (unsigned char)(pLocal2->nA4 - 1);
    return pLocal1;
}

// 0x0000000140C6BFE0
bool sub_0000000140C6BFE0(UNIT* pArg1)
{
    int nLocal1 = UnitGetClassEx(pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xDF8);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* pLocal3 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal2, nLocal1);
    return pLocal3->n1BD != E8() ? true : false;
}

// 0x0000000140C6C050
void* UnitGetAdvancedStashProxy(UNIT* playerUnit)
{
#line 3737 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(playerUnit);
    if (!playerUnit)
        return nullptr;
    D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(playerUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xE9F);
    for (Object_140A6B1B0* pLocal2 = (Object_140A6B1B0*)sub_0000000140A6AB50(pLocal1); pLocal2; pLocal2 = (Object_140A6B1B0*)sub_0000000140A6AB70(pLocal2))
    {
        if (SharedInventoryIsAdvancedTab(pLocal2) && !sub_0000000140A6AC30(pLocal2))
        {
            int nLocal3 = SharedInventoryGetProxyUnitId((int*)pLocal2);
            void* pLocal4 = UnitGetFromId(nLocal3, 0);
            return pLocal4;
        }
    }
    return nullptr;
}

// 0x0000000140C6C130
void* UnitGetAdvancedStashPrevSeasonProxy(UNIT* playerUnit)
{
#line 3766 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(playerUnit);
    if (!playerUnit)
        return nullptr;
    D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(playerUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xEBC);
    for (Object_140A6B1B0* pLocal2 = (Object_140A6B1B0*)sub_0000000140A6AB50(pLocal1); pLocal2; pLocal2 = (Object_140A6B1B0*)sub_0000000140A6AB70(pLocal2))
    {
        if (SharedInventoryIsAdvancedTab(pLocal2) && sub_0000000140A6AC30(pLocal2))
        {
            int nLocal3 = SharedInventoryGetProxyUnitId((int*)pLocal2);
            void* pLocal4 = UnitGetFromId(nLocal3, 0);
            return pLocal4;
        }
    }
    return nullptr;
}

// 0x0000000140C6C210
sub_0000000140C6C210_Nibbles sub_0000000140C6C210(unsigned char nValue)
{
    sub_0000000140C6C210_Nibbles tNibbles;
    tNibbles.nLow = nValue & 0xF;
    tNibbles.nHigh = nValue >> 4;
    return tNibbles;
}

// 0x0000000140C6C240
bool sub_0000000140C6C240(unsigned short nArg1, unsigned short nArg2)
{
    D2BoolByte tResult;
    tResult.bValue = sub_000000014074B420(nArg1 & 0xF);
    tResult.nValue |= sub_000000014074B420(nArg2 << 4);
    return tResult.bValue;
}

// 0x0000000140C6C290
static int sub_0000000140C6C290(UNIT* hItem)
{
#line 502 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(hItem);
    if (ITEMSIsA(hItem, 22) || ITEMSIsA(hItem, 18))
    {
        unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hItem);
        Object_140C6C290* pLocal2 = (Object_140C6C290*)((void*(*)(unsigned char, int))sub_000000014095EE40)(nLocal1, ItemGetMagicSuffix(hItem, 0));
        if (!pLocal2)
            return -1;
        if (ITEMSIsA(hItem, 22))
            return pLocal2->n08;
        if (ITEMSIsA(hItem, 18))
            return pLocal2->n0C;
    }
    return -1;
}

// 0x0000000140C6C380
static void sub_0000000140C6C380(UNIT* hUnit, void* hItem, int nArg3)
{
#line 526 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(hUnit);
#line 527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(hItem);
    int nLocal1 = sub_0000000140C6C290((UNIT*)hItem);
    if (nLocal1 != -1)
    {
        void* pLocal2 = sub_00000001409D4A50(hUnit, nLocal1, -1);
        if (pLocal2)
        {
            int nLocal3 = sub_00000001409D7780(pLocal2) + nArg3;
            sub_00000001409D77E0(pLocal2, nLocal3);
            int nLocal4 = UnitGetIdEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 537);
            unsigned char nLocal5 = UnitGetType(hUnit);
            D2ClientStrc* pLocal6 = UnitGetClient(hUnit);
            D2GAME_PACKETS_SendPacket0x22(pLocal6, nLocal5, nLocal4, (unsigned short)nLocal1, (unsigned char)nLocal3);
        }
    }
}

// 0x0000000140C6C4B0
static int sub_0000000140C6C4B0(unsigned char nArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    int nLocal1 = sub_0000000140C6C290(pArg3);
    if (nLocal1 != -1)
    {
        int nLocal2 = 0;
        int nLocal3 = StatsGetCurrentStat(pArg3, 70, 0);
        if (nLocal3 == 0)
        {
            if (ITEMSIsA(pArg3, 18))
                return 0;
            nLocal3 = 1;
        }
        void* hSkill = sub_00000001409D4A50(pArg2, nLocal1, -1);
        if (nArg4 != 0)
        {
            if (!hSkill)
            {
                nLocal2 = nLocal3;
                sub_0000000140912830(pArg2, 5, nLocal2, 0);
                sub_0000000140BEFB90(nArg1, pArg2, (int)nLocal1);
                hSkill = sub_00000001409D4A50(pArg2, nLocal1, -1);
#line 567 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
                D2_ASSERT(hSkill);
            }
            else
                nLocal2 = sub_00000001409D7780(hSkill) + nLocal3;
        }
        else if (hSkill)
        {
            nLocal2 = sub_00000001409D7780(hSkill) - nLocal3;
            if (nLocal2 < 0)
                nLocal2 = 0;
        }
        else
        {
#line 586 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
            D2_ASSERT(0);
        }
        sub_00000001409D77E0(hSkill, nLocal2);
        int nLocal4 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 590);
        unsigned char nLocal5 = UnitGetType(pArg2);
        D2ClientStrc* pLocal6 = UnitGetClient(pArg2);
        D2GAME_PACKETS_SendPacket0x22(pLocal6, nLocal5, nLocal4, (unsigned short)nLocal1, (unsigned char)nLocal2);
        if (nLocal2 == 0)
        {
            if (UNITS_GetLeftSkill(pArg2) == hSkill)
                D2GAME_AssignSkill(pArg2, 1, 0, -1);
            if (UNITS_GetRightSkill(pArg2) == hSkill)
                D2GAME_AssignSkill(pArg2, 0, 0, -1);
        }
        return 1;
    }
    return 0;
}

// 0x0000000140C6C720
void sITEMSAddStatsList(unsigned char nArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
#line 634 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(pArg3 && pArg2, "hUnit && hItem");
    if (!pArg3 || !pArg2)
        return;
    if (UnitGetType(pArg2) != 4)
    {
        LOGMANAGER_LogWritePrefixedLine((char const*)g_0000000145D23983, (char const*)"[sITEMSAddStatsList] tried to add stats for deleted/non item");
        return;
    }
    if (!UnitGetType(pArg3) && StatsGetState(pArg3, 7))
        return;
    if (ITEMSIsA(pArg2, 20))
    {
#line 655 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT_TEXT(UnitGetType(pArg3) == 4, "UnitGetType(hUnit) == UNIT_ITEM");
        if (UnitGetType(pArg3) != 4)
            return;
        D2ItemsTxt* pLocal1 = DataTables_GetItemsTxt(nArg1, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 660));
#line 661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT_TEXT(pLocal1, "ptItemStats");
        if (!pLocal1)
            return;
        void* pLocal2 = sub_000000014095ED90(nArg1, pLocal1->nF8);
#line 667 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT_TEXT(pLocal2, "ptGemMods");
        if (!pLocal2)
            return;
        ((void(*)(int, void*, void*, void*, int, int))sub_0000000140B1AF00)(2, nullptr, pArg2, pLocal2, ITEMS_GetGemApplyTypeFromItemId(pArg3), 0);
    }
    else if (ITEMSIsA(pArg2, 75))
    {
#line 676 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT_TEXT(UnitGetType(pArg3) == 4, "UnitGetType(hUnit) == UNIT_ITEM");
        if (UnitGetType(pArg3) != 4)
            return;
        D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nArg1, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 681));
#line 682 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT_TEXT(pLocal3, "ptItemStats");
        if (!pLocal3)
            return;
        void* pLocal4 = sub_000000014095ED90(nArg1, pLocal3->nF8);
#line 688 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT_TEXT(pLocal4, "ptGemMods");
        if (!pLocal4)
            return;
        ((void(*)(int, void*, void*, void*, int, int))sub_0000000140B1AF00)(5, pArg3, pArg2, pLocal4, ITEMS_GetGemApplyTypeFromItemId(pArg3), 0);
    }
    else if (ItemGetQuality(pArg2) == 5)
        sub_0000000140B2A730(pArg3, pArg2, 0, 0);
    if (UnitGetMode((UNIT const*)pArg2) == 2 || !UnitGetMode((UNIT const*)pArg2) && !ItemGetInvPage(pArg2))
        sub_0000000140C64A60(pArg3, pArg2);
    int nLocal5 = UnitGetType(pArg3);
    UNIT* pLocal6 = nullptr;
    D2InventoryStrc* pLocal7 = nullptr;
    if (nLocal5 == 0)
        pLocal7 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 710);
    if (nLocal5 == 1)
        pLocal7 = sub_0000000140ADD250(pArg3);
    if (pLocal7)
        pLocal6 = (UNIT*)((void*(*)(Object_140A6CA10*))INVENTORY_GetLeftHandWeapon)((Object_140A6CA10*)pLocal7);
    int nLocal8 = 1;
    int nLocal9 = 1;
    if (((int(*)(void*))sub_00000001409FF3C0)(pArg3))
    {
        if (pArg2 != pLocal6 && ITEMSIsA(pArg2, 45))
            nLocal9 = 0;
        if (ITEMSDataTestFlagsDebug(pArg2, 256, 729, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp") && nArg4 == 0)
            nLocal8 = 0;
    }
    else if (ITEMSDataTestFlagsDebug(pArg2, 256, 736, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp") && nArg4 == 0)
        nLocal8 = 0;
    if (nLocal8 != 0)
        sub_0000000140912FC0(pArg3, pArg2, nLocal9);
    if (UnitGetPath(pArg3))
        UnitUpdateAnimRateAndVel(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 749);
}

// 0x0000000140C6CCB0
static void sub_0000000140C6CCB0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    sITEMSAddStatsList(pArg1->gameVersion, pArg2, pArg3, nArg4);
}

// 0x0000000140C6CD00
static void sub_0000000140C6CD00(UNIT* pArg1, UNIT** pArg2, UNIT** pArg3)
{
    *pArg3 = nullptr;
    *pArg2 = nullptr;
    D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 781);
    if (!pLocal1)
        return;
    *pArg2 = (UNIT*)INVENTORY_GetLeftHandWeapon(pLocal1);
    UNIT* pLocal2 = (UNIT*)sub_0000000140A6C8B0(pLocal1, 4);
    UNIT* pLocal3 = (UNIT*)sub_0000000140A6C8B0(pLocal1, 5);
    if (*pArg2 == pLocal2)
        *pArg3 = pLocal3;
    else
        *pArg3 = pLocal2;
    if (*pArg3 && !ITEMSIsA(*pArg3, 45))
        *pArg3 = nullptr;
}

// 0x0000000140C6CE00
static void sub_0000000140C6CE00(void* hUnit, int nArg2, void* hSkillCurr)
{
#line 812 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(hUnit);
#line 813 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(hSkillCurr);
    if (!hUnit || !hSkillCurr)
        return;
    int nLocal1;
    int nLocal2;
    if (nArg2 != 0)
        UNITS_GetLeftSkillData(hUnit, &nLocal1, &nLocal2);
    else
        UNITS_GetRightSkillData(hUnit, &nLocal1, &nLocal2);
    void* pLocal3 = sub_00000001409D4A50((UNIT*)hUnit, nLocal1, nLocal2);
    if (pLocal3 && pLocal3 != hSkillCurr && sub_00000001409D5A90(hUnit, pLocal3))
        D2GAME_AssignSkill((UNIT*)hUnit, nArg2, nLocal1, nLocal2);
}

// 0x0000000140C6CF20
static int sub_0000000140C6CF20(UNIT* pArg1, void* pArg2)
{
    if (!pArg2)
        return 0;
    D2SkillsTxt_in6CF20* pLocal1 = (D2SkillsTxt_in6CF20*)SKILLS_GetSkillsTxtRecordFromSkill(pArg2);
    if (!pLocal1)
        return 0;
    int nLocal2;
    unsigned char nLocal3;
    if ((&((Object_140C6CF20_1*)&pLocal1->a38)[0])->an00[0] <= 0 || !(nLocal2 = (&((Object_140C6CF20_1*)&pLocal1->a38)[0])->an00[0], (nLocal3 = UnitGetGameVersion((UNIT const*)pArg1), ITEMS_CheckType(nLocal3, nLocal2, 48))))
        return 0;
    if (pLocal1->n34 != 2)
        return 0;
    if (!sub_00000001409D5A90(pArg1, pArg2))
        return 0;
    return 1;
}

// 0x0000000140C6D010
static void sub_0000000140C6D010(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = UNITS_GetInventoryGoldLimit(pArg2);
    int nLocal2 = StatsGetCurrentStat(pArg2, 14, 0);
    int nLocal3 = StatsGetCurrentStat(pArg3, 14, 0);
    int nLocal4 = 0;
    int nLocal5 = nLocal3;
    if (nLocal3 + nLocal2 > nLocal1)
    {
        nLocal5 = nLocal1 - nLocal2;
        nLocal4 = nLocal3 - nLocal5;
    }
    UNIT* pLocal6 = SUNIT_GetOwner(pArg1, pArg3);
    if (pLocal6 && !UnitGetType(pLocal6))
        sub_0000000140BC3240(pArg2, 14, nLocal5);
    else if (sub_0000000140C9E490(pArg2) != 0xFFFF)
        nLocal4 = sub_0000000140D872D0(pArg1, pArg2, nLocal3);
    else
        sub_0000000140BC3240(pArg2, 14, nLocal5);
    if (nLocal4 > 0)
    {
        sub_0000000140C0A440(pArg1, pArg2, (unsigned int)nLocal4);
        SUNIT_AttachSound(pArg2, 24, pArg2);
    }
}

// 0x0000000140C6D160
int sub_0000000140C6D160(Object_140C6D160* pArg1, Object_140C6D160_1* pArg2, int nArg3, int nArg4)
{
    if (pArg1->n80 == nArg3 && pArg2->n80 == nArg4)
    {
        return 1;
    }
    if (pArg1->n80 == nArg4 && pArg2->n80 == nArg3)
    {
        return 1;
    }
    return 0;
}

// 0x0000000140C6D1D0
static bool sub_0000000140C6D1D0(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    Object_140C733C0_in6D1D0 tLocal1;
    sub_0000000140C72C60(&tLocal1, &pArg3, &pArg2);
    UNIT* pLocal2 = (UNIT*)sub_0000000140C733C0((Object_140C733C0*)(&tLocal1), nullptr);
    unsigned char nLocal3 = 0;
    bool bLocal4 = false;
    for (int nLocal5 = StatsGetCurrentStat(pArg3, 70, 0); nLocal5 > 0 && pLocal2; pLocal2 = (UNIT*)sub_0000000140C733C0((Object_140C733C0*)(&tLocal1), pLocal2), nLocal5 = StatsGetCurrentStat(pArg3, 70, 0))
    {
        int nLocal6 = StatsGetCurrentStat(pLocal2, 70, 0);
        int nLocal7 = ITEMSGetMaxStack(pLocal2);
        if (nLocal6 < 0 || nLocal7 < 0 || sub_0000000140875C20() - nLocal6 < nLocal5)
            continue;
        int nLocal8 = nLocal5 + nLocal6;
        int nLocal9 = *(int*)sub_00000001403BE3A0(&nLocal8, &nLocal7) - nLocal6;
        bLocal4 = nLocal8 <= nLocal7;
        nLocal3 = 1;
        int nLocal10 = nLocal6 + nLocal9;
        sub_0000000140C0A390(pLocal2, UnitGetClient(pArg2), 1, 70, nLocal10, 0);
        sub_0000000140C0A390(pArg3, nullptr, 1, 70, nLocal5 - nLocal9, 0);
        if (bLocal4 && ITEMS_HasDurability(pArg3))
        {
            int nLocal11 = StatsGetCurrentStat(pArg3, 72, 0);
            if (nLocal11 < StatsGetCurrentStat(pLocal2, 72, 0))
                sub_0000000140C0A390(pLocal2, UnitGetClient(pArg2), 1, 72, nLocal11, 0);
        }
    }
    if (nLocal3)
    {
        int nLocal12 = StatsGetCurrentStat(pArg3, 70, 0);
        UNIT* pLocal13 = pArg3;
        D2ClientStrc* pLocal14 = UnitGetClient(pArg2);
        sub_0000000140C7CFC0(pLocal14, pLocal13, 1, 70, (unsigned int)nLocal12, 0);
    }
    return bLocal4;
}

// 0x0000000140C6D490
static int ITEMMODE_AddScrollToFillableBook(void* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = INVENTORY_FindFillableBook(((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x48D), pArg3, nullptr);
    if (pLocal1)
    {
        ((void(*)(void*, int, int, unsigned short))sub_0000000140912830)(pLocal1, 70, 1, 0);
        int nLocal2 = ((int(*)(void*, int, unsigned short))StatsGetCurrentStat)(pLocal1, 70, 0);
        D2ClientStrc* pLocal3 = UnitGetClient(pArg2);
        ((void(*)(void*, void*, unsigned char, int, int, unsigned short))sub_0000000140C7CFC0)(pLocal3, pLocal1, 1, 70, nLocal2, 0);
        ((void(*)(void*, void*, int))sub_0000000140C6C380)(pArg2, pLocal1, 1);
    }
    return pLocal1 ? 1 : 0;
}

// 0x0000000140C6D580
static int sub_0000000140C6D580(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    UNIT* pLocal1 = (UNIT*)INVENTORY_FindFillableBook(((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x49C), pArg3, nullptr);
    if (pLocal1)
    {
        int nLocal2 = StatsGetCurrentStat(pArg3, 70, 0);
        int nLocal3 = StatsGetCurrentStat(pLocal1, 70, 0);
        int nLocal4 = ITEMSGetMaxStack(pLocal1);
        if (nLocal2 < 0 || nLocal3 < 0 || nLocal4 < 0 || sub_0000000140875C20() - nLocal3 < nLocal2)
            return 0;
        int nLocal5 = nLocal2 + nLocal3;
        int nLocal6 = *(int*)sub_00000001403BE3A0(&nLocal5, &nLocal4) - nLocal3;
        bool bLocal7 = nLocal5 <= nLocal4;
        ((void(*)(void*, void*, void*, int))sub_0000000140C64DD0)(pArg1, pArg2, pLocal1, nLocal6);
        sub_0000000140912830(pArg3, 70, -nLocal6, 0);
        int nLocal8 = StatsGetCurrentStat(pArg3, 70, 0);
        D2ClientStrc* pLocal9 = UnitGetClient(pArg2);
        ((void(*)(void*, void*, unsigned char, int, int, unsigned short))sub_0000000140C7CFC0)(pLocal9, pArg3, 1, 70, nLocal8, 0);
        return bLocal7;
    }
    return 0;
}

// 0x0000000140C6D730
static unsigned char ITEMMODE_PickupStackable(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (ITEMSIsA(pArg3, 22))
        return ITEMMODE_AddScrollToFillableBook(pArg1, pArg2, pArg3) ? true : false;
    if (ITEMSIsA(pArg3, 18))
        return sub_0000000140C6D580(pArg1, pArg2, pArg3) ? true : false;
    if (ITEMS_CheckIfStackable(pArg3) && sub_0000000140A460A0(pArg3))
        return sub_0000000140C6D1D0(pArg1, pArg2, pArg3);
    return 0;
}

// 0x0000000140C6D800
static void ITEMMODE_DetachItemAndUpdate(D2GameStrc* pGame, UNIT* pUnit, UNIT* pItem)
{
    D2InventoryStrc* pInventory = UnitGetInventoryEx(pUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 1418);
    INVENTORY_UpdateWeaponGUIDOnRemoval(pInventory, pItem);
    if (UNITS_GetAnimOrSeqMode(pItem) == 1)
    {
        D2GAME_ITEMS_UpdateTransferredProperties(pGame, pItem, pUnit, 1, 1);
    }
}

// 0x0000000140C6D880
static void ITEMMODE_UpdateEquippedItemStats(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x59A);
    if (!pLocal1)
        return;
    unsigned char nLocal2 = ItemGetBodyLoc(pArg3);
    if (nLocal2 != 11 && nLocal2 != 12)
    {
        INVENTORY_UpdateWeaponGUIDOnInsert(pLocal1, pArg3);
        if (UNITS_GetAnimOrSeqMode(pArg3) == 1)
        {
            ((void(*)(void*, void*, void*, int))sub_0000000140C6CCB0)(pArg1, pArg3, pArg2, 1);
            return;
        }
        if (!UNITS_GetAnimOrSeqMode(pArg3) && sub_0000000140A4A520(pArg3, pArg2))
            ((void(*)(void*, void*, void*, int))sub_0000000140C6CCB0)(pArg1, pArg3, pArg2, 1);
    }
}

// 0x0000000140C6D960
int sub_0000000140C6D960(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = sub_0000000140A42910(pArg2, pArg1, 0, nullptr, nullptr, nullptr, 0);
    if (nLocal1 != 0 && sub_0000000140A45FC0(pArg2))
    {
        D2InventoryStrc* pLocal2 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x616);
        UNIT* pLocal3 = (UNIT*)sub_0000000140A6C8B0(pLocal2, 4);
        if (pLocal3 == pArg2)
            pLocal3 = (UNIT*)sub_0000000140A6C8B0(pLocal2, 5);
        if (!pLocal3 || !ITEMSIsA(pLocal3, sub_0000000140A45FC0(pArg2)))
            nLocal1 = 0;
    }
    return nLocal1;
}

// 0x0000000140C6DA50
void* sub_0000000140C6DA50(void* pArg1)
{
    if (!UnitGetType((UNIT*)pArg1))
    {
        return UnitGetClient((UNIT*)pArg1);
    }
    void* pLocal1 = AIGENERAL_GetMinionOwner((UNIT*)pArg1);
    if (pLocal1 && !UnitGetType((UNIT*)pLocal1))
    {
        return UnitGetClient((UNIT*)pLocal1);
    }
    return 0;
}

// 0x0000000140C6DAC0
void sub_0000000140C6DAC0(void* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        return;
    }
    D2SkillListStrc* hSkillInfo = (D2SkillListStrc*)UNITS_GetSkillList((UNIT*)pArg2);
#line 1603 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(hSkillInfo, "hSkillInfo");
    if (!hSkillInfo)
    {
        return;
    }
    D2SkillStrc* pLocal2 = (D2SkillStrc*)SKILLS_GetLeftSkillFromSkillList((void**)hSkillInfo);
    while (pLocal2)
    {
        int nLocal3 = sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x64D);
        void* pLocal4 = SKILLS_GetNextSkill(pLocal2);
        if (!pLocal2->n40 && !StatsGetCurrentStat((UNIT*)pArg2, 107, *(unsigned short*)((char*)&nLocal3 + 0)) && !StatsGetCurrentStat((UNIT*)pArg2, 97, *(unsigned short*)((char*)&nLocal3 + 0)))
        {
#line 1619 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
            D2_ASSERT_TEXT(SkillsGetItemId(pLocal2) == -1, "SkillsGetItemId(hSkill) == INVALID_UNIT_ID");
            if (pLocal2 == hSkillInfo->p18)
            {
                sub_0000000140BF58D0((Object_140BF58D0*)pArg1, (UNIT*)pArg2, nLocal3, 0, 1);
            }
            sub_00000001409D4AC0_Forward((UNIT*)pArg2, nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x659);
        }
        pLocal2 = (D2SkillStrc*)pLocal4;
    }
}

// 0x0000000140C6DC50
static void sub_0000000140C6DC50(D2GameStrc* pArg1, void* pArg2)
{
    void* pLocal1 = &((D2GameStrc_in6DC50*)pArg1)->tItemAuras;
    D2ItemAuraStrc_in6DC50* pLocal2 = (D2ItemAuraStrc_in6DC50*)First(pLocal1);
    for (D2ItemAuraStrc_in6DC50* pLocal3 = (D2ItemAuraStrc_in6DC50*)End(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        D2ItemAuraStrc_in6DC50* pLocal4 = pLocal2;
        SKILLITEM_DeactivateAura((D2GameStrc*)((D2GameStrc_in6DC50*)pArg1), (UNIT*)pArg2, pLocal4->nItemGUID, pLocal4->nSkill);
    }
    sub_0000000140C74C30(&((D2GameStrc_in6DC50*)pArg1)->tItemAuras);
}

// 0x0000000140C6DD00
void GAME_ProcessItemMode(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    if (UnitGetType(pArg2) && !sub_00000001409F5900(pArg2))
        return;
    Object_140C63070 tLocal1;
    ITEMMODE_SaveEquipmentRefreshState(pArg2, &tLocal1);
    UNIT* pLocal2 = (UNIT*)((void*(*)(Object_140A6CA10*))INVENTORY_GetLeftHandWeapon)((Object_140A6CA10*)((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x67D));
#line 1664 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(sub_0000000140C74CA0(&((D2GameStrc_in6DD00*)pArg1)->n1A900), "ptGame->savedActiveItemAuras.empty()");
    D2InventoryStrc* pLocal3 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x682);
    if (!pLocal3)
        return;
    UNIT* pLocal4 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal3);
    while (pLocal4)
    {
        UNIT* pLocal5 = (UNIT*)INVENTORY_UnitIsItem(pLocal4);
        if (pLocal5 && sub_0000000140A725A0(pLocal4) == 1 && sub_0000000140A4A520(pLocal5, pArg2) && !((void*(*)(UNIT*, int*))sub_0000000140913120)(pLocal5, nullptr) && sub_0000000140C6D960(pArg2, pLocal5))
        {
            ItemSetFlags(pLocal5, 0x4000, 0);
            ITEMMODE_UpdateEquippedItemStats(((D2GameStrc_in6DD00*)pArg1), pArg2, pLocal5);
        }
        pLocal4 = (UNIT*)((void*(*)(UNIT*))ItemGetNextItem)(pLocal4);
    }
    for (int nLocal6 = 1; nLocal6 < 11; ++nLocal6)
    {
        UNIT* pLocal7 = (UNIT*)sub_0000000140A6C8B0(pLocal3, nLocal6);
        if (!pLocal7)
            continue;
        if (ITEMSDataTestFlagsDebug(pLocal7, 256, 0x6A5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp") && !((void*(*)(UNIT*, int*))sub_0000000140913120)(pLocal7, nullptr))
            continue;
        if (ITEMSDataTestFlagsDebug(pLocal7, 0x4000, 0x6A9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp") && !((void*(*)(UNIT*, int*))sub_0000000140913120)(pLocal7, nullptr))
            continue;
        ItemSetFlags(pLocal7, 0x4000, 1);
        UNITS_SetFlag(pArg2, 0x80000000, 1);
        ((void(*)(D2GameStrc_in6DD00*, UNIT*, UNIT*))ITEMMODE_DetachItemAndUpdate)(((D2GameStrc_in6DD00*)pArg1), pArg2, pLocal7);
        UNITS_SetFlag(pArg2, 0x80000000, 0);
    }
    int nLocal8 = 0;
    int nLocal9;
    do
    {
        nLocal9 = 0;
        for (int nLocal10 = 1; nLocal10 < 11; ++nLocal10)
        {
            UNIT* pLocal11 = (UNIT*)sub_0000000140A6C8B0(pLocal3, nLocal10);
            if (!pLocal11)
                continue;
            if (ITEMSDataTestFlagsDebug(pLocal11, 256, 0x6C2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"))
                continue;
            if (!ITEMSDataTestFlagsDebug(pLocal11, 0x4000, 0x6C6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp") && ((void*(*)(UNIT*, int*))sub_0000000140913120)(pLocal11, nullptr))
                continue;
            if (!sub_0000000140C6D960(pArg2, pLocal11))
                continue;
            if (nLocal8 == 0 && pLocal2 && ITEMSIsA(pLocal11, 45) && (nLocal10 == 5 || nLocal10 == 4) && pLocal11 != pLocal2)
                continue;
            ItemSetFlags(pLocal11, 0x4000, 0);
            UNITS_SetFlag(pArg2, 0x80000000, 1);
            ITEMMODE_UpdateEquippedItemStats(((D2GameStrc_in6DD00*)pArg1), pArg2, pLocal11);
            UNITS_SetFlag(pArg2, 0x80000000, 0);
            nLocal9 = 1;
        }
        for (int nLocal12 = 1; nLocal12 < 11; ++nLocal12)
        {
            UNIT* pLocal13 = (UNIT*)sub_0000000140A6C8B0(pLocal3, nLocal12);
            if (!pLocal13)
                continue;
            if (ItemGetQuality(pLocal13) != 5 || ITEMSDataTestFlagsDebug(pLocal13, 256, 0x6E5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp") || ITEMSDataTestFlagsDebug(pLocal13, 0x4000, 0x6E5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"))
                continue;
            UNITS_SetFlag(pArg2, 0x80000000, 1);
            ((void(*)(D2GameStrc_in6DD00*, UNIT*, UNIT*, int, int))D2GAME_ITEMS_UpdateTransferredProperties)(((D2GameStrc_in6DD00*)pArg1), pLocal13, pArg2, 1, 1);
            ((void(*)(void*, void*, void*, int))sub_0000000140C6CCB0)(((D2GameStrc_in6DD00*)pArg1), pLocal13, pArg2, 1);
            UNITS_SetFlag(pArg2, 0x80000000, 0);
        }
        if (nLocal9 == 0)
            nLocal8 = nLocal8 == 0 ? 1 : 0;
    } while (nLocal9 != 0 || nLocal8 != 0);
    ITEMMODE_RestoreSelectedSkills(pArg2, (Object_140C631F0*)(&tLocal1));
    sub_0000000140C6DAC0(((D2GameStrc_in6DD00*)pArg1), pArg2);
    sub_0000000140D77830(((D2GameStrc_in6DD00*)pArg1), pArg2);
    ((void(*)(void*, void*))sub_0000000140C6DC50)(((D2GameStrc_in6DD00*)pArg1), pArg2);
    ((void(*)(void*, int))UNITS_RefreshInventory)(pArg2, 1);
    if (nArg3 != 0)
    {
        void* pLocal14 = sub_0000000140C6DA50(pArg2);
        if (pLocal14)
            sub_0000000140C7D4D0(pLocal14, pArg2, 0);
    }
}

// 0x0000000140C6E350
static int sub_0000000140C6E350(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = StatsGetCurrentStat(pArg2, nArg3, 0);
    if (nLocal1 == 0)
        return 0;
    if (sub_0000000140C65520((Object_140C9ED20*)pArg1, pArg2, nArg4, nArg5))
    {
        int nLocal2 = 0x9C4 / nLocal1 + 1;
        if (nLocal2 < 125)
            nLocal2 = 125;
        EVENT_SetEvent((D2GameStrc*)pArg1, pArg2, 3, pArg1->n170 + nLocal2, 0, 0, 0);
    }
    return 1;
}

// 0x0000000140C6E420
void ITEMMODE_ReplenishItem(Game* pArg1, UNIT* pArg2)
{
    int nLocal1;
    do
    {
        if (ITEMSDataTestFlagsDebug(pArg2, 256, 0x877, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"))
            break;
        if (!ITEMS_HasDurability(pArg2))
            break;
        nLocal1 = StatsGetCurrentMaxDurability(pArg2);
        if (sub_0000000140C6E350(pArg1, (UNIT*)((Unit*)pArg2), 252, 72, nLocal1))
            return;
    } while (0);
    do
    {
        if (!ITEMS_CheckIfStackable(pArg2))
            break;
        nLocal1 = ITEMSGetMaxStack(pArg2);
        if (sub_0000000140C6E350(pArg1, (UNIT*)((Unit*)pArg2), 253, 70, nLocal1))
            break;
    } while (0);
}

// 0x0000000140C6E520
void sub_0000000140C6E520(D2UnknownStrc* pThis, void* pTarget)
{
    sub_0000000140913F90(pTarget, pThis->n170, 1.0f);
}

// 0x0000000140C71920
void* sub_0000000140C71920(Object_140C71920* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = ((Object_140C71920_1*)sub_00000001406389D0(pArg2))->n00;
    pArg1->n04 = ((Object_140C71920_2*)sub_0000000140381600(pArg3))->n00;
    return pArg1;
}

// 0x0000000140C71980
char* sub_0000000140C71980(char* pThis)
{
    *(int*)pThis = 0;
    *(char*)(pThis + 0x4) = 0;
    return pThis;
}

// 0x0000000140C71AD0
void* sub_0000000140C71AD0(Object_140C71AD0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = ((Object_140C71AD0_1*)sub_0000000140352CE0(pArg2))->n00;
    *(Object_140C71AD0_2*)(&pArg1->n04) = *(Object_140C71AD0_2*)sub_00000001404C74F0(pArg3);
    return pArg1;
}

// 0x0000000140C71B40
void* sub_0000000140C71B40(D2QuestItemStrc* pArg1, Object_140C71B40_2* pArg2)
{
    ((D2QuestItemStrc_in71B40*)pArg1)->n00 = ((Object_140C71B40_1*)sub_0000000140485570(&pArg2->n00))->n00;
    ((D2QuestItemStrc_in71B40*)pArg1)->n13A = ((Object_140C71B40_3*)sub_00000001404D39D0(&pArg2->n04))->n00;
    return ((D2QuestItemStrc_in71B40*)pArg1);
}

// 0x0000000140C71BA0
bool sub_0000000140C71BA0(D2QuestItemStrc* pArg1, Object_140C71BA0_1* pArg2)
{
    return ((D2QuestItemStrc_in71BA0*)pArg1)->n00 == pArg2->n00 && ((D2QuestItemStrc_in71BA0*)pArg1)->n13A == pArg2->n04;
}

// 0x0000000140C71C00
static void* sub_0000000140C71C00(Object_140C71C00_2* pArg1, Object_140C71C00* pArg2)
{
    return sub_0000000140C6B410((UNIT*)pArg2->p00, (short*)(&((Object_140C71C00_1*)(&pArg1->p00->n423A))->n00), (long long*)(&pArg1->p00->n4878), (void**)(&pArg1->p00->n1C84), (long long*)(&pArg1->p00->n3BF0));
}

// 0x0000000140C71C90
static void sub_0000000140C71C90(Object_140C71C90** pArg1, void* pArg2)
{
    Object_140C71C90* pLocal1 = *pArg1;
    UNIT* item = *(UNIT**)sub_0000000140C6B580((Object_140C6B580_1*)pLocal1, (D2ItemSpotStrc*)pArg2);
#line 2684 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT((void*)ITEMSGetContainer(item) == (void*)(*pArg1)->p08, "ITEMSGetContainer(item) == inventory");
    Object_140C71C90_1 tLocal2;
#line 2685 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(ITEM_LOCATION_EQUALS(sub_0000000140A6A180((Object_140A6A180*)(&tLocal2), item), pArg2), "ITEM_LOCATION(item) == place");
    D2GAME_ITEMS_UpdateTransferredProperties((*pArg1)->p10, item, (*pArg1)->p00, 0, 0);
    if (ItemGetBodyLoc(item) == 4 || ItemGetBodyLoc(item) == 5)
        INVENTORY_UpdateWeaponGUIDOnRemoval((*pArg1)->p08, item);
    void* removed = sub_0000000140A6B520((*pArg1)->p08, item);
#line 2690 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(removed);
    if (0)
        sub_00000001403A6290(&removed);
#line 2692 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(!ITEMSGetContainer(item));
}

// 0x0000000140C71EB0
void sub_0000000140C71EB0(Object_140C6B580_1** pArg1, D2ItemSpotStrc* pArg2)
{
    Object_140C6B580_1_in71EB0* pLocal1 = *((Object_140C6B580_1_in71EB0**)pArg1);
    UNIT* item = *(UNIT**)sub_0000000140C6B580((Object_140C6B580_1*)pLocal1, pArg2);
#line 2700 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(!ITEMSGetContainer(item));
#line 2701 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(!UnitGetRoom(item));
    D2InventoryStrc* pLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    unsigned char nLocal6;
    switch (pArg2->n00)
    {
    case 4:
        UNITS_ChangeAnimMode(item, 4);
        ItemSetBodyLoc(item, 0);
        ItemSetInvPage(item, 255);
        Inventory_SetContainer((*((Object_140C6B580_1_in71EB0**)pArg1))->p08, item);
        break;
    case 1:
        UNITS_ChangeAnimMode(item, 1);
        ItemSetBodyLoc(item, (unsigned char)pArg2->n0C);
        ItemSetInvPage(item, 255);
        sub_0000000140A6C510((*((Object_140C6B580_1_in71EB0**)pArg1))->p08, item, pArg2->n0C);
        if (ItemGetBodyLoc(item) == 4 || ItemGetBodyLoc(item) == 5)
            INVENTORY_UpdateWeaponGUIDOnInsert((*((Object_140C6B580_1_in71EB0**)pArg1))->p08, item);
        break;
    case 0:
        UNITS_ChangeAnimMode(item, 0);
        ItemSetBodyLoc(item, 0);
        nLocal6 = (*(unsigned char*)&pArg2->n04);
        nLocal5 = sub_00000001409F8DC0((*((Object_140C6B580_1_in71EB0**)pArg1))->p00, (*(unsigned char*)&pArg2->n04), Byte((*((Object_140C6B580_1_in71EB0**)pArg1))->p10->n106) != Byte(1) ? 1 : 0);
        nLocal4 = pArg2->n0A;
        nLocal3 = pArg2->n08;
        pLocal2 = (*((Object_140C6B580_1_in71EB0**)pArg1))->p08;
        INVENTORY_PlaceItemAtInventoryPage(pLocal2, item, nLocal3, nLocal4, nLocal5, 0, nLocal6);
        break;
    case 2:
        UNITS_ChangeAnimMode(item, 2);
        ItemSetBodyLoc(item, 0);
        ItemSetInvPage(item, 255);
        INVENTORY_PlaceItemInBeltSlot((*((Object_140C6B580_1_in71EB0**)pArg1))->p08, item, pArg2->n08);
    }
    Object_140C71EB0_1 tLocal7;
#line 2730 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(ITEM_LOCATION_EQUALS(sub_0000000140A6A180((Object_140A6A180*)(&tLocal7), item), pArg2), "ITEM_LOCATION(item) == place");
#line 2731 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT((void*)ITEMSGetContainer(item) == (void*)(*((Object_140C6B580_1_in71EB0**)pArg1))->p08, "ITEMSGetContainer(item) == inventory");
}

// 0x0000000140C724D0
static bool sub_0000000140C724D0(Object_140C724D0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_0000000140C73370((Object_140C73370*)pArg3, pArg1->n00))
        {
            return true;
        }
    }
    return false;
}

// 0x0000000140C72540
static bool sub_0000000140C72540(Object_140C72540* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_0000000140C73510(&nArg3, pArg1->p00))
        {
            return true;
        }
    }
    return false;
}

// 0x0000000140C725C0
unsigned long long sub_0000000140C725C0(D2QuestItemStrc* pArg1, D2QuestItemStrc* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = 0;
    for (; ((D2QuestItemStrc_in725C0*)pArg1) != ((void*)pArg2); pArg1 = (D2QuestItemStrc*)(((D2QuestItemStrc_in725C0*)pArg1) + 1))
    {
        if (sub_0000000140C71BA0((D2QuestItemStrc*)((D2QuestItemStrc_in725C0*)pArg1), (Object_140C71BA0_1*)pArg3))
        {
            ++nLocal1;
        }
    }
    return nLocal1;
}

// 0x0000000140C726B0
void* sub_0000000140C726B0(Object_140C726B0_1* pArg1, void* pArg2)
{
    void* pLocal1 = ((Object_140C726B0*)sub_000000014048C8B0(pArg1))->p00;
    pArg1->p00 = ((Object_140C726B0_2*)sub_0000000140C728F0(pArg2))->p00;
    return pLocal1;
}

// 0x0000000140C72700
static D2ItemAuraStrc* sub_0000000140C72700(D2ItemAuraStrc* pArg1, D2ItemAuraStrc* pArg2, void* pArg3)
{
    for (; ((D2ItemAuraStrc_in72700*)pArg1) != ((void*)pArg2); pArg1 = (D2ItemAuraStrc*)(((D2ItemAuraStrc_in72700*)pArg1) + 1))
    {
        if (sub_0000000140C74350((Object_140C74350_1*)pArg3, (D2ItemAuraStrc*)((D2ItemAuraStrc_in72700*)pArg1)))
        {
            break;
        }
    }
    return (D2ItemAuraStrc*)(((D2ItemAuraStrc_in72700*)pArg1));
}

// 0x0000000140C72770
static void* sub_0000000140C72770(Object_140C72770_1* pArg1, Object_140C72770* pArg2, void* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; pArg2 = pArg2 + 1)
    {
        sub_0000000140C71C00((Object_140C71C00_2*)(&pArg4), (Object_140C71C00*)pArg2);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}

// 0x0000000140C727F0
static void* sub_0000000140C727F0(Object_140C727F0_1* pArg1, Object_140C727F0* pArg2, void* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; pArg2 = pArg2 + 1)
    {
        sub_0000000140C71C90((Object_140C71C90**)(&pArg4), pArg2);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}

// 0x0000000140C72A10
void* sub_0000000140C72A10(unsigned short* pArg1, unsigned short* pArg2, int* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 == *pArg3)
            break;
    }
    unsigned short* pLocal1 = pArg1;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 != *pArg3)
        {
            *pLocal1 = *(unsigned short*)sub_00000001409E45A0(pArg1);
            ++pLocal1;
        }
    }
    return pLocal1;
}

// 0x0000000140C72AF0
D2QuestItemStrc* sub_0000000140C72AF0(D2QuestItemStrc* pArg1, D2QuestItemStrc* pArg2, void* pArg3)
{
    for (; ((D2QuestItemStrc_in72AF0*)pArg1) != ((D2QuestItemStrc_in72AF0*)pArg2); ++*(D2QuestItemStrc_in72AF0**)&pArg1)
    {
        if (sub_0000000140C71BA0((D2QuestItemStrc*)((D2QuestItemStrc_in72AF0*)pArg1), (Object_140C71BA0_1*)pArg3))
            break;
    }
    D2QuestItemStrc_in72AF0* pLocal1 = ((D2QuestItemStrc_in72AF0*)pArg1);
    for (; ((D2QuestItemStrc_in72AF0*)pArg1) != ((D2QuestItemStrc_in72AF0*)pArg2); ++*(D2QuestItemStrc_in72AF0**)&pArg1)
    {
        if (!sub_0000000140C71BA0((D2QuestItemStrc*)((D2QuestItemStrc_in72AF0*)pArg1), (Object_140C71BA0_1*)pArg3))
        {
            D2QuestItemStrc_in72AF0* pLocal2 = pLocal1;
            ++pLocal1;
            sub_0000000140C73100(pLocal2, sub_0000000140C72910(((D2QuestItemStrc_in72AF0*)pArg1)));
        }
    }
    return (D2QuestItemStrc*)(pLocal1);
}

// 0x0000000140C72DB0
void* sub_0000000140C72DB0(Object_140C72DB0* pArg1, Object_140C72DB0_1* pArg2, Object_140C72DB0_2* pArg3, Object_140C72DB0_3* pArg4)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg3->n00;
    pArg1->n08 = pArg4->n00;
    return pArg1;
}

// 0x0000000140C72F50
void* sub_0000000140C72F50(Object_140C72F50* pArg1, Object_140C72F50_1* pArg2)
{
    pArg1->n4888 = pArg2->n4888;
    if (pArg1->n4888)
    {
        void* pLocal1 = pArg2;
        void* pLocal2 = operator new(18568, &pArg1->n00);
        *(Object_140C72F50_2*)pLocal2 = *(Object_140C72F50_2*)sub_0000000140C72920(pLocal1);
    }
    return pArg1;
}

// 0x0000000140C72FF0
void* sub_0000000140C72FF0(Object_140C72FF0* pArg1, void* pArg2)
{
    pArg1->n4888 = 1;
    void* pLocal1 = operator new(18568, &pArg1->n00);
    *(Object_140C72FF0_1*)pLocal1 = *(Object_140C72FF0_1*)sub_0000000140C72920(pArg2);
    return pArg1;
}

// 0x0000000140C73060
void* sub_0000000140C73060(Object_140C73060* pArg1, unsigned char nArg2)
{
    pArg1->n4888 = 0;
    return pArg1;
}

// 0x0000000140C73090
void* sub_0000000140C73090(Object_140C73090* pArg1)
{
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->n0C = -1;
    pArg1->n10 = -1;
    return pArg1;
}

// 0x0000000140C73220
bool sub_0000000140C73220(Object_140C73220* pArg1, ...)
{
    void* pLocal1 = (void*)208;
    return sub_0000000140334FE0((D2AssertSite*)g_00000001499CA440, (const unsigned long long&)(*(void*const*)pArg1->p00), (const unsigned long long&)(*(void*const*)(&pLocal1)));
}

// 0x0000000140C73370
static bool sub_0000000140C73370(Object_140C73370* pArg1, int nArg2)
{
    void* pLocal1 = ((void*)sub_000000014040F100(pArg1->n08, nArg2));
    return sub_0000000140A48500((D2UniqueItemsTxt*)pArg1->p00, (D2UniqueItemsTxt*)pLocal1);
}

// 0x0000000140C733C0
static void* sub_0000000140C733C0(Object_140C733C0* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    if (sub_0000000140A45FC0(*pArg1->p00))
    {
        void* pLocal2 = *pArg1->p00;
        D2InventoryStrc* pLocal3 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(*pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x469);
        pLocal1 = InventoryFindStackable(pLocal3, pLocal2, pArg2);
        if (pLocal1)
            return pLocal1;
    }
    void* pLocal4 = *pArg1->p00;
    D2InventoryStrc* pLocal5 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(*pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x46B);
    return INVENTORY_FindBackPackItemForStack(pLocal5, pLocal4, pArg2);
}

// 0x0000000140C73510
static bool sub_0000000140C73510(void* pArg1, void* pArg2)
{
    return pArg2 != nullptr;
}

// 0x0000000140C73590
static void* sub_0000000140C73590(Object_140C73590_1* pArg1, void* pArg2)
{
    Object_140C73590_2 tLocal1;
    ITEMMODE_SaveEquipmentRefreshState((UNIT*)pArg1->p00->p00, (Object_140C63070*)(&tLocal1));
    *(Object_140C73590_3*)pArg2 = *(Object_140C73590_3*)(&tLocal1);
    return pArg2;
}

// 0x0000000140C73850
static void* sub_0000000140C73850(Object_140C73850_1* pArg1, Object_140C73850* pArg2)
{
    Object_140C73850 tLocal1 = {};
    if (StatsGetState(*pArg1->p00, 186) && Byte((*pArg1->p08)->n106) != Byte(1))
    {
        int nLocal2 = sub_00000001409F8DC0(*pArg1->p00, 4, Byte((*pArg1->p08)->n106) != Byte(1) ? 1 : 0);
        unsigned char nLocal3 = (*pArg1->p08)->n106;
        sub_0000000140B0CE20(nLocal3, nLocal2, 0, &tLocal1);
    }
    else if (!UnitGetType(*pArg1->p00) && !StatsGetState(*pArg1->p00, 186) && !StatsGetState(*pArg1->p00, 7))
    {
        int nLocal4 = sub_00000001409F8DC0(*pArg1->p00, 4, Byte((*pArg1->p08)->n106) != Byte(1) ? 1 : 0);
        unsigned char nLocal5 = (*pArg1->p08)->n106;
        sub_0000000140B0CE20(nLocal5, nLocal4, 0, &tLocal1);
    }
    *pArg2 = tLocal1;
    return pArg2;
}

// 0x0000000140C74030
static void* sub_0000000140C74030(Object_140C74030_1* pArg1, Object_140C74030* pArg2)
{
    Object_140C74030 tLocal1 = {};
    if (!UnitGetType(*pArg1->p00) && !StatsGetState(*pArg1->p00, 186) && !StatsGetState(*pArg1->p00, 7))
    {
        int nLocal2 = sub_00000001409F8DC0((UNIT*)(*pArg1->p00), 3, Byte((*pArg1->p08)->n106) != Byte(1) ? 1 : 0);
        unsigned char nLocal3 = (*pArg1->p08)->n106;
        sub_0000000140B0CE20(nLocal3, nLocal2, 0, &tLocal1);
    }
    *pArg2 = tLocal1;
    return pArg2;
}

// 0x0000000140C74350
static bool sub_0000000140C74350(Object_140C74350_1* pArg1, D2ItemAuraStrc* pArg2)
{
    return ((D2ItemAuraStrc_in74350*)pArg2)->nItemGUID == pArg1->n00 && ((D2ItemAuraStrc_in74350*)pArg2)->nState == pArg1->n04 && ((D2ItemAuraStrc_in74350*)pArg2)->nSkill == pArg1->n08;
}

// 0x0000000140C746F0
static void* sub_0000000140C746F0(Object_140C746F0_1* pArg1, Object_140C746F0* pArg2)
{
    Object_140C746F0 tLocal1 = {};
    if (!UnitGetType(*pArg1->p00) && !StatsGetState(*pArg1->p00, 186) && !StatsGetState(*pArg1->p00, 7))
    {
        int nLocal2 = sub_00000001409F8DC0((UNIT*)(*pArg1->p00), 0, Byte((*pArg1->p08)->n106) != Byte(1) ? 1 : 0);
        unsigned char nLocal3 = (*pArg1->p08)->n106;
        sub_0000000140B0CE20(nLocal3, nLocal2, 0, &tLocal1);
    }
    *pArg2 = tLocal1;
    return pArg2;
}

// 0x0000000140C74950
bool sub_0000000140C74950(Object_140C74950* pArg1, ...)
{
    void* pLocal1 = (void*)797;
    return sub_0000000140334FE0((D2AssertSite*)g_00000001499CA3C0, (const unsigned long long&)(*(void*const*)pArg1->p00), (const unsigned long long&)(*(void*const*)(&pLocal1)));
}

// 0x0000000140C74DB0
bool sub_0000000140C74DB0(Object_140C74DB0* pArg1)
{
    return pArg1->b4888;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140C73160, 0x0000000140C731C0
