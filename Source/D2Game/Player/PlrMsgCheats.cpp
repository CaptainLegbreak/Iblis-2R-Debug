// Source/D2Game/Player/PlrMsgCheats.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 188 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <string.h>
#include <initializer_list>
#include <new>
#include "stdarg.h"
#include "D2Assert.h"
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "Fog/NarrowCast.h"
#include "D2Common/CmnRand.h"
#include "D2Game/Damage.h"
#include "intrin.h"
#include "D2Game/PlayerPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D340(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Buffer;
struct Class_14098BBE0;
struct Class_140BA3D00;
struct D2AiControlStrc;
struct D2ClientGlobalsStrc;
struct D2CoordStrc;
struct D2GameNameStrc;
struct D2InventoryStrc;
struct D2ItemCellStrc;
struct D2ItemCreateStrc;
struct D2ItemDropStrc;
struct D2ItemPlaceStrc;
struct D2ItemSpotStrc;
struct D2ItemsTable;
struct D2ItemsTableStrc;
struct D2ItemsTxt;
struct D2ItemsVector;
struct D2PlayerDataStrc;
struct D2PlayerPetListStrc;
struct D2PropertyIdStrc;
struct D2RecipeOutput;
struct D2RecipeParam;
struct D2RecipeStrc;
struct D2SkillsTxt_inB85A0;
struct D2StashFillTask;
struct D2StatListStrc;
struct D2StatPairStrc;
struct D2StatPairsStrc;
struct D2StringStrc;
struct D2StringViewStrc;
struct D2StringsStrc;
struct D2TaskHandle;
struct D2TaskQueueStrc;
struct D2TextMessageStrc;
struct D2UnitStrc;
struct D2WaypointDataStrc;
struct Extra2_140BC1360;
struct Game;
struct Group_140BB3080_1;
struct Group_140BB3310_2;
struct Group_140BB8F40_13;
struct Inner_141321170;
struct Item_14088DDD0;
struct List_140BC1450;
struct LootFilterString;
struct MissileParams;
struct Object_140339790;
struct Object_14039A230;
struct Object_1404819E0;
struct Object_1404819E0_1;
struct Object_14057F5D0_inB96D0;
struct Object_14090CB40;
struct Object_140915950;
struct Object_14095E090_1;
struct Object_1409F7650_1;
struct Object_140A0D9D0_1;
struct Object_140A40BB0;
struct Object_140A6A010;
struct Object_140A74310;
struct Object_140B2EC70;
struct Object_140B99210;
struct Object_140BAA550;
struct Object_140BAA850;
struct Object_140BAACA0;
struct Object_140BAACA0_1;
struct Object_140BAACA0_2;
struct Object_140BAB250;
struct Object_140BAB440_1;
struct Object_140BAB440_2;
struct Object_140BAB440_4;
struct Object_140BABF80;
struct Object_140BABF80_1;
struct Object_140BABF80_2;
struct Object_140BABF80_3;
struct Object_140BAC100;
struct Object_140BAC100_1;
struct Object_140BAC100_2;
struct Object_140BAC100_3;
struct Object_140BAC2A0_1;
struct Object_140BAC2A0_2;
struct Object_140BAC2A0_3;
struct Object_140BAC2A0_4;
struct Object_140BAC5C0_1;
struct Object_140BAC5C0_2;
struct Object_140BAC5C0_3;
struct Object_140BAC5C0_4;
struct Object_140BAC5C0_5;
struct Object_140BAC5C0_6;
struct Object_140BAC910;
struct Object_140BAC910_1;
struct Object_140BAC910_2;
struct Object_140BACC20;
struct Object_140BACC20_1;
struct Object_140BACEE0;
struct Object_140BACEE0_1;
struct Object_140BAD3B0;
struct Object_140BAD3B0_1;
struct Object_140BAD3B0_2;
struct Object_140BAD620;
struct Object_140BAD810;
struct Object_140BAD810_1;
struct Object_140BAD810_3;
struct Object_140BAE000;
struct Object_140BAE000_10;
struct Object_140BAE000_11;
struct Object_140BAE000_13;
struct Object_140BAE000_15;
struct Object_140BAE000_17;
struct Object_140BAE000_1;
struct Object_140BAE000_2;
struct Object_140BAE000_3;
struct Object_140BAE000_4;
struct Object_140BAE000_5;
struct Object_140BAE000_6;
struct Object_140BAE000_7;
struct Object_140BAE000_8;
struct Object_140BAE000_9;
struct Object_140BAF390;
struct Object_140BAF8A0;
struct Object_140BAFD90;
struct Object_140BAFD90_10;
struct Object_140BAFD90_11;
struct Object_140BAFD90_12;
struct Object_140BAFD90_2;
struct Object_140BAFD90_3;
struct Object_140BAFD90_4;
struct Object_140BAFD90_5;
struct Object_140BAFD90_6;
struct Object_140BAFD90_7;
struct Object_140BAFD90_8;
struct Object_140BAFD90_9;
struct Object_140BB0C50_2;
struct Object_140BB0C50_3;
struct Object_140BB0C50_4;
struct Object_140BB1810;
struct Object_140BB22C0_2;
struct Object_140BB22C0_3;
struct Object_140BB22C0_4;
struct Object_140BB2640;
struct Object_140BB2640_1;
struct Object_140BB2640_2;
struct Object_140BB2640_3;
struct Object_140BB2BF0;
struct Object_140BB2CE0;
struct Object_140BB2CE0_1;
struct Object_140BB2DF0;
struct Object_140BB2DF0_1;
struct Object_140BB2DF0_2;
struct Object_140BB3120;
struct Object_140BB3310_11;
struct Object_140BB3310_2;
struct Object_140BB3310_3;
struct Object_140BB3310_4;
struct Object_140BB3310_5;
struct Object_140BB3310_6;
struct Object_140BB3310_9;
struct Object_140BB3B50;
struct Object_140BB3B50_10;
struct Object_140BB3B50_11;
struct Object_140BB3B50_12;
struct Object_140BB3B50_2;
struct Object_140BB3B50_3;
struct Object_140BB3B50_4;
struct Object_140BB3B50_6;
struct Object_140BB3B50_7;
struct Object_140BB3B50_8;
struct Object_140BB3B50_9;
struct Object_140BB42B0;
struct Object_140BB4400;
struct Object_140BB4400_1;
struct Object_140BB4D40;
struct Object_140BB4DC0;
struct Object_140BB4E90_1;
struct Object_140BB4F50;
struct Object_140BB50A0;
struct Object_140BB52B0;
struct Object_140BB52B0_1;
struct Object_140BB52B0_2;
struct Object_140BB52B0_3;
struct Object_140BB52B0_4;
struct Object_140BB52B0_5;
struct Object_140BB52B0_6;
struct Object_140BB52B0_7;
struct Object_140BB5FD0;
struct Object_140BB60B0;
struct Object_140BB60B0_1;
struct Object_140BB6300;
struct Object_140BB6520;
struct Object_140BB6520_1;
struct Object_140BB6970_1;
struct Object_140BB6AF0;
struct Object_140BB6AF0_1;
struct Object_140BB8100;
struct Object_140BB82C0;
struct Object_140BB85A0;
struct Object_140BB85A0_1;
struct Object_140BB8870;
struct Object_140BB8A40;
struct Object_140BB8C10;
struct Object_140BB8DD0;
struct Object_140BB8F40;
struct Object_140BB8F40_1;
struct Object_140BB93F0;
struct Object_140BB93F0_1;
struct Object_140BB99A0;
struct Object_140BB99A0_1;
struct Object_140BB99A0_2;
struct Object_140BB9C60;
struct Object_140BB9D20;
struct Object_140BB9E20;
struct Object_140BB9E20_1;
struct Object_140BB9F90;
struct Object_140BBA190;
struct Object_140BBA320;
struct Object_140BBA320_inAA850;
struct Object_140BBA490_1;
struct Object_140BBA490_3;
struct Object_140BBA490_4;
struct Object_140BBA7C0;
struct Object_140BBA7C0_1;
struct Object_140BBA980;
struct Object_140BBF430;
struct Object_140BBF430_1;
struct Object_140BBF480;
struct Object_140BBF480_1;
struct Object_140BBF600;
struct Object_140BBF6D0;
struct Object_140BBF8D0;
struct Object_140BBF8D0_1;
struct Object_140BBF8D0_2;
struct Object_140BBF920;
struct Object_140BBF920_1;
struct Object_140BBF920_2;
struct Object_140BBFBA0;
struct Object_140BBFBA0_1;
struct Object_140BBFBA0_2;
struct Object_140BBFBA0_3;
struct Object_140BC0040;
struct Object_140BC00E0;
struct Object_140BC0770;
struct Object_140BC0770_inAACA0;
struct Object_140BC09F0;
struct Object_140BC0AC0;
struct Object_140BC0D00;
struct Object_140BC0D00_1;
struct Object_140BC0E40;
struct Object_140BC0E40_1;
struct Object_140BC0FF0;
struct Object_140BC0FF0_1;
struct Object_140BC1280;
struct Object_140BC1280_1;
struct Object_140BC1490;
struct Object_140BC1490_inAE000;
struct Object_140BC1640;
struct Object_140BC1640_1;
struct Object_140BC1680;
struct Object_140BC1680_1;
struct Object_140BC1770;
struct Object_140BC18A0;
struct Object_140BC19B0;
struct Object_140BC19F0;
struct Object_140BC19F0_1;
struct Object_140BC1B40;
struct Object_140BC1B40_1;
struct Object_140BC20D0;
struct Object_140BC20D0_1;
struct Object_140BC20D0_2;
struct Object_140BC2A50;
struct Object_140BC2A50_1;
struct Object_140BC2A50_2;
struct Object_140BC2BD0;
struct Object_140BC2BD0_1;
struct Object_140BC2F30;
struct Object_140BC2F30_1;
struct Object_140BC35A0;
struct Object_140BC35A0_2;
struct Object_140BC3AF0;
struct Object_140BC45E0;
struct Object_140BE9080_1;
struct Object_140BE9080_2;
struct Object_140C78580;
struct Object_140C8F930;
struct Object_140C903A0;
struct Object_140C9ED20;
struct Object_140CAAA80;
struct Object_1419755C0;
struct Object_1419D9380;
struct ROOM_inAD620;
struct Range_140BC1360;
struct RawArray_140078550;
struct Registry_1409A3300;
struct Static_140366B60;
struct Unit;
struct Vector_14088DDD0;

enum D2ItemCellPart : unsigned short;
enum class Byte : unsigned char {};

typedef int (*Fn_140BB9AC0)(void*);
typedef int(*QUESTUNITITERATE)(D2GameStrc* pGame, UNIT* pUnit, void* pData);
struct Class_14098BBE0
{
    void* operator[](void*);   // 0x000000014098BBE0
    void* _unk0x00[1];
};
struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
struct D2AiControlStrc
{
    char _unk0x00[0x60];
    void* ptGame;                           // 0x60
    char _unk0x68[0x8];
    void* ptMinions;                        // 0x70
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2GameNameStrc
{
    unsigned char ab00[3];                  // 0x00
};
struct D2ItemCellStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2ItemDropStrc
{
    UNIT* hUnit;                            // 0x00
    D2SeedStrc* pSeed;                      // 0x08
    D2GameStrc* pGame;                      // 0x10
    int nItemLvl;                           // 0x18
    int n1C;                                // 0x1C
    int nId;                                // 0x20
    int nSpawnType;                         // 0x24
    int nX;                                 // 0x28
    int nY;                                 // 0x2C
    ROOM* hRoom;                            // 0x30
    unsigned short wUnitInitFlags;          // 0x38
    unsigned short wItemFormat;             // 0x3A
    int bForce;                             // 0x3C
    int nQuality;                           // 0x40
    int nQuantity[33];                      // 0x44
};
struct D2ItemPlaceStrc
{
    int nPage;                              // 0x00
    int n04;                                // 0x04
    D2ItemCellStrc tCell;                   // 0x08
    int n0C;                                // 0x0C

    D2ItemPlaceStrc();   // 0x0000000140A6A010
    D2ItemPlaceStrc(int nPage, D2ItemCellStrc tCell);   // 0x0000000140A6A120
};
struct D2ItemsTable
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    Object_140BACC20* p18;                  // 0x18
    Object_140BACEE0* p20;                  // 0x20
    Object_140BACEE0* p28;                  // 0x28
};
struct D2ItemsVector
{
    void* p00;                              // 0x00

    D2ItemsTxt* data();   // 0x00000001409994E0
    D2ItemsTxt& operator[](unsigned long long nItem);   // 0x000000014098BBE0
};
struct D2ItemsTableStrc
{
    D2ItemsVector tItems;                   // 0x00
    void* ap08[2];                          // 0x08
    D2ItemsTxt* ptArmor;                    // 0x18
    void* p20;                              // 0x20
    D2ItemsTxt* ptMisc;                     // 0x28
};
struct D2ItemsTxt
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x1F];
    char ac20[1];                           // 0x20
    char _unk0x21[0x1F];
    char ac40[1];                           // 0x40
    char _unk0x41[0x1F];
    char ac60[1];                           // 0x60
    char _unk0x61[0x1F];
    int n80;                                // 0x80
    int n84;                                // 0x84
    unsigned int n88;                       // 0x88
    unsigned int n8C;                       // 0x8C
    char _unk0x90[0x50];
    int nE0;                                // 0xE0
    char _unk0xE4[0x1A];
    unsigned short nVersion;                // 0xFE
    char _unk0x100[0xD];
    unsigned char n10D;                     // 0x10D
    char _unk0x10E[0x13];
    unsigned char n121;                     // 0x121
    char _unk0x122[0x18];
    unsigned char n13A;                     // 0x13A
    unsigned char bQuestDifficulty;         // 0x13B
    char _unk0x13C[0x6];
    unsigned char n142;                     // 0x142
    unsigned char bSpawnable;               // 0x143
    char _unk0x144[0x79];
    unsigned char n1BD;                     // 0x1BD
};
struct Object_140BE9080_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2PlayerDataStrc
{
    char szName[64];                        // 0x00
    long long ahQuestRecords[1];            // 0x40
    char _unk0x48[0x10];
    D2WaypointDataStrc* pWaypointData[3];   // 0x58
    char _unk0x70[0x28];
    D2PlayerPetListStrc* pPetList;          // 0x98
    int nPortalDestLevelId;                 // 0xA0
    long long pPlayerIntro[3];              // 0xA8
    int nIntroCount;                        // 0xC0
    int nRightSkillId;                      // 0xC4
    int nLeftSkillId;                       // 0xC8
    int nRightSkillItemId;                  // 0xCC
    int nLeftSkillItemId;                   // 0xD0
    int nSwitchRightSkillId;                // 0xD4
    int nSwitchLeftSkillId;                 // 0xD8
    int nSwitchRightSkillItemId;            // 0xDC
    int nSwitchLeftSkillItemId;             // 0xE0
    void* pItemStateList;                   // 0xE8
    char _unk0xF0[0x18];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x7];
    unsigned char nPosHistoryIndex;         // 0x110
    Object_140BE9080_1* dwLastMoveTick;     // 0x118
    Object_140BE9080_2 atMoves[1];          // 0x120
    char _unk0x128[0xCC];
    int n1F4;                               // 0x1F4
    char _unk0x1F8[0xC];
    unsigned char n204;                     // 0x204
    char _unk0x205[0x3];
    unsigned char n208;                     // 0x208
};
#pragma pack(push, 1)
struct D2PropertyIdStrc
{
    short nProperty;                        // 0x00
    short nLayer;                           // 0x02

    bool IsValid() const;   // 0x0000000140B1BDA0
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2RecipeParam
{
    D2PropertyIdStrc tId;                   // 0x00
    short nParam;                           // 0x04
    short nMin;                             // 0x06
    short nMax;                             // 0x08
    unsigned char nChance;                  // 0x0A
    unsigned char n0B;                      // 0x0B
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2RecipeOutput
{
    int n00;                                // 0x00
    unsigned short wFlags;                  // 0x04
    unsigned short nItem;                   // 0x06
    unsigned short nItemIndex;              // 0x08
    unsigned char nQuality;                 // 0x0A
    unsigned char nQuantity;                // 0x0B
    unsigned char n08;                      // 0x0C
    unsigned char nType;                    // 0x0D
    unsigned char nLevel;                   // 0x0E
    unsigned char nPlayerLevel;             // 0x0F
    unsigned char nItemLvl;                 // 0x10
    unsigned short anPrefixes[3];           // 0x11
    unsigned short anSuffixes[3];           // 0x17
    D2RecipeParam atParams[5];              // 0x1D
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2RecipeStrc
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x1];
    unsigned short n0E;                     // 0x0E
    unsigned short n10;                     // 0x10
    unsigned short n12;                     // 0x12
    unsigned char n14;                      // 0x14
    char _unk0x15[0x37];
    D2RecipeOutput atOutputs[3];            // 0x4C
};
#pragma pack(pop)
struct D2SkillsTxt_inB85A0
{
    char _unk0x00[0x24];
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0xED];
    char bPetType;                          // 0x112
    unsigned int dwPetMax;                  // 0x114
    char _unk0x118[0xF2];
    short nItemEffect;                      // 0x20A
    char _unk0x20C[0x30];
    short n23C;                             // 0x23C
};
struct D2StashFillTask
{
    char ab00[0x100];                       // 0x00

    D2StashFillTask(UNIT*& hPlayer, int& nArmors, int& nFirst, D2ItemsTableStrc*& ptTableDesc, D2ItemDropStrc& tDrop, D2GameStrc*& ptGame, int& nCount, int& nPage, ROOM*& hRoom);   // 0x0000000140BC0FF0
};
struct D2StatPairStrc
{
    int nStat;                              // 0x00
    int nValue;                             // 0x04

    D2StatPairStrc(const int& nStat, const int& nValue);   // 0x0000000140BC0C70
};
struct D2StatPairsStrc
{
    void* p00;                              // 0x00

    void sub_0000000140BC45E0(D2StatPairStrc&& tPair);   // 0x0000000140BC45E0
};
struct D2StringStrc
{
    char ab00[0x28];                        // 0x00

    D2StringStrc(const D2StringStrc& sOther);   // 0x0000000140339790
    D2StringViewStrc sub_00000001403C03E0() const;   // 0x00000001403C03E0
    const char* c_str() const;   // 0x000000014033DC20
};
struct D2StringViewStrc
{
    const char* szText;                     // 0x00
    unsigned long long nLength;             // 0x08

    D2StringViewStrc(const char* szText);   // 0x0000000140384160
    D2StringViewStrc(const D2StringViewStrc& sOther);
};
struct D2StringsStrc
{
    void* ap00[3];                          // 0x00

    ~D2StringsStrc();   // 0x0000000140335530
    D2StringStrc* begin();   // 0x00000001403B7FC0
    D2StringStrc* end();   // 0x00000001403B7FE0
    D2StringStrc& operator[](unsigned long long nIndex);   // 0x00000001403C02D0
};
struct D2TaskHandle
{
    void* p00;                              // 0x00

    ~D2TaskHandle();   // 0x0000000140356950
};
struct D2TaskQueueStrc
{
    void* p00;                              // 0x00

    D2TaskHandle Post(D2StashFillTask&& tTask, void* pAfter, bool bNow);   // 0x0000000140BBFBA0
};
struct D2TextMessageStrc
{
    unsigned char nCmd;                     // 0x00
    unsigned char nKind;                    // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char szName[61];                        // 0x0A
    char szText[256];                       // 0x47
};
struct Extra2_140BC1360
{
    Extra2_140BC1360();   // 0x0000000140A18E30
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char nDataFlag;                // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
    char _unk0x174[0x54F4];
    int dwGameFlags;                        // 0x5668
};
struct Group_140BB3080_1
{
    int nLocal1;
    int nLocal2;
};
struct Group_140BB3310_2
{
    int nLocal2;
    int nLocal3;
};
struct Group_140BB8F40_13
{
    int nLocal13;
    int nLocal14;
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
struct List_140BC1450
{
    List_140BC1450(const Range_140BC1360*, const Range_140BC1360*);   // 0x0000000140BC1450
    const void* p00;
    const void* p08;
};
struct Object_140339790
{
    Object_140339790(void*);   // 0x0000000140339790
    Object_140339790(const Object_140339790&);
    void* _unk0x00[5];
};
struct Object_14057F5D0_inB96D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x14];
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_140A40BB0
{
    char _unk0x00[0x10];
};
struct Object_140BAA550
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1];
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x3C];
    unsigned char a47[265];
};
struct Object_140BAA850
{
    char _unk0x00[0x20];
};
struct Object_140BAACA0
{
    char _unk0x00[0x31F0];
};
struct Object_140BAACA0_1
{
    char _unk0x00[0x10];
};
struct Object_140BAACA0_2
{
    char _unk0x00[0x18];
};
struct Object_140BAB250
{
    void* _unk0x00[2];
};
struct Object_140BAB440_2
{
    long long _unk0x00[2];
};
struct Object_140BAB440_1
{
    char _unk0x00[0x36];
    unsigned short n36;                 // 0x36
    char _unk0x38[0x88];
    Object_140BAB440_2 aC0[1];
};
struct Object_140BAB440_4
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_140BABF80
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140BABF80_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140BABF80_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140BABF80_3
{
    int n00;                            // 0x00
};
struct Object_140BAC100
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140BAC100_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    int n58;                                // 0x58
    char _unk0x5C[0x30];
};
struct Object_140BAC100_2
{
    char _unk0x00[0x80];
};
struct Object_140BAC100_3
{
    char _unk0x00[0x80];
};
struct Object_140BAC2A0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned long long n18;             // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    void* p60;                          // 0x60
    unsigned short n68;                 // 0x68
    unsigned short n6A;                 // 0x6A
    char _unk0x6C[0x4];
    int n70;                            // 0x70
    char _unk0x74[0x70];
    int aE4[7];
};
struct Object_140BAC2A0_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_140BAC2A0_3
{
    int _unk0x00[35];
};
struct Object_140BAC2A0_4
{
    char _unk0x00[0x54];
    unsigned char n54;                  // 0x54
};
struct Object_140BAC5C0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    void* p20;                          // 0x20
};
struct Object_140BAC5C0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x8B];
};
struct Object_140BAC5C0_3
{
    int _unk0x00[35];
};
struct Object_140BAC5C0_4
{
    char _unk0x00[0x54];
    unsigned char n54;                  // 0x54
};
struct Object_140BAC5C0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140BAC5C0_6
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    unsigned short n38;                 // 0x38
    unsigned short n3A;                 // 0x3A
    char _unk0x3C[0x4];
    int n40;                            // 0x40
    char _unk0x44[0x64];
    int aA8[10];
};
struct Object_140BAC910
{
    char _unk0x00[0x1C0];
};
struct Object_140BAC910_1
{
    char _unk0x00[0x1C0];
};
struct Object_140BAC910_2
{
    UNIT* p00;                          // 0x00
    char _unk0x08[0x8];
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
struct Object_140BACC20
{
    char _unk0x00[0x1C0];
};
struct Object_140BACC20_1
{
    UNIT* p00;                          // 0x00
    char _unk0x08[0x8];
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
struct Object_140BACEE0
{
    char _unk0x00[0x1C0];
};
struct Object_140BACEE0_1
{
    UNIT* p00;                          // 0x00
    char _unk0x08[0x8];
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
struct Object_140BAD3B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140BAD3B0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140BAD3B0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};
struct Object_140BAD620
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
#pragma pack(push, 1)
struct Object_140BAD810
{
    char _unk0x00[0x1301];
    int n1301;                          // 0x1301
};
#pragma pack(pop)
struct Object_140BAD810_1
{
    char n00;                           // 0x00
    char _unk0x01[0x4];
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct Object_140BAD810_3
{
    char _unk0x00[0x3C];
    unsigned char a3C[22];
    short n52;                          // 0x52
};
struct Object_140BAE000
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_140BAE000_1
{
    char _unk0x00[0x1301];
    int n1301;                          // 0x1301
};
#pragma pack(pop)
struct Object_140BAE000_10
{
    long long _unk0x00[5];
};
struct Object_140BAE000_11
{
    long long _unk0x00[5];
};
struct Object_140BAE000_13
{
    char _unk0x00[0x3C];
    unsigned char a3C[22];
    short n52;                          // 0x52
};
struct Object_140BAE000_15
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140BAE000_17
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140BAE000_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140BAE000_3
{
    char n00;                           // 0x00
    char _unk0x01[0x4];
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct Object_140BAE000_4
{
    long long _unk0x00[5];
};
struct Object_140BAE000_5
{
    long long _unk0x00[5];
};
struct Object_140BAE000_6
{
    long long _unk0x00[5];
};
struct Object_140BAE000_7
{
    long long _unk0x00[5];
};
struct Object_140BAE000_8
{
    long long _unk0x00[5];
};
struct Object_140BAE000_9
{
    long long _unk0x00[5];
};
struct Object_140BAF390
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140BAF8A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140BAFD90
{
    int n00;                            // 0x00
};
struct Object_140BAFD90_10
{
    void* _unk0x00[2];
};
struct Object_140BAFD90_11
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140BAFD90_12
{
    Object_140BAFD90_12() = default; Object_140BAFD90_12(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140BAFD90_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140BAFD90_3
{
    char n00;                           // 0x00
};
struct Object_140BAFD90_4
{
    char n00;                           // 0x00
};
struct Object_140BAFD90_5
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    char _unk0x84[0x13C];
};
struct Object_140BAFD90_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140BAFD90_7
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int _unk0x1C;
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    unsigned short n38;                 // 0x38
    unsigned short n3A;                 // 0x3A
    int _unk0x3C;
    int n40;                            // 0x40
    int _unk0x44;
    void* _unk0x48[1];
    int n50;                            // 0x50
    int _unk0x54;
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    void* _unk0x60[9];
    int aA8[3];
    int aB4[3];
    int nC0;                            // 0xC0
    int _unk0xC4;
    void* _unk0xC8[1];
};
struct Object_140BAFD90_8
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140BAFD90_9
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140BB0C50_2
{
    char n00;                           // 0x00
};
struct Object_140BB0C50_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_140BB0C50_4
{
    void* p00;                          // 0x00
};
#pragma pack(push, 1)
struct Object_140BB1810
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    int n03;                            // 0x03
    char _unk0x07[0x1];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x19];
};
#pragma pack(pop)
struct Object_140BB22C0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140BB22C0_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    unsigned short n38;                 // 0x38
    unsigned short n3A;                 // 0x3A
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0xC];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    char _unk0x60[0x70];
};
struct Object_140BB22C0_4
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_140BB2640
{
    char c00;                               // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_140BB2640_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x120];
    Object_140BB2640_3* ap130[1];           // 0x130
};
struct Object_140BB2640_2
{
    UNIT* p00;                          // 0x00
    char _unk0x08[0x8];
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
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0xC];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    char _unk0x60[0x60];
    int nC0;                                // 0xC0
    char _unk0xC4[0xC];
};
struct Object_140BB2640_3
{
    short n00;                              // 0x00
    char _unk0x02[0x26];
    int n28;                                // 0x28
};
struct Object_140BB2BF0
{
    char _unk0x00[0x100];
};
struct Object_140BB2CE0
{
    char _unk0x00[0x100];
};
struct Object_140BB2CE0_1
{
    char _unk0x00[0x100];
};
struct Object_140BB2DF0
{
    char _unk0x00[0x100];
};
struct Object_140BB2DF0_1
{
    char _unk0x00[0x100];
};
struct Object_140BB2DF0_2
{
    char _unk0x00[0x100];
};
struct Object_140BB3120
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140BB3310_11
{
    long long _unk0x00[32];
};
struct Object_140BB3310_2
{
    char _unk0x00[0x8];
};
struct Object_140BB3310_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct Object_140BB3310_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    void* p60;                          // 0x60
    char _unk0x68[0x8];
    void* p70;                          // 0x70
    int n78;                            // 0x78
    char _unk0x7C[0x4];
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    void* p90;                          // 0x90
    unsigned short n98;                 // 0x98
    unsigned short n9A;                 // 0x9A
    int n9C;                            // 0x9C
    int nA0;                            // 0xA0
    char _unk0xA4[0xC];
    int nB0;                            // 0xB0
    char _unk0xB4[0x6C];
    int n120;                           // 0x120
    char _unk0x124[0xC];
};
struct Object_140BB3310_5
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_140BB3310_6
{
    unsigned char n00;                  // 0x00
};
struct Object_140BB3310_9
{
    void* p00;                          // 0x00
};
struct Object_140BB3B50
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140BB3B50_10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
};
struct Object_140BB3B50_11
{
    void* _unk0x00[2];
};
struct Object_140BB3B50_12
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140BB3B50_2
{
    char _unk0x00[0x4C];
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0xC];
};
struct Object_140BB3B50_3
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x7];
    unsigned char n0D;                  // 0x0D
};
struct Object_140BB3B50_4
{
    long long _unk0x00[32];
};
struct Object_140BB3B50_6
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140BB3B50_7
{
    unsigned char n00;                  // 0x00
};
struct Object_140BB3B50_8
{
    char _unk0x00[0x143];
    unsigned char n143;                 // 0x143
};
struct Object_140BB3B50_9
{
    void* _unk0x00[1];
    Object_140BB3B50_10 a08[2];
    void* _unk0x28[1];
};
struct Object_140BB42B0
{
    char _unk0x00[0x10];
};
struct Object_140BB4400
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140BB4400_1
{
    char _unk0x00[0x184];
    short n184;                             // 0x184
};
struct Object_140BB4D40
{
    int n00;                            // 0x00
};
struct Object_140BB4DC0
{
    int n00;                            // 0x00
};
struct Object_140BB4E90_1
{
    char _unk0x00[0x4000];
};
struct Object_140BB4F50
{
    long long _unk0x00[32];
};
struct Object_140BB50A0
{
    long long _unk0x00[32];
};
struct Object_140BB52B0
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1];
    E8 n106;                            // 0x106
    char _unk0x107[0x1A4D1];
    unsigned char n1A5D8;               // 0x1A5D8
};
struct Object_140BB52B0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x697];
    int n6F8;                           // 0x6F8
    char _unk0x6FC[0x4];
};
struct Object_140BB52B0_2
{
    long long _unk0x00[1];
};
struct Object_140BB52B0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_140BB52B0_4
{
    int n00;                            // 0x00
};
struct Object_140BB52B0_5
{
    long long _unk0x00[8];
};
struct Object_140BB52B0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x5F];
    int n88;                            // 0x88
    int n8C;                            // 0x8C
};
struct Object_140BB52B0_7
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
    int n0C;                            // 0x0C
};
struct Object_140BB5FD0
{
};
struct Object_140BB60B0
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_140BB60B0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    int n06;                                // 0x06
    short n0A;                              // 0x0A
    unsigned char n0C;                      // 0x0C
    int n0D;                                // 0x0D
    int n11;                                // 0x11
    char _unk0x15[0x3];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140BB6300
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    int n06;                                // 0x06
    short n0A;                              // 0x0A
    unsigned char n0C;                      // 0x0C
    int n0D;                                // 0x0D
    int n11;                                // 0x11
    char _unk0x15[0x3];
};
#pragma pack(pop)
struct Object_140BB6520
{
    char _unk0x00[0x46];
    unsigned short n46;                     // 0x46
};
#pragma pack(push, 1)
struct Object_140BB6520_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    int n06;                                // 0x06
    unsigned short n0A;                     // 0x0A
    unsigned char n0C;                      // 0x0C
    int n0D;                                // 0x0D
    int n11;                                // 0x11
    char _unk0x15[0x3];
};
#pragma pack(pop)
struct Object_140BB6970_1
{
    long long _unk0x00[36];
};
struct Object_140BB6AF0
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x1A4CD];
    int n1A5D4;                         // 0x1A5D4
};
struct Object_140BB6AF0_1
{
    int n00;                            // 0x00
};
struct Object_140BB8100
{
    long long _unk0x00[36];
};
struct Object_140BB82C0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1];
    unsigned char a0A[61];
    unsigned char n47;                  // 0x47
    char _unk0x48[0x108];
};
struct Object_140BB85A0
{
    char _unk0x00[0x8];
    short an08[1];                          // 0x08
};
struct Object_140BB85A0_1
{
    char _unk0x00[0x40];
};
struct Object_140BB8870
{
    long long _unk0x00[10];
};
struct Object_140BB8A40
{
    long long _unk0x00[10];
};
struct Object_140BB8C10
{
    long long _unk0x00[10];
};
struct Object_140BB8DD0
{
    long long _unk0x00[10];
};
struct Object_140BB8F40
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* _unk0x18[1];
};
struct Object_140BB8F40_1
{
    long long _unk0x00[10];
};
struct Object_140BB93F0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* _unk0x48[1];
};
struct Object_140BB93F0_1
{
    long long _unk0x00[10];
};
struct Object_140BB99A0
{
    int n00;                            // 0x00
};
struct Object_140BB99A0_1
{
    int n00;                            // 0x00
};
struct Object_140BB99A0_2
{
    long long _unk0x00[14];
};
struct Object_140BB9C60
{
};
struct Object_140BB9D20
{
    void* _unk0x00[2];
};
struct Object_140BB9E20
{
    char _unk0x00[0x6A];
    short an6A[1];                          // 0x6A
    char _unk0x6C[0xC];
    short an78[1];                          // 0x78
};
struct Object_140BB9E20_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140BB9F90
{
    long long _unk0x00[34];
};
struct Object_140BBA190
{
    UNIT* p00;                              // 0x00
    void* _unk0x08[1];
};
struct Object_140BBA320
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x2131];
    void* ap2238[1];                        // 0x2238
};
struct Object_140BBA320_inAA850
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x2D31];
    UNIT* ap2E38[1];                        // 0x2E38
};
struct Object_140BBA490_1
{
    void* _unk0x00[32];
};
struct Object_140BBA490_3
{
    long long _unk0x00[32];
};
struct Object_140BBA490_4
{
    void* _unk0x00[32];
};
struct Object_140BBA7C0
{
    void* p00;                          // 0x00
};
struct Object_140BBA7C0_1
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
};
struct Object_140BBA980
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_140BBF430
{
    void* p00;                          // 0x00
};
struct Object_140BBF430_1
{
    void* _unk0x00[2];
};
struct Object_140BBF480
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_140BBF480_1
{
    int n00;                            // 0x00
};
struct Object_140BBF600
{
    Object_140BBF600(Object_140BC2BD0);   // 0x0000000140BBF600
    Object_140BBF600(const Object_140BBF600&);
    void* _unk0x00[5];
};
struct Object_140BBF6D0
{
    char _unk0x00[0xF8];
};
struct Object_140BBF8D0
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_140BBF8D0_1
{
    Object_140BBF8D0* p00;              // 0x00
};
struct Object_140BBF8D0_2
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_140BBF920
{
    Object_140BBF920_2* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_140BBF920_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140BBF920_2
{
    Object_140BBF920_1* p00;            // 0x00
};
struct Object_140BBFBA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x19F];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x7];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_140BBFBA0_1
{
    char _unk0x00[0x2B];
    unsigned char n2B;                      // 0x2B
};
struct Object_140BBFBA0_2
{
    char _unk0x00[0x100];
};
struct Object_140BBFBA0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140BC0040
{
    char _unk0x00[0xC];
};
struct Object_140BC00E0
{
    int _unk0x00[3];
};
struct Object_140BC0770
{
    int* p00;                               // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140BC0770_inAACA0
{
    char _unk0x00[0xC90];
};
struct Object_140BC09F0
{
    char _unk0x00[0x15C];
};
struct Object_140BC0AC0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_140BC0D00
{
    unsigned char n00;                  // 0x00
};
struct Object_140BC0D00_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140BC0E40_1
{
    char _unk0x00[0xC8];
};
struct Object_140BC0E40
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    void* p18;                              // 0x18
    Object_140BC0E40_1 t20;                 // 0x20
    void* pE8;                              // 0xE8
    int nF0;                                // 0xF0
    int nF4;                                // 0xF4
    void* pF8;                              // 0xF8
};
struct Object_140BC0FF0_1
{
    char _unk0x00[0xC8];
};
struct Object_140BC0FF0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    Object_140BC0FF0_1 t18;                 // 0x18
    void* pE0;                              // 0xE0
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
    void* pF0;                              // 0xF0
};
struct Object_140BC1280
{
    void* _unk0x00[2];
};
struct Object_140BC1280_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140BC1490
{
    void* _unk0x00[2];
};
struct Object_140BC1490_inAE000
{
    Object_140BC1490_inAE000(void*);   // 0x0000000140BC1490
    Object_140BC1490_inAE000(const Object_140BC1490_inAE000&);
    void* _unk0x00[3];
};
struct Object_140BC1640_1
{
    char _unk0x00[0x8];
};
struct Object_140BC1640
{
    char _unk0x00[0x10];
    Object_140BC1640_1 t10;                 // 0x10
};
struct Object_140BC1680_1
{
    char _unk0x00[0x8];
};
struct Object_140BC1680
{
    char _unk0x00[0x10];
    Object_140BC1680_1 t10;                 // 0x10
};
struct Object_140BC1770
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_140BC18A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_140BC19B0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x117];
    unsigned char n158;                     // 0x158
};
struct Object_140BC19F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                      // 0x60
};
struct Object_140BC19F0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                      // 0x60
};
struct Object_140BC1B40
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_140BC1B40_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140BC20D0_2
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0xA4];
};
struct Object_140BC20D0
{
    unsigned char* p00;                     // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    void* p18;                              // 0x18
    Object_140BC20D0_2 t20;                 // 0x20
    Object_140C9ED20* pE8;                  // 0xE8
    int nF0;                                // 0xF0
    unsigned char nF4;                      // 0xF4
    char _unk0xF5[0x3];
    ROOM* pF8;                              // 0xF8
};
struct Object_140BC20D0_1
{
    char _unk0x00[0x143];
    unsigned char n143;                     // 0x143
};
struct Object_140BC2A50
{
    void* p00;                          // 0x00
};
struct Object_140BC2A50_1
{
    Object_140BC2A50_2* p00;            // 0x00
    Object_140BC2A50* p08;              // 0x08
};
struct Object_140BC2A50_2
{
    void* p00;                          // 0x00
};
struct Object_140BC2BD0
{
    Object_140BC2BD0(unsigned char&, void**, int*, int*, void**, Object_140BC0E40_1*, void**, int*, int*, void**);   // 0x0000000140BC0E40
    // iblis: differs the closure's own constructor: what a lambda captures
    long long _unk0x00[32];
};
struct Object_140BC2BD0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xC7];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x3];
    unsigned char nEC;                  // 0xEC
    char _unk0xED[0x3];
    unsigned char nF0;                  // 0xF0
};
struct Object_140BC2F30
{
    char _unk0x00[0xF8];
};
struct Object_140BC2F30_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140BC35A0
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_140BC35A0_2
{
    void* p00;                          // 0x00
};
struct Object_140BC3AF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    long long n10;                          // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_140BC45E0
{
    unsigned char n00;                  // 0x00
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct ROOM_inAD620
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Range_140BC1360
{
    Range_140BC1360() = default;
    Range_140BC1360(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct RawArray_140078550
{
    ~RawArray_140078550();   // 0x0000000140386C60
    void* _unk0x00[1];
};
struct Static_140366B60
{
    Static_140366B60(void*);   // 0x0000000140366B60
    void* _unk0x00[1];
};
struct Vector_14088DDD0
{
    Item_14088DDD0& EmplaceBack();   // 0x0000000140A16B70
    void* _unk0x00[1];
};

extern char g_0000000145D0501A[];   // 0x0000000145D0501A
extern char g_0000000145D0501B[];   // 0x0000000145D0501B
extern char g_0000000145D0502D[];   // 0x0000000145D0502D
extern void* g_0000000145D0C7A0[];   // 0x0000000145D0C7A0
extern void* g_0000000145D0C7E8[];   // 0x0000000145D0C7E8
extern void* g_0000000145D0C830[];   // 0x0000000145D0C830
extern unsigned int g_00000001499C1FD8;   // 0x00000001499C1FD8
extern int g_00000001499C1FDC;   // 0x00000001499C1FDC
extern int g_0000000149E9D704;   // 0x0000000149E9D704
extern int g_0000000149E9D708;   // 0x0000000149E9D708
extern char g_0000000149E9F0B0[];   // 0x0000000149E9F0B0
extern int g_00000001499C1FD4;   // 0x00000001499C1FD4
extern unsigned char g_0000000149E956E0;   // 0x0000000149E956E0
extern char g_0000000149E956F0[];   // 0x0000000149E956F0
extern int g_0000000149E9D6F0;   // 0x0000000149E9D6F0
extern int g_0000000145D0C6B0[];   // 0x0000000145D0C6B0
extern bool g_00000001499C1FD0;   // 0x00000001499C1FD0
extern int g_0000000149E9D6F8;   // 0x0000000149E9D6F8
extern int g_0000000149E9D6FC;   // 0x0000000149E9D6FC
extern char g_0000000145D0502E[];   // 0x0000000145D0502E
extern char g_0000000145D0502F[];   // 0x0000000145D0502F
extern char g_0000000149E9F1E8[];   // 0x0000000149E9F1E8
extern char g_0000000149E9F1F8[];   // 0x0000000149E9F1F8
extern char g_0000000149E9F1FC[];   // 0x0000000149E9F1FC
extern int g_0000000149EAA2EC;   // 0x0000000149EAA2EC
extern char g_0000000145D0503A[];   // 0x0000000145D0503A
extern char g_0000000145D0503B[];   // 0x0000000145D0503B
extern int g_0000000149EA96A8;   // 0x0000000149EA96A8
extern unsigned char g_0000000149E9FCD0;   // 0x0000000149E9FCD0
extern unsigned char g_0000000149E9FCD1;   // 0x0000000149E9FCD1
extern int g_0000000149E9F2B8;   // 0x0000000149E9F2B8
extern int g_0000000149E9F2BC;   // 0x0000000149E9F2BC
extern int g_0000000149EAA430;   // 0x0000000149EAA430
extern int gbAllowSuperUniqueAgain;   // 0x0000000149E9FCDC
extern unsigned char g_0000000149E956E1;   // 0x0000000149E956E1
extern bool g_0000000149E9F0AF;   // 0x0000000149E9F0AF
extern int g_0000000149E9D6F4;   // 0x0000000149E9D6F4
extern int gbMultiUnique;   // 0x0000000149E9D700
extern unsigned char gbMaximumDamage;   // 0x0000000149EA96B1
extern unsigned char gbMinimumDamage;   // 0x0000000149EA96B2
extern char g_0000000149E92B28[];   // 0x0000000149E92B28
extern char g_0000000149E92B10[];   // 0x0000000149E92B10
extern char g_0000000149E92B40[];   // 0x0000000149E92B40
extern char g_0000000145D04FE3[];   // 0x0000000145D04FE3
extern char g_0000000145D05019[];   // 0x0000000145D05019
extern char g_0000000145D07AA0[];   // 0x0000000145D07AA0
extern char g_0000000145D07B90[];   // 0x0000000145D07B90
extern Object_140BB9E20_1 g_00000001499C2720[];   // 0x00000001499C2720
extern int g_00000001499C2914;   // 0x00000001499C2914
extern short g_00000001499C1FE0[];   // 0x00000001499C1FE0
extern unsigned int g_00000001499C202C;   // 0x00000001499C202C
extern char g_0000000145D04FC3[];   // 0x0000000145D04FC3
extern char g_00000001499C0170[];   // 0x00000001499C0170
extern char g_0000000145D04FD3[];   // 0x0000000145D04FD3
extern char g_0000000145D05049[];   // 0x0000000145D05049

bool operator==(const D2StringStrc& sText, const char* szText);   // 0x00000001403BD260
// iblis: differs the records it compares
namespace PlrMsgCheats { int StashWipe(void* pArg1, void* pArg2, void* pArg3); }

int GameIterateClients(void*, void (*)(void*, void*), void*, void*);   // 0x0000000140B99210
// iblis: differs the caller's types
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, QUESTUNITITERATE);   // 0x0000000140C9B880
// iblis: differs the caller's types

int sub_0000000140BAA660(void* pUnused1, void* pUnused2, void* pObject);
int sub_0000000140BAA6A0(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BAA850(Object_140BBA320* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BAAB80(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BAABE0(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BAAC50(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BAACA0(Object_140C9ED20* pArg1, UNIT* pArg2, void* pArg3);
int sub_0000000140BAB100(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BAB140(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BAB1E0(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BAB250(void* pArg1, UNIT* pArg2, void* pArg3);
int sub_0000000140BAB330(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BAB380(void* pArg1, UNIT* pArg2, void* pArg3);
int sub_0000000140BAB440(D2GameStrc* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BABE40(void* pArg1, UNIT* pArg2, void* pArg3);
int sub_0000000140BABF80(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BAC100(Object_140BAC100* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BAC2A0(D2GameStrc* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BAC5C0(D2GameStrc* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BAC910(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
int PLRMSGCHEATS_CheatSpawnallweapons(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BACC20(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
int sub_0000000140BACEE0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
int PLRMSGCHEATS_CheatObjectdensity(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BAD230(void* pArg1, void* pArg2, void* pArg3);
int PLRMSGCHEATS_CheatNormalitems(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BAD2E0(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BAD330(void* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140BAD3B0(ROOM* pArg1, Object_140BAD3B0_1* pArg2, int nArg3, int nArg4, ROOM** pArg5);
int sub_0000000140BAD620(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
int sub_0000000140BAD810(D2GameStrc* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BAE000(D2GameStrc* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140BAF070_ParseDummyStats(void* pStats, const char* szArgs, D2StatPairsStrc* ptPairs);
static void sub_0000000140BAF290(UNIT* pArg1, void* pArg2);
static int sub_0000000140BAF390(Object_140BAF390* pArg1, void* pArg2);
static int sub_0000000140BAF3F0(void* pArg1);
int PLRMSGCHEATS_CheatPlayerspawn(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BAF8A0(void* pArg1, UNIT* pArg2, char* pArg3);
int PLRMSGCHEATS_CheatFreeze(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BAFCE0(void* pArg1, void* pArg2, void* pArg3);
static int sub_0000000140BAFD90(D2GameStrc* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB0C50(D2GameStrc* pArg1, void* pArg2, Object_140BB0C50_2* pArg3);
int sub_0000000140BB0FE0(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB1070(void* pArg1, UNIT* pArg2, void* pArg3);
int sub_0000000140BB11F0_ShowItemName(D2GameStrc* ptGame, UNIT* hPlayer, const char* szNumber);
int PLRMSGCHEATS_CheatSkillpoints(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int PLRMSGCHEATS_CheatHireup(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BB1590(void* pArg1, void* pArg2, void* pArg3);
int PLRMSGCHEATS_CheatQuests(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BB17C0_RunCommand(D2GameStrc* ptGame, UNIT* hPlayer, const char* szUnused);
int sub_0000000140BB1810(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB18F0(void* pArg1, void* pArg2, void* pArg3);
int PLRMSGCHEATS_CheatLevel(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BB19A0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
void sub_0000000140BB1B60(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB1BE0(void* pArg1, UNIT* pArg2, void* pArg3);
int PLRMSGCHEATS_CheatStatsup(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BB1CF0(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB1D50(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB2150(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB21D0(void* pArg1, void* pArg2, void* pArg3);
int PLRMSGCHEATS_CheatEar(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BB22C0(D2GameStrc* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB2640(D2GameStrc* pArg1, UNIT* pArg2, Object_140BB2640* pArg3);
int sub_0000000140BB2BF0(D2GameStrc* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB2CE0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
int sub_0000000140BB2DF0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
int sub_0000000140BB2F50(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB2F80(void* pArg1, void* pArg2, void* pArg3);
int PLRMSGCHEATS_CheatKillmonster(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BB3080(D2GameStrc* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB3120(D2GameStrc* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB3310(D2GameStrc* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB3B50(D2GameStrc* pArg1, void* pArg2, unsigned long long nArg3);
int PLRMSGCHEATS_CheatServerstate(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BB42B0(void* pArg1, UNIT* pArg2, void* pArg3);
int sub_0000000140BB4400(Object_140BB4400* pArg1, void* pArg2, void* pArg3);
int PLRMSGCHEATS_CheatSkillbonus(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BB4520(Game* pArg1, D2UnitStrc* pArg2, void* pArg3);
int sub_0000000140BB4690(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB46D0(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB48D0(void* pArg1, void* pArg2, void* pArg3);
int PLRMSGCHEATS_CheatVfxlabels(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BB4A60_CloseGame(D2GameStrc* ptGame, UNIT* hPlayer, const char* szArgs);
int PLRMSGCHEATS_CheatSetdupeall(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int PLRMSGCHEATS_CheatVfxslowmissile(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int PLRMSGCHEATS_CheatDepletemana(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BB4D40(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB4DC0(void* pArg1, void* pArg2, void* pArg3);
int PLRMSGCHEATS_CheatSeed(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BB4E90(D2GameStrc* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB4F50(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB50A0(void* pArg1, void* pArg2, void* pArg3);
static int sub_0000000140BB52B0(Object_140BB52B0* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB5F30(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB5F80(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB5FD0(void* pArg1, void* pArg2, void* pArg3);
int PLRMSGCHEATS_CheatChronicleFillUniques(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
static int PLRMSGCHEATS_CheatChronicleFillRunewords(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static int PLRMSGCHEATS_CheatChronicleFillSets(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static int PLRMSGCHEATS_CheatChronicleWipe(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
int PLRMSGCHEATS_CheatChronicleRemoveUnique(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int PLRMSGCHEATS_CheatChronicleRemoveSet(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int PLRMSGCHEATS_CheatChronicleRemoveRune(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int PLRMSGCHEATS_CheatSetbinddemonchance(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs);
int sub_0000000140BB68B0(D2GameStrc* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB6970(D2GameStrc* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB6AF0(Object_140BB6AF0* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB7A50_StashFill(D2GameStrc* ptGame, UNIT* hPlayer, const char* szCount);
int StashWipe(void* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140BB82C0(void* pArg1, void* pArg2);
static void sub_0000000140BB8380(void* pArg1);
int sub_0000000140BB8870(D2GameStrc* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB8A40(D2GameStrc* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB8C10(D2GameStrc* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB8DD0(D2GameStrc* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB8F40(D2GameStrc* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB93F0(D2GameStrc* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB9820(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140BB98E0(void* pArg1, void* pArg2, void* pArg3);
static int sub_0000000140BB99A0(void* pArg1, Object_140BB99A0* pArg2, Object_140BB99A0_1* pArg3);
static int sub_0000000140BB9AC0(void* pArg1, ROOM* pArg2, int nArg3, Fn_140BB9AC0 pArg4, UNIT* pArg5);
static int sub_0000000140BB9C60(void* pArg1, void* pArg2, int nArg3);
static int sub_0000000140BB9D20(void* pArg1);
static int sub_0000000140BB9DF0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static int sub_0000000140BB9E20(unsigned char nArg1, Object_140BB9E20* pArg2);
static bool sub_0000000140BB9F90(void* pArg1, void* pArg2);
static void sub_0000000140BBA010(UNIT* pArg1);
static int sub_0000000140BBA190(UNIT* pArg1, D2InventoryStrc* pArg2, UNIT* pArg3);
static int sub_0000000140BBA2C0(void* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140BBA320(Object_140BBA320* pArg1, void* pArg2);
static int sub_0000000140BBA490(D2GameStrc* pArg1, void* pArg2, D2RecipeStrc* pArg3, int nArg4);
static int sub_0000000140BBAC50_TestDamage(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int eType, int nAmount, int nLength);
void* sub_0000000140BBF6D0(Object_140BBF6D0* pArg1, void* pArg2);
static bool sub_0000000140BBF8D0(Object_140BBF8D0_1* pArg1, Object_140BBF8D0_2* pArg2);
void sub_0000000140BBF920(Object_140BBF920* pArg1, void* pArg2);
void* sub_0000000140BBFBA0(Object_140BBFBA0* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5);
static void* sub_0000000140BC09F0(Object_140BC09F0* pArg1, void* pArg2, void* pArg3);
void* sub_0000000140BC0E40(Object_140BC0E40* pArg1, void* pArg2, void** pArg3, int* pArg4, int* pArg5, void** pArg6, Object_140BC0E40_1* pArg7, void** pArg8, int* pArg9, int* pArg10, void** pArg11);
void* sub_0000000140BC0FF0(Object_140BC0FF0* pArg1, void** pArg2, int* pArg3, int* pArg4, void** pArg5, Object_140BC0FF0_1* pArg6, void** pArg7, int* pArg8, int* pArg9, void** pArg10);
void* sub_0000000140BC1280(Object_140BC1280_1* pArg1, void* pArg2);
void sub_0000000140BC18A0(Object_140BC18A0* pArg1);
int sub_0000000140BC1E90(void* pArg1, UNIT* pArg2);
bool sub_0000000140BC20D0(Object_140BC20D0* pArg1);
int sub_0000000140BC2960(void* pArg1, void* pArg2);
static void sub_0000000140BC2A50(Object_140BC2A50_1* pArg1);
int sub_0000000140BC2B30(void* pArg1, void* pArg2);
bool sub_0000000140BC2BD0(Object_140BC2BD0_1* pArg1, unsigned char nArg2);
void sub_0000000140BC2F30(Object_140BC2F30_1* pArg1, void* pArg2);

extern "C" char* strtok(char*, const char*);
extern "C" int fclose(void*);
extern "C" void* memset(void*, int, unsigned long long);
extern "C" int memcmp(const void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);
extern "C" int strcmp(const char*, const char*);
extern "C" int isalpha(int);
extern "C" int isdigit(int);
extern "C" char* strcpy(char*, const char*);
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140BAA550
void sub_0000000140BAA550(void* pArg1, void* pArg2, void* pArg3, ...)
{
    char* pLocal1;
    va_start(pLocal1, pArg3);
    Object_140BAA550 tLocal2;
    bcVSNPrintf(tLocal2.a47, (void*)256, pArg3, pLocal1);
    pLocal1 = 0;
    tLocal2.a47[255] = 0;
    tLocal2.n00 = 38;
    tLocal2.n04 = 0;
    tLocal2.n03 = 2;
    tLocal2.n01 = 2;
    tLocal2.n08 = 0;
    tLocal2.n02 = 0;
    SStrCopySafe(&tLocal2.n0A, g_0000000145D0501A, (void*)61);
    if (pArg2)
    {
        sub_0000000140C78580((D2ClientStrc*)(UnitGetClient((UNIT*)pArg2)), (D2TextMessageStrc*)((Object_140C78580*)(&tLocal2)));
        return;
    }
    ((void(*)(Object_140B99210*, void (*)(void*, void*), void*, bool (*)(void*)))GameIterateClients)((Object_140B99210*)pArg1, (void(*)(void*,void*))sub_0000000140BB9DC0, &tLocal2, 0);
}

// 0x0000000140BAA660
int sub_0000000140BAA660(void* pUnused1, void* pUnused2, void* pObject)
{
    sub_0000000142AB9600(1);
    sub_0000000142AB9A50(pObject, 0);
    return 1;
}

// 0x0000000140BAA6A0
int sub_0000000140BAA6A0(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000142AB9FB0();
    sub_0000000142AB9890();
    return 1;
}

// 0x0000000140BAA850
int sub_0000000140BAA850(Object_140BBA320* pArg1, void* pArg2, void* pArg3)
{
    DebugTrace((char const*)"-------------ITEM DEBUGGING-----------------------");
    for (unsigned int nLocal1 = 0; nLocal1 < 128; ++nLocal1)
    {
        if (((Object_140BBA320_inAA850*)pArg1)->ap2E38[(unsigned long long)nLocal1])
        {
            UNIT* pLocal2 = ((Object_140BBA320_inAA850*)pArg1)->ap2E38[(unsigned long long)nLocal1];
            while (pLocal2)
            {
                unsigned int nLocal3 = UnitGetMode((UNIT const*)pLocal2);
                sub_0000000140BBA320((Object_140BBA320*)((Object_140BBA320_inAA850*)pArg1), pLocal2);
                if (g_0000000149E9D708 == 0 && (g_00000001499C1FD8 != -1 || g_00000001499C1FDC != 6 || g_0000000149E9D704 != 0))
                    sub_0000000140547870(g_0000000149E9F0B0, (void*)"Owner Id: %i - Owner TOU: %s %s", g_00000001499C1FD8, g_0000000145D0C7E8[g_00000001499C1FDC], g_0000000149E9D704 != 0 ? (void*)"- In Hand" : g_0000000145D0501B);
                else if (g_0000000149E9D708 != 0)
                    sub_0000000140547870(g_0000000149E9F0B0, (void*)"NPC: %s %s", g_0000000145D0C830[(int)g_00000001499C1FD8], g_0000000149E9D704 != 0 ? (void*)"- In Hand" : g_0000000145D0502D);
                else if (nLocal3 != 3 && nLocal3 != 5 && nLocal3 != 6)
                    sub_00000001403BE0C0(g_0000000149E9F0B0, (void*)"ERROR: This item is in an unknown state");
                else
                    sub_00000001403BE0C0(g_0000000149E9F0B0, (void*)"No Owner");
                int nLocal4 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x887);
                D2ItemsTxt* ptStats = DataTables_GetItemsTxt(((Object_140BBA320_inAA850*)pArg1)->n106, nLocal4);
#line 2185 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
                D2_ASSERT(ptStats);
                void* pLocal5 = g_0000000145D0C7A0[(unsigned long long)nLocal3];
                int nLocal6 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x88D);
                int nLocal7 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x88D);
                Object_140BAA850 tLocal8;
                void* pLocal9 = sub_0000000140924740(((Object_140BBA320_inAA850*)pArg1)->n106, pLocal2, &tLocal8, 32);
                DebugTrace((char const*)"%s[Class: %i - Id: %u] - %s - %s", pLocal9, nLocal7, nLocal6, pLocal5, g_0000000149E9F0B0);
                pLocal2 = (UNIT*)SUNIT_GetNextUnitFromList(pLocal2);
            }
        }
    }
    DebugTrace((char const*)"-------------ITEM DEBUGGING-----------------------");
    return 1;
}

// 0x0000000140BAAB80
int sub_0000000140BAAB80(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    sub_000000014065CB70();
    return 1;
}

// 0x0000000140BAABE0
int sub_0000000140BAABE0(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    int nGold = sub_0000000143A6B4B0(szArgs);
    nGold += STATLIST_GetUnitBaseStat(pPlayer, 13, 0);
    STATLIST_SetUnitStat(pPlayer, 13, nGold, 0);
    return 1;
}

// 0x0000000140BAAC50
int sub_0000000140BAAC50(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    const int nValue = sub_0000000143A6B4B0(szArgs);
    if (nValue >= 1 && nValue <= 120)
    {
        g_00000001499C1FD4 = nValue;
        return 1;
    }

    return 0;
}

// 0x0000000140BAACA0
int sub_0000000140BAACA0(Object_140C9ED20* pArg1, UNIT* pArg2, void* pArg3)
{
    Object_140BAACA0 tLocal1;
    sub_0000000140BC1300(&tLocal1);
    Object_140BC0770_inAACA0 tLocal2;
    sub_0000000140BC12D0(&tLocal2);
    for (UNIT* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x8C7)); pLocal3; pLocal3 = (UNIT*)((void*(*)(UNIT*))ItemGetNextItem)(pLocal3))
    {
        Object_140BAACA0_1 tLocal4;
        sub_0000000140BC0860(&tLocal1, ((void*(*)(void*, void*))sub_0000000140A6A180)(&tLocal4, pLocal3));
        int nLocal5 = UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x8CA);
        ((void*(*)(Object_140BC0770_inAACA0*, void*))sub_0000000140BC0770)(&tLocal2, &nLocal5);
    }
    UNIT* pLocal6 = ((UNIT*(*)(void*))INVENTORYGetHandItem)(((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x8CC));
    if (pLocal6)
    {
        Object_140BAACA0_2 tLocal7;
        sub_0000000140BC0860(&tLocal1, ((void*(*)(void*, void*))sub_0000000140A6A180)(&tLocal7, pLocal6));
        int nLocal8 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x8CF);
        ((void*(*)(Object_140BC0770_inAACA0*, void*))sub_0000000140BC0770)(&tLocal2, &nLocal8);
    }
    void* pLocal9 = sub_0000000140BC4BE0(&tLocal1);
    void* pLocal10 = sub_0000000140539C20(&tLocal2);
    void* pLocal11 = sub_0000000140BC4250(&tLocal1);
    bool removed = ((bool(*)(void*, void*, void*, void*, void*, void*, void*, unsigned char))ITEMMODE_MoveItems)(pArg2, nullptr, pLocal11, nullptr, pLocal10, nullptr, pLocal9, 1);
#line 2258 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
    D2_ASSERT(removed);
    if (0)
        sub_0000000140BBFFF0(&removed);
    Object_140BC0770_inAACA0* pLocal12 = &tLocal2;
    int* pLocal13 = (int*)sub_0000000140BC4160(pLocal12);
    for (int* pLocal14 = (int*)sub_0000000140BC4450(pLocal12); pLocal13 != pLocal14; ++pLocal13)
    {
        int* pLocal15 = pLocal13;
        ((void(*)(void*, void*))ITEMS_RemoveFromAllPlayers)(pArg1, ((void*(*)(Object_140C9ED20*, int, int))SUNIT_GetServerUnit)(pArg1, 4, *pLocal15));
    }
    int nLocal16 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x8D7);
    unsigned char nLocal17 = UnitGetType(pArg2);
    D2ClientStrc* pLocal18 = UnitGetClient(pArg2);
    D2GAME_PACKETS_SendPacketSize06(pLocal18, 146, nLocal17, nLocal16);
    int nLocal19 = 1;
    sub_0000000140BC18E0(&tLocal2);
    sub_0000000140BC1900(&tLocal1);
    return nLocal19;
}

// 0x0000000140BAB100
int sub_0000000140BAB100(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    sub_0000000140C09290(szArgs[0] - '0');
    return 1;
}

// 0x0000000140BAB140
int sub_0000000140BAB140(void* pArg1, void* pArg2, void* pArg3)
{
    g_0000000149E956E0 = sub_0000000143A6B4B0((char const*)pArg3) ? true : false;
    return 1;
}

// 0x0000000140BAB1E0
int sub_0000000140BAB1E0(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    if (szArgs[0] == '1')
    {
        sub_0000000140C092B0(1);
        return 1;
    }

    if (szArgs[0] == '0')
    {
        sub_0000000140C092B0(0);
        return 1;
    }

    return 0;
}

// 0x0000000140BAB250
int sub_0000000140BAB250(void* pArg1, UNIT* pArg2, void* pArg3)
{
    UNIT* pLocal1 = ((UNIT*(*)(void*))INVENTORYGetHandItem)(((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x4F4));
    if (!pLocal1)
    {
        sub_0000000140BAA550(pArg1, pArg2, (void*)"[testsave]: no hand item to save!");
        return 1;
    }
    Object_140BAB250 tLocal2;
    sub_0000000140BC1730(&tLocal2);
    int nLocal3 = sub_0000000140A4B2F0(pLocal1, g_0000000149E956F0, (void*)0x8000, 1, 1, 0, &tLocal2);
    g_0000000149E9D6F0 = 1;
    sub_0000000140BAA550(pArg1, pArg2, (void*)"[testsave]: hand item saved (%d bytes)!", nLocal3);
    return 1;
    return 0;
}

// 0x0000000140BAB330
int sub_0000000140BAB330(void* pArg1, void* pArg2, void* pArg3)
{
    if (!g_0000000149E9D6F0)
    {
        sub_0000000140BAA550(pArg1, pArg2, (void*)"[testload]: nothing in save buffer!");
        return 0;
    }
    return 1;
    return 0;
}

// 0x0000000140BAB380
int sub_0000000140BAB380(void* pArg1, UNIT* pArg2, void* pArg3)
{
    D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 581);
    void* pLocal2 = ((void*(*)(void*))INVENTORY_GetFirstItem)(pLocal1);
    while (pLocal2)
    {
        UNIT* pLocal3 = (UNIT*)((void*(*)(void*))INVENTORY_UnitIsItem)(pLocal2);
        if (!((bool(*)(void*))ItemGetInvPage)(pLocal3))
        {
            ItemSetFlags(pLocal3, 0x1000000, 1);
            D2PlayerDataStrc* pLocal4 = UnitGetPlayerInfo(pArg2);
            ((void(*)(void*, void*))ItemSetPlayerName)(pLocal3, (unsigned char*)&pLocal4->szName);
        }
        pLocal2 = ((void*(*)(void*))ItemGetNextItem)(pLocal2);
    }
    return 1;
}

// 0x0000000140BAB440
int sub_0000000140BAB440(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    short nLocal1 = 0;
    int nLocal2 = 1;
    int nLocal3 = 0;
    unsigned char nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = pArg1->bDifficultyLevel;
    char aLocal12[256] = "TestTreasure.txt";
    char aLocal8[128];
    sub_0000000140366AB0(aLocal8, pArg3);
    void* pLocal9 = strtok((char*)aLocal8, ",");
    void* pLocal10 = pLocal9;
    while (pLocal10)
    {
        unsigned char aLocal11[128];
        sub_0000000140366AB0(aLocal11, pLocal10);
        aLocal11[3] = 0;
        if (!sub_0000000143776CB0((char*)aLocal11, (char*)"mon"))
        {
            nLocal1 = (short)sub_0000000143A6B4B0((char const*)(&aLocal11[4]));
        }
        else
        {
            if (!sub_0000000143776CB0((char*)aLocal11, (char*)"num"))
            {
                nLocal2 = sub_0000000143A6B4B0((char const*)(&aLocal11[4]));
            }
            else
            {
                if (!sub_0000000143776CB0((char*)aLocal11, (char*)"rec"))
                {
                    nLocal5 = 1;
                }
                else
                {
                    if (!sub_0000000143776CB0((char*)aLocal11, (char*)"del"))
                    {
                        nLocal6 = 1;
                    }
                    else
                    {
                        if (!sub_0000000143776CB0((char*)aLocal11, (char*)"uni"))
                        {
                            nLocal3 = 2;
                        }
                        else
                        {
                            if (!sub_0000000143776CB0((char*)aLocal11, (char*)"chm"))
                            {
                                nLocal3 = 1;
                            }
                            else
                            {
                                if (!sub_0000000143776CB0((char*)aLocal11, (char*)"qst"))
                                {
                                    nLocal3 = 3;
                                }
                                else
                                {
                                    if (!sub_0000000143776CB0((char*)aLocal11, (char*)"des"))
                                    {
                                        nLocal4 = 1;
                                    }
                                    else
                                    {
                                        if (!sub_0000000143776CB0((char*)aLocal11, (char*)"dif"))
                                        {
                                            nLocal7 = sub_0000000143A6B4B0((char const*)(&aLocal11[4]));
                                        }
                                        else
                                        {
                                            if (!sub_0000000143776CB0((char*)aLocal11, (char*)"fil"))
                                            {
                                                sub_00000001403BE0C0(aLocal12, &aLocal11[4]);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        pLocal10 = strtok(0, ",");
    }
    if (nLocal4)
    {
        switch (nLocal3)
        {
        case 0:
        {
            nLocal3 = 4;
            break;
        }
        case 1:
        {
            nLocal3 = 5;
            break;
        }
        case 2:
        {
            nLocal3 = 6;
        }
        }
    }
    void* pLocal13 = UnitGetRoom((UNIT*)pArg2);
    int nLocal14 = UnitGetGameX((UNIT*)pArg2);
    int nLocal15 = UnitGetGameY((UNIT*)pArg2);
    void* pLocal16 = D2GAME_SpawnMonster(pArg1, pLocal13, nLocal14, nLocal15, nLocal1, 1, 10, 64);
    if (!pLocal16)
    {
        return 0;
    }
    int nLocal17 = RoomGetLevelID((ROOM*)pLocal13);
    Object_140BAB440_1* ptMonsterStats = (Object_140BAB440_1*)((void*)DATATBLS_GetMonStatsTxtRecord(pArg1->gameVersion, nLocal1));
#line 1101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
    D2_ASSERT_TEXT(ptMonsterStats, "ptMonsterStats");
    int nLocal19 = ITEMS_GetItemLevelForNewItem((UNIT*)pLocal16, nLocal17);
    void* pLocal20 = sub_00000001437138D0(aLocal12, (void*)"w");
    if (!pLocal20)
    {
        return 0;
    }
    fprintf(pLocal20, (void*)"idx\tname\tlevel\tmodtype\tcat\n");
    int nLocal21 = 0;
    for (; nLocal21 < nLocal2; ++nLocal21)
    {
        int nLocal22 = 0;
        long long aLocal23[20];
        sub_0000000140C0C4D0(pArg1, pLocal16, pArg2, ((unsigned short*)(&ptMonsterStats->aC0[nLocal7]))[nLocal3], 0, nLocal19, 0, aLocal23, &nLocal22, 20);
        int nLocal24 = 0;
        for (; nLocal24 < nLocal22; ++nLocal24)
        {
            void* pLocal25 = (void*)aLocal23[nLocal24];
            if (!pLocal25)
            {
                continue;
            }
            int nLocal26 = UnitGetClassEx((UNIT*)pLocal25, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x479);
            unsigned char nLocal27 = pArg1->gameVersion;
            D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal27, nLocal26);
#line 1146 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
            D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
            if (!ptItemStats)
            {
                continue;
            }
            int nLocal29 = ItemGetQuality((UNIT*)pLocal25);
            int nLocal30 = 0;
            if (ITEMSIsA((UNIT*)pLocal25, 50))
            {
                nLocal30 = 1;
            }
            if (ITEMSIsA((UNIT*)pLocal25, 45))
            {
                nLocal30 = 2;
            }
            if (ITEMSIsA((UNIT*)pLocal25, 75))
            {
                nLocal30 = 3;
            }
            int nLocal31 = ptItemStats->n10D;
            char aLocal33[32];
            void* pLocal32 = sub_0000000140924740(pArg1->gameVersion, (UNIT*)pLocal25, (unsigned char*)aLocal33, 32);
            fprintf(pLocal20, (void*)"%d\t%s\t%d\t%s\t%d\n", nLocal24, pLocal32, nLocal31, g_0000000145D0C6B0 + nLocal29, nLocal30);
        }
        if (nLocal6)
        {
            sub_0000000140BB9C60(pArg1, pLocal13, 1);
        }
    }
    if (nLocal5)
    {
        void* pLocal34 = StrGetStringById(ptMonsterStats->n36);
        char aLocal35[64];
        if (pLocal34)
        {
            sub_0000000140670D20(aLocal35, pLocal34);
        }
        else
        {
            sub_0000000140367BA0(aLocal35, (void*)"monster %d", nLocal1);
        }
        fprintf(pLocal20, (void*)"Treasure classes for %s\n", aLocal35);
        int nLocal36 = 0;
        for (; nLocal36 < 3; ++nLocal36)
        {
            int nLocal37 = 0;
            for (; nLocal37 < 3; ++nLocal37)
            {
                unsigned short nLocal38 = ((unsigned short*)(&ptMonsterStats->aC0[nLocal36]))[nLocal37];
                Object_140BAB440_4* pLocal39 = (Object_140BAB440_4*)sub_0000000140A8EAC0(pArg1->gameVersion, nLocal38, 0);
                if (pLocal39)
                {
                    fprintf(pLocal20, (void*)"Difficulty %d Index %d Class %s\n", nLocal36, nLocal37, &pLocal39->n50);
                }
            }
        }
    }
    int nLocal40 = UnitGetIdEx((UNIT*)pLocal16, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x4BA);
    void* pLocal41 = UnitGetRoom((UNIT*)pLocal16);
    DUNGEON_AllocDrlgDelete((ROOM*)pLocal41, 1, nLocal40);
    GameFreeUnit(pArg1, (UNIT*)((D2UnitStrc*)pLocal16));
    fclose(pLocal20);
    return 1;
}

// 0x0000000140BABE40
int sub_0000000140BABE40(void* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal1 < 0)
        return 0;
    D2InventoryStrc* pLocal2 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 638);
    for (UNIT* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal2); pLocal3; pLocal3 = (UNIT*)((void*(*)(UNIT*))ItemGetNextItem)(pLocal3))
    {
        UNIT* pLocal4 = (UNIT*)INVENTORY_UnitIsItem(pLocal3);
        if (ItemGetInvPage(pLocal4) == 255 && UnitGetMode((UNIT const*)pLocal4) == 1)
        {
            int nLocal5 = StatsGetCurrentMaxDurability(pLocal4);
            if (nLocal5 > 0)
            {
                int nLocal6 = *(int*)sub_00000001403BE3A0(&nLocal5, &nLocal1);
                int nLocal7 = StatsGetCurrentStat(pLocal4, 72, 0);
                if (nLocal6 != nLocal7)
                    ((void(*)(void*, void*, unsigned char, int, int, unsigned short))sub_0000000140C0A390)(pLocal4, UnitGetClient(pArg2), 1, 72, nLocal6, 0);
            }
        }
    }
    return 1;
}

// 0x0000000140BABF80
int sub_0000000140BABF80(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal1 <= 0)
    {
        return 0;
    }
    void* pLocal2 = UNITS_GetInventory((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 672);
    Object_140BABF80 tLocal3;
    tLocal3.n00 = 4;
    tLocal3.n04 = 5;
    Object_140BABF80_1* pLocal4 = (Object_140BABF80_1*)(&tLocal3);
    Object_140BABF80_2* pLocal5 = (Object_140BABF80_2*)pLocal4;
    void* pLocal6 = &pLocal4->n08;
    for (; pLocal5 != pLocal6; pLocal5 = (Object_140BABF80_2*)(&pLocal5->n04))
    {
        int nLocal7 = pLocal5->n00;
        void* pLocal8 = sub_0000000140A6C8B0(pLocal2, nLocal7);
        if (!pLocal8)
        {
            continue;
        }
        int nLocal9 = ITEMSGetMaxStack((UNIT*)pLocal8);
        if (nLocal9 <= 0)
        {
            continue;
        }
        int nLocal10 = ((Object_140BABF80_3*)sub_00000001403BE3A0(&nLocal1, &nLocal9))->n00;
        int nLocal11 = StatsGetCurrentStat((UNIT*)pLocal8, 70, 0);
        if (nLocal10 != nLocal11)
        {
            STATLIST_SetUnitStat((UNIT*)pLocal8, 70, nLocal10, 0);
            sub_0000000140C7CFC0(UnitGetClient((UNIT*)pArg2), pLocal8, 1, 70, (unsigned int)nLocal10, 0);
        }
    }
    return 1;
}

// 0x0000000140BAC100
int sub_0000000140BAC100(Object_140BAC100* pArg1, void* pArg2, void* pArg3)
{
    Object_14068ADC0_1* affixes = (Object_14068ADC0_1*)sub_000000014095E160(pArg1->n106);
#line 1489 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
    D2_ASSERT(affixes);
    unsigned char nLocal1 = 0;
    int nLocal2 = 0;
    Object_14068ADC0_1* pLocal3 = affixes;
    Object_140BAC100_1* pLocal4 = (Object_140BAC100_1*)sub_0000000140998B80(pLocal3);
    for (Object_140BAC100_1* pLocal5 = (Object_140BAC100_1*)sub_000000014068ADC0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_140BAC100_1* pLocal6 = pLocal4;
        if (!sub_0000000143776CB0(&pLocal6->n00, pArg3))
        {
            Object_140BAC100_2 tLocal7;
            sub_0000000140BC0310(&tLocal7, (void*)"#%d = \"%s\" with Level %d", nLocal2, &pLocal6->n00, pLocal6->n58);
            sub_0000000140BB82C0(pArg2, &tLocal7);
            nLocal1 = 1;
        }
        ++nLocal2;
    }
    if (!nLocal1)
    {
        Object_140BAC100_3 tLocal8;
        sub_0000000140BC0310(&tLocal8, (void*)"No affixes named \"%s\" found", pArg3);
        sub_0000000140BB82C0(pArg2, &tLocal8);
    }
    return 1;
}

// 0x0000000140BAC2A0
int sub_0000000140BAC2A0(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (!sub_0000000140BB99A0(pArg3, (Object_140BB99A0*)(&nLocal1), (Object_140BB99A0_1*)(&nLocal2)))
    {
        nLocal1 = 0;
        nLocal2 = 0x7FFFFFFF;
    }
    Object_140BAC2A0_2* ptTableDesc = (Object_140BAC2A0_2*)sub_000000014095E160(pArg1->gameVersion);
#line 1527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
    D2_ASSERT_TEXT(ptTableDesc, "ptTableDesc");
    Object_140BAC2A0_1 tLocal4;
    tLocal4.n18 = (long long)((char*)ptTableDesc->p20 - (char*)ptTableDesc->p18) / 140;
    unsigned long long nLocal5 = (long long)nLocal1;
    for (; nLocal5 < tLocal4.n18 && nLocal5 < (unsigned long long)(long long)nLocal2; ++nLocal5)
    {
        Object_140BAC2A0_4* pLocal6 = (Object_140BAC2A0_4*)((Object_140BAC2A0_3*)ptTableDesc->p18 + (nLocal5));
        if (pLocal6 && pLocal6->n54)
        {
            int nLocal7 = sub_0000000140BB9E20(pArg1->gameVersion, (Object_140BB9E20*)pLocal6);
            if (nLocal7 != -1)
            {
                UNITS_GetCoords((UNIT*)pArg2, (D2CoordStrc*)((Object_1409F7650_1*)(&tLocal4.n20)));
                tLocal4.p08 = GameGetActiveRoom(pArg1, UnitGetRoom((UNIT*)pArg2), (D2CoordStrc*)(&tLocal4.n20), (D2CoordStrc*)(&tLocal4), (bool)1);
                if (tLocal4.p08)
                {
                    memset(&tLocal4.p30, 0, 200);
                    tLocal4.p30 = pArg2;
                    tLocal4.p40 = pArg1;
                    tLocal4.n6A = pArg1->wVersion;
                    tLocal4.n50 = nLocal7;
                    tLocal4.n54 = 3;
                    tLocal4.n58 = tLocal4.n00;
                    tLocal4.n5C = tLocal4.n04;
                    tLocal4.p60 = tLocal4.p08;
                    tLocal4.n68 = 1;
                    tLocal4.n70 = 4;
                    tLocal4.n48 = g_00000001499C1FD4;
                    tLocal4.aE4[0] = sub_0000000140382210((unsigned long long)((void*)(nLocal5 + 1)));
                    tLocal4.p10 = GAME_CreateItemEx(pArg1, (D2ItemCreateStrc*)(&tLocal4.p30), 0);
                    if (!tLocal4.p10)
                    {
                        sub_0000000141969BE0(1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x61A, (void*)"Problems with magic suffix: %d!", sub_0000000140382210((unsigned long long)((void*)nLocal5)));
                    }
                    else
                    {
                        if (!g_00000001499C1FD0)
                        {
                            UNITS_SetFlag((UNIT*)tLocal4.p10, 0x8000, 1);
                        }
                    }
                }
            }
        }
    }
    return 1;
}

// 0x0000000140BAC5C0
int sub_0000000140BAC5C0(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (!sub_0000000140BB99A0(pArg3, (Object_140BB99A0*)(&nLocal1), (Object_140BB99A0_1*)(&nLocal2)))
    {
        nLocal1 = 0;
        nLocal2 = 0x7FFFFFFF;
    }
    Object_140BAC5C0_1* ptTableDesc = (Object_140BAC5C0_1*)sub_000000014095E160(pArg1->gameVersion);
#line 1588 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
    D2_ASSERT_TEXT(ptTableDesc, "ptTableDesc");
    unsigned long long nLocal4 = (long long)((char*)((Object_140BAC5C0_2*)sub_000000014068A280(&ptTableDesc->n00) + (long long)sub_000000014068C090(ptTableDesc)) - (char*)ptTableDesc->p20) / 140;
    unsigned long long nLocal5 = (long long)nLocal1;
    for (; nLocal5 < nLocal4 && nLocal5 < (unsigned long long)(long long)nLocal2; ++nLocal5)
    {
        Object_140BAC5C0_4* pLocal6 = (Object_140BAC5C0_4*)((Object_140BAC5C0_3*)ptTableDesc->p20 + (nLocal5));
        if (pLocal6 && pLocal6->n54)
        {
            int nLocal7 = sub_0000000140BB9E20(pArg1->gameVersion, (Object_140BB9E20*)pLocal6);
            if (nLocal7 != -1)
            {
                void* pLocal8;
                UNITS_GetCoords((UNIT*)pArg2, (D2CoordStrc*)((Object_1409F7650_1*)(&pLocal8)));
                Object_140BAC5C0_5 tLocal10;
                void* pLocal9 = GameGetActiveRoom(pArg1, UnitGetRoom((UNIT*)pArg2), (D2CoordStrc*)(&pLocal8), (D2CoordStrc*)(&tLocal10), (bool)1);
                if (pLocal9)
                {
                    Object_140BAC5C0_6 tLocal11;
                    memset(&tLocal11, 0, 200);
                    tLocal11.p00 = pArg2;
                    tLocal11.p10 = pArg1;
                    tLocal11.n3A = pArg1->wVersion;
                    tLocal11.n20 = nLocal7;
                    tLocal11.n24 = 3;
                    tLocal11.n28 = tLocal10.n00;
                    tLocal11.n2C = tLocal10.n04;
                    tLocal11.p30 = pLocal9;
                    tLocal11.n38 = 1;
                    tLocal11.n40 = 4;
                    tLocal11.n18 = g_00000001499C1FD4;
                    tLocal11.aA8[0] = ((int(*)(void*))sub_0000000140382210)((void*)(nLocal5 + 1));
                    void* pLocal12 = GAME_CreateItemEx(pArg1, (D2ItemCreateStrc*)(&tLocal11), 0);
                    if (!pLocal12)
                    {
                        sub_0000000141969BE0(1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x657, (void*)"Problems with magic prefix: %d!", ((int(*)(void*))sub_0000000140382210)((void*)nLocal5));
                    }
                    else
                    {
                        if (!g_00000001499C1FD0)
                        {
                            UNITS_SetFlag((UNIT*)pLocal12, 0x8000, 1);
                        }
                    }
                }
            }
        }
    }
    return 1;
}

// 0x0000000140BAC910
int sub_0000000140BAC910(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal1 == 1)
    {
        D2ItemsTable* ptTableDesc = (D2ItemsTable*)((const D2ItemsTable*)DATATBLS_GetItemsTable(pArg1->gameVersion));
#line 1681 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
        D2_ASSERT(ptTableDesc);
        long long nLocal2 = (*(Object_140BAC910**)&ptTableDesc->p28) - (Object_140BAC910*)sub_00000001409994E0(&ptTableDesc->n00);
        Object_140BAC910_1* pLocal3 = (Object_140BAC910_1*)sub_00000001409994E0(&ptTableDesc->n00);
        unsigned long long nLocal4 = ((long long)(&pLocal3[(long long)sub_00000001409A1B90(ptTableDesc)]) - (long long)(*(Object_140BAC910**)&ptTableDesc->p28)) / 448;
        for (unsigned long long nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
        {
            Object_140BAC910* pLocal6;
            if (pLocal6 = &(*(Object_140BAC910**)&ptTableDesc->p28)[nLocal5])
            {
                void* pLocal7;
                UNITS_GetCoords(pArg2, (D2CoordStrc*)((Object_1409F7650_1*)(&pLocal7)));
                D2CoordStrc tLocal8;
                UNIT* pLocal9 = GameGetActiveRoom(pArg1, UnitGetRoom(pArg2), (D2CoordStrc*)(&pLocal7), &tLocal8, (bool)1);
                if (pLocal9)
                {
                    Object_140BAC910_2 tLocal10;
                    memset(&tLocal10, 0, 200);
                    tLocal10.p00 = pArg2;
                    tLocal10.p10 = pArg1;
                    tLocal10.n3A = (*(short*)&pArg1->wVersion);
                    tLocal10.n20 = ((int(*)(void*))sub_00000001403D26B0)((void*)(nLocal5 + nLocal2));
                    tLocal10.n24 = 3;
                    tLocal10.n28 = tLocal8.nX;
                    tLocal10.n2C = tLocal8.nY;
                    tLocal10.p30 = pLocal9;
                    tLocal10.n38 = 1;
                    tLocal10.n40 = 0;
                    tLocal10.n18 = g_00000001499C1FD4;
                    UNIT* pLocal11 = (UNIT*)GAME_CreateItemEx(pArg1, (D2ItemCreateStrc*)(&tLocal10), 0);
                    if (pLocal11)
                    {
                        sub_0000000140BBA010(pLocal11);
                        if (!g_00000001499C1FD0)
                            UNITS_SetFlag(pLocal11, 0x8000, 1);
                    }
                }
            }
        }
        return 1;
    }
    return 0;
}

// 0x0000000140BACBF0
int PLRMSGCHEATS_CheatSpawnallweapons(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    sub_0000000140D998C0(pGame);
    return 1;
}

// 0x0000000140BACC20
int sub_0000000140BACC20(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal1 == 1)
    {
        D2ItemsTable* ptTableDesc = (D2ItemsTable*)((const D2ItemsTable*)DATATBLS_GetItemsTable(pArg1->gameVersion));
#line 1753 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
        D2_ASSERT(ptTableDesc);
        long long nLocal2 = ptTableDesc->p18 - (Object_140BACC20*)sub_00000001409994E0(&ptTableDesc->n00);
        unsigned long long nLocal3 = (*(Object_140BACC20**)&ptTableDesc->p20) - ptTableDesc->p18;
        for (unsigned long long nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
        {
            Object_140BACC20* pLocal5;
            if (pLocal5 = &ptTableDesc->p18[nLocal4])
            {
                void* pLocal6;
                UNITS_GetCoords(pArg2, (D2CoordStrc*)((Object_1409F7650_1*)(&pLocal6)));
                D2CoordStrc tLocal7;
                UNIT* pLocal8 = GameGetActiveRoom(pArg1, UnitGetRoom(pArg2), (D2CoordStrc*)(&pLocal6), &tLocal7, (bool)1);
                if (pLocal8)
                {
                    Object_140BACC20_1 tLocal9;
                    memset(&tLocal9, 0, 200);
                    tLocal9.p00 = pArg2;
                    tLocal9.p10 = pArg1;
                    tLocal9.n3A = (*(short*)&pArg1->wVersion);
                    tLocal9.n20 = ((int(*)(void*))sub_00000001403D26B0)((void*)(nLocal4 + nLocal2));
                    tLocal9.n24 = 3;
                    tLocal9.n28 = tLocal7.nX;
                    tLocal9.n2C = tLocal7.nY;
                    tLocal9.p30 = pLocal8;
                    tLocal9.n38 = 1;
                    tLocal9.n40 = 0;
                    tLocal9.n18 = g_00000001499C1FD4;
                    UNIT* pLocal10 = (UNIT*)GAME_CreateItemEx(pArg1, (D2ItemCreateStrc*)(&tLocal9), 0);
                    if (!pLocal10)
                    {
                    }
                    else
                    {
                        sub_0000000140BBA010(pLocal10);
                        if (!g_00000001499C1FD0)
                            UNITS_SetFlag(pLocal10, 0x8000, 1);
                    }
                }
            }
        }
        return 1;
    }
    return 0;
}

// 0x0000000140BACEE0
int sub_0000000140BACEE0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal1 == 1)
    {
        D2ItemsTable* ptTableDesc = (D2ItemsTable*)((const D2ItemsTable*)DATATBLS_GetItemsTable(pArg1->gameVersion));
#line 1812 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
        D2_ASSERT(ptTableDesc);
        long long nLocal2 = ptTableDesc->p20 - (Object_140BACEE0*)sub_00000001409994E0(&ptTableDesc->n00);
        long long nLocal3 = ptTableDesc->p28 - ptTableDesc->p20;
        for (long long nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
        {
            Object_140BACEE0* pLocal5;
            if (pLocal5 = &ptTableDesc->p20[nLocal4])
            {
                void* pLocal6;
                UNITS_GetCoords(pArg2, (D2CoordStrc*)((Object_1409F7650_1*)(&pLocal6)));
                D2CoordStrc tLocal7;
                UNIT* pLocal8 = GameGetActiveRoom(pArg1, UnitGetRoom(pArg2), (D2CoordStrc*)(&pLocal6), &tLocal7, (bool)1);
                if (pLocal8)
                {
                    Object_140BACEE0_1 tLocal9;
                    memset(&tLocal9, 0, 200);
                    tLocal9.p00 = pArg2;
                    tLocal9.p10 = pArg1;
                    tLocal9.n3A = (*(short*)&pArg1->wVersion);
                    tLocal9.n20 = sub_00000001403EBB60((void*)(nLocal4 + nLocal2));
                    tLocal9.n24 = 3;
                    tLocal9.n28 = tLocal7.nX;
                    tLocal9.n2C = tLocal7.nY;
                    tLocal9.p30 = pLocal8;
                    tLocal9.n38 = 1;
                    tLocal9.n40 = 0;
                    tLocal9.n18 = g_00000001499C1FD4;
                    UNIT* pLocal10 = (UNIT*)GAME_CreateItemEx(pArg1, (D2ItemCreateStrc*)(&tLocal9), 0);
                    if (!pLocal10)
                    {
                    }
                    else
                    {
                        sub_0000000140BBA010(pLocal10);
                        if (!g_00000001499C1FD0)
                            UNITS_SetFlag(pLocal10, 0x8000, 1);
                    }
                }
            }
        }
        return 1;
    }
    return 0;
}

// 0x0000000140BAD1C0
int PLRMSGCHEATS_CheatObjectdensity(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    const int nDensity = sub_0000000143A6B4B0(szArgs);
    if (nDensity < DataTablesGetNumObjects(pGame->gameVersion) && nDensity > 0)
    {
        sub_0000000140D8F240(pGame, UnitGetRoom(pPlayer), nDensity);
        return 1;
    }

    return 0;
}

// 0x0000000140BAD230
int sub_0000000140BAD230(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal1 < 128 && nLocal1 > 30)
    {
        sub_0000000140D8F330(*(unsigned char*)((char*)&nLocal1 + 0));
        return 1;
    }
    return 0;
}

// 0x0000000140BAD280
int PLRMSGCHEATS_CheatNormalitems(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    const int nCount = sub_0000000143A6B4B0(szArgs);
    if (nCount > 0)
    {
        sub_0000000140D8F350(pGame, UnitGetRoom(pPlayer), (unsigned int)nCount);
        return 1;
    }

    return 0;
}

// 0x0000000140BAD2E0
int sub_0000000140BAD2E0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    sub_0000000140BC3240((UNIT*)pArg2, 14, nLocal1);
    return 1;
}

// 0x0000000140BAD330
int sub_0000000140BAD330(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal1 >= 1)
    {
        int nLocal2 = 0;
        for (; nLocal2 < nLocal1; ++nLocal2)
        {
            int nLocal3 = 100;
            sub_0000000140C0A440(pArg1, pArg2, (unsigned int)nLocal3);
        }
        return 1;
    }
    return 0;
}

// 0x0000000140BAD3B0
static void sub_0000000140BAD3B0(ROOM* pArg1, Object_140BAD3B0_1* pArg2, int nArg3, int nArg4, ROOM** pArg5)
{
    Object_140BAD3B0 tLocal1;
    memcpy(&tLocal1, (const void*)pArg2, 8);
    Object_140BAD3B0_2 tLocal2;
    DUNGEON_GetRoomCoordinates(pArg1, &tLocal2);
    for (int nLocal3 = 1; nLocal3 < 100; ++nLocal3)
    {
        for (int nLocal4 = -nLocal3; nLocal4 < nLocal3; nLocal4 += 2)
        {
            ROOM* pLocal5 = pArg1;
            pArg2->n04 = tLocal1.n04 + nLocal4;
            if (pArg2->n04 < tLocal2.n04 || pArg2->n04 >= tLocal2.n04 + tLocal2.n0C)
                pLocal5 = COLLISION_GetRoomBySubTileCoordinates(pArg1, pArg2->n00, pArg2->n04);
            if (!pLocal5)
                continue;
            for (int nLocal6 = -nLocal3; nLocal6 < nLocal3; nLocal6 += 2)
            {
                ROOM* pLocal7 = pLocal5;
                DUNGEON_GetRoomCoordinates(pLocal7, &tLocal2);
                pArg2->n00 = tLocal1.n00 + nLocal6;
                if (pArg2->n00 < tLocal2.n00 || pArg2->n00 >= tLocal2.n00 + tLocal2.n08)
                    pLocal7 = COLLISION_GetRoomBySubTileCoordinates(pLocal5, pArg2->n00, pArg2->n04);
                if (!pLocal7)
                    continue;
                if (!COLLISION_CheckMaskWithSizeXY(pLocal7, pArg2->n00, pArg2->n04, nArg3 + 2, nArg3 + 2, nArg4))
                {
                    *pArg5 = pLocal7;
                    return;
                }
            }
        }
    }
    *pArg5 = nullptr;
}

// 0x0000000140BAD620
int sub_0000000140BAD620(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    ROOM_inAD620* pLocal1 = ((ROOM_inAD620*)UnitGetRoom(pArg2));
    int nLocal2 = g_0000000149E9D6F8;
    int nLocal3 = g_0000000149E9D6FC;
    ROOM_inAD620* pLocal4;
    if (pLocal1 == ((ROOM_inAD620*)COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal1, g_0000000149E9D6F8, g_0000000149E9D6FC)))
        pLocal4 = pLocal1;
    else
        sub_0000000140BAD3B0((ROOM*)pLocal1, (Object_140BAD3B0_1*)(&nLocal2), 3, 0x3F11, (ROOM**)(&pLocal4));
    if (!pLocal4)
        return 0;
    Object_140BAD620* pLocal5 = (Object_140BAD620*)(&pLocal4->n80);
    int nLocal6 = pLocal5->n00 + pLocal5->n08 - 1;
    int nLocal7 = pLocal5->n00;
    nLocal2 = *(int*)sub_0000000140BA0710(&nLocal2, &nLocal7, &nLocal6);
    int nLocal8 = pLocal5->n04 + pLocal5->n0C - 1;
    int nLocal9 = pLocal5->n04;
    nLocal3 = *(int*)sub_0000000140BA0710(&nLocal3, &nLocal9, &nLocal8);
    int nLocal10 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal10 > 0 && nLocal10 < DataTablesGetNumObjects(pArg1->gameVersion))
    {
        void* pLocal11;
        if (pLocal11 = sub_0000000140C98E50(2, nLocal10, nLocal2, nLocal3, pArg1, (UNIT*)pLocal4, 1, 0, 0, nullptr))
            return 1;
        else
            return 0;
    }
    return 0;
}

// 0x0000000140BAD810
int sub_0000000140BAD810(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    int nLocal2 = ((Object_140BAD810*)GetGlobalInitParams())->n1301 == 1;
    unsigned long long nLocal3 = strlen((const char*)pArg3);
    if (nLocal3 >= 78)
    {
        nLocal3 = 78;
    }
    unsigned char aLocal4[80];
    sub_0000000140BC0420(aLocal4, pArg3, (void*)(nLocal3 + 1));
    aLocal4[(nLocal3 + 1)] = 0;
    unsigned long long nLocal5 = (unsigned long long)strtok((char*)aLocal4, " =");
    int nLocal6 = 1;
    int nLocal8;
    if (!memcmp((const void*)"player", (const void*)nLocal5, 6))
    {
        int nLocal7 = 5;
        if (nLocal2)
        {
            if (!*(long long*)g_0000000149E9F1E8)
            {
                *(int*)g_0000000149E9F1F8 = UnitGetGameX((UNIT*)pArg2) + nLocal7;
                *(int*)g_0000000149E9F1FC = UnitGetGameY((UNIT*)pArg2);
            }
        }
        else
        {
            *(int*)g_0000000149E9F1F8 = UnitGetGameX((UNIT*)pArg2) + nLocal7;
            *(int*)g_0000000149E9F1FC = UnitGetGameY((UNIT*)pArg2);
        }
        nLocal8 = 128;
        nLocal5 = (unsigned long long)strtok(0, (const char*)g_0000000145D0502E);
    }
    else
    {
        *(int*)g_0000000149E9F1F8 = g_0000000149E9D6F8;
        *(int*)g_0000000149E9F1FC = g_0000000149E9D6FC;
        nLocal8 = 0;
    }
    if (nLocal2)
    {
        if (!*(long long*)g_0000000149E9F1E8)
        {
            sub_0000000140BAD3B0(UnitGetRoom((UNIT*)pArg2), (Object_140BAD3B0_1*)g_0000000149E9F1F8, 5, 256, (ROOM**)g_0000000149E9F1E8);
        }
    }
    else
    {
        sub_0000000140BAD3B0(UnitGetRoom((UNIT*)pArg2), (Object_140BAD3B0_1*)g_0000000149E9F1F8, 5, 256, (ROOM**)g_0000000149E9F1E8);
    }
    if (!*(long long*)g_0000000149E9F1E8)
    {
        return 0;
    }
    nLocal5 = (unsigned long long)strtok((char*)nLocal5, " =");
    if (!memcmp((const void*)"dead", (const void*)nLocal5, 4))
    {
        nLocal6 = 12;
        nLocal5 = (unsigned long long)strtok(0, (const char*)g_0000000145D0502F);
    }
    int nLocal9;
    if (!memcmp((const void*)"unique", (const void*)nLocal5, 6))
    {
        nLocal9 = sub_0000000143A6B4B0((char const*)(nLocal5 + 7));
        void* pLocal10 = MONSTERUNIQUE_SpawnRandomUnique(pArg1, (ROOM*)(*(long long*)g_0000000149E9F1E8), 0, (short)(*(unsigned short*)((char*)&nLocal9 + 0)), 1, *(unsigned short*)g_0000000149E9F1F8, *(unsigned short*)g_0000000149E9F1FC, 0, 0);
        if (!pLocal10)
        {
            return 0;
        }
        if (MonsterUniqueTestFlag((UNIT*)pLocal10, 4) && !g_0000000149EAA2EC)
        {
            int nLocal11 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pLocal10), 3) + 1;
            int nLocal12 = sub_0000000140CA96B0((UNIT*)pLocal10);
            int nLocal13 = 0;
            for (; nLocal13 < nLocal11; ++nLocal13)
            {
                void* pLocal14 = sub_0000000140CA4040(pArg1, (UNIT*)pLocal10, (short)(*(unsigned short*)((char*)&nLocal9 + 0)), nLocal6, 4, (unsigned short)((nLocal2 ? nLocal8 : 0) | 256));
                if (pLocal14)
                {
                    sub_0000000140CA9C10(pArg1, pLocal14, nLocal12);
                }
            }
        }
        return 1;
    }
    if (!memcmp((const void*)"super", (const void*)nLocal5, 5))
    {
        nLocal9 = sub_0000000143A6B4B0((char const*)(nLocal5 + 6));
        void* pLocal15 = GAME_GenerateUniqueMonster(pArg1, (ROOM*)(*(long long*)g_0000000149E9F1E8), *(int*)g_0000000149E9F1F8, *(int*)g_0000000149E9F1FC, nLocal9, 0);
        if (!pLocal15)
        {
            return 0;
        }
        return 1;
    }
    if (!memcmp((const void*)"form", (const void*)nLocal5, 4))
    {
        nLocal9 = sub_0000000143A6B4B0((char const*)(nLocal5 + 5));
        int nLocal1 = sub_0000000140CA4480(pArg1, (void*)(*(long long*)g_0000000149E9F1E8), *(int*)g_0000000149E9F1F8, *(int*)g_0000000149E9F1FC, (UNIT*)pArg2, (short)(*(unsigned short*)((char*)&nLocal9 + 0)), 0);
        return nLocal1;
    }
    int nLocal16 = 0;
    if (((Object_140BAD810_1*)nLocal5)->n00 == 33)
    {
        ++nLocal5;
        nLocal16 = 1;
    }
    nLocal9 = sub_0000000143A6B4B0((char const*)nLocal5);
    int nLocal17 = 0;
    nLocal5 = (unsigned long long)sub_0000000140AD1FB0((void*)nLocal5, 44);
    if (nLocal5)
    {
        ++nLocal5;
        nLocal17 = sub_0000000143A6B4B0((char const*)nLocal5) - 1;
    }
    if (nLocal9 >= 0 && nLocal9 < DataTablesGetMonsterCount(pArg1->gameVersion))
    {
        Object_140BAD810_3* pLocal18 = (Object_140BAD810_3*)((void*)DATATBLS_GetMonStatsTxtRecord(pArg1->gameVersion, (short)(*(unsigned short*)((char*)&nLocal9 + 0))));
        if (!pLocal18)
        {
            return 0;
        }
        if (pLocal18->a3C[0] & ((int*)gdwBitMasks)[0] || nLocal16)
        {
            void* pLocal19 = 0;
            if (*(long long*)g_0000000149E9F1E8)
            {
                bool nLocal20 = pLocal18->n52 == 1 && nLocal9 != 392 && nLocal9 != 393;
                if (nLocal20)
                {
                    unsigned char nLocal21 = (unsigned char)sub_0000000140A2E7F0(sub_0000000140A2E750());
                    void* pLocal22 = sub_0000000140A2E750();
                    sub_0000000140A2E7D0(pLocal22, 1);
                    pLocal19 = sub_000000014039B510(nLocal9, *(int*)g_0000000149E9F1F8, *(int*)g_0000000149E9F1FC, 1, nLocal6);
                    void* pLocal23 = sub_0000000140A2E750();
                    sub_0000000140A2E7D0(pLocal23, nLocal21);
                }
                else
                {
                    int nLocal24;
                    if (nLocal2)
                    {
                        nLocal24 = nLocal8;
                    }
                    else
                    {
                        nLocal24 = 0;
                    }
                    pLocal19 = D2GAME_SpawnMonster(pArg1, (void*)(*(long long*)g_0000000149E9F1E8), *(int*)g_0000000149E9F1F8, *(int*)g_0000000149E9F1FC, (short)(*(unsigned short*)((char*)&nLocal9 + 0)), nLocal6, -1, *(unsigned short*)((char*)&nLocal24 + 0));
                }
            }
        }
    }
    return 0;
}

// 0x0000000140BAE000
int sub_0000000140BAE000(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    Object_140BAE000 tLocal10;
    sub_0000000140BC15B0(&tLocal10);
    void* pLocal11 = 0;
    int nLocal12 = ((Object_140BAE000_1*)GetGlobalInitParams())->n1301 == 1;
    unsigned long long nLocal13 = strlen((const char*)pArg3);
    if (nLocal13 >= 78)
    {
        nLocal13 = 78;
    }
    unsigned char aLocal14[80];
    sub_0000000140BC0420(aLocal14, pArg3, (void*)(nLocal13 + 1));
    aLocal14[(nLocal13 + 1)] = 0;
    unsigned long long nLocal15 = (unsigned long long)strtok((char*)aLocal14, " =");
    int nLocal16 = 1;
    Object_140BAE000_2 tLocal18;
    int nLocal19;
    if (!memcmp((const void*)"player", (const void*)nLocal15, 6))
    {
        int nLocal17 = 5;
        if (nLocal12)
        {
            if (!pLocal11)
            {
                tLocal18.n00 = UnitGetGameX((UNIT*)pArg2) + nLocal17;
                tLocal18.n04 = UnitGetGameY((UNIT*)pArg2);
            }
        }
        else
        {
            tLocal18.n00 = UnitGetGameX((UNIT*)pArg2) + nLocal17;
            tLocal18.n04 = UnitGetGameY((UNIT*)pArg2);
        }
        nLocal19 = 128;
        nLocal15 = (unsigned long long)strtok(0, (const char*)g_0000000145D0503A);
    }
    else
    {
        tLocal18.n00 = g_0000000149E9D6F8;
        tLocal18.n04 = g_0000000149E9D6FC;
        nLocal19 = 0;
    }
    if (nLocal12)
    {
        if (!pLocal11)
        {
            sub_0000000140BAD3B0(UnitGetRoom((UNIT*)pArg2), (Object_140BAD3B0_1*)(&tLocal18), 5, 256, (ROOM**)(&pLocal11));
        }
    }
    else
    {
        sub_0000000140BAD3B0(UnitGetRoom((UNIT*)pArg2), (Object_140BAD3B0_1*)(&tLocal18), 5, 256, (ROOM**)(&pLocal11));
    }
    if (!pLocal11)
    {
        int nLocal1 = 0;
        sub_0000000140BC1970(&tLocal10);
        return nLocal1;
    }
    nLocal15 = (unsigned long long)strtok((char*)nLocal15, " =");
    if (!memcmp((const void*)"dead", (const void*)nLocal15, 4))
    {
        nLocal16 = 12;
        nLocal15 = (unsigned long long)strtok(0, (const char*)g_0000000145D0503B);
    }
    int nLocal20;
    if (!memcmp((const void*)"unique", (const void*)nLocal15, 6))
    {
        nLocal20 = sub_0000000143A6B4B0((char const*)(nLocal15 + 7));
        void* pLocal21 = MONSTERUNIQUE_SpawnRandomUnique(pArg1, (ROOM*)pLocal11, 0, (short)(*(unsigned short*)((char*)&nLocal20 + 0)), 1, *(unsigned short*)((char*)&tLocal18 + 0), *(unsigned short*)((char*)&tLocal18 + 4), 0, 0);
        if (!pLocal21)
        {
            int nLocal2 = 0;
            sub_0000000140BC1970(&tLocal10);
            return nLocal2;
        }
        if (MonsterUniqueTestFlag((UNIT*)pLocal21, 4) && !g_0000000149EAA2EC)
        {
            int nLocal22 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pLocal21), 3) + 1;
            int nLocal23 = sub_0000000140CA96B0((UNIT*)pLocal21);
            int nLocal24 = 0;
            for (; nLocal24 < nLocal22; ++nLocal24)
            {
                void* pLocal25 = sub_0000000140CA4040(pArg1, (UNIT*)pLocal21, (short)(*(unsigned short*)((char*)&nLocal20 + 0)), nLocal16, 4, (unsigned short)((nLocal12 ? nLocal19 : 0) | 256));
                if (pLocal25)
                {
                    sub_0000000140CA9C10(pArg1, pLocal25, nLocal23);
                }
            }
        }
        int nLocal3 = 1;
        sub_0000000140BC1970(&tLocal10);
        return nLocal3;
    }
    if (!memcmp((const void*)"super", (const void*)nLocal15, 5))
    {
        nLocal20 = sub_0000000143A6B4B0((char const*)(nLocal15 + 6));
        void* pLocal26 = GAME_GenerateUniqueMonster(pArg1, (ROOM*)pLocal11, tLocal18.n00, tLocal18.n04, nLocal20, 0);
        if (!pLocal26)
        {
            int nLocal4 = 0;
            sub_0000000140BC1970(&tLocal10);
            return nLocal4;
        }
        int nLocal5 = 1;
        sub_0000000140BC1970(&tLocal10);
        return nLocal5;
    }
    if (!memcmp((const void*)"form", (const void*)nLocal15, 4))
    {
        nLocal20 = sub_0000000143A6B4B0((char const*)(nLocal15 + 5));
        int nLocal27 = sub_0000000140CA4480(pArg1, pLocal11, tLocal18.n00, tLocal18.n04, (UNIT*)pArg2, (short)(*(unsigned short*)((char*)&nLocal20 + 0)), 0);
        int nLocal6 = nLocal27;
        sub_0000000140BC1970(&tLocal10);
        return nLocal6;
    }
    int nLocal28 = 0;
    if (((Object_140BAE000_3*)nLocal15)->n00 == 33)
    {
        ++nLocal15;
        nLocal28 = 1;
    }
    unsigned char nLocal30;
    Object_140BAE000_4 tLocal29;
    sub_00000001403353E0(&tLocal29, pArg3, (unsigned long long)sub_0000000140335370(&nLocal30));
    unsigned char nLocal32;
    Object_140BAE000_5 tLocal31;
    sub_00000001403353E0(&tLocal31, (void const*)"idmonster:", (unsigned long long)sub_0000000140335370(&nLocal32));
    void* pLocal33 = sub_00000001404819E0((Object_1404819E0*)(&tLocal29), (Object_1404819E0_1*)(&tLocal31), 0);
    if (pLocal33 == (void*)-1)
    {
        nLocal20 = 0;
    }
    else
    {
        pLocal33 = (char*)pLocal33 + (long long)length(&tLocal31);
        void* pLocal34 = sub_0000000140BC4480(&tLocal29, (void*)";:", pLocal33);
        if (pLocal34 == (void*)-1)
        {
            pLocal34 = length(&tLocal29);
        }
        Object_140BAE000_6 tLocal35;
        nLocal20 = sub_0000000143A6B4B0((char const*)c_str(substr((Object_14039A230*)(&tLocal29), &tLocal35, (unsigned long long)pLocal33, (void*)((char*)pLocal34 - (char*)pLocal33))));
        FreeBuffer(*(Buffer*)(&tLocal35));
    }
    nLocal15 = (unsigned long long)sub_0000000140AD1FB0((void*)nLocal15, 58);
    Object_140BAE000_7 tLocal36;
    unsigned char nLocal37;
    sub_00000001403353E0(&tLocal36, (void const*)"numdummies:", (unsigned long long)sub_0000000140335370(&nLocal37));
    void* pLocal38 = sub_00000001404819E0((Object_1404819E0*)(&tLocal29), (Object_1404819E0_1*)(&tLocal36), 0);
    int nLocal39;
    if (pLocal38 == (void*)-1)
    {
        nLocal39 = 0;
    }
    else
    {
        pLocal38 = (char*)pLocal38 + (long long)length(&tLocal36);
        void* pLocal40 = sub_0000000140BC4480(&tLocal29, (void*)";:", pLocal38);
        if (pLocal40 == (void*)-1)
        {
            pLocal40 = length(&tLocal29);
        }
        Object_140BAE000_8 tLocal41;
        nLocal39 = sub_0000000143A6B4B0((char const*)c_str(substr((Object_14039A230*)(&tLocal29), &tLocal41, (unsigned long long)pLocal38, (void*)((char*)pLocal40 - (char*)pLocal38)))) - 1;
        FreeBuffer(*(Buffer*)(&tLocal41));
    }
    unsigned char nLocal43;
    Object_140BAE000_9 tLocal42;
    sub_00000001403353E0(&tLocal42, (void const*)"dummyai:", (unsigned long long)sub_0000000140335370(&nLocal43));
    Object_140BAE000_10 tLocal44;
    InlineString16(&tLocal44);
    void* pLocal45 = sub_00000001404819E0((Object_1404819E0*)(&tLocal29), (Object_1404819E0_1*)(&tLocal42), 0);
    if (pLocal45 == (void*)-1)
    {
        sub_0000000140387B90((LootFilterString*)(&tLocal44), (void*)"off");
    }
    else
    {
        pLocal45 = (char*)pLocal45 + (long long)length(&tLocal42);
        void* pLocal46 = sub_0000000140BC4480(&tLocal29, (void*)";:", pLocal45);
        if (pLocal46 == (void*)-1)
        {
            pLocal46 = length(&tLocal29);
        }
        Object_140BAE000_11 tLocal47;
        String_000000014005D040(&tLocal44, substr((Object_14039A230*)(&tLocal29), &tLocal47, (unsigned long long)pLocal45, (void*)((char*)pLocal46 - (char*)pLocal45)));
        FreeBuffer(*(Buffer*)(&tLocal47));
    }
    int nLocal48 = ((int(*)(Object_140339790))sub_0000000140BAF3F0)(Object_140339790(&tLocal44));
    if (nLocal20 >= 0 && nLocal20 < DataTablesGetMonsterCount(pArg1->gameVersion))
    {
        Object_140BAE000_13* pLocal49 = (Object_140BAE000_13*)((void*)DATATBLS_GetMonStatsTxtRecord(pArg1->gameVersion, (short)(*(unsigned short*)((char*)&nLocal20 + 0))));
        if (!pLocal49)
        {
            int nLocal7 = 0;
            FreeBuffer(*(Buffer*)(&tLocal44));
            FreeBuffer(*(Buffer*)(&tLocal42));
            FreeBuffer(*(Buffer*)(&tLocal36));
            FreeBuffer(*(Buffer*)(&tLocal31));
            FreeBuffer(*(Buffer*)(&tLocal29));
            sub_0000000140BC1970(&tLocal10);
            return nLocal7;
        }
        if (pLocal49->a3C[0] & ((int*)gdwBitMasks)[0] || nLocal28)
        {
            void* pLocal50 = 0;
            if (pLocal11)
            {
                bool nLocal51 = pLocal49->n52 == 1 && nLocal20 != 392 && nLocal20 != 393;
                if (nLocal51)
                {
                    unsigned char nLocal52 = (unsigned char)sub_0000000140A2E7F0(sub_0000000140A2E750());
                    void* pLocal53 = sub_0000000140A2E750();
                    sub_0000000140A2E7D0(pLocal53, 1);
                    pLocal50 = sub_000000014039B510(nLocal20, tLocal18.n00, tLocal18.n04, 1, nLocal16);
                    void* pLocal54 = sub_0000000140A2E750();
                    sub_0000000140A2E7D0(pLocal54, nLocal52);
                }
                else
                {
                    int nLocal55;
                    if (nLocal12)
                    {
                        nLocal55 = nLocal19;
                    }
                    else
                    {
                        nLocal55 = 0;
                    }
                    pLocal50 = D2GAME_SpawnMonster(pArg1, pLocal11, tLocal18.n00, tLocal18.n04, (short)(*(unsigned short*)((char*)&nLocal20 + 0)), nLocal16, -1, *(unsigned short*)((char*)&nLocal55 + 0));
                    if (pLocal50)
                    {
                        sub_0000000140CC0620(pArg1, pLocal50, nLocal48);
                        sub_0000000140BAF070_ParseDummyStats(pArg1, (const char*)pArg3, (D2StatPairsStrc*)(&tLocal10));
                        ((void(*)(UNIT*, Object_140BC1490_inAE000))sub_0000000140BAF290)((UNIT*)pLocal50, Object_140BC1490_inAE000(&tLocal10));
                        D2AiControlStrc* pLocal56 = (D2AiControlStrc*)CMNACCESS_GetMonsterUnk30((UNIT*)pLocal50);
                        Object_140BAE000_15* pLocal57 = (Object_140BAE000_15*)pLocal56->ptMinions;
                        while (pLocal57)
                        {
                            void* pLocal58 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pLocal56->ptGame), 1, pLocal57->n00);
                            if (pLocal58)
                            {
                                sub_0000000140CC0620(pArg1, pLocal58, nLocal48);
                                ((void(*)(UNIT*, Object_140BC1490_inAE000))sub_0000000140BAF290)((UNIT*)pLocal58, Object_140BC1490_inAE000(&tLocal10));
                            }
                            pLocal57 = (Object_140BAE000_15*)pLocal57->p08;
                        }
                    }
                }
            }
            if (pLocal50)
            {
                int nLocal59 = 0;
                for (; nLocal59 < nLocal39; ++nLocal59)
                {
                    int nLocal60;
                    if (nLocal12)
                    {
                        nLocal60 = nLocal19;
                    }
                    else
                    {
                        nLocal60 = 0;
                    }
                    pLocal50 = sub_0000000140CA4040(pArg1, (UNIT*)pLocal50, (short)(*(unsigned short*)((char*)&nLocal20 + 0)), nLocal16, 4, *(unsigned short*)((char*)&nLocal60 + 0));
                    if (pLocal50)
                    {
                        sub_0000000140CC0620(pArg1, pLocal50, nLocal48);
                        ((void(*)(UNIT*, Object_140BC1490_inAE000))sub_0000000140BAF290)((UNIT*)pLocal50, Object_140BC1490_inAE000(&tLocal10));
                        D2AiControlStrc* pLocal61 = (D2AiControlStrc*)CMNACCESS_GetMonsterUnk30((UNIT*)pLocal50);
                        Object_140BAE000_17* pLocal62 = (Object_140BAE000_17*)pLocal61->ptMinions;
                        while (pLocal62)
                        {
                            void* pLocal63 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pLocal61->ptGame), 1, pLocal62->n00);
                            if (pLocal63)
                            {
                                sub_0000000140CC0620(pArg1, pLocal63, nLocal48);
                                ((void(*)(UNIT*, Object_140BC1490_inAE000))sub_0000000140BAF290)((UNIT*)pLocal63, Object_140BC1490_inAE000(&tLocal10));
                            }
                            pLocal62 = (Object_140BAE000_17*)pLocal62->p08;
                        }
                    }
                }
                int nLocal8 = 1;
                FreeBuffer(*(Buffer*)(&tLocal44));
                FreeBuffer(*(Buffer*)(&tLocal42));
                FreeBuffer(*(Buffer*)(&tLocal36));
                FreeBuffer(*(Buffer*)(&tLocal31));
                FreeBuffer(*(Buffer*)(&tLocal29));
                sub_0000000140BC1970(&tLocal10);
                return nLocal8;
            }
        }
    }
    int nLocal9 = 0;
    FreeBuffer(*(Buffer*)(&tLocal44));
    FreeBuffer(*(Buffer*)(&tLocal42));
    FreeBuffer(*(Buffer*)(&tLocal36));
    FreeBuffer(*(Buffer*)(&tLocal31));
    FreeBuffer(*(Buffer*)(&tLocal29));
    sub_0000000140BC1970(&tLocal10);
    return nLocal9;
}

// 0x0000000140BAF070
static void sub_0000000140BAF070_ParseDummyStats(void* pStats, const char* szArgs, D2StatPairsStrc* ptPairs)
{
    D2StringsStrc tArgs = sub_00000001419F4D40(szArgs, ';', true);
    for (D2StringStrc& sArg : tArgs)
    {
        D2StringsStrc tParts = sub_00000001419F4D40(sArg.sub_00000001403C03E0(), ':', true);
        if (tParts[0] == "numdummies" || tParts[0] == "idmonster" || tParts[0] == "dummyai")
            continue;
        int nStat = ((int(*)(void*, D2StringStrc))sub_0000000140BAF390)(pStats, tParts[0]);
        if (nStat != -1)
        {
            int nValue = sub_000000014376F3C0(tParts[1], nullptr, 10);
            ptPairs->sub_0000000140BC45E0(D2StatPairStrc(nStat, nValue));
        }
        else
            sub_00000001403B8B90("Target Dummies invalid stat: %s", tParts[0].c_str());
    }
}

// 0x0000000140BAF290
static void sub_0000000140BAF290(UNIT* pArg1, void* pArg2)
{
    if (!pArg1)
    {
        sub_00000001403B8B90((void*)"Can`t override stats: No Unit found");
        sub_0000000140BC1970(pArg2);
        return;
    }
    void* pLocal1 = pArg2;
    void* pLocal2;
    sub_0000000140BC40E0(pLocal1, &pLocal2);
    void* pLocal3;
    sub_0000000140BC43D0(pLocal1, &pLocal3);
    for (; sub_0000000140BC1AF0(&pLocal2, &pLocal3); sub_0000000140BC1D60(&pLocal2))
    {
        void** pLocal4 = (void**)sub_0000000140BC1D10(&pLocal2);
        void* pLocal5 = *pLocal4;
        int* pLocal6 = (int*)sub_0000000140BC0AC0((Object_140BC0AC0*)sub_0000000140BBF230(&pLocal5));
        int* pLocal7 = (int*)sub_0000000140BC0A90(sub_0000000140BBF230(&pLocal5));
        STATLIST_SetUnitStat(pArg1, *pLocal6, *pLocal7, 0);
    }
    sub_0000000140BC1970(pArg2);
}

// 0x0000000140BAF390
static int sub_0000000140BAF390(Object_140BAF390* pArg1, void* pArg2)
{
    void* pLocal2 = c_str(pArg2);
    unsigned char nLocal3 = pArg1->n106;
    int nLocal1 = sub_0000000140BB8540(nLocal3, pLocal2);
    FreeBuffer(*(Buffer*)pArg2);
    return nLocal1;
}

// 0x0000000140BAF3F0
static int sub_0000000140BAF3F0(void* pArg1)
{
    if (sub_00000001403BD260(pArg1, (void*)"off"))
    {
        int nLocal1 = 1;
        FreeBuffer(*(Buffer*)pArg1);
        return nLocal1;
    }
    int nLocal2 = 0;
    FreeBuffer(*(Buffer*)pArg1);
    return nLocal2;
}

// 0x0000000140BAF760
int PLRMSGCHEATS_CheatPlayerspawn(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    int nClass;
    switch (szArgs[0])
    {
    case 'p':
        nClass = 3;
        break;
    case 'a':
        nClass = 0;
        break;
    case 's':
        nClass = 1;
        break;
    case 'n':
        nClass = 2;
        break;
    case 'b':
        nClass = 4;
        break;
    case 'd':
        nClass = 5;
        break;
    case 'i':
        nClass = 6;
        break;
    case 'w':
        nClass = 7;
        break;
    default:
        return 0;
    }

    D2ClientStrc* pClient = UnitGetClient(pPlayer);
    sub_0000000140C82E50(pClient, nClass);
    return 1;
}

// 0x0000000140BAF8A0
int sub_0000000140BAF8A0(void* pArg1, UNIT* pArg2, char* pArg3)
{
    int nLocal1 = 5;
    Object_140BAF8A0 tLocal2;
    tLocal2.n00 = UnitGetGameX(pArg2) + nLocal1;
    tLocal2.n04 = UnitGetGameY(pArg2);
    int nLocal3;
    switch (pArg3[0])
    {
    case 112:
        nLocal3 = 3;
        break;
    case 97:
        nLocal3 = 0;
        break;
    case 115:
        nLocal3 = 1;
        break;
    case 110:
        nLocal3 = 2;
        break;
    case 98:
        nLocal3 = 4;
        break;
    case 100:
        nLocal3 = 5;
        break;
    case 105:
        nLocal3 = 6;
        break;
    case 119:
        nLocal3 = 7;
        break;
    default:
        return 0;
    }
    D2ClientStrc* pLocal4 = UnitGetClient(pArg2);
    void* pLocal5 = sub_0000000140C83010(pLocal4, nLocal3, (void*)*(long long*)&tLocal2);
    if (!pLocal5)
        return 0;
    return 1;
}

// 0x0000000140BAFA10
int PLRMSGCHEATS_CheatFreeze(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    int nKind = 0;
    switch (szArgs[0])
    {
    case 'M':
    case 'm':
        nKind = 4;
        break;

    case 'R':
    case 'r':
        nKind = 6;
        break;

    case 'U':
    case 'u':
        nKind = 7;
        break;

    case 'H':
    case 'h':
        nKind = 3;
        break;

    case 'S':
    case 's':
        nKind = 5;
        break;

    case 'L':
    case 'l':
        nKind = 1;
        break;

    case 'A':
    case 'a':
        break;

    default:
        return 0;
    }

    D2CoordStrc tCoords;
    UNITS_GetCoords(pPlayer, &tCoords);
    UNIT* hItem = ITEMS_DropRandomItemNearCoordinates(pGame, UnitGetRoom(pPlayer), &tCoords, 0, nKind);
#line 3767 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
    D2_ASSERT(hItem);
    if (!g_00000001499C1FD0)
    {
        UNITS_SetFlag(hItem, 0x8000, 1);
    }

    return 1;
}

// 0x0000000140BAFCE0
int sub_0000000140BAFCE0(void* pArg1, void* pArg2, void* pArg3)
{
    if (bcIsStrNullOrEmpty((char*)pArg3))
        g_0000000149EA96A8 = g_0000000149EA96A8 != 0 ? 0 : 1;
    else
    {
        int nLocal1 = sub_0000000140BC0460(3);
        int nLocal2 = sub_0000000140BC0460(0);
        int nLocal3 = sub_0000000143A6B4B0((char const*)pArg3);
        int nLocal4 = *(int*)sub_0000000140502C70((int*)(&nLocal3), (int*)(&nLocal2), (int*)(&nLocal1));
        g_0000000149EA96A8 = nLocal4;
    }
    return 1;
}

// 0x0000000140BAFD90
static int sub_0000000140BAFD90(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    char aLocal1[128];
    sub_0000000140366AB0(aLocal1, pArg3);
    if (!sub_0000000143776CB0((char*)pArg3, (char*)"spawnmode"))
    {
        sub_0000000140BBA7A0(0);
        return 1;
    }
    int nLocal2 = 1;
    int nLocal3 = 0;
    int aLocal17[] = { 0, 0, 0 };
    int aLocal18[] = { 0, 0, 0 };
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = g_00000001499C1FD4;
    int nLocal8 = -1;
    int nLocal9 = 0;
    int nLocal10 = 0;
    void* pLocal11 = strtok((char*)aLocal1, ",");
    void* pLocal12 = pLocal11;
    while (pLocal12)
    {
        pLocal12 = strtok(0, ",");
        if (pLocal12)
        {
            unsigned char aLocal13[20];
            if (strlen((const char*)pLocal12) >= 5 && strlen((const char*)pLocal12) < 19)
            {
                sub_0000000140BC0380((Registry_1409A3300*)aLocal13, pLocal12);
                aLocal13[3] = 0;
                if (!sub_0000000143776CB0((char*)aLocal13, (char*)"spc"))
                {
                    int nLocal14 = 127;
                    int nLocal15 = 0;
                    int nLocal16 = sub_0000000143A6B4B0((char const*)(&aLocal13[4]));
                    nLocal9 = ((Object_140BAFD90*)sub_0000000140502C70(&nLocal16, &nLocal15, &nLocal14))->n00;
                }
                if (!sub_0000000143776CB0((char*)aLocal13, (char*)"num"))
                {
                    nLocal2 = sub_0000000143A6B4B0((char const*)(&aLocal13[4]));
                }
                else
                {
                    if (!sub_0000000143776CB0((char*)aLocal13, (char*)"qty"))
                    {
                        nLocal3 = sub_0000000143A6B4B0((char const*)(&aLocal13[4]));
                    }
                    else
                    {
                        if (!sub_0000000143776CB0((char*)aLocal13, (char*)"pre") && nLocal4 < 3)
                        {
                            aLocal17[nLocal4] = sub_0000000143A6B4B0((char const*)(&aLocal13[4])) + 1;
                            ++nLocal4;
                        }
                        else
                        {
                            if (!sub_0000000143776CB0((char*)aLocal13, (char*)"suf") && nLocal5 < 3)
                            {
                                aLocal18[nLocal5] = sub_0000000143A6B4B0((char const*)(&aLocal13[4])) + 1;
                                ++nLocal5;
                            }
                            else
                            {
                                if (!sub_0000000143776CB0((char*)aLocal13, (char*)"isd"))
                                {
                                    sub_0000000140C092D0(sub_0000000143A6B4E0(&aLocal13[4]));
                                }
                                else
                                {
                                    if (!sub_0000000143776CB0((char*)aLocal13, (char*)"msd"))
                                    {
                                        sub_0000000140C09300(sub_0000000143A6B4E0(&aLocal13[4]));
                                    }
                                    else
                                    {
                                        if (!sub_0000000143776CB0((char*)aLocal13, (char*)"nid"))
                                        {
                                            nLocal6 = sub_0000000143A6B4B0((char const*)(&aLocal13[4]));
                                        }
                                        else
                                        {
                                            if (!sub_0000000143776CB0((char*)aLocal13, (char*)"lvl"))
                                            {
                                                nLocal7 = sub_0000000143A6B4B0((char const*)(&aLocal13[4]));
                                            }
                                            else
                                            {
                                                if (!sub_0000000143776CB0((char*)aLocal13, (char*)"typ"))
                                                {
                                                    if (!sub_0000000143776CB0((char*)(&aLocal13[4]), (char*)"m"))
                                                    {
                                                        nLocal10 = 4;
                                                    }
                                                    else
                                                    {
                                                        if (!sub_0000000143776CB0((char*)(&aLocal13[4]), (char*)"r"))
                                                        {
                                                            nLocal10 = 6;
                                                        }
                                                        else
                                                        {
                                                            if (!sub_0000000143776CB0((char*)(&aLocal13[4]), (char*)"s"))
                                                            {
                                                                nLocal10 = 5;
                                                            }
                                                            else
                                                            {
                                                                if (!sub_0000000143776CB0((char*)(&aLocal13[4]), (char*)"l"))
                                                                {
                                                                    nLocal10 = 1;
                                                                }
                                                                else
                                                                {
                                                                    if (!sub_0000000143776CB0((char*)(&aLocal13[4]), (char*)"h"))
                                                                    {
                                                                        nLocal10 = 3;
                                                                    }
                                                                    else
                                                                    {
                                                                        if (!sub_0000000143776CB0((char*)(&aLocal13[4]), (char*)"u"))
                                                                        {
                                                                            nLocal10 = 7;
                                                                        }
                                                                        else
                                                                        {
                                                                            if (!sub_0000000143776CB0((char*)(&aLocal13[4]), (char*)"n"))
                                                                            {
                                                                                nLocal10 = 2;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                else
                                                {
                                                    if (!sub_0000000143776CB0((char*)aLocal13, (char*)"inv"))
                                                    {
                                                        nLocal8 = sub_0000000143A6B4B0((char const*)(&aLocal13[4]));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            else
            {
                sub_0000000140BC0380((Registry_1409A3300*)aLocal13, pLocal12);
                int nLocal19 = 1;
                int nLocal20 = 0;
                for (; nLocal20 < ((int)strlen((const char*)aLocal13) > 3 ? 3 : (int)strlen((const char*)aLocal13)); ++nLocal20)
                {
                    if (!isdigit((char)aLocal13[nLocal20]))
                    {
                        nLocal19 = 0;
                    }
                }
                if (nLocal19)
                {
                    aLocal13[3] = 0;
                    nLocal2 = sub_0000000143A6B4B0((char const*)aLocal13);
                }
            }
        }
    }
    if (!nLocal2)
    {
        nLocal2 = 1;
    }
    Object_140BAFD90_2* pLocal21 = (Object_140BAFD90_2*)((const D2ItemsTable*)DATATBLS_GetItemsTable((unsigned char)(*(E8*)&pArg1->gameVersion)));
    void* pLocal22 = sub_00000001409994E0(&pLocal21->n00);
    unsigned long long nLocal23 = strlen((const char*)pLocal11);
    unsigned long long nLocal24 = 0;
    for (; nLocal24 < nLocal23; ++nLocal24)
    {
        if (!isalpha(((Object_140BAFD90_3*)((char*)pLocal11 + nLocal24))->n00) && !isdigit(((Object_140BAFD90_3*)((char*)pLocal11 + nLocal24))->n00))
        {
            return 0;
        }
    }
    unsigned long long nLocal25 = (unsigned long long)(&((char*)pLocal11)[0]);
    while (((Object_140BAFD90_4*)nLocal25)->n00)
    {
        if (((Object_140BAFD90_4*)nLocal25)->n00 >= 65 && ((Object_140BAFD90_4*)nLocal25)->n00 <= 90)
        {
            ((Object_140BAFD90_4*)nLocal25)->n00 = (char)(((Object_140BAFD90_4*)nLocal25)->n00 + 32);
        }
        ++nLocal25;
    }
    int nLocal26 = 0;
    sub_0000000140BAA370(pLocal11, &nLocal26);
    unsigned long long nLocal27 = 0;
    while ((void*)nLocal27 < sub_00000001409A1B90(&pLocal21->n00))
    {
        if (nLocal26 == ((Object_140BAFD90_5*)pLocal22)[nLocal27].n80)
        {
            int nLocal28 = 0;
            for (; nLocal28 < nLocal2; ++nLocal28)
            {
                void* pLocal29;
                UNITS_GetCoords((UNIT*)pArg2, (D2CoordStrc*)((Object_1409F7650_1*)(&pLocal29)));
                Object_140BAFD90_6 tLocal31;
                void* pLocal30 = GameGetActiveRoom(pArg1, UnitGetRoom((UNIT*)pArg2), (D2CoordStrc*)(&pLocal29), (D2CoordStrc*)(&tLocal31), (bool)1);
                if (pLocal30)
                {
                    Object_140BAFD90_7 tLocal32;
                    memset(&tLocal32, 0, 200);
                    tLocal32.p00 = pArg2;
                    tLocal32.p10 = pArg1;
                    tLocal32.n3A = pArg1->wVersion;
                    tLocal32.n20 = ((int(*)(void*))sub_00000001403D26B0)((void*)nLocal27);
                    tLocal32.n24 = 3;
                    tLocal32.n28 = tLocal31.n00;
                    tLocal32.n2C = tLocal31.n04;
                    tLocal32.p30 = 0;
                    tLocal32.n38 = 1;
                    tLocal32.n40 = nLocal10;
                    tLocal32.n18 = g_00000001499C1FD4;
                    tLocal32.n50 = nLocal6;
                    tLocal32.nC0 = nLocal9;
                    int nLocal33 = 0;
                    for (; nLocal33 < 3; ++nLocal33)
                    {
                        tLocal32.aA8[nLocal33] = aLocal17[nLocal33];
                    }
                    int nLocal34 = 0;
                    for (; nLocal34 < 3; ++nLocal34)
                    {
                        tLocal32.aB4[nLocal34] = aLocal18[nLocal34];
                    }
                    int nLocal35 = 0;
                    int nLocal36 = sub_0000000140C092F0();
                    int nLocal37 = sub_0000000140C09320();
                    if (nLocal36 != -1 && nLocal37 != -1)
                    {
                        nLocal35 = 1;
                        tLocal32.n58 = nLocal36;
                        tLocal32.n5C = nLocal37;
                        tLocal32.n18 = nLocal7;
                        tLocal32.n40 = nLocal10;
                    }
                    void* pLocal38 = GAME_CreateItemEx(pArg1, (D2ItemCreateStrc*)(&tLocal32), nLocal35);
                    if (!pLocal38)
                    {
                        LogWrite("ItemCheats", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0xFD8, "Could not spawn: %u!", *(int*)((char*)&nLocal27 + 0));
                    }
                    else
                    {
                        if (!g_00000001499C1FD0)
                        {
                            UNITS_SetFlag((UNIT*)pLocal38, 0x8000, 1);
                        }
                        if (nLocal3 > 0)
                        {
                            if (nLocal3 > 1000 && strcmp((const char*)pLocal11, "gld"))
                            {
                                nLocal3 = 100;
                            }
#line 4070 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
                            D2_ASSERT_TEXT(nLocal3 >= 0, "nQuantity >= 0");
                            if (ITEMSIsA((UNIT*)pLocal38, 4))
                            {
                                StatsSetCurrentStat((UNIT*)pLocal38, 14, nLocal3);
                            }
                            else
                            {
                                STATLIST_SetUnitStat((UNIT*)pLocal38, 70, nLocal3, 0);
                            }
                        }
                        sub_0000000140C099D0(pArg1, 0, (UNIT*)pLocal38, (ROOM*)pLocal30, tLocal31.n00, tLocal31.n04);
                        if (nLocal8 >= 0)
                        {
                            int nLocal39 = sub_00000001409F8DC0((UNIT*)pArg2, *(unsigned char*)((char*)&nLocal8 + 0), (*(E8*)&pArg1->gameVersion) != (E8)1);
                            void* pLocal40 = UNITS_GetInventory((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0xFF3);
                            Object_140BAFD90_8 tLocal41;
                            Object_140BAFD90_9 tLocal42;
                            if (INVENTORY_GetFreePosition((Object_140A74310*)pLocal40, (UNIT*)pLocal38, nLocal39, &tLocal41, &tLocal42, *(unsigned char*)((char*)&nLocal8 + 0)) && ITEMMODE_PickUpItem((UNIT*)pArg2, UnitGetIdEx((UNIT*)pLocal38, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0xFF5), 0, 100, 1, 0))
                            {
                                void* pLocal43 = (void*)1;
                                Object_140BAFD90_10 tLocal44;
                                sub_0000000140A6A010((Object_140A6A010*)(&tLocal44));
                                Object_140BAFD90_11 tLocal45;
                                tLocal45.n00 = tLocal41.n00;
                                tLocal45.n02 = tLocal42.n00;
                                Object_140BAFD90_12 tLocal46;
                                sub_0000000140A6A120((Object_140A6A120*)(&tLocal46), nLocal8, *(int*)((char*)&tLocal45 + 0));
                                int nLocal47 = UnitGetIdEx((UNIT*)pLocal38, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0xFFA);
                                if (sub_0000000140C664A0((UNIT*)pArg2, (D2ItemPlaceStrc*)(&tLocal44), (D2ItemPlaceStrc*)(&tLocal46), &nLocal47, (void*)1, 0))
                                {
                                    ItemSetFlags((UNIT*)pLocal38, 0x4000, 0);
                                    ((void(*)(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, int))sub_0000000140DD98E0)(pArg1, (UNIT*)pArg2, (UNIT*)pLocal38, 1, 2, tLocal46.n00, tLocal46.n04, tLocal46.n0C, tLocal46.n08);
                                    UNITS_RefreshInventory((UNIT*)pArg2, 1);
                                }
                            }
                        }
                    }
                }
            }
            return 1;
        }
        ++nLocal27;
    }
    return 0;
}

// 0x0000000140BB0C50
int sub_0000000140BB0C50(D2GameStrc* pArg1, void* pArg2, Object_140BB0C50_2* pArg3)
{
    unsigned long long nLocal1 = strlen((const char*)pArg3);
    if (nLocal1 >= 78)
    {
        nLocal1 = 78;
    }
    unsigned char aLocal2[80];
    sub_0000000140BC0420(aLocal2, pArg3, (void*)(nLocal1 + 1));
    aLocal2[(nLocal1 + 1)] = 0;
    Object_140BB0C50_3* pLocal3 = (Object_140BB0C50_3*)strtok((char*)aLocal2, " =,");
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    D2DataTablesStrc* pLocal7 = (D2DataTablesStrc*)DataTablesGetInstance((unsigned char)(*(E8*)&pArg1->gameVersion));
    nLocal4 = sub_00000001419D9380((Object_1419D9380*)pLocal7->p1478, (char*)pArg3, 0);
    if (nLocal4 == -1)
    {
        if (pArg3->n00 == 33)
        {
            nLocal4 = sub_0000000143A6B4B0((char const*)(&pLocal3->n01));
        }
        else
        {
            nLocal4 = sub_0000000143A6B4B0((char const*)pLocal3);
        }
        pLocal3 = (Object_140BB0C50_3*)strtok(0, " =,");
        nLocal5 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : 0;
        pLocal3 = (Object_140BB0C50_3*)strtok(0, " =,");
        nLocal6 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : 0;
    }
    if ((*(E8*)&pArg1->gameVersion) == (E8)1 && nLocal4 >= 109)
    {
        return 0;
    }
    if (!sub_0000000140B996A0(pArg1) && nLocal4 >= 137)
    {
        return 0;
    }
    if (nLocal4 < DataTablesGetNumLevels((unsigned char)(*(E8*)&pArg1->gameVersion)) && nLocal4 > 0)
    {
        LEVEL_WarpUnit(pArg1, pArg2, nLocal4, 0);
        UIDrawLoadScreen(0);
        if (nLocal5 || nLocal6)
        {
            unsigned char nLocal8 = DrlgGetActNum((unsigned char)(*(E8*)&pArg1->gameVersion), nLocal4);
            void* pLocal9 = sub_000000014090CB40((unsigned char)(*(E8*)&pArg1->gameVersion), (Object_14090CB40*)((Object_140BB0C50_4*)((Class_140BA3D00*)(&pArg1->tActs))->operator[]((void*)(unsigned long long)(unsigned int)nLocal8))->p00, nLocal5 / 5, nLocal6 / 5);
            if (pLocal9)
            {
                GAME_ActivateRoom(pArg1, pLocal9);
                PlayerTrackMovement_ValidateMove(pArg1, (UNIT*)pArg2, (ROOM*)pLocal9, nLocal5, nLocal6, 0, 0);
            }
        }
        return 1;
    }
    return 0;
}

// 0x0000000140BB0FE0
int sub_0000000140BB0FE0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 84;
    unsigned char nLocal2;
    if ((char)((unsigned char*)pArg3)[0] == 49)
    {
        nLocal2 = 1;
        D2GAME_PACKETS_SendPacketSize03(UnitGetClient((UNIT*)pArg2), &nLocal1);
        return 1;
    }
    else
    {
        nLocal2 = 0;
        D2GAME_PACKETS_SendPacketSize03(UnitGetClient((UNIT*)pArg2), &nLocal1);
        return 1;
    }
    return 0;
}

// 0x0000000140BB1070
int sub_0000000140BB1070(void* pArg1, UNIT* pArg2, void* pArg3)
{
    D2InventoryStrc* hInventory = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1145);
#line 4422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
    D2_ASSERT(hInventory);
    void* pLocal1 = ((void*(*)(void*))INVENTORY_GetFirstItem)(hInventory);
    while (pLocal1)
    {
        void* pLocal2 = ((void*(*)(void*))INVENTORY_UnitIsItem)(pLocal1);
        if (((int(*)(void*))sub_0000000140A725A0)(pLocal1) == 1 || ((int(*)(void*))sub_0000000140A725A0)(pLocal1) == 3)
            sub_0000000140C637A0(pArg1, pArg2, pLocal2, 0);
        pLocal1 = ((void*(*)(void*))ItemGetNextItem)(pLocal1);
    }
    return 1;
}

// 0x0000000140BB11F0
int sub_0000000140BB11F0_ShowItemName(D2GameStrc* ptGame, UNIT* hPlayer, const char* szNumber)
{
    int bDone = 0;
    if (szNumber)
    {
        unsigned int nDigits = 0;
        unsigned int nItem = 0;
        unsigned int nPower = 1;
        const char* sz = szNumber;
        while (*sz++)
        {
            nDigits++;
            nPower *= 10;
        }
        sz = szNumber;
        for (unsigned int i = 0; i < nDigits; i++)
        {
            if (*sz >= '0' && *sz <= '9')
            {
                nPower /= 10;
                unsigned int nValue = (*sz - '0') * nPower;
                nItem = nItem + nValue;
                sz++;
            }
            else
                return 0;
        }
        D2ItemsTxt* ptItem = DataTables_GetItemsTxt(ptGame->gameVersion, nItem);
        if (ptItem)
        {
            D2TextMessageStrc tMessage;
            tMessage.nCmd = 0x26;
            tMessage.n04 = 0;
            tMessage.n03 = 2;
            tMessage.nKind = 2;
            tMessage.n08 = 0;
            tMessage.n02 = 0;
            tMessage.szName[0] = 'I';
            tMessage.szName[1] = 0;
            char szText[256];
            char szName[32];
            sub_0000000140547870(szText, "ITEM %i = %s", nItem, sub_0000000140924930(ptGame->gameVersion, 4, (short)((unsigned short)nItem), szName, 32));
            ((unsigned long long(*)(char*, unsigned long long, const char*, unsigned long long))bcStrNCopy)(tMessage.szText, 256, szText, 256);
            sub_0000000140C78580(UnitGetClient(hPlayer), &tMessage);
            bDone = 1;
        }
    }
    return bDone;
}

// 0x0000000140BB1430
int PLRMSGCHEATS_CheatSkillpoints(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    const int nCount = sub_0000000143A6B4B0(szArgs);
    if (nCount < 1)
    {
        return 0;
    }

    for (int i = 0; i < nCount; ++i)
    {
        sub_0000000140BF2100(pGame, pPlayer);
    }

    return 1;
}

// 0x0000000140BB14A0
int PLRMSGCHEATS_CheatHireup(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    sub_0000000140BF2230(pGame, pPlayer);
    return 1;
}

// 0x0000000140BB1590
int sub_0000000140BB1590(void* pArg1, void* pArg2, void* pArg3)
{
    if ((char)((unsigned char*)pArg3)[0])
    {
        sub_0000000140BCADE0(pArg1, pArg2, pArg3);
        return 1;
    }
    return 0;
}

// 0x0000000140BB1780
int PLRMSGCHEATS_CheatQuests(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    sub_0000000140D9E770(pGame, pPlayer, szArgs);
    return 1;
}

// 0x0000000140BB17C0
int sub_0000000140BB17C0_RunCommand(D2GameStrc* ptGame, UNIT* hPlayer, const char* szUnused)
{
    char szArgs[] = "e4\n";
    sub_0000000140D9E770(ptGame, hPlayer, &szArgs[0]);
    return 1;
}

// 0x0000000140BB1810
int sub_0000000140BB1810(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140BB1810 tLocal1 = {};
    tLocal1.n00 = 90;
    tLocal1.n01 = 12;
    tLocal1.n02 = 0;
    tLocal1.n03 = 1;
    ClientGetAccountId((D2ClientStrc*)UnitGetClient((UNIT*)pArg2), (void**)(&tLocal1.n08));
    sub_0000000140C78770(UnitGetClient((UNIT*)pArg2), &tLocal1);
    return 1;
}

// 0x0000000140BB18F0
int sub_0000000140BB18F0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 1;
    if ((char)((unsigned char*)pArg3)[0] == 48)
    {
        nLocal1 = 0;
    }
    sub_0000000140D8FAC0(pArg1, pArg2, nLocal1);
    return 1;
}

// 0x0000000140BB1950
int PLRMSGCHEATS_CheatLevel(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    D2ClientStrc* pClient = UnitGetClient(pPlayer);
    D2GAME_PACKETS_SendPacket0x61(pClient, sub_0000000143A6B4B0(szArgs));
    return 1;
}

// 0x0000000140BB19A0
int sub_0000000140BB19A0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    int nLocal2 = nLocal1 - StatsGetCurrentStat(pArg2, 12, 0);
    int nLocal3 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1342);
    unsigned char nLocal4 = pArg1->gameVersion;
    if (nLocal1 > DATATBLS_GetMaxLevel(nLocal4, nLocal3))
    {
        int nLocal5 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1344);
        unsigned char nLocal6 = pArg1->gameVersion;
        nLocal1 = DATATBLS_GetMaxLevel(nLocal6, nLocal5);
        nLocal2 = nLocal1 - StatsGetCurrentStat(pArg2, 12, 0);
    }
    if (nLocal2 > 0)
    {
        for (int nLocal7 = 0; nLocal7 < nLocal2; ++nLocal7)
        {
            int nLocal8 = STATLIST_GetUnitBaseStat(pArg2, 30, 0);
            int nLocal9 = nLocal8 - STATLIST_GetUnitBaseStat(pArg2, 13, 0);
            STATLIST_SetUnitStat(pArg2, 13, nLocal8, 0);
            STATLIST_SetUnitStat(pArg2, 29, nLocal9, 0);
            sub_0000000140DB0280((Object_140DB0280*)pArg1, pArg2);
        }
    }
    return 1;
}

// 0x0000000140BB1B60
void sub_0000000140BB1B60(void* pArg1, void* pArg2, void* pArg3)
{
    if ((char)((unsigned char*)pArg3)[0] == 49)
    {
        g_0000000149E9FCD0 = 1;
        g_0000000149E9FCD1 = 1;
    }
    if ((char)((unsigned char*)pArg3)[0] == 48)
    {
        g_0000000149E9FCD0 = 0;
        g_0000000149E9FCD1 = 0;
    }
    sub_0000000140BAFBD0(pArg1, pArg2, pArg3);
}

// 0x0000000140BB1BE0
int sub_0000000140BB1BE0(void* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    STATLIST_SetUnitStat(pArg2, 67, nLocal1, 0);
    STATLIST_SetUnitStat(pArg2, 68, nLocal1, 0);
    STATLIST_SetUnitStat(pArg2, 105, nLocal1, 0);
    ClientSend_SCMD_STATCHANGE_CONTROL(UnitGetClient(pArg2), 67, (unsigned int)nLocal1, 0);
    ClientSend_SCMD_STATCHANGE_CONTROL(UnitGetClient(pArg2), 68, (unsigned int)nLocal1, 0);
    ClientSend_SCMD_STATCHANGE_CONTROL(UnitGetClient(pArg2), 105, (unsigned int)nLocal1, 0);
    return 1;
}

// 0x0000000140BB1CB0
int PLRMSGCHEATS_CheatStatsup(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    g_0000000149E9F2B8 = sub_0000000143A6B4B0(szArgs);
    return 1;
}

// 0x0000000140BB1CF0
int sub_0000000140BB1CF0(void* pArg1, void* pArg2, void* pArg3)
{
    g_0000000149E9F2BC = bcIsStrNullOrEmpty((char*)pArg3) ? 0 : sub_0000000143A6B4B0((char const*)pArg3);
    return 1;
}

// 0x0000000140BB1D50
int sub_0000000140BB1D50(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = StatsGetCurrentStat((UNIT*)pArg2, 4, 0);
    int nLocal2 = 0;
    for (; nLocal2 < 4; ++nLocal2)
    {
        int nLocal3 = 25;
        int nLocal4 = nLocal1 * nLocal3 / 100;
        int nLocal5 = 0;
        for (; nLocal5 < nLocal4; ++nLocal5)
        {
            sub_0000000140DB0840(pArg2, nLocal2);
        }
    }
    return 1;
}

// 0x0000000140BB2150
int sub_0000000140BB2150(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140BB9C60(pArg1, UnitGetRoom((UNIT*)pArg2), 1);
    return 1;
}

// 0x0000000140BB21D0
int sub_0000000140BB21D0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    void* pLocal2 = sub_000000014090E170((ROOM*)pLocal1);
    while (pLocal2)
    {
        void* pLocal3 = sub_00000001409F4150((UNIT*)pLocal2);
        if (UnitGetType((UNIT*)pLocal2) == 4)
        {
            ITEMMODE_PickUpItem((UNIT*)pArg2, UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x551), (bool)1, (unsigned int)4, (bool)1, 0);
        }
        pLocal2 = pLocal3;
    }
    return 1;
}

// 0x0000000140BB2280
int PLRMSGCHEATS_CheatEar(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    SUNIT_IterateUnitsOfType(pGame, 0, nullptr, (QUESTUNITITERATE)((int(*)(D2GameStrc*, UNIT*))sub_0000000140BB9DF0));
    return 1;
}

// 0x0000000140BB22C0
int sub_0000000140BB22C0(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = !strcmp((const char*)pArg3, "destroy");
    int nLocal2 = 0;
    int nLocal3 = 0;
    if (!sub_0000000140BB99A0(pArg3, (Object_140BB99A0*)(&nLocal2), (Object_140BB99A0_1*)(&nLocal3)))
    {
        nLocal2 = 0;
        nLocal3 = 0x7FFFFFFF;
    }
    D2DataTablesStrc* pLocal4 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->gameVersion);
    nLocal3 = ((int(*)(void*))sub_0000000140382210)((void*)(long long)nLocal3 < ((void*)pLocal4->uniqueItemsTbl.size()) ? (void*)(long long)nLocal3 : (void*)((void*)pLocal4->uniqueItemsTbl.size()));
    Object_140BB22C0_4* pLocal5 = (Object_140BB22C0_4*)sub_000000014040F100(pArg1->gameVersion, nLocal2);
    int nLocal6 = nLocal2;
    for (; nLocal6 < nLocal3 && (pLocal5 = (Object_140BB22C0_4*)sub_000000014040F100(pArg1->gameVersion, nLocal6), pLocal5); ++nLocal6)
    {
        void* pLocal7;
        UNITS_GetCoords((UNIT*)pArg2, (D2CoordStrc*)((Object_1409F7650_1*)(&pLocal7)));
        Object_140BB22C0_2 tLocal9;
        void* pLocal8 = GameGetActiveRoom(pArg1, UnitGetRoom((UNIT*)pArg2), (D2CoordStrc*)(&pLocal7), (D2CoordStrc*)(&tLocal9), (bool)1);
        if (!pLocal8)
        {
            break;
        }
        Object_140BB22C0_3 tLocal10;
        memset(&tLocal10, 0, 200);
        tLocal10.p00 = pArg2;
        tLocal10.p10 = pArg1;
        tLocal10.n3A = pArg1->wVersion;
        tLocal10.n20 = DATATBLS_GetItemIdFromItemCode(pArg1->gameVersion, pLocal5->n28);
        tLocal10.n24 = 3;
        tLocal10.n28 = tLocal9.n00;
        tLocal10.n2C = tLocal9.n04;
        tLocal10.p30 = pLocal8;
        tLocal10.n58 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 0x7FFFFFFF);
        tLocal10.n5C = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 0x7FFFFFFF);
        tLocal10.n38 = 1;
        tLocal10.n40 = 7;
        tLocal10.n18 = g_00000001499C1FD4;
        tLocal10.n50 = nLocal6;
        tLocal10.n3C = 1;
        void* pLocal11 = GAME_CreateItemEx(pArg1, (D2ItemCreateStrc*)(&tLocal10), 0);
        if (pLocal11 && (sub_0000000140BB8380(pLocal11), ItemInitGUID((UNIT*)pLocal11, 0), !g_00000001499C1FD0))
        {
            UNITS_SetFlag((UNIT*)pLocal11, 0x8000, 1);
        }
        if (nLocal1)
        {
            sub_0000000140BB9C60(pArg1, pLocal8, 0);
        }
    }
    return 1;
}

// 0x0000000140BB2640
int sub_0000000140BB2640(D2GameStrc* pArg1, UNIT* pArg2, Object_140BB2640* pArg3)
{
    int nLocal1 = !strcmp((const char*)pArg3, "destroy") ? 1 : 0;
    int nLocal2 = 0x7FFFFFFE;
    if (pArg3->c00 == 33)
        nLocal2 = sub_0000000143A6B4B0((char const*)(&pArg3->n01));
    int nLocal3 = 0;
    int nLocal4 = 0;
    if (nLocal2 != 0x7FFFFFFE || !sub_0000000140BB99A0(pArg3, (Object_140BB99A0*)(&nLocal3), (Object_140BB99A0_1*)(&nLocal4)))
    {
        nLocal3 = 0;
        nLocal4 = 0x7FFFFFFF;
    }
    int nLocal5 = 0;
    if (nLocal2 != 0x7FFFFFFE)
        nLocal5 = nLocal2;
    for (int nLocal6 = 0; nLocal6 < nLocal4 && nLocal5 < nLocal2 + 1; ++nLocal5)
    {
        Object_140BB2640_1* pLocal7 = (Object_140BB2640_1*)((void*)sub_00000001408B8550(pArg1->gameVersion, nLocal5));
        for (int nLocal8 = 0; nLocal8 < pLocal7->n0C; ++nLocal8, ++nLocal6)
        {
            if (nLocal6 < nLocal3)
                continue;
            if (nLocal6 >= nLocal4)
                return 1;
            void* pLocal9;
            UNITS_GetCoords(pArg2, (D2CoordStrc*)((Object_1409F7650_1*)(&pLocal9)));
            D2CoordStrc tLocal10;
            UNIT* pLocal11 = GameGetActiveRoom(pArg1, UnitGetRoom(pArg2), (D2CoordStrc*)(&pLocal9), &tLocal10, (bool)1);
            if (!pLocal11)
                break;
            Object_140BB2640_2 tLocal12;
            memset(&tLocal12, 0, 200);
            tLocal12.p00 = pArg2;
            tLocal12.p10 = pArg1;
            tLocal12.n3A = (*(short*)&pArg1->wVersion);
            tLocal12.n20 = DATATBLS_GetItemIdFromItemCode(pArg1->gameVersion, pLocal7->ap130[nLocal8]->n28);
            tLocal12.n24 = 3;
            tLocal12.n28 = tLocal10.nX;
            tLocal12.n2C = tLocal10.nY;
            tLocal12.p30 = pLocal11;
            tLocal12.n58 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 0x7FFFFFFF);
            tLocal12.n5C = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 0x7FFFFFFF);
            tLocal12.n38 = 1;
            tLocal12.n40 = 5;
            tLocal12.n18 = g_00000001499C1FD4;
            tLocal12.n50 = pLocal7->ap130[nLocal8]->n00 + 1;
            tLocal12.n3C = 1;
            if (nLocal5 == 29)
                tLocal12.nC0 = 1;
            UNIT* pLocal13 = (UNIT*)GAME_CreateItemEx(pArg1, (D2ItemCreateStrc*)(&tLocal12), 0);
            int nLocal14 = pLocal13 ? ItemGetFileIndex(pLocal13) : -1;
            bool bLocal15 = nLocal14 == nLocal6 || nLocal14 == pLocal7->ap130[nLocal8]->n00;
            if (!bLocal15)
            {
                UNITS_FreeCollisionPath(pLocal13);
                UNITROOM_RemoveUnitFromRoom((UNIT*)((D2UnitStrc*)pLocal13));
                ITEMS_RemoveFromAllPlayers(pArg1, pLocal13);
                continue;
            }
            if (pLocal13)
            {
                sub_0000000140BB8380(pLocal13);
                ItemInitGUID(pLocal13, 0);
                if (!g_00000001499C1FD0)
                    UNITS_SetFlag(pLocal13, 0x8000, 1);
            }
            if (nLocal1 != 0)
                sub_0000000140BB9C60(pArg1, pLocal11, 0);
        }
    }
    return 1;
}

// 0x0000000140BB2BF0
int sub_0000000140BB2BF0(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal1 < 0 || nLocal1 >= 20)
    {
        Object_140BB2BF0 tLocal2;
        SStrPrintf((char*)(&tLocal2), 256, (char const*)"QuestFx should be (0-%d).", 19);
        ((void(*)(D2GameStrc*, const char*, int))sub_0000000140CCBAE0)(pArg1, (char const*)(&tLocal2), 1);
        return 0;
    }
    QUESTS_TriggerFX(pArg1, (unsigned char)nLocal1);
    return 1;
}

// 0x0000000140BB2CE0
int sub_0000000140BB2CE0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal1 == 0)
    {
        Object_140BB2CE0 tLocal2;
        SStrPrintf((char*)(&tLocal2), 256, (char const*)"HIREUP #XP");
        ((void(*)(D2GameStrc*, const char*, int))sub_0000000140CCBAE0)(pArg1, (char const*)(&tLocal2), 1);
        return 0;
    }
    UNIT* pLocal3 = sub_0000000140D78200(pArg1, pArg2, 7, 0);
    if (!pLocal3)
    {
        Object_140BB2CE0_1 tLocal4;
        SStrPrintf((char*)(&tLocal4), 256, (char const*)"No Mercenary to give experience to");
        ((void(*)(D2GameStrc*, const char*, int))sub_0000000140CCBAE0)(pArg1, (char const*)(&tLocal4), 1);
        return 0;
    }
    sub_0000000140C238B0(pArg1, pLocal3, nLocal1);
    return 1;
}

// 0x0000000140BB2DF0
int sub_0000000140BB2DF0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal1 == 0)
    {
        Object_140BB2DF0 tLocal2;
        SStrPrintf((char*)(&tLocal2), 256, (char const*)"HIRELEVEL #Level");
        ((void(*)(D2GameStrc*, const char*, int))sub_0000000140CCBAE0)(pArg1, (char const*)(&tLocal2), 1);
        return 0;
    }
    if (nLocal1 > 98)
    {
        Object_140BB2DF0_1 tLocal3;
        SStrPrintf((char*)(&tLocal3), 256, (char const*)"HIRELEVEL only seems to work up to level 98");
        ((void(*)(D2GameStrc*, const char*, int))sub_0000000140CCBAE0)(pArg1, (char const*)(&tLocal3), 1);
        return 0;
    }
    UNIT* pLocal4 = sub_0000000140D78200(pArg1, pArg2, 7, 0);
    if (!pLocal4)
    {
        Object_140BB2DF0_2 tLocal5;
        SStrPrintf((char*)(&tLocal5), 256, (char const*)"No Mercenary to give levels to");
        ((void(*)(D2GameStrc*, const char*, int))sub_0000000140CCBAE0)(pArg1, (char const*)(&tLocal5), 1);
        return 0;
    }
    ((void(*)(void*, void*, int))sub_0000000140C23980)(pArg1, pLocal4, nLocal1);
    return 1;
}

// 0x0000000140BB2F50
int sub_0000000140BB2F50(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140BBA7A0(1);
    return 1;
}

// 0x0000000140BB2F80
int sub_0000000140BB2F80(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1412);
    int nLocal2 = UnitGetType((UNIT*)pArg2);
    ((int(*)(void*, void*, void*, int, int, int, int, int))sub_0000000140BE5800)(pArg1, pArg2, 0, 0, nLocal2, nLocal1, 0, 0);
    return 1;
}

// 0x0000000140BB3010
int PLRMSGCHEATS_CheatKillmonster(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    UNIT* pPet = sub_0000000140D78200(pGame, pPlayer, 7, 0);
    if (!pPet)
    {
        return 0;
    }

    SUNITDMG_KillMonster(pGame, pPet, pPlayer, 1);
    return 1;
}

// 0x0000000140BB3080
int sub_0000000140BB3080(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    Group_140BB3080_1 tGroup1;
    tGroup1.nLocal1 = UnitGetGameX((UNIT*)pArg2);
    tGroup1.nLocal2 = UnitGetGameY((UNIT*)pArg2);
    void* pLocal3 = UnitFindNearestXY(pArg1->gameVersion, pArg2, tGroup1.nLocal1, tGroup1.nLocal2, 0, (void*)sub_0000000140BBAC00);
    if (!pLocal3)
    {
        return 0;
    }
    SUNITDMG_KillMonster(pArg1, (UNIT*)pLocal3, (UNIT*)pArg2, 1);
    return 1;
}

// 0x0000000140BB3120
int sub_0000000140BB3120(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    Object_140BB3120 tLocal2;
    tLocal2.n00 = g_0000000149E9D6F8;
    tLocal2.n04 = g_0000000149E9D6FC;
    void* pLocal3;
    if (pLocal1 == COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal1, g_0000000149E9D6F8, g_0000000149E9D6FC))
    {
        pLocal3 = pLocal1;
    }
    else
    {
        sub_0000000140BAD3B0((ROOM*)pLocal1, (Object_140BAD3B0_1*)(&tLocal2), 5, 0x3F11, (ROOM**)(&pLocal3));
    }
    if (!pLocal3)
    {
        return 0;
    }
    sub_0000000140BAD3B0((ROOM*)pLocal3, (Object_140BAD3B0_1*)(&tLocal2), 5, 0x3F11, (ROOM**)(&pLocal3));
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal4 = sub_0000000143A6B4B0((char const*)pArg3);
    int nLocal5 = nLocal4;
    if (nLocal5 == 5)
    {
        nLocal5 = 3;
    }
    else
    {
        if (nLocal5 == 4)
        {
            nLocal5 = 2;
        }
        else
        {
            if (nLocal5 == 16)
            {
                nLocal5 = 18;
            }
        }
    }
    if (nLocal5 < 1)
    {
        nLocal5 = 1;
    }
    if (nLocal5 > 23)
    {
        nLocal5 = 23;
    }
    void* pLocal6 = sub_0000000140C98E50(2, 86, tLocal2.n00, tLocal2.n04, pArg1, (UNIT*)pLocal3, 1, 0, 0, 0);
    if (pLocal6)
    {
        UnitSetObjectInteractType((UNIT*)pLocal6, *(unsigned char*)((char*)&nLocal5 + 0));
        sub_00000001409FC8D0((UNIT*)pLocal6, sub_0000000140A828D0(pArg1->gameVersion, nLocal5));
        return 1;
    }
    else
    {
        return 0;
    }
    return 0;
}

// 0x0000000140BB3310
int sub_0000000140BB3310(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    Group_140BB3310_2 tGroup2;
    tGroup2.nLocal2 = g_0000000149E9D6F8;
    tGroup2.nLocal3 = g_0000000149E9D6FC;
    void* pLocal4;
    if (pLocal1 == COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal1, g_0000000149E9D6F8, g_0000000149E9D6FC))
    {
        pLocal4 = pLocal1;
    }
    else
    {
        sub_0000000140BAD3B0((ROOM*)pLocal1, (Object_140BAD3B0_1*)(&tGroup2.nLocal2), 3, 0x3F11, (ROOM**)(&pLocal4));
    }
    if (!pLocal4)
    {
        return 0;
    }
    int nLocal5 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal5 >= sub_0000000140B54030(pArg1->gameVersion))
    {
        nLocal5 = sub_0000000140B54030(pArg1->gameVersion) - 1;
    }
    D2RecipeStrc* pLocal6 = (D2RecipeStrc*)sub_0000000140B53F90(pArg1->gameVersion, nLocal5);
    if (!pLocal6)
    {
        return 0;
    }
    if (!sub_0000000140BBA490(pArg1, pArg2, pLocal6, nLocal5))
    {
        return 0;
    }
    Object_140BB3310_6* pLocal7 = (Object_140BB3310_6*)((const D2ItemsTable*)DATATBLS_GetItemsTable(pArg1->gameVersion));
    int nLocal8 = 0;
    for (; nLocal8 < 7; ++nLocal8)
    {
        Object_140BB3310_3* pLocal9 = (Object_140BB3310_3*)(&((Object_140BB3310_2*)&pLocal6->n14)[nLocal8]);
        int nLocal10 = 0x20647373;
        Object_140BB3310_4 tLocal11;
        int nLocal17;
        if (pLocal9->n00 & 1)
        {
            if (pLocal9->n02 != 0xFFFF)
            {
                tLocal11.p18 = pLocal7;
                nLocal10 = ((Object_140BB3310_5*)sub_000000014098BBE0(tLocal11.p18, (void*)(unsigned long long)(unsigned int)pLocal9->n02))->n80;
            }
        }
        else
        {
            if (pLocal9->n00 & 2)
            {
                unsigned long long nLocal12 = 0;
                for (; (void*)nLocal12 < sub_00000001409A1B90(&pLocal7->n00); ++nLocal12)
                {
                    int nLocal13 = pLocal9->n02;
                    int nLocal14 = sub_0000000140382210((unsigned long long)((void*)nLocal12));
                    unsigned char nLocal15 = pArg1->gameVersion;
                    if (!ITEMS_CheckItemTypeIdByItemId(nLocal15, nLocal14, nLocal13))
                    {
                        continue;
                    }
                    tLocal11.p20 = pLocal7;
                    D2ItemsTxt* pLocal16 = (D2ItemsTxt*)sub_000000014098BBE0(tLocal11.p20, (void*)nLocal12);
                    if (pLocal9->n00 & 512)
                    {
                        pLocal16 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(pArg1->gameVersion, pLocal16->n88, (Object_14095E090_1*)(&nLocal17));
                    }
                    else
                    {
                        if (pLocal9->n00 & 0x400)
                        {
                            pLocal16 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(pArg1->gameVersion, pLocal16->n8C, (Object_14095E090_1*)(&nLocal17));
                        }
                    }
                    if (!pLocal16->bSpawnable)
                    {
                        continue;
                    }
                    nLocal10 = pLocal16->n80;
                    break;
                }
            }
            else
            {
                continue;
            }
        }
        D2ItemsTxt* pLocal18 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(pArg1->gameVersion, nLocal10, (Object_14095E090_1*)(&nLocal17));
        if (!pLocal18)
        {
            continue;
        }
        unsigned long long nLocal19 = (unsigned long long)(unsigned int)pLocal9->n07;
        if (pLocal18->n142 || !pLocal9->n07)
        {
            nLocal19 = 1;
        }
        unsigned long long nLocal20 = 0;
        for (; nLocal20 < nLocal19; ++nLocal20)
        {
            UNITS_GetCoords((UNIT*)pArg2, (D2CoordStrc*)((Object_1409F7650_1*)(&tLocal11.n28)));
            tLocal11.p08 = GameGetActiveRoom(pArg1, UnitGetRoom((UNIT*)pArg2), (D2CoordStrc*)(&tLocal11.n28), (D2CoordStrc*)(&tLocal11), (bool)1);
            if (!tLocal11.p08)
            {
                continue;
            }
            int nLocal21 = 0;
            memset(&tLocal11.p60, 0, 200);
            tLocal11.p60 = pArg2;
            tLocal11.p70 = pArg1;
            tLocal11.n9A = pArg1->wVersion;
            tLocal11.n80 = DATATBLS_GetItemIdFromItemCode(pArg1->gameVersion, nLocal10);
            tLocal11.n84 = 3;
            tLocal11.n88 = tLocal11.n00;
            tLocal11.n8C = tLocal11.n04;
            tLocal11.p90 = tLocal11.p08;
            tLocal11.n98 = 1;
            tLocal11.nA0 = pLocal9->n06;
            tLocal11.n78 = g_00000001499C1FD4;
            tLocal11.nB0 = pLocal9->n04;
            if (pLocal9->n00 & 4)
            {
                tLocal11.n120 |= 8;
            }
            else
            {
                if (pLocal9->n00 & 8)
                {
                    tLocal11.n120 |= 16;
                }
            }
            if (pLocal9->n00 & 32)
            {
                tLocal11.n120 |= 2;
            }
            else
            {
                if (pLocal9->n00 & 16)
                {
                    tLocal11.n120 |= 4;
                }
            }
            if (pLocal9->n06 & 7)
            {
                tLocal11.n9C = 1;
                if (!tLocal11.nB0)
                {
                    D2DataTablesStrc* pLocal22 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->gameVersion);
                    tLocal11.p30 = ((Object_140BB3310_9*)sub_0000000140BC0F80(&tLocal11.n50, &pLocal18))->p00;
                    tLocal11.p38 = tLocal11.p30;
                    tLocal11.p40 = sub_0000000140983F40((unsigned char*)&pLocal22->uniqueItemsTbl);
                    tLocal11.p48 = sub_00000001409836F0((unsigned char*)&pLocal22->uniqueItemsTbl);
                    tLocal11.p10 = sub_0000000140BC09F0((Object_140BC09F0*)tLocal11.p48, tLocal11.p40, tLocal11.p38);
                    if (tLocal11.p10 != sub_0000000140983F40((unsigned char*)&pLocal22->uniqueItemsTbl))
                    {
                        tLocal11.nB0 = sub_0000000140340BA0(sub_000000014086AC60(sub_00000001409836F0((unsigned char*)&pLocal22->uniqueItemsTbl), tLocal11.p10));
                    }
                    else
                    {
                        continue;
                    }
                }
                else
                {
                    --tLocal11.nB0;
                }
            }
            void* pLocal23 = GAME_CreateItemEx(pArg1, (D2ItemCreateStrc*)(&tLocal11.p60), nLocal21);
            if (pLocal23 && pLocal9->n00 & 8 && !StatsGetCurrentStat((UNIT*)pLocal23, 194, 0) && !(ITEMSDataGetFlags((UNIT*)pLocal23) & 0x800))
            {
                int nLocal24 = sub_0000000140A47870((UNIT*)pLocal23);
                if (nLocal24 > 0)
                {
                    ItemSetFlags((UNIT*)pLocal23, 0x800, 1);
                    ITEMS_AddSockets((UNIT*)pLocal23, nLocal24);
                }
            }
            if (!pLocal23)
            {
                Object_140BB3310_11 tLocal25;
                sub_0000000140547870(&tLocal25, (void*)"Failed to create input for recipe #%d.", nLocal5);
                sub_0000000140BB82C0(pArg2, &tLocal25);
            }
            else
            {
                if (!g_00000001499C1FD0)
                {
                    UNITS_SetFlag((UNIT*)pLocal23, 0x8000, 1);
                }
            }
        }
    }
    return 1;
}

// 0x0000000140BB3B50
int sub_0000000140BB3B50(D2GameStrc* pArg1, void* pArg2, unsigned long long nArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    Object_140BB3B50 tLocal2;
    tLocal2.n00 = g_0000000149E9D6F8;
    tLocal2.n04 = g_0000000149E9D6FC;
    g_0000000149EAA430 = 1;
    void* pLocal3;
    if (pLocal1 == COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal1, g_0000000149E9D6F8, g_0000000149E9D6FC))
    {
        pLocal3 = pLocal1;
    }
    else
    {
        sub_0000000140BAD3B0((ROOM*)pLocal1, (Object_140BAD3B0_1*)(&tLocal2), 3, 0x3F11, (ROOM**)(&pLocal3));
    }
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal4 = sub_0000000143A6B4B0((char const*)nArg3);
    if (nLocal4 >= sub_0000000140B54030(pArg1->gameVersion))
    {
        nLocal4 = sub_0000000140B54030(pArg1->gameVersion) - 1;
    }
    int nLocal5 = 1;
    nArg3 = (unsigned long long)(char*)strchr((const char*)nArg3, 44);
    if (nArg3)
    {
        ++nArg3;
        nLocal5 = sub_0000000143A6B4B0((char const*)nArg3);
    }
    D2RecipeStrc* pLocal6 = (D2RecipeStrc*)sub_0000000140B53F90(pArg1->gameVersion, nLocal4);
    if (!pLocal6)
    {
        return 0;
    }
    if (!sub_0000000140BBA490(pArg1, pArg2, pLocal6, nLocal4))
    {
        return 0;
    }
    Object_140BB3B50_9 tLocal18 = {};
    int nLocal7 = 0;
    for (; nLocal7 < 3; ++nLocal7)
    {
        Object_140BB3B50_3* pLocal8 = (Object_140BB3B50_3*)(&((Object_140BB3B50_2*)pLocal6)[nLocal7].n4C);
        Object_140BB3B50_4 tLocal9;
        if (pLocal8->n0D == 254)
        {
            sub_0000000140547870(&tLocal9, (void*)"Recipe #%d manipulates input, can't do cubemake.", nLocal4);
            sub_0000000140BB82C0(pArg2, &tLocal9);
            return 0;
        }
        if (pLocal8->n04 & 1)
        {
            sub_0000000140547870(&tLocal9, (void*)"Recipe #%d manipulates input, can't do cubemake.", nLocal4);
            sub_0000000140BB82C0(pArg2, &tLocal9);
            return 0;
        }
        if (pLocal8->n0D == 255)
        {
            Object_140BB3B50_7* pLocal10 = (Object_140BB3B50_7*)((const D2ItemsTable*)DATATBLS_GetItemsTable(pArg1->gameVersion));
            Object_140BB3B50_6* pLocal11 = (Object_140BB3B50_6*)(&pLocal6->n14);
            int nLocal12 = 0;
            if (pLocal11->n00 & 1)
            {
                if (pLocal11->n02 != 0xFFFF)
                {
                    nLocal12 = pLocal11->n02;
                }
            }
            else
            {
                if (pLocal11->n00 & 2)
                {
                    unsigned long long nLocal13 = 0;
                    for (; (void*)nLocal13 < sub_00000001409A1B90(&pLocal10->n00); ++nLocal13)
                    {
                        int nLocal14 = pLocal11->n02;
                        int nLocal15 = sub_0000000140382210((unsigned long long)((void*)nLocal13));
                        unsigned char nLocal16 = pArg1->gameVersion;
                        if (!ITEMS_CheckItemTypeIdByItemId(nLocal16, nLocal15, nLocal14))
                        {
                            continue;
                        }
                        void* pLocal17 = pLocal10;
                        if (!((Object_140BB3B50_8*)((Class_14098BBE0*)pLocal17)->operator[]((void*)nLocal13))->n143)
                        {
                            continue;
                        }
                        nLocal12 = sub_0000000140382210((unsigned long long)((void*)nLocal13));
                        break;
                    }
                }
            }
            tLocal18.a08[nLocal7].n00 = nLocal12;
        }
        tLocal18.a08[nLocal7].n04 = g_00000001499C1FD4;
    }
    nLocal7 = 0;
    for (; nLocal7 < nLocal5; ++nLocal7)
    {
        void* pLocal19 = PLRTRADE_CreateCubeOutputs(pArg1, (UNIT*)pArg2, pLocal6, (D2RecipeInput*)(&tLocal18));
        if (!pLocal19)
        {
            continue;
        }
        Object_140BB3B50_11 tLocal20;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal20), pLocal19);
        int nLocal21 = UnitGetIdEx((UNIT*)pLocal19, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0xB36);
        unsigned char removed = (unsigned char)ITEMMODE_MoveItems((UNIT*)pArg2, 0, (D2ItemPlaceStrc*)((D2ItemSpotStrc*)(&tLocal20)), 0, &nLocal21, 0, 1, 0);
#line 2872 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
        D2_ASSERT_TEXT(removed, "removed");
        if (false)
        {
            sub_0000000140BBFFF0(&removed);
        }
        ItemSetInvPage((UNIT*)pLocal19, 255);
        ItemSetBodyLoc((UNIT*)pLocal19, 0);
        UNITS_ChangeAnimMode((UNIT*)pLocal19, 3);
        UNITS_SetXForStaticUnit((UNIT*)pLocal19, 0);
        UNITS_SetYForStaticUnit((UNIT*)pLocal19, 0);
        void* pLocal23;
        UNITS_GetCoords((UNIT*)pArg2, (D2CoordStrc*)((Object_1409F7650_1*)(&pLocal23)));
        void* pLocal24 = UnitGetRoom((UNIT*)pArg2);
        Object_140BB3B50_12 tLocal26;
        void* pLocal25 = GameGetActiveRoom(pArg1, (ROOM*)pLocal24, (D2CoordStrc*)(&pLocal23), (D2CoordStrc*)(&tLocal26), (bool)1);
        sub_0000000140C099D0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal19, (ROOM*)pLocal25, tLocal26.n00, tLocal26.n04);
    }
    return 1;
}

// 0x0000000140BB4180
int PLRMSGCHEATS_CheatServerstate(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    for (int nY = -10; nY < 10; ++nY)
    {
        for (int nX = -10; nX < 10; ++nX)
        {
            D2CoordStrc tCoords;
            UNITS_GetCoords(pPlayer, &tCoords);
            tCoords.nX += nX;
            tCoords.nY += nY;
            D2CoordStrc tFound;
            UNIT* pItem = GameGetActiveRoom(pGame, UnitGetRoom(pPlayer), &tCoords, &tFound, (bool)1);
            if (pItem)
            {
                sub_0000000140C98E50(1, 0, tFound.nX, tFound.nY, pGame, pItem, 1, 12, 0, nullptr);
            }
        }
    }

    return 1;
}

// 0x0000000140BB42B0
int sub_0000000140BB42B0(void* pArg1, UNIT* pArg2, void* pArg3)
{
    D2InventoryStrc* hInventory = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1158);
#line 4441 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
    D2_ASSERT(hInventory);
    UNIT* pLocal1 = INVENTORY_GetFirstItem((D2InventoryStrc const*)hInventory);
    while (pLocal1)
    {
        UNIT* pLocal2 = (UNIT*)INVENTORY_UnitIsItem(pLocal1);
        if (sub_0000000140C0C770(pLocal2, nullptr))
        {
            Object_140BB42B0 tLocal3;
            unsigned char nLocal4;
#line 4451 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
            D2_ASSERT_TEXT((nLocal4 = sub_00000001437A9AF0(&tLocal3)) && 0 != 1, "result && sizeof(fixupGuid) == sizeof(tGuid)");
            Object_140A40BB0 tLocal5;
            memcpy(&tLocal5, (const void*)(&tLocal3), 16);
            ((void(*)(UNIT*, Object_140A40BB0*))ItemSetGUID)(pLocal2, &tLocal5);
        }
        pLocal1 = (UNIT*)((void*(*)(UNIT*))ItemGetNextItem)(pLocal1);
    }
    return 1;
}

// 0x0000000140BB4400
int sub_0000000140BB4400(Object_140BB4400* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    void* pLocal2 = sub_0000000140BBAB80((char*)pLocal1);
    int nLocal3 = sub_0000000143A6B4B0((char const*)pLocal1);
    int nLocal4 = sub_0000000143A6B4B0((char const*)pLocal2);
    D2DataTablesStrc* pLocal5 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->n106);
    if (nLocal3 > 0 && nLocal3 < DataTablesGetNumSkills(pArg1->n106) && nLocal4 > 20)
    {
        ((Object_140BB4400_1*)((void*)&pLocal5->skillDataTbl[nLocal3]))->n184 = (short)nLocal4;
    }
    return 1;
}

// 0x0000000140BB44D0
int PLRMSGCHEATS_CheatSkillbonus(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    const int nValue = sub_0000000143A6B4B0(szArgs);
    if (nValue > 0)
    {
        sub_0000000140912830(pPlayer, 5, nValue, 0);
    }

    return 1;
}

// 0x0000000140BB4520
int sub_0000000140BB4520(Game* pArg1, D2UnitStrc* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    int nLocal2 = pArg1->n170 + 0x3A98;
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((UNIT*)pArg2, 164);
    if (!pLocal3)
    {
        int nLocal4 = UnitGetIdEx((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1287);
        int nLocal5 = UnitGetType((UNIT*)pArg2);
        pLocal3 = (D2StatListStrc*)sub_0000000140914660(2, nLocal2, nLocal5, nLocal4);
        sub_0000000140915950((Object_140915950*)pLocal3, (void*)SKILLS_RemoveStateAndRefreshPassives);
        sub_0000000140914A40(pLocal3, 164);
        sub_0000000140911120((UNIT*)pArg2, (D2StatListExStrc*)pLocal3, 1);
    }
    SKILLS_GetPassiveState((UNIT*)pArg2, 164, 1);
    sub_00000001409D1D40(pArg2, 164, 1);
    EVENT_SetEvent((D2GameStrc*)pArg1, (UNIT*)((Unit*)pArg2), 12, nLocal2, 0, 0, 0);
    sub_0000000140914E60(pArg1->nDataFlag, pLocal3, 127, nLocal1, 0);
    return 1;
}

// 0x0000000140BB4690
int sub_0000000140BB4690(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    gbAllowSuperUniqueAgain = nLocal1;
    return 1;
}

// 0x0000000140BB46D0
int sub_0000000140BB46D0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    g_0000000149E956E1 = g_0000000149EAA2EC ? true : false;
    g_0000000149EAA2EC = nLocal1;
    return 1;
}

// 0x0000000140BB48D0
int sub_0000000140BB48D0(void* pArg1, void* pArg2, void* pArg3)
{
    g_0000000149E9F0AF = !g_0000000149E9F0AF;
    return 1;
}

// 0x0000000140BB49A0
int PLRMSGCHEATS_CheatVfxlabels(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    char szVersion[64];
    SStrPrintf(szVersion, sizeof(szVersion), "Diablo 2 %s v1.%02d.%d", "Client", 17, 91923);
    szVersion[sizeof(szVersion) - 1] = '\0';
    sub_0000000140CCBAE0(pGame, szVersion, 1);
    return 1;
}

// 0x0000000140BB4A60
int sub_0000000140BB4A60_CloseGame(D2GameStrc* ptGame, UNIT* hPlayer, const char* szArgs)
{
    D2GameNameStrc tName = sub_0000000140ADDB10(ptGame);
    int nGame = sub_0000000140BA54F0(&tName);
    sub_0000000140B97BE0(nGame);
    return 1;
}

// 0x0000000140BB4B00
int PLRMSGCHEATS_CheatSetdupeall(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    char szMessage[256];
    SStrPrintf(szMessage, sizeof(szMessage), "gbCheatsEnabled = %s", g_0000000149E9D6F4 ? "TRUE" : "FALSE");
    sub_0000000140CCBAE0(pGame, szMessage, 1);
    SStrPrintf(szMessage, sizeof(szMessage), "sgfSpawnMode = %s", gbMultiUnique ? "TRUE" : "FALSE");
    sub_0000000140CCBAE0(pGame, szMessage, 1);
    SStrPrintf(szMessage, sizeof(szMessage), "sgfSaveCheatItems = %s", g_00000001499C1FD0 ? "TRUE" : "FALSE");
    sub_0000000140CCBAE0(pGame, szMessage, 1);
    return 1;
}

// 0x0000000140BB4C50
int PLRMSGCHEATS_CheatVfxslowmissile(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    sub_00000001404E5F80(sub_0000000143A6B4B0(szArgs));
    return 1;
}

// 0x0000000140BB4CD0
int PLRMSGCHEATS_CheatDepletemana(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    const int nMaxMana = sub_0000000143A6B4B0(szArgs) << 8;
    STATLIST_SetUnitStat(pPlayer, 9, nMaxMana, 0);
    STATLIST_SetUnitStat(pPlayer, 8, sub_0000000140916110(pPlayer), 0);
    return 1;
}

// 0x0000000140BB4D40
int sub_0000000140BB4D40(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000140916110((UNIT*)pArg2);
    int nLocal2 = sub_0000000143A6B4B0((char const*)pArg3) << 8;
    int nLocal3 = 0;
    nLocal2 = ((Object_140BB4D40*)sub_0000000140502C70((int*)(&nLocal2), (int*)(&nLocal3), (int*)(&nLocal1)))->n00;
    STATLIST_SetUnitStat((UNIT*)pArg2, 8, nLocal2, 0);
    return 1;
}

// 0x0000000140BB4DC0
int sub_0000000140BB4DC0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = StatsGetCurrentMaxHP((UNIT*)pArg2);
    int nLocal2 = sub_0000000143A6B4B0((char const*)pArg3) << 8;
    int nLocal3 = 0;
    nLocal2 = ((Object_140BB4DC0*)sub_0000000140502C70((int*)(&nLocal2), (int*)(&nLocal3), (int*)(&nLocal1)))->n00;
    STATLIST_SetUnitStat((UNIT*)pArg2, 6, nLocal2, 0);
    return 1;
}

// 0x0000000140BB4E40
int PLRMSGCHEATS_CheatSeed(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    STATLIST_SetUnitStat(pPlayer, 6, StatsGetCurrentMaxHP(pPlayer), 0);
    return 1;
}

// 0x0000000140BB4E90
int sub_0000000140BB4E90(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = sub_0000000143A6B4B0((char const*)pArg3);
    pArg1->dwSeed = nLocal2;
    Object_140BB4E90_1 tLocal3;
    sub_0000000140DC5F60(pArg1, pArg2, &tLocal3, &nLocal1, sub_0000000140BC01E0(&tLocal3), 0);
    return 1;
}

// 0x0000000140BB4F50
int sub_0000000140BB4F50(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140BB4F50 tLocal1;
    sub_00000001403BE0C0(&tLocal1, pArg3);
    void* pLocal2 = strtok((char*)(&tLocal1), " ,");
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = pLocal2 ? sub_0000000143A6B4B0((char const*)pLocal2) : 13;
    pLocal2 = strtok(0, " ,");
    int nLocal4 = pLocal2 ? sub_0000000143A6B4B0((char const*)pLocal2) : 0;
    pLocal2 = strtok(0, " ,");
    int nLocal5 = pLocal2 ? sub_0000000143A6B4B0((char const*)pLocal2) : 0;
    return sub_0000000140BBAC50_TestDamage((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pArg2, nLocal3, nLocal4, nLocal5);
}

// 0x0000000140BB50A0
int sub_0000000140BB50A0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140BB50A0 tLocal1;
    sub_00000001403BE0C0(&tLocal1, pArg3);
    void* pLocal2 = strtok((char*)(&tLocal1), " =,");
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = pLocal2 ? sub_0000000143A6B4B0((char const*)pLocal2) : 6;
    pLocal2 = strtok(0, " ,");
    int nLocal4 = pLocal2 ? sub_0000000143A6B4B0((char const*)pLocal2) : 0;
    pLocal2 = strtok(0, " ,");
    if (nLocal3 < 0 || nLocal3 >= 6)
    {
        return 0;
    }
    if (nLocal4 == -1)
    {
        return 0;
    }
    void* pLocal5 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), nLocal3, nLocal4);
    if (!pLocal5)
    {
        return 0;
    }
    int nLocal6 = pLocal2 ? sub_0000000143A6B4B0((char const*)pLocal2) : 13;
    pLocal2 = strtok(0, " ,");
    int nLocal7 = pLocal2 ? sub_0000000143A6B4B0((char const*)pLocal2) : 0;
    pLocal2 = strtok(0, " ,");
    int nLocal8 = pLocal2 ? sub_0000000143A6B4B0((char const*)pLocal2) : 0;
    return sub_0000000140BBAC50_TestDamage((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal5, nLocal6, nLocal7, nLocal8);
}

// 0x0000000140BB52B0
static int sub_0000000140BB52B0(Object_140BB52B0* pArg1, void* pArg2, void* pArg3)
{
    static Static_140366B60 s_t149E9F210((void*)"DebugCheat");
    unsigned long long nLocal1 = strlen((const char*)pArg3);
    if (nLocal1 >= 78)
    {
        nLocal1 = 78;
    }
    unsigned char aLocal2[80];
    sub_0000000140BC0420(aLocal2, pArg3, (void*)(nLocal1 + 1));
    aLocal2[(nLocal1 + 1)] = 0;
    void* pLocal3 = strtok((char*)aLocal2, " =,");
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal4 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : 0;
    pLocal3 = strtok(0, " =,");
    int nLocal5 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : -1;
    pLocal3 = strtok(0, " =,");
    int nLocal6 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : -1;
    pLocal3 = strtok(0, " =,");
    int nLocal7 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : -1;
    pLocal3 = strtok(0, " =,");
    int nLocal8 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : -1;
    pLocal3 = strtok(0, " =,");
    int nLocal9 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : -1;
    pLocal3 = strtok(0, " =,");
    int nLocal10 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : 0;
    if (pArg1->n106 == (E8)1 && nLocal4 >= 109)
    {
        return 0;
    }
    if (nLocal4 < DataTablesGetNumLevels((unsigned char)pArg1->n106) && nLocal4 > 0)
    {
        unsigned char nLocal11 = 0;
        if (!GameLevelIsDesecrated((D2GameStrc*)pArg1, nLocal4))
        {
            Object_140BB52B0_1 tLocal12;
            tLocal12.n00 = 1;
            tLocal12.n04 = 1;
            tLocal12.n08 = 0;
            tLocal12.n0C = 1;
            tLocal12.n10 = 0;
            tLocal12.f14 = 0.0f;
            tLocal12.f18 = 0.0f;
            Array_140A194A0(&tLocal12.n20);
            D2DesecratedModsStrc(&tLocal12.n60);
            tLocal12.n6F8 = 0;
            void* pLocal13 = sub_0000000140A0DEF0((unsigned char)pArg1->n106, nLocal4);
            if (pLocal13)
            {
                Object_140BB52B0_3* pLocal14 = (Object_140BB52B0_3*)sub_0000000140A0D9D0((Object_140A0D9D0_1*)pLocal13, (unsigned char)pArg1->n106, pArg1->n104);
                if (!sub_0000000140BC4500(&pArg1->n1A5D8))
                {
                    void* pLocal15 = sub_0000000140BA5230(pArg1);
                    int nLocal16 = pArg1->n104;
                    unsigned char nLocal17 = (unsigned char)pArg1->n106;
                    Object_140BB52B0_2 tLocal18;
                    sub_0000000140BA3300(&pArg1->n1A5D8, sub_0000000140A0D740(&tLocal18, nLocal17, nLocal16, pLocal15));
                    sub_0000000140386F30(&tLocal18);
                }
                void* pLocal19 = &tLocal12;
                sub_0000000140BC19F0((Object_140BC19F0*)pLocal19, (Object_140BC19F0_1*)pLocal14);
                tLocal12.n08 = nLocal5 < 0 ? pLocal14->n08 : nLocal5;
                tLocal12.n10 = nLocal6 < 0 ? pLocal14->n10 : nLocal6;
                tLocal12.n0C = nLocal7 < 0 ? pLocal14->n0C : nLocal7;
                tLocal12.n00 = nLocal8 < 0 ? pLocal14->n00 : nLocal8;
                tLocal12.n04 = nLocal9 < 0 ? pLocal14->n04 : nLocal9;
                tLocal12.n6F8 = ((Object_140BB52B0_4*)sub_0000000140BC4C00(&pArg1->n1A5D8))->n00;
            }
            else
            {
                int aLocal20[] = { 2, 2, 2 };
                tLocal12.n08 = nLocal5 < 0 ? aLocal20[(unsigned int)pArg1->n104] : nLocal5;
                int aLocal21[] = { 25, 25, 25 };
                tLocal12.n10 = nLocal6 < 0 ? aLocal21[(unsigned int)pArg1->n104] : nLocal6;
                int aLocal22[] = { 1, 1, 1 };
                tLocal12.n0C = nLocal7 < 0 ? aLocal22[(unsigned int)pArg1->n104] : nLocal7;
                int aLocal23[] = { 3, 40, 70 };
                tLocal12.n00 = nLocal8 < 0 ? aLocal23[(unsigned int)pArg1->n104] : nLocal8;
                int aLocal24[] = { 45, 71, 96 };
                tLocal12.n04 = nLocal9 < 0 ? aLocal24[(unsigned int)pArg1->n104] : nLocal9;
                float aLocal25[] = { 25.0f, 25.0f, 25.0f };
                tLocal12.f14 = aLocal25[(unsigned int)pArg1->n104];
                float aLocal26[] = { 5.0f, 5.0f, 5.0f };
                tLocal12.f18 = aLocal26[(unsigned int)pArg1->n104];
                Object_140BB52B0_5 tLocal27;
                Range_140BC1360 tRange;
                sub_0000000140BC1360(&tLocal27, List_140BC1450(&tRange, (tRange.n00 = 30, tRange.n04 = 50, tRange.n08 = 0, &tRange + 1)), Extra2_140BC1360());
                sub_0000000140A1B430((char*)&tLocal12 + 32, &tLocal27);
                int aLocal28[] = { 6, 6, 6 };
                tLocal12.n6F8 = aLocal28[(unsigned int)pArg1->n104];
                int nLocal29 = sub_0000000140A0D700((unsigned char)pArg1->n106, pArg1->n104);
                int nLocal30 = 1;
                for (; nLocal30 <= nLocal29; ++nLocal30)
                {
                    Object_140BB52B0_6* pLocal31 = (Object_140BB52B0_6*)&((Vector_14088DDD0*)((char*)&tLocal12 + 96))->EmplaceBack();
                    int aLocal32[] = { 100, 100, 100 };
                    pLocal31->n00 = aLocal32[(unsigned int)pArg1->n104] * nLocal30;
                    int aLocal33[] = { 10, 10, 10 };
                    pLocal31->n04 = aLocal33[(unsigned int)pArg1->n104] * nLocal30;
                    int aLocal34[] = { 3, 3, 3 };
                    pLocal31->n08 = aLocal34[(unsigned int)pArg1->n104] * nLocal30;
                    int aLocal35[] = { 50, 50, 50 };
                    pLocal31->n0C = aLocal35[(unsigned int)pArg1->n104] * nLocal30;
                    int aLocal36[] = { 5, 5, 5 };
                    pLocal31->n10 = aLocal36[(unsigned int)pArg1->n104] * nLocal30;
                    pLocal31->n88 = pArg1->n104 + 1;
                    pLocal31->n8C = pArg1->n104 + 1;
                    pLocal31->n18 = 0;
                    pLocal31->n1C = nLocal30;
                    pLocal31->n20 = nLocal30;
                    Object_140BB52B0_7* pLocal37 = (Object_140BB52B0_7*)sub_0000000140A16A80(&pLocal31->n28);
                    pLocal37->n00 = 1;
                    pLocal37->n0C = 1;
                }
                ((RawArray_140078550*)(&tLocal27))->RawArray_140078550::~RawArray_140078550();
            }
            sub_0000000140C903A0((Object_140C903A0*)pArg1);
            nLocal11 = (unsigned char)sub_0000000140C8F930((Object_140C8F930*)pArg1, (E8)2, &s_t149E9F210, nLocal4, nLocal10, &tLocal12);
            sub_0000000140387680(&tLocal12);
        }
        else
        {
            nLocal11 = (unsigned char)sub_0000000140C8FED0((D2GameStrc*)pArg1, nLocal4);
            sub_0000000140C903A0((Object_140C903A0*)pArg1);
        }
        sub_0000000140CCBC20(pArg1);
        return nLocal11;
    }
    return 0;
}

// 0x0000000140BB5F30
int sub_0000000140BB5F30(void* pArg1, void* pArg2, void* pArg3)
{
    gbMaximumDamage = sub_0000000143A6B4B0((char const*)pArg3) ? true : false;
    gbMinimumDamage = 0;
    return 1;
}

// 0x0000000140BB5F80
int sub_0000000140BB5F80(void* pArg1, void* pArg2, void* pArg3)
{
    gbMaximumDamage = 0;
    gbMinimumDamage = sub_0000000143A6B4B0((char const*)pArg3) ? true : false;
    return 1;
}

// 0x0000000140BB5FD0
int sub_0000000140BB5FD0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    Object_140BB5FD0 tLocal2 = {};
    sub_0000000140BB9AC0(pArg1, (ROOM*)pLocal1, 1, (Fn_140BB9AC0)((int(*)(void*))sub_0000000140BC1CD0(&tLocal2)), (UNIT*)pArg2);
    return 1;
}

// 0x0000000140BB6050
int PLRMSGCHEATS_CheatChronicleFillUniques(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    ((int(*)(D2GameStrc*, UNIT*, const char*))PLRMSGCHEATS_CheatChronicleFillSets)(pGame, pPlayer, szArgs);
    ((int(*)(D2GameStrc*, UNIT*, const char*))PLRMSGCHEATS_CheatChronicleWipe)(pGame, pPlayer, szArgs);
    ((int(*)(D2GameStrc*, UNIT*, const char*))PLRMSGCHEATS_CheatChronicleFillRunewords)(pGame, pPlayer, szArgs);
    return 1;
}

// 0x0000000140BB60B0
static int PLRMSGCHEATS_CheatChronicleFillRunewords(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = 100;
    if (pArg3)
    {
        int nLocal2 = 100;
        int nLocal3 = 0;
        int nLocal4 = sub_0000000143A6B4B0((char const*)pArg3);
        nLocal1 = *(int*)sub_0000000140502C70((int*)(&nLocal4), (int*)(&nLocal3), (int*)(&nLocal2));
    }
    int nLocal5 = 100 - nLocal1;
    Object_140B2EC70* pLocal6 = (Object_140B2EC70*)PlayerGetChronicleData(pArg2);
    sub_0000000140B2EC70(pLocal6, 0);
    sub_0000000140C7ADD0(UnitGetClient(pArg2), 0);
    int nLocal7 = 0;
    void* pLocal8 = g_0000000149E92B28;
    Object_140BB60B0* pLocal9 = (Object_140BB60B0*)sub_0000000140B378A0(pLocal8);
    for (Object_140BB60B0* pLocal10 = (Object_140BB60B0*)sub_0000000140B37E70(pLocal8); pLocal9 != pLocal10; ++pLocal9)
    {
        Object_140BB60B0* pLocal11 = pLocal9;
        if (!sub_0000000140BC0B20(pLocal11))
            continue;
        short* pLocal12 = *(short**)sub_0000000140BC0AF0(pLocal11);
        nLocal7 += nLocal5;
        if (nLocal7 >= 100)
        {
            nLocal7 -= 100;
            continue;
        }
        int nLocal13 = sub_0000000140BB9D20(pArg2);
        sub_0000000140B2EB70(pLocal6, 0, *pLocal12, 0xBF4, nLocal13);
        Object_140BB60B0_1 tLocal14;
        tLocal14.n02 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 880);
        tLocal14.n00 = 135;
        tLocal14.n01 = 0;
        tLocal14.n0C = 0;
        tLocal14.n0A = *pLocal12;
        tLocal14.n06 = -1;
        tLocal14.n11 = 0xBF4;
        tLocal14.n0D = nLocal13;
        ClientSendPacket(UnitGetClient(pArg2), &tLocal14);
    }
    return 1;
}

// 0x0000000140BB6300
static int PLRMSGCHEATS_CheatChronicleFillSets(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = 100;
    if (pArg3)
    {
        int nLocal2 = 100;
        int nLocal3 = 0;
        int nLocal4 = sub_0000000143A6B4B0((char const*)pArg3);
        nLocal1 = *(int*)sub_0000000140502C70((int*)(&nLocal4), (int*)(&nLocal3), (int*)(&nLocal2));
    }
    int nLocal5 = 100 - nLocal1;
    void* pLocal6 = PlayerGetChronicleData(pArg2);
    sub_0000000140B2EC70(pLocal6, 1);
    sub_0000000140C7ADD0(UnitGetClient(pArg2), 1);
    int nLocal7 = 0;
    void* pLocal8 = g_0000000149E92B10;
    short** pLocal9 = (short**)sub_0000000140B37860(pLocal8);
    for (short** pLocal10 = (short**)sub_0000000140B37E20(pLocal8); pLocal9 != pLocal10; ++pLocal9)
    {
        short** pLocal11 = pLocal9;
        nLocal7 += nLocal5;
        if (nLocal7 >= 100)
        {
            nLocal7 -= 100;
            continue;
        }
        int nLocal12 = sub_0000000140BB9D20(pArg2);
        sub_0000000140B2EB70(pLocal6, 1, **pLocal11, 0xBF4, nLocal12);
        Object_140BB6300 tLocal13;
        tLocal13.n02 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 927);
        tLocal13.n00 = 135;
        tLocal13.n01 = 0;
        tLocal13.n0C = 1;
        tLocal13.n0A = **pLocal11;
        tLocal13.n06 = -1;
        tLocal13.n11 = 0xBF4;
        tLocal13.n0D = nLocal12;
        ClientSendPacket(UnitGetClient(pArg2), &tLocal13);
    }
    return 1;
}

// 0x0000000140BB6520
static int PLRMSGCHEATS_CheatChronicleWipe(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = 100;
    if (pArg3)
    {
        int nLocal2 = 100;
        int nLocal3 = 0;
        int nLocal4 = sub_0000000143A6B4B0((char const*)pArg3);
        nLocal1 = *(int*)sub_0000000140502C70((int*)(&nLocal4), (int*)(&nLocal3), (int*)(&nLocal2));
    }
    int nLocal5 = 100 - nLocal1;
    void* pLocal6 = PlayerGetChronicleData(pArg2);
    sub_0000000140B2EC70(pLocal6, 2);
    sub_0000000140C7ADD0(UnitGetClient(pArg2), 2);
    int nLocal7 = 0;
    void* pLocal8 = g_0000000149E92B40;
    Object_140BB6520** pLocal9 = (Object_140BB6520**)sub_0000000140B37840(pLocal8);
    for (Object_140BB6520** pLocal10 = (Object_140BB6520**)sub_0000000140B37DF0(pLocal8); pLocal9 != pLocal10; ++pLocal9)
    {
        Object_140BB6520** pLocal11 = pLocal9;
        nLocal7 += nLocal5;
        if (nLocal7 >= 100)
        {
            nLocal7 -= 100;
            continue;
        }
        int nLocal12 = sub_0000000140BB9D20(pArg2);
        sub_0000000140B2EB70(pLocal6, 2, (*pLocal11)->n46, 0, nLocal12);
        Object_140BB6520_1 tLocal13;
        tLocal13.n02 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 825);
        tLocal13.n00 = 135;
        tLocal13.n01 = 0;
        tLocal13.n0C = 2;
        tLocal13.n0A = (*pLocal11)->n46;
        tLocal13.n06 = -1;
        tLocal13.n11 = 0xBF4;
        tLocal13.n0D = nLocal12;
        ClientSendPacket(UnitGetClient(pArg2), &tLocal13);
    }
    return 1;
}

// 0x0000000140BB6740
int PLRMSGCHEATS_CheatChronicleRemoveUnique(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    sub_0000000140BE2A80(UnitGetClient(pPlayer));
    return 1;
}

// 0x0000000140BB6780
int PLRMSGCHEATS_CheatChronicleRemoveSet(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    const int nId = sub_0000000143A6B4B0(szArgs);
    sub_0000000140BE2A30(UnitGetClient(pPlayer), 1, nId);
    return 1;
}

// 0x0000000140BB67D0
int PLRMSGCHEATS_CheatChronicleRemoveRune(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    const int nId = sub_0000000143A6B4B0(szArgs);
    sub_0000000140BE2A30(UnitGetClient(pPlayer), 0, nId);
    return 1;
}

// 0x0000000140BB6820
int PLRMSGCHEATS_CheatSetbinddemonchance(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    const int nId = sub_0000000143A6B4B0(szArgs);
    sub_0000000140BE2A30(UnitGetClient(pPlayer), 2, nId);
    return 1;
}

// 0x0000000140BB68B0
int sub_0000000140BB68B0(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    unsigned int nLocal1 = sub_0000000140A0D6C0(pArg1->gameVersion, pArg1->bDifficultyLevel);
    unsigned int nLocal2 = sub_0000000143A6B4B0((char const*)pArg3);
    int nLocal3 = 0;
    nLocal2 = *(unsigned int*)sub_0000000140BA0710(&nLocal2, &nLocal3, &nLocal1);
    if (nLocal2 < pArg1->n1A5D0)
        pArg1->n1A5D0 = nLocal2;
    else if (nLocal1 > 0)
    {
        pArg1->n1A5D0 = nLocal2 - 1;
        sub_0000000140CAA5B0(pArg1);
    }
    return 1;
}

// 0x0000000140BB6970
int sub_0000000140BB6970(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal1 <= -1 || nLocal1 >= DataTablesGetMonsterCount(pArg1->gameVersion))
    {
        return 0;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    int nLocal3 = RoomGetLevelID((ROOM*)pLocal2);
    if (sub_000000014090D260(nLocal3))
    {
        return 0;
    }
    if (!GameLevelIsDesecrated(pArg1, nLocal3))
    {
        unsigned char nLocal5;
        Object_140BB6970_1 tLocal4;
        Object_140383FB0(&tLocal4, g_0000000145D04FE3, sub_0000000140335370(&nLocal5));
        Format(&tLocal4, (void*)"%d", nLocal3);
        sub_0000000140BB52B0((Object_140BB52B0*)pArg1, pArg2, c_str(&tLocal4));
        ((Inner_141321170*)(&tLocal4))->Inner_141321170::~Inner_141321170();
    }
    int nLocal6 = UnitGetGameX((UNIT*)pArg2);
    int nLocal7 = UnitGetGameY((UNIT*)pArg2);
    return sub_0000000140CAAA80((Object_140CAAA80*)pArg1, nLocal6, nLocal7, (short)(*(unsigned short*)((char*)&nLocal1 + 0)), pLocal2);
}

// 0x0000000140BB6AF0
int sub_0000000140BB6AF0(Object_140BB6AF0* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000140A0D700(pArg1->n106, pArg1->n104);
    int nLocal2 = sub_0000000143A6B4B0((char const*)pArg3);
    int nLocal3 = 1;
    nLocal2 = ((Object_140BB6AF0_1*)sub_0000000140502C70((int*)(&nLocal2), (int*)(&nLocal3), (int*)(&nLocal1)))->n00;
    pArg1->n1A5D4 = nLocal2;
    return 1;
}

// 0x0000000140BB7A50
int sub_0000000140BB7A50_StashFill(D2GameStrc* ptGame, UNIT* hPlayer, const char* szCount)
{
    int nCount = szCount ? sub_0000000143A6B4B0(szCount) : -1;
    int nDone = 0;
    D2CoordStrc tAt;
    D2CoordStrc tDrop;
    UNITS_GetCoords(hPlayer, &tAt);
    ROOM* hRoom = ((ROOM*)GameGetActiveRoom(ptGame, UnitGetRoom(hPlayer), &tAt, &tDrop, true));
    D2ItemsTableStrc* ptTableDesc = DATATBLS_GetItemsTable((unsigned char)(*(GameVersion*)&ptGame->gameVersion));
#line 6145 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
    D2_ASSERT(ptTableDesc);
    int nFirst = (int)(ptTableDesc->ptArmor - ptTableDesc->tItems.data());
    int nArmors = (int)(ptTableDesc->ptMisc - ptTableDesc->ptArmor);
    int nPage = 4;
    D2ItemDropStrc tItem;
    memset(&tItem, 0, sizeof(tItem));
    tItem.hUnit = hPlayer;
    tItem.pGame = ptGame;
    tItem.wItemFormat = ptGame->wVersion;
    tItem.nSpawnType = 3;
    tItem.nX = tDrop.nX;
    tItem.nY = tDrop.nY;
    tItem.hRoom = hRoom;
    tItem.wUnitInitFlags = 1;
    tItem.nQuality = 2;
    tItem.nItemLvl = g_00000001499C1FD4;
    if (nCount <= nDone && hRoom)
    {
        bool bRoom = true;
        while (bRoom)
        {
            int nItem = sub_0000000140491090(UNITS_GetSeed(hPlayer), nArmors) + nFirst;
            if (!ptTableDesc->tItems[nItem].bSpawnable)
                continue;
            tItem.nId = sub_0000000140571070(nItem);
            UNIT* hItem = GAME_CreateItemEx(ptGame, (D2ItemCreateStrc*)(&tItem), 0);
#line 6184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
            if (!hItem)
            {
#line 6184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
                LogWrite("ItemCheats", 4, __FILE__, __LINE__, "Could not spawn: %u!", nItem);
                continue;
            }
            if (bRoom)
            {
                int nX;
                int nY;
                int nGrid = sub_00000001409F8DC0(hPlayer, (unsigned char)nPage, (*(GameVersion*)&ptGame->gameVersion) != (GameVersion)1 ? 1 : 0);
#line 6191 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
                if (INVENTORY_GetFreePosition(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), hItem, nGrid, &nX, &nY, (unsigned char)nPage))
                {
#line 6193 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
                    if (ITEMMODE_PickUpItem(hPlayer, UnitGetIdEx(hItem, __FILE__, __LINE__), 0, (unsigned int)100, (bool)1, 0))
                    {
                        const unsigned long long nOne = 1;
                        D2ItemPlaceStrc tHand;
                        D2ItemCellStrc tCell = { (unsigned short)nX, (unsigned short)nY };
                        D2ItemPlaceStrc tTo(nPage, tCell);
#line 6198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
                        int nItemId = UnitGetIdEx(hItem, __FILE__, __LINE__);
                        if (((bool(*)(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, unsigned long long, bool))sub_0000000140C664A0)(hPlayer, &tHand, &tTo, &nItemId, nOne, false))
                        {
                            ItemSetFlags(hItem, 0x4000, 0);
                            ((void(*)(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc))sub_0000000140DD98E0)(ptGame, hPlayer, hItem, 1, 2, tTo.nPage, tTo.n04, tTo.n0C, tTo.tCell);
                            UNITS_RefreshInventory(hPlayer, 1);
                        }
                    }
                }
                else
                {
                    bRoom = false;
                    sub_000000014054CAE0();
#line 6215 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
                    DUNGEON_AllocDrlgDelete(hRoom, UnitGetType(hItem), UnitGetIdEx(hItem, __FILE__, __LINE__));
                    UNITS_FreeCollisionPath(hItem);
                    UNITROOM_RemoveUnitFromRoom(hItem);
                    ITEMS_RemoveFromAllPlayers(ptGame, hItem);
                }
            }
        }
    }
    sub_0000000141974FF0()->Post(D2StashFillTask(hPlayer, nArmors, nFirst, ptTableDesc, tItem, ptGame, nCount, nPage, hRoom), nullptr, true);
    return 1;
}

// 0x0000000140BB8100
int PlrMsgCheats::StashWipe(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = pArg3 ? sub_0000000143A6B4B0((char const*)pArg3) : -1;
    int nLocal2;
    if (nLocal1 <= (nLocal2 = 0))
    {
        unsigned char nLocal4;
        Object_140BB8100 tLocal3;
        Object_140383FB0(&tLocal3, g_0000000145D05019, sub_0000000140335370(&nLocal4));
        Format(&tLocal3, (void*)"%d", 4);
        ItemGrindClear(pArg1, pArg2, c_str(&tLocal3));
        ((Inner_141321170*)(&tLocal3))->Inner_141321170::~Inner_141321170();
    }
    void* pLocal5 = sub_0000000140A6AB50(UNITS_GetInventory((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x18BC));
    for (; pLocal5; pLocal5 = sub_0000000140A6AB70(pLocal5))
    {
        if (nLocal1 == (++nLocal2) || nLocal1 < 0)
        {
            void* pLocal6 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 0, SharedInventoryGetProxyUnitId((int*)pLocal5));
            unsigned char nLocal7 = StatsGetState((UNIT*)pLocal6, 209) ? true : false;
            if (nLocal7)
            {
                break;
            }
            sub_0000000140BAACA0((Object_140C9ED20*)pArg1, (UNIT*)pLocal6, pArg3);
        }
    }
    return 1;
}

// 0x0000000140BB82C0
static void sub_0000000140BB82C0(void* pArg1, void* pArg2)
{
    Object_140BB82C0 tLocal1;
    tLocal1.n00 = 38;
    tLocal1.n04 = 0;
    tLocal1.n03 = 2;
    tLocal1.n01 = 2;
    tLocal1.n08 = 0;
    tLocal1.n02 = 0;
    tLocal1.a0A[0] = 73;
    tLocal1.a0A[1] = 0;
    bcStrNCopy(&tLocal1.n47, 256, pArg2, (void*)256);
    sub_0000000140C78580((D2ClientStrc*)(UnitGetClient((UNIT*)pArg1)), (D2TextMessageStrc*)((Object_140C78580*)(&tLocal1)));
}

// 0x0000000140BB8380
static void sub_0000000140BB8380(void* pArg1)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x10C0);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 4289 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    if (ITEMS_CheckIfStackable((UNIT*)pArg1))
    {
        int nLocal4 = ITEMS_GetMinStack((UNIT*)pArg1);
        int nLocal5 = ITEMSGetMaxStack((UNIT*)pArg1);
        int nLocal6 = sub_0000000140A20210((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg1)), nLocal5 - nLocal4) + nLocal4;
        sub_00000001409127B0((UNIT*)pArg1, 70, nLocal6, 0);
    }
    unsigned int nLocal7 = ptItemStats->n121;
    unsigned int nLocal8 = sub_0000000140A20210((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg1)), nLocal7 >> 1) + (nLocal7 >> 1);
    sub_00000001409127B0((UNIT*)pArg1, 72, nLocal8 < 255 ? (int)nLocal8 : 255, 0);
    sub_00000001409127B0((UNIT*)pArg1, 73, nLocal7 < 255 ? (int)nLocal7 : 255, 0);
    if (sub_0000000140912590((UNIT*)pArg1, 194, 0) > 0)
    {
        ItemSetFlags((UNIT*)pArg1, 0x800, 1);
    }
}

// 0x0000000140BB8540
int sub_0000000140BB8540(unsigned char nArg1, void* pArg2)
{
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    int nLocal1 = sub_00000001419D9380((Object_1419D9380*)pLocal2->p1270, (char*)pArg2, 0);
    if (nLocal1 >= 0)
    {
        return nLocal1;
    }
    return -1;
}

// 0x0000000140BB85A0
int sub_0000000140BB85A0(unsigned char nArg1, void* pArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    int nLocal2 = sub_00000001419D9380(pLocal1->pSkillLink, pArg2, 0);
    if (nLocal2 >= 0)
        return nLocal2;
    for (int nLocal3 = 0; nLocal3 < DataTablesGetNumSkills(nArg1); ++nLocal3)
    {
        D2SkillsTxt_inB85A0* pLocal4 = (D2SkillsTxt_inB85A0*)((const D2SkillsTxt_inB85A0*)SKILLS_GetSkillsTxtRecord(nArg1, nLocal3));
        if (!pLocal4)
            continue;
        int nLocal5 = pLocal4->n23C;
        if (nLocal5 < 0 || (unsigned long long)(long long)nLocal5 >= (unsigned long long)((void*)pLocal1->tbl1190.size()))
            continue;
        Object_140BB85A0* pLocal6 = (Object_140BB85A0*)sub_000000014038E6C0(nArg1, nLocal3);
        if (!pLocal6)
            continue;
        void* pLocal7 = StrGetStringById(pLocal6->an08[0]);
        Object_140BB85A0_1 tLocal8;
        sub_0000000140670D20(&tLocal8, pLocal7);
        if (!sub_0000000143776CB0(&tLocal8, pArg2))
            return nLocal3;
    }
    return -1;
}

// 0x0000000140BB8720
int sub_0000000140BB8720(unsigned char nArg1, void* pArg2)
{
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    int nLocal1 = sub_00000001419D9380((Object_1419D9380*)pLocal2->hMonsterStatsIdx, (char*)pArg2, 0);
    if (nLocal1 >= 0)
    {
        return *(unsigned short*)((char*)&nLocal1 + 0);
    }
    return -1;
}

// 0x0000000140BB8780
int sub_0000000140BB8780(void* pArg1)
{
    if (!pArg1)
    {
        return -1;
    }
    int nLocal2 = 0;
    nLocal2 = 13;
    int nLocal1 = 0;
    for (; nLocal1 < nLocal2; ++nLocal1)
    {
        if (!sub_0000000143776CB0((void*)((long long*)g_0000000145D07AA0)[nLocal1], pArg1))
        {
            return nLocal1;
        }
    }
    return -1;
}

// 0x0000000140BB8800
int sub_0000000140BB8800(void* pArg1)
{
    int nLocal2 = 0;
    nLocal2 = 254;
    int nLocal1 = 0;
    for (; nLocal1 < nLocal2; ++nLocal1)
    {
        if (!sub_0000000143776CB0((void*)((long long*)g_0000000145D07B90)[nLocal1], pArg1))
        {
            return nLocal1;
        }
    }
    return -1;
}

// 0x0000000140BB8870
int sub_0000000140BB8870(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void*)"Usage: stat=\"Stat Name\",Amount";
    void* pLocal2 = (void*)"Error: Unknown Stat Name: ";
    Object_140BB8870 tLocal3;
    sub_0000000140BBFF10(&tLocal3, pArg3);
    void* pLocal4 = strtok((char*)(&tLocal3), ",");
    if (!pLocal4)
    {
        sub_0000000140CCB9F0(pArg1, pLocal1, (void*)strlen((const char*)pLocal1), 0);
        return 0;
    }
    void* pLocal5 = strtok(0, ",");
    if (!pLocal5)
    {
        sub_0000000140CCB9F0(pArg1, pLocal1, (void*)strlen((const char*)pLocal1), 0);
        return 0;
    }
    int nLocal6 = sub_0000000143A6B4B0((char const*)pLocal5);
    int nLocal7 = sub_0000000140BB8540(pArg1->gameVersion, pLocal4);
    if (nLocal7 != -1)
    {
        if (nLocal7 == 6 || nLocal7 == 7)
        {
            nLocal6 <<= 8;
        }
        else
        {
            if (nLocal7 == 8 || nLocal7 == 9)
            {
                nLocal6 <<= 8;
            }
        }
        STATLIST_SetUnitStat((UNIT*)pArg2, nLocal7, nLocal6, 0);
        D2GAME_UpdateAttribute((UNIT*)pArg2, nLocal7, nLocal6, (UNIT*)pArg2, 0);
    }
    else
    {
        sub_0000000140CCB9F0(pArg1, pLocal2, (void*)strlen((const char*)pLocal2), 1);
        return 0;
    }
    return 1;
}

// 0x0000000140BB8A40
int sub_0000000140BB8A40(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void*)"Usage: Skill=\"Skill Name\",Level";
    void* pLocal2 = (void*)"Error: Unknown Skill Name: ";
    Object_140BB8A40 tLocal3;
    sub_0000000140BBFF10(&tLocal3, pArg3);
    void* pLocal4 = strtok((char*)(&tLocal3), ",");
    if (!pLocal4)
    {
        sub_0000000140CCB9F0(pArg1, pLocal1, (void*)strlen((const char*)pLocal1), 0);
        return 0;
    }
    void* pLocal5 = strtok(0, ",");
    if (!pLocal5)
    {
        sub_0000000140CCB9F0(pArg1, pLocal1, (void*)strlen((const char*)pLocal1), 0);
        return 0;
    }
    int nLocal6 = sub_0000000143A6B4B0((char const*)pLocal5);
    if (!nLocal6)
    {
        nLocal6 = 1;
    }
    int nLocal7 = sub_0000000140BB85A0(pArg1->gameVersion, pLocal4);
    if (nLocal7 != -1)
    {
        SKILLS_AssignSkill((UNIT*)pArg2, nLocal7, nLocal6, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrCheats.h", 246);
        ((void(*)(D2ClientStrc*, UNIT*, unsigned short, unsigned char, int))D2GAME_PACKETS_SendPacket0x21_UpdateSkills)(UnitGetClient((UNIT*)pArg2), (UNIT*)pArg2, *(unsigned short*)((char*)&nLocal7 + 0), *(unsigned char*)((char*)&nLocal6 + 0), 0);
    }
    else
    {
        sub_0000000140CCB9F0(pArg1, pLocal2, (void*)strlen((const char*)pLocal2), 1);
        return 0;
    }
    return 1;
}

// 0x0000000140BB8C10
int sub_0000000140BB8C10(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void*)"Usage: Sadd=\"Skill Name\"[,Level]";
    void* pLocal2 = (void*)"Error: Unknown Skill Name: ";
    Object_140BB8C10 tLocal3;
    sub_0000000140BBFF10(&tLocal3, pArg3);
    void* pLocal4 = strtok((char*)(&tLocal3), ",");
    if (!pLocal4)
    {
        sub_0000000140CCB9F0(pArg1, pLocal1, (void*)strlen((const char*)pLocal1), 0);
        return 0;
    }
    void* pLocal5 = strtok(0, ",");
    int nLocal6;
    if (!pLocal5)
    {
        nLocal6 = 0;
    }
    else
    {
        nLocal6 = sub_0000000143A6B4B0((char const*)pLocal5);
    }
    int nLocal7 = sub_0000000140BB85A0(pArg1->gameVersion, pLocal4);
    if (nLocal7 != -1)
    {
        SKILLS_AddSkill((UNIT*)pArg2, nLocal7);
        if (nLocal6)
        {
            SKILLS_AssignSkill((UNIT*)pArg2, nLocal7, nLocal6, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrCheats.h", 297);
            ((void(*)(D2ClientStrc*, UNIT*, unsigned short, unsigned char, int))D2GAME_PACKETS_SendPacket0x21_UpdateSkills)(UnitGetClient((UNIT*)pArg2), (UNIT*)pArg2, *(unsigned short*)((char*)&nLocal7 + 0), *(unsigned char*)((char*)&nLocal6 + 0), 0);
        }
    }
    else
    {
        sub_0000000140CCB9F0(pArg1, pLocal2, (void*)strlen((const char*)pLocal2), 1);
        return 0;
    }
    return 1;
}

// 0x0000000140BB8DD0
int sub_0000000140BB8DD0(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void*)"Usage: Sdel=\"Skill Name\"";
    void* pLocal2 = (void*)"Error: Unknown Skill Name: ";
    Object_140BB8DD0 tLocal3;
    sub_0000000140BBFF10(&tLocal3, pArg3);
    void* pLocal4 = strtok((char*)(&tLocal3), ",");
    if (!pLocal4)
    {
        sub_0000000140CCB9F0(pArg1, pLocal1, (void*)strlen((const char*)pLocal1), 0);
        return 0;
    }
    int nLocal5 = sub_0000000140BB85A0(pArg1->gameVersion, pLocal4);
    if (nLocal5 != -1)
    {
        SKILLS_AssignSkill((UNIT*)pArg2, nLocal5, 0, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrCheats.h", 338);
        ((void(*)(D2ClientStrc*, UNIT*, unsigned short, unsigned char, int))D2GAME_PACKETS_SendPacket0x21_UpdateSkills)(UnitGetClient((UNIT*)pArg2), (UNIT*)pArg2, *(unsigned short*)((char*)&nLocal5 + 0), 0, 1);
    }
    else
    {
        sub_0000000140CCB9F0(pArg1, pLocal2, (void*)strlen((const char*)pLocal2), 1);
        return 0;
    }
    return 1;
}

// 0x0000000140BB8F40
int sub_0000000140BB8F40(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void*)"Usage: MSpawn=\"Monster Name\",Amount,AI";
    void* pLocal2 = (void*)"Error: Unknown Monster Name: ";
    void* pLocal3 = (void*)"Error: Not enough room for spawning";
    void* pLocal4 = (void*)"Error: Monster has no stats";
    Object_140BB8F40 tLocal5;
    tLocal5.p08 = (void*)"Error: Monster not created";
    Object_140BB8F40_1 tLocal6;
    sub_0000000140BBFF10(&tLocal6, pArg3);
    void* pLocal7 = strtok((char*)(&tLocal6), ",");
    if (!pLocal7)
    {
        sub_0000000140CCB9F0(pArg1, pLocal1, (void*)strlen((const char*)pLocal1), 0);
        return 1;
    }
    int nLocal8;
    if ((char)((unsigned char*)pLocal7)[0] >= 48 && (char)((unsigned char*)pLocal7)[0] <= 57)
    {
        nLocal8 = sub_0000000143A6B4B0((char const*)pLocal7);
    }
    else
    {
        nLocal8 = (short)sub_0000000140BB8720(pArg1->gameVersion, pLocal7);
    }
    if (nLocal8 == -1 && nLocal8 >= 0 && nLocal8 < 751)
    {
        sub_0000000140CCB9F0(pArg1, pLocal2, (void*)strlen((const char*)pLocal2), 1);
        return 1;
    }
    int nLocal9 = 1;
    void* pLocal10 = 0;
    pLocal10 = strtok(0, ",");
    if (pLocal10)
    {
        nLocal9 = sub_0000000143A6B4B0((char const*)pLocal10);
    }
    pLocal10 = strtok(0, ",");
    int nLocal11 = sub_0000000140BB8780(pLocal10);
    if (nLocal11 == -1)
    {
        nLocal11 = 0;
    }
    int nLocal12 = 0;
    for (; nLocal12 < nLocal9; ++nLocal12)
    {
        Group_140BB8F40_13 tGroup13;
        tGroup13.nLocal13 = g_0000000149E9D6F8;
        tGroup13.nLocal14 = g_0000000149E9D6FC;
        tLocal5.p10 = ((void*)DATATBLS_GetMonStatsTxtRecord(pArg1->gameVersion, (short)(*(unsigned short*)((char*)&nLocal8 + 0))));
        if (!tLocal5.p10)
        {
            sub_0000000140CCB9F0(pArg1, pLocal4, (void*)strlen((const char*)pLocal4), 1);
            return 1;
        }
        sub_0000000140BAD3B0(UnitGetRoom((UNIT*)pArg2), (Object_140BAD3B0_1*)(&tGroup13.nLocal13), 3, 0x581, (ROOM**)(&tLocal5));
        if (!tLocal5.p00)
        {
            sub_0000000140CCB9F0(pArg1, pLocal3, (void*)strlen((const char*)pLocal3), 1);
            return 1;
        }
        void* pLocal15 = D2GAME_SpawnMonster(pArg1, tLocal5.p00, tGroup13.nLocal13, tGroup13.nLocal14, (short)(*(unsigned short*)((char*)&nLocal8 + 0)), 1, -1, 0);
        if (pLocal15)
        {
            if (nLocal11 == 7 || nLocal11 == 12)
            {
                SUNIT_SetAlignment((UNIT*)pLocal15, 2, 1);
                int nLocal16 = UnitGetType((UNIT*)pArg2);
                int nLocal17 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrCheats.h", 426);
                sub_0000000140CC45A0(pArg1, (UNIT*)pLocal15, nLocal17, nLocal16, 0, 0);
            }
            sub_0000000140CC00A0(pArg1, pLocal15, CMNACCESS_GetMonsterUnk30((UNIT*)pLocal15), nLocal11);
            EVENT_DeleteEvent(pArg1, (UNIT*)pLocal15, 2, 0);
            EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pLocal15), 2, pArg1->nFrame + 15, 0, 0, 0);
        }
        else
        {
            sub_0000000140CCB9F0(pArg1, tLocal5.p08, (void*)strlen((const char*)tLocal5.p08), 1);
            return 1;
        }
    }
    return 1;
}

// 0x0000000140BB93F0
int sub_0000000140BB93F0(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    Object_140BB93F0 tLocal1;
    tLocal1.p18 = (void*)"Error: Unknown Object Name: ";
    tLocal1.p20 = (void*)"Error: Not enough room for spawning";
    tLocal1.p30 = (void*)"Error: Object not created";
    tLocal1.p38 = UnitGetRoom((UNIT*)pArg2);
    Object_140BB93F0_1 tLocal2;
    sub_0000000140BBFF10(&tLocal2, pArg3);
    void* pLocal3 = strtok((char*)(&tLocal2), ",");
    int nLocal4;
    if ((char)((unsigned char*)pLocal3)[0] >= 48 && (char)((unsigned char*)pLocal3)[0] <= 57)
    {
        nLocal4 = sub_0000000143A6B4B0((char const*)pLocal3);
    }
    else
    {
        nLocal4 = sub_0000000140BB8800(pLocal3);
    }
    if (nLocal4 == -1 && nLocal4 > 0 && nLocal4 < DataTablesGetNumObjects(pArg1->gameVersion))
    {
        sub_0000000140CCB9F0(pArg1, tLocal1.p18, (void*)strlen((const char*)tLocal1.p18), 1);
        return 1;
    }
    tLocal1.p10 = strtok(0, ",");
    if (!tLocal1.p10)
    {
        strcpy((char*)tLocal1.p10, "1");
    }
    tLocal1.n08 = sub_0000000143A6B4B0((char const*)tLocal1.p10);
    int nLocal5 = 0;
    for (; nLocal5 < tLocal1.n08; ++nLocal5)
    {
        tLocal1.n00 = g_0000000149E9D6F8;
        tLocal1.n04 = g_0000000149E9D6FC;
        sub_0000000140BAD3B0((ROOM*)tLocal1.p38, (Object_140BAD3B0_1*)(&tLocal1), 3, 0x3E01, (ROOM**)(&tLocal1.p28));
        if (!tLocal1.p28)
        {
            sub_0000000140CCB9F0(pArg1, tLocal1.p20, (void*)strlen((const char*)tLocal1.p20), 1);
            return 1;
        }
        tLocal1.p40 = sub_0000000140C98E50(2, nLocal4, tLocal1.n00, tLocal1.n04, pArg1, (UNIT*)(tLocal1.p28), 1, 0, 0, 0);
        if (!tLocal1.p40)
        {
            sub_0000000140CCB9F0(pArg1, tLocal1.p30, (void*)strlen((const char*)tLocal1.p30), 1);
            return 1;
        }
    }
    return 1;
}

// 0x0000000140BB96D0
int sub_0000000140BB96D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    Object_14057F5D0_inB96D0 tLocal1;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal1));
    int nLocal2 = UnitGetGameX(pArg2);
    int nLocal3 = UnitGetGameY(pArg2);
    if (nLocal2 == 0 || nLocal3 == 0)
        return 0;
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 1;
    tLocal1.p08 = pArg2;
    tLocal1.n40 = nArg3;
    tLocal1.n68 = nArg4;
    tLocal1.n24 = nLocal2 + nArg5;
    tLocal1.n28 = nLocal3 + nArg6;
    tLocal1.n20 = nArg7;
    UNIT* pLocal4 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal1));
    D2ClientStrc* pLocal5 = UnitGetClient(pArg2);
    MISSILES_SyncToClient(pLocal5, pArg1, pLocal4, 1);
    return 1;
}

// 0x0000000140BB9820
int sub_0000000140BB9820(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = GameGetNextCastId((D2GameStrc*)pArg1);
    for (int nLocal2 = 0; nLocal2 < 25; ++nLocal2)
    {
        int nLocal3 = 20 - (nLocal2 / 5 << 3);
        sub_0000000140BB96D0((D2GameStrc*)pArg1, (UNIT*)pArg2, 32, nLocal1, 20 - (nLocal2 % 5 << 3), nLocal3, 101);
    }
    return 1;
}

// 0x0000000140BB98E0
int sub_0000000140BB98E0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = GameGetNextCastId((D2GameStrc*)pArg1);
    for (int nLocal2 = 0; nLocal2 < 49; ++nLocal2)
    {
        int nLocal3 = 14 - (nLocal2 / 7 << 2);
        sub_0000000140BB96D0((D2GameStrc*)pArg1, (UNIT*)pArg2, 32, nLocal1, 14 - (nLocal2 % 7 << 2), nLocal3, 39);
    }
    return 1;
}

// 0x0000000140BB99A0
static int sub_0000000140BB99A0(void* pArg1, Object_140BB99A0* pArg2, Object_140BB99A0_1* pArg3)
{
    if (!(char*)strchr((const char*)pArg1, 44))
    {
        pArg2->n00 = sub_0000000143A6B4B0((char const*)pArg1);
        pArg3->n00 = pArg2->n00 + 1;
        return 1;
    }
    Object_140BB99A0_2 tLocal1;
    sub_0000000140BC03B0((Registry_1409A3300*)(&tLocal1), pArg1);
    void* pLocal2 = strtok((char*)(&tLocal1), ", ");
    if (!pLocal2)
    {
        return 0;
    }
    pArg2->n00 = sub_0000000143A6B4B0((char const*)pLocal2);
    pLocal2 = strtok(0, ", ");
    if (!pLocal2)
    {
        return 0;
    }
    pArg3->n00 = sub_0000000143A6B4B0((char const*)pLocal2);
    return 1;
}

// 0x0000000140BB9AC0
static int sub_0000000140BB9AC0(void* pArg1, ROOM* pArg2, int nArg3, Fn_140BB9AC0 pArg4, UNIT* pArg5)
{
    void** pLocal1;
    unsigned int nLocal2;
    RoomGetClientRooms(pArg2, (ROOM***)(&pLocal1), (int*)(&nLocal2));
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        void* pLocal4 = pLocal1[(unsigned long long)nLocal3];
        UNIT* pLocal5 = (UNIT*)sub_000000014090E170((ROOM*)pLocal4);
        while (pLocal5)
        {
            UNIT* pLocal6 = sub_00000001409F4150(pLocal5);
            if (pArg4(pLocal5))
            {
                if (UnitGetType(pLocal5) == 3)
                {
                    if (pArg5)
                        ClientSend_SCMD_REMOVEMISSILE(UnitGetClient(pArg5), pLocal5);
                }
                else
                {
                    int nLocal7 = UnitGetIdEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 728);
                    int nLocal8 = UnitGetType(pLocal5);
                    ROOM* pLocal9 = UnitGetRoom(pLocal5);
                    DUNGEON_AllocDrlgDelete(pLocal9, nLocal8, nLocal7);
                }
                UNITS_FreeCollisionPath(pLocal5);
                UNITROOM_RemoveUnitFromRoom((UNIT*)((D2UnitStrc*)pLocal5));
                if (UnitGetType(pLocal5) == 4)
                    ITEMS_RemoveFromAllPlayers((D2GameStrc*)pArg1, pLocal5);
                if (UnitGetType(pLocal5) == 3)
                    GameFreeUnit((D2GameStrc*)pArg1, pLocal5);
            }
            pLocal5 = pLocal6;
        }
    }
    return 1;
}

// 0x0000000140BB9C60
static int sub_0000000140BB9C60(void* pArg1, void* pArg2, int nArg3)
{
    Object_140BB9C60 tLocal1 = {};
    return sub_0000000140BB9AC0(pArg1, (ROOM*)pArg2, nArg3, (Fn_140BB9AC0)((int(*)(void*))sub_0000000140BC1CC0(&tLocal1)), 0);
}

// 0x0000000140BB9D20
static int sub_0000000140BB9D20(void* pArg1)
{
    int nLocal1 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg1)), 0x2AC60);
    int nLocal3;
    void* pLocal2 = sub_0000000140BBF400(&nLocal3, &nLocal1, 0);
    void* pLocal5;
    void* pLocal4 = sub_00000001408A7800(&pLocal5);
    void* pLocal6;
    sub_0000000140BBF7D0(&pLocal6, pLocal4, pLocal2);
    Object_140BB9D20 tLocal9;
    int nLocal8;
    int nLocal7 = sub_000000014065C780(sub_0000000140A5F7A0(&nLocal8, SinceEpoch(&pLocal6, &tLocal9)));
    return nLocal7;
}

// 0x0000000140BB9DF0
static int sub_0000000140BB9DF0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    sub_0000000140BE26F0(pArg1, pArg2);
    return 0;
}

// 0x0000000140BB9E20
static int sub_0000000140BB9E20(unsigned char nArg1, Object_140BB9E20* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < g_00000001499C2914; ++nLocal1)
    {
        int nLocal2 = 0;
        for (; nLocal2 < 5; ++nLocal2)
        {
            if (pArg2->an78[nLocal2] <= 0)
                continue;
            if (ITEMS_CheckType(nArg1, g_00000001499C2720[nLocal1].n00, pArg2->an78[nLocal2]))
                break;
        }
        if (nLocal2 >= 5)
        {
            nLocal2 = 0;
            for (; nLocal2 < 7; ++nLocal2)
            {
                if (pArg2->an6A[nLocal2] <= 0)
                    break;
                if (ITEMS_CheckType(nArg1, g_00000001499C2720[nLocal1].n00, pArg2->an6A[nLocal2]))
                {
                    int nLocal3;
#line 1474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
                    D2_ASSERT_TEXT(DataTablesGetItemStatsByCode(nArg1, (unsigned int)(g_00000001499C2720[nLocal1].n04), &nLocal3), "DataTablesGetItemStatsByCode(ver, tDebugItemSearchTbl[i].dwCode, &nIndex)");
                    return nLocal3;
                }
            }
        }
    }
    return -1;
}

// 0x0000000140BB9F90
static bool sub_0000000140BB9F90(void* pArg1, void* pArg2)
{
    Object_140BB9F90 tLocal1;
    sub_0000000140495C10((char*)(&tLocal1), "%s\\%s%s", (void*)"data\\global\\items", pArg1, pArg2);
    return sub_00000001419A8ED0(&tLocal1);
}

// 0x0000000140BBA010
static void sub_0000000140BBA010(UNIT* pArg1)
{
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x671);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
    if (pLocal3->ac00[0] && !sub_0000000140BB9F90(pLocal3->ac00, (void*)".dc6"))
        sub_0000000141969E50((void*)"Couldn't find file %s!\n", pLocal3->ac00);
    if (pLocal3->ac20[0] && !sub_0000000140BB9F90(pLocal3->ac20, (void*)".dc6"))
        sub_0000000141969E50((void*)"Couldn't find file %s!\n", pLocal3->ac20);
    if (pLocal3->ac60[0] && !sub_0000000140BB9F90(pLocal3->ac60, (void*)".dc6"))
        sub_0000000141969E50((void*)"Couldn't find file %s!\n", pLocal3->ac60);
    if (pLocal3->ac40[0] && !sub_0000000140BB9F90(pLocal3->ac40, (void*)".dc6"))
        sub_0000000141969E50((void*)"Couldn't find file %s!\n", pLocal3->ac40);
}

// 0x0000000140BBA190
static int sub_0000000140BBA190(UNIT* pArg1, D2InventoryStrc* pArg2, UNIT* pArg3)
{
    UNIT* pLocal1 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg2);
    while (pLocal1)
    {
        Object_140BBA190 tLocal2;
        if ((tLocal2.p00 = (UNIT*)INVENTORY_UnitIsItem(pLocal1)) == pArg3)
        {
            if (pArg1)
            {
                g_00000001499C1FD8 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x78F);
                g_00000001499C1FDC = UnitGetType(pArg1);
            }
            else
                g_0000000149E9D708 = 1;
            return 1;
        }
        pLocal1 = (UNIT*)ItemGetNextItem(pLocal1);
    }
    UNIT* pLocal3 = INVENTORYGetHandItem(pArg2);
    if (pLocal3 && pLocal3 == pArg3)
    {
        if (pArg1)
        {
            g_00000001499C1FD8 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x7A1);
            g_00000001499C1FDC = UnitGetType(pArg1);
            g_0000000149E9D704 = 1;
        }
        else
            g_0000000149E9D708 = 1;
        return 1;
    }
    return 0;
}

// 0x0000000140BBA2C0
static int sub_0000000140BBA2C0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    void* pLocal2 = UNITS_GetInventory((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x7B5);
    return sub_0000000140BBA190((UNIT*)pArg2, (D2InventoryStrc*)pLocal2, (UNIT*)pLocal1);
}

// 0x0000000140BBA320
static void sub_0000000140BBA320(Object_140BBA320* pArg1, void* pArg2)
{
    g_0000000149E9D708 = 0;
    g_00000001499C1FD8 = 0xFFFFFFFF;
    g_00000001499C1FDC = 6;
    g_0000000149E9D704 = 0;
    void** pLocal1 = &pArg1->ap2238[0];
    for (int nLocal2 = 0; nLocal2 < 128; ++nLocal2)
    {
        void* pLocal3 = *pLocal1;
        while (pLocal3)
        {
            sub_0000000140BBA2C0(pArg1, pLocal3, pArg2);
            pLocal3 = SUNIT_GetNextUnitFromList(pLocal3);
        }
        ++pLocal1;
    }
    if (g_0000000149E9D704 == 0 && g_00000001499C1FD8 == -1 && g_00000001499C1FDC == 6)
    {
        for (unsigned int nLocal4 = 0; nLocal4 < g_00000001499C202C; ++nLocal4)
        {
            void* pLocal5 = sub_0000000140D7E2A0(pArg1, sub_0000000140ADECE0(pArg1->n106, g_00000001499C1FE0[(unsigned long long)nLocal4]));
            if (pLocal5 && sub_0000000140BBA190(nullptr, (D2InventoryStrc*)pLocal5, (UNIT*)pArg2))
            {
                g_00000001499C1FD8 = nLocal4;
                break;
            }
        }
    }
}

// 0x0000000140BBA490
static int sub_0000000140BBA490(D2GameStrc* pArg1, void* pArg2, D2RecipeStrc* pArg3, int nArg4)
{
    Object_140BBA490_1 tLocal1;
    if (!pArg3->n00)
    {
        sub_0000000140547870(&tLocal1, (void*)"Recipe #%d not enabled.", nArg4);
        sub_0000000140BB82C0(pArg2, &tLocal1);
        return 0;
    }
    if (pArg3->n01 > pArg1->bDifficultyLevel)
    {
        Object_140BBA490_3 tLocal2;
        if (pArg3->n01 == 1)
        {
            sub_0000000140547870(&tLocal2, (void*)"nightmare");
        }
        if (pArg3->n01 == 2)
        {
            sub_0000000140547870(&tLocal2, (void*)"hell");
        }
        sub_0000000140547870(&tLocal1, (void*)"Recipe #%d requires at least %s difficulty.", nArg4, &tLocal2);
        sub_0000000140BB82C0(pArg2, &tLocal1);
        return 0;
    }
    if (pArg3->n02 != 255 && pArg3->n02 != UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x9EF))
    {
        Object_140BBA490_4 tLocal3;
        switch ((int)pArg3->n02)
        {
        case 6:
            sub_0000000140547870(&tLocal3, (void*)"assassin");
            break;
        case 4:
            sub_0000000140547870(&tLocal3, (void*)"barbarian");
            break;
        case 3:
            sub_0000000140547870(&tLocal3, (void*)"paladin");
            break;
        case 1:
            sub_0000000140547870(&tLocal3, (void*)"sorceress");
            break;
        case 5:
            sub_0000000140547870(&tLocal3, (void*)"druid");
            break;
        case 0:
            sub_0000000140547870(&tLocal3, (void*)"amazon");
            break;
        case 2:
            sub_0000000140547870(&tLocal3, (void*)"necromancer");
            break;
        case 7:
            sub_0000000140547870(&tLocal3, (void*)"warlock");
        }
        sub_0000000140547870(&tLocal1, (void*)"Recipe #%d is class specific to %s.", nArg4, &tLocal3);
        sub_0000000140BB82C0(pArg2, &tLocal1);
        return 0;
    }
    if ((*(E8*)&pArg1->gameVersion) == (E8)1 && pArg3->n0E >= 100)
    {
        sub_0000000140547870(&tLocal1, (void*)"Recipe #%d is expansion only.", nArg4);
        sub_0000000140BB82C0(pArg2, &tLocal1);
        return 0;
    }
    return 1;
}

// 0x0000000140BBA7C0
bool sub_0000000140BBA7C0(void* pArg1, Object_140BBA7C0* pArg2)
{
    unsigned long long nLocal1 = strlen((const char*)pArg1);
    if (nLocal1 >= 78)
    {
        nLocal1 = 78;
    }
    unsigned char aLocal2[80];
    sub_0000000140BC0420(aLocal2, pArg1, (void*)(nLocal1 + 1));
    aLocal2[(nLocal1 + 1)] = 0;
    void* pLocal3 = strtok((char*)aLocal2, " =");
    if (!pLocal3)
    {
        return false;
    }
    if (gbMultiUnique)
    {
        if (pArg2)
        {
            pArg2->p00 = (void*)"spawn";
        }
        return true;
    }
    int nLocal4 = 0;
    for (; nLocal4 < 162; ++nLocal4)
    {
        if (!sub_0000000143776CB0((char*)pLocal3, (char*)((Object_140BBA7C0_1*)g_00000001499C0170 + nLocal4)))
        {
            pLocal3 = strtok(0, (const char*)g_0000000145D04FC3);
            if (((Object_140BBA7C0_1*)g_00000001499C0170)[nLocal4].n2C && (!pLocal3 || !strlen((const char*)pLocal3)))
            {
                return false;
            }
            if (pArg2)
            {
                pArg2->p00 = (Object_140BBA7C0_1*)g_00000001499C0170 + nLocal4;
            }
            return true;
        }
    }
    return false;
}

// 0x0000000140BBA980
int sub_0000000140BBA980(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    unsigned long long nLocal1 = strlen((const char*)pArg3);
    if (nLocal1 >= 256)
    {
        nLocal1 = 256;
    }
    unsigned char aLocal2[258];
    sub_0000000140BC03E0(aLocal2, pArg3, (void*)(nLocal1 + 1));
    aLocal2[(nLocal1 + 1)] = 0;
    void* pLocal3 = strtok((char*)aLocal2, " =");
    if (!pLocal3)
    {
        return 0;
    }
    if (gbMultiUnique)
    {
        sub_0000000140BAFD90((D2GameStrc*)pArg1, pArg2, pLocal3);
        return 1;
    }
    int nLocal4 = 0;
    for (; nLocal4 < 162; ++nLocal4)
    {
        if (!sub_0000000143776CB0((char*)pLocal3, (char*)((Object_140BBA980*)g_00000001499C0170 + nLocal4)))
        {
            pLocal3 = strtok(0, (const char*)g_0000000145D04FD3);
            if (((Object_140BBA980*)g_00000001499C0170)[nLocal4].n2C && (!pLocal3 || !strlen((const char*)pLocal3)))
            {
                return 0;
            }
            if (!nArg4 && !((Object_140BBA980*)g_00000001499C0170)[nLocal4].n28)
            {
                return 0;
            }
            return ((int (*)(void*, void*, void*))((Object_140BBA980*)g_00000001499C0170)[nLocal4].p20)(pArg1, pArg2, pLocal3);
        }
    }
    return 0;
}

// 0x0000000140BBAB80
void* sub_0000000140BBAB80(char* pArg1)
{
    char* pLocal1 = pArg1;
    if (!pLocal1)
        return nullptr;
    while (sub_0000000143AB13A0(*pLocal1))
    {
        ++pLocal1;
    }
    while (*pLocal1 && !sub_0000000143AB13A0(*pLocal1))
    {
        ++pLocal1;
    }
    return pLocal1;
}

// 0x0000000140BBAC50
static int sub_0000000140BBAC50_TestDamage(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int eType, int nAmount, int nLength)
{
    D2DamageStrc tDamage = {};
    switch (eType)
    {
    case 0:
        tDamage.nPhysicalDamage = nAmount;
        break;
    case 1:
        tDamage.nFireDamage = nAmount;
        break;
    case 2:
        tDamage.nLightningDamage = nAmount;
        break;
    case 3:
        tDamage.nMagicDamage = nAmount;
        break;
    case 4:
        tDamage.nColdDamage = nAmount;
        tDamage.nColdLength = nLength;
        break;
    case 5:
        tDamage.nPoisonDamage = nAmount;
        tDamage.nPoisonLength = nLength;
        tDamage.b0C = true;
        break;
    case 9:
        tDamage.nStunLength = nLength;
        break;
    case 11:
        tDamage.nBurnDamage = nAmount;
        tDamage.nBurnLength = nLength;
        break;
    case 12:
        tDamage.nFreezeLength = nLength;
        break;
    default:
        return 1;
    }
    tDamage.dwHitFlags |= 0x1000;
    tDamage.wResultFlags |= 0x4001;
    int nCastId = GetUnitCastId(hUnit);
    UnitSetCastId(hUnit, GameGetNextCastId(ptGame));
    SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
    SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hTarget, &tDamage);
    UnitSetCastId(hUnit, nCastId);
    return 1;
}

// 0x0000000140BBF430
void* sub_0000000140BBF430(Object_140BBF430* pArg1, void* pArg2, void* pArg3)
{
    Object_140BBF430_1 tLocal1;
    pArg1->p00 = sub_0000000140347B20(sub_0000000140BC04B0(&tLocal1, pArg2));
    return pArg1;
}

// 0x0000000140BBF480
void* sub_0000000140BBF480(Object_140BBF480* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    pArg1->n00 = ((Object_140BBF480_1*)sub_0000000140344420(pArg3))->n00;
    __stosb((unsigned char*)(&pArg1->n08), 0, 48);
    sub_0000000140BC1770((Object_140BC1770*)(&pArg1->n08));
    return pArg1;
}

// 0x0000000140BBF6D0
void* sub_0000000140BBF6D0(Object_140BBF6D0* pArg1, void* pArg2)
{
    *pArg1 = *(Object_140BBF6D0*)sub_0000000140BC0230(pArg2);
    return pArg1;
}

// 0x0000000140BBF7D0
void* sub_0000000140BBF7D0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal2;
    void* pLocal1;
    sub_00000001408A5820(pArg1, sub_0000000140BBF830(&pLocal1, SinceEpoch(pArg2, &pLocal2), pArg3));
    return pArg1;
}

// 0x0000000140BBF830
void* sub_0000000140BBF830(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal2;
    void* pLocal1 = sub_0000000140347B20(sub_0000000140344E70(&pLocal2, pArg2));
    void* pLocal4;
    void* pLocal3 = (void*)((char*)pLocal1 - (char*)sub_0000000140347B20(sub_0000000140BBF430((Object_140BBF430*)(&pLocal4), pArg3, 0)));
    sub_0000000140343210(pArg1, &pLocal3, 0);
    return pArg1;
}

// 0x0000000140BBF8D0
static bool sub_0000000140BBF8D0(Object_140BBF8D0_1* pArg1, Object_140BBF8D0_2* pArg2)
{
    return pArg1->p00->n80 == pArg2->n28;
}

// 0x0000000140BBF920
void sub_0000000140BBF920(Object_140BBF920* pArg1, void* pArg2)
{
    sub_000000014035C5D0(pArg1);
    void* pLocal1 = pArg1->p00;
    void* pLocal3 = ((void* (*)(void*, int, int))pArg1->p00->p00->p08)(pLocal1, 256, 8);
    void* pLocal4 = operator new(256, pLocal3);
    void* pLocal5 = sub_0000000140BC0230(pArg2);
    pArg1->p08 = sub_0000000140BBF660(pLocal4, pLocal5);
}

// 0x0000000140BBFBA0
void* sub_0000000140BBFBA0(Object_140BBFBA0* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5)
{
#line 264 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\Jobs.h"
    D2_ASSERT_TEXT_MESSAGE(!sub_000000014033AD00(&pArg1->n00), "!m_shutdown", "Cannot enqueue a job before initializing the job system or while shutting down!");
#line 267 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\Jobs.h"
    D2_ASSERT_ARGS(sub_0000000140356FE0(sub_0000000140357720(nArg5, 2)) || nArg4 == 0, "!(flags & JobMask::FileOperation) || pri == JobPriority::Normal", "\"FileOperation jobs may never be higher priority than normal or they may starve other critical work!\\n\" \"Ensure that all calls to EnqueueJob in code do not violate this rule!\"", sub_000000014034D470, "FileOperation jobs may never be higher priority than normal or they may starve other critical work!\nEnsure that all calls to EnqueueJob in code do not violate this rule!");
    if (sub_0000000140357710(sub_0000000140357720(nArg5, 2)))
        nArg4 = 0;
    void* pLocal1 = sub_0000000141974F10((void*)72, (void*)8);
    void* pLocal2 = operator new(72, pLocal1);
    void* pLocal3;
    sub_0000000140355620(&pLocal3, sub_0000000140354380(pLocal2, &pArg1->n1A8));
    ((Object_140BBFBA0_1*)sub_0000000140357520(&pLocal3))->n2B = nArg5;
    Object_140BBFBA0_2 tLocal4;
    void* pLocal5 = sub_0000000140BC10E0(&tLocal4, sub_0000000140BC02F0(pArg3));
    sub_0000000140BBF790(&((Object_140BBFBA0_3*)sub_0000000140357520(&pLocal3))->n08, pLocal5);
    void* pLocal6 = sub_0000000140357540(&pArg1->n1A0);
    void* pLocal7 = sub_0000000140363580(&pLocal3);
    sub_0000000141975770(pLocal6, pLocal7, nArg4);
    sub_00000001403555E0((void**)pArg2, &pLocal3);
    sub_0000000140356950(&pLocal3);
    return pArg2;
}

// 0x0000000140BBFF10
void sub_0000000140BBFF10(void* pArg1, void* pArg2)
{
    ((void(*)(void*, void*, int))SStrCopySafe)(pArg1, pArg2, 80);
}

// 0x0000000140BC0040
void* sub_0000000140BC0040(Object_140BC0040* pArg1, Object_140BC0040* pArg2, unsigned char nArg3)
{
    return (void*)(pArg2 - pArg1);
}

// 0x0000000140BC00E0
void* sub_0000000140BC00E0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 12;
    memcpy(pArg3, pArg1, nLocal1 * 12);
    return &((Object_140BC00E0*)pArg3)[nLocal1];
}

// 0x0000000140BC01E0
int sub_0000000140BC01E0(void* pArg1)
{
    return 0x4000;
}

// 0x0000000140BC0380
void sub_0000000140BC0380(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)20, (const char*)pArg2);
}

// 0x0000000140BC03B0
void sub_0000000140BC03B0(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)100, (const char*)pArg2);
}

// 0x0000000140BC03E0
void* sub_0000000140BC03E0(void* pArg1, void* pArg2, void* pArg3)
{
    return ((void*(*)(void*, void*, void*, void*))bcStrNCopy)(pArg1, (void*)258, pArg2, pArg3);
}

// 0x0000000140BC0420
void* sub_0000000140BC0420(void* pArg1, void* pArg2, void* pArg3)
{
    return ((void*(*)(void*, void*, void*, void*))bcStrNCopy)(pArg1, (void*)80, pArg2, pArg3);
}

// 0x0000000140BC04B0
void* sub_0000000140BC04B0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    if (0)
    {
        void* pLocal2 = (void*)(long long)sub_0000000140BC4240(pArg2);
        void* pLocal3;
        pLocal1 = sub_0000000140343210(&pLocal3, &pLocal2, nullptr);
    }
    else
    {
        void* pLocal4;
        if (0 != 1)
        {
            long long nLocal5 = (long long)sub_0000000140BC4240(pArg2) * 0x34630B8A000;
            void* pLocal6;
            pLocal4 = sub_0000000140343210(&pLocal6, &nLocal5, nullptr);
        }
        else
        {
            void* pLocal7;
            if (0)
            {
                void* pLocal8 = (void*)(long long)sub_0000000140BC4240(pArg2);
                void* pLocal9;
                pLocal7 = sub_0000000140343210(&pLocal9, &pLocal8, nullptr);
            }
            else
            {
                long long nLocal10 = (long long)sub_0000000140BC4240(pArg2) * 0x34630B8A000;
                void* pLocal11;
                pLocal7 = sub_0000000140343210(&pLocal11, &nLocal10, nullptr);
            }
            void* pLocal12 = pLocal7;
            void* pLocal13;
            pLocal4 = sub_0000000140344E70(&pLocal13, pLocal12);
        }
        void* pLocal14 = pLocal4;
        void* pLocal15;
        pLocal1 = sub_0000000140344E70(&pLocal15, pLocal14);
    }
    void* pLocal16 = pLocal1;
    sub_0000000140344E70(pArg1, pLocal16);
    return pArg1;
}

// 0x0000000140BC0770
void* sub_0000000140BC0770(Object_140BC0770* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014099D800(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    void* pLocal1 = &pArg1->p00[pArg1->n08];
    int* pLocal2 = (int*)operator new(4, pLocal1);
    *pLocal2 = *(int*)sub_0000000140485570(pArg2);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000140BC09F0
static void* sub_0000000140BC09F0(Object_140BC09F0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_0000000140BBF8D0((Object_140BBF8D0_1*)(&pArg3), (Object_140BBF8D0_2*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x0000000140BC0AC0
void* sub_0000000140BC0AC0(Object_140BC0AC0* pArg1)
{
    return sub_0000000140BC0A80(&pArg1->n04);
}

// 0x0000000140BC0B70
void* sub_0000000140BC0B70(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = pArg3;
    for (; sub_0000000140BC1AF0(&pArg4, &pArg5); sub_0000000140BC1D30(&pArg4))
    {
        void* pLocal2 = sub_0000000140BC3700(pArg1);
        Object_140BC1680* pLocal3 = (Object_140BC1680*)operator new(24, pLocal2);
        Object_140BC1680_1* pLocal4 = (Object_140BC1680_1*)sub_0000000140BC1CF0(&pArg4);
        sub_0000000140BC1680(pLocal3, pLocal4);
        sub_0000000140BC3DE0(pArg1, pLocal2, pArg3);
        if (pLocal1 == pArg3)
            pLocal1 = pLocal2;
    }
    sub_0000000140BC1610(pArg2, pLocal1);
    return pArg2;
}

// 0x0000000140BC0D00
void* sub_0000000140BC0D00(void* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4, unsigned long long nArg5)
{
    if (pArg4 > (void*)nArg2)
    {
        return (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    if (!nArg5)
    {
        return pArg4;
    }
    unsigned long long nLocal1 = (unsigned long long)pArg4;
    for (; nLocal1 < nArg2; ++nLocal1)
    {
        unsigned long long nLocal2 = 0;
        for (; nLocal2 < nArg5; ++nLocal2)
        {
            if (sub_000000014033E410((char)((Object_140BC0D00*)((char*)pArg1 + nLocal1))->n00, (char)((Object_140BC0D00_1*)((char*)pArg3 + nLocal2))->n00))
            {
                return (void*)nLocal1;
            }
        }
    }
    return (void*)0xFFFFFFFFFFFFFFFFULL;
}

// 0x0000000140BC0E40
void* sub_0000000140BC0E40(Object_140BC0E40* pArg1, void* pArg2, void** pArg3, int* pArg4, int* pArg5, void** pArg6, Object_140BC0E40_1* pArg7, void** pArg8, int* pArg9, int* pArg10, void** pArg11)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = *pArg3;
    pArg1->n10 = *pArg4;
    pArg1->n14 = *pArg5;
    pArg1->p18 = *pArg6;
    pArg1->t20 = *pArg7;
    pArg1->pE8 = *pArg8;
    pArg1->nF0 = *pArg9;
    pArg1->nF4 = *pArg10;
    pArg1->pF8 = *pArg11;
    return pArg1;
}

// 0x0000000140BC0FF0
void* sub_0000000140BC0FF0(Object_140BC0FF0* pArg1, void** pArg2, int* pArg3, int* pArg4, void** pArg5, Object_140BC0FF0_1* pArg6, void** pArg7, int* pArg8, int* pArg9, void** pArg10)
{
    pArg1->p00 = *pArg2;
    pArg1->n08 = *pArg3;
    pArg1->n0C = *pArg4;
    pArg1->p10 = *pArg5;
    pArg1->t18 = *pArg6;
    pArg1->pE0 = *pArg7;
    pArg1->nE8 = *pArg8;
    pArg1->nEC = *pArg9;
    pArg1->pF0 = *pArg10;
    return pArg1;
}

// 0x0000000140BC1280
void* sub_0000000140BC1280(Object_140BC1280_1* pArg1, void* pArg2)
{
    *(Object_140BC1280*)pArg1 = *(Object_140BC1280*)sub_0000000140BC02E0(pArg2);
    pArg1->n10 = 1;
    return pArg1;
}

// 0x0000000140BC1490
void* sub_0000000140BC1490(void* pArg1, void* pArg2)
{
    sub_0000000140BC11D0(pArg1, pArg2);
    sub_0000000140BC3C60(pArg1);
    void* pLocal1;
    void* pLocal2 = *(void**)sub_0000000140BC4410(pArg2, &pLocal1);
    void* pLocal3 = pLocal2;
    void* pLocal4;
    void* pLocal5 = *(void**)sub_0000000140BC4120(pArg2, &pLocal4);
    void* pLocal6 = pLocal5;
    void* pLocal7;
    void* pLocal8 = *(void**)sub_0000000140BC40E0(pArg1, &pLocal7);
    void* pLocal9 = pLocal8;
    void* pLocal10 = pLocal9;
    Object_140BC1490 tLocal11;
    ((void*(*)(void*, void*, void*, void*, ...))sub_0000000140BC0B70)(pArg1, &tLocal11, pLocal10, pLocal6, pLocal3);
    return pArg1;
}

// 0x0000000140BC1640
void* sub_0000000140BC1640(Object_140BC1640* pArg1, void* pArg2)
{
    pArg1->t10 = *(Object_140BC1640_1*)sub_0000000140BC0CF0(pArg2);
    return pArg1;
}

// 0x0000000140BC1680
void* sub_0000000140BC1680(Object_140BC1680* pArg1, Object_140BC1680_1* pArg2)
{
    pArg1->t10 = *pArg2;
    return pArg1;
}

// 0x0000000140BC1770
void* sub_0000000140BC1770(Object_140BC1770* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->p10 = 0;
    sub_0000000140BC16E0(&pArg1->n18);
    return pArg1;
}

// 0x0000000140BC18A0
void sub_0000000140BC18A0(Object_140BC18A0* pArg1)
{
    if (pArg1->n10 != 0)
        sub_0000000140BC2A50((Object_140BC2A50_1*)(&pArg1->n00));
}

// 0x0000000140BC19B0
void sub_0000000140BC19B0(Object_140BC19B0* pArg1)
{
    sub_0000000140BC1940(&pArg1->n158);
    sub_0000000140BC1920(&pArg1->n40);
}

// 0x0000000140BC19F0
void* sub_0000000140BC19F0(Object_140BC19F0* pArg1, Object_140BC19F0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->f14 = pArg2->f14;
    pArg1->f18 = pArg2->f18;
    sub_0000000140A1B430(&pArg1->n20, &pArg2->n20);
    sub_0000000140A1B3C0(&pArg1->n60, &pArg2->n60);
    return pArg1;
}

// 0x0000000140BC1B40
void* sub_0000000140BC1B40(Object_140BC1B40* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001403EDFF0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140BBF520(&nLocal3, sub_0000000140BC36D0(pArg1, &nLocal2));
    sub_0000000140BC3DA0(pArg1);
    Object_140BC1B40_1** pLocal4 = (Object_140BC1B40_1**)sub_0000000140BC3970(pArg1, sub_00000001403ED120(&nLocal1, pArg2));
    Object_140BC1B40_1** pLocal5 = (Object_140BC1B40_1**)sub_0000000140BC38B0(pArg1, pLocal4, pArg2);
    Object_140BC1B40_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140BC1B40_1*)sub_0000000140BC3FA0(&nLocal3, (void*)1);
        void* pLocal7 = operator new(64, pLocal6);
        void* pLocal8 = sub_0000000140352D60(pArg2);
        Object_140BC1B40_1* pLocal9 = *pLocal4;
        sub_0000000140BBF360(pLocal7, pLocal9, g_0000000145D05049, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000140BC3740(pArg1);
    }
    return &pLocal6->n10;
}

// 0x0000000140BC1E90
int sub_0000000140BC1E90(void* pArg1, UNIT* pArg2)
{
    return UnitGetType(pArg2) == 4 ? 1 : 0;
}

// 0x0000000140BC20D0
bool sub_0000000140BC20D0(Object_140BC20D0* pArg1)
{
    int nLocal1 = pArg1->n10;
    D2SeedStrc* pLocal2 = UNITS_GetSeed(pArg1->p08);
    int nLocal3 = sub_0000000140491090(pLocal2, nLocal1) + pArg1->n14;
    void* pLocal4 = pArg1->p18;
    if (!((Object_140BC20D0_1*)sub_000000014098BBE0(pLocal4, (void*)(long long)nLocal3))->n143)
        return false;
    Object_140BC20D0_2 tLocal5;
    tLocal5 = pArg1->t20;
    tLocal5.n20 = sub_0000000140571070(nLocal3);
    UNIT* pLocal6 = (UNIT*)GAME_CreateItemEx((D2GameStrc*)(pArg1->pE8), (D2ItemCreateStrc*)(&tLocal5), 0);
    if (!pLocal6)
    {
        LogWrite((char const*)"ItemCheats", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x186E, (char const*)"Could not spawn: %u!", nLocal3);
        return false;
    }
    int nLocal7 = 1;
    unsigned char nLocal8 = 0;
    for (void* pLocal9 = sub_0000000140A6AB50(UNITS_GetInventory((UNIT*)pArg1->p08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1875)); pLocal9; pLocal9 = sub_0000000140A6AB70(pLocal9))
    {
        if (pArg1->nF0 == nLocal7 || pArg1->nF0 < 0)
        {
            int nLocal10 = SharedInventoryGetProxyUnitId((int*)pLocal9);
            Object_140C9ED20* pLocal11 = pArg1->pE8;
            UNIT* pLocal12 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pLocal11, 0, nLocal10);
            unsigned char nLocal13 = StatsGetState(pLocal12, 209) ? true : false;
            if (nLocal13)
                break;
            int nLocal14 = sub_00000001409F8DC0(pLocal12, pArg1->nF4, Byte(pArg1->pE8->n106) != Byte(1) ? 1 : 0);
            unsigned char nLocal15 = pArg1->nF4;
            Object_140A74310* pLocal16 = (Object_140A74310*)UNITS_GetInventory(pLocal12, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1882);
            UNIT* pLocal17;
            int nLocal18;
            int nLocal19;
            int nLocal20;
            if (INVENTORY_GetFreePosition(pLocal16, pLocal6, nLocal14, &nLocal18, &nLocal19, nLocal15) && (nLocal20 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1884), (pLocal17 = pArg1->p08, ITEMMODE_PickUpItem(pLocal17, nLocal20, 0, (unsigned int)100, (bool)1, 0))))
            {
                int nLocal21 = nLocal18 | nLocal19 << 16;
                int nLocal22 = UnitGetIdEx(pLocal12, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1887);
                int nLocal23 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1887);
                MSG_SendDwords3(69, nLocal23, nLocal22, nLocal21);
                UNITS_RefreshInventory(pLocal12, 1);
                nLocal8 = 1;
                break;
            }
        }
        ++nLocal7;
    }
    if (!nLocal8)
    {
        *pArg1->p00 = 0;
        sub_000000014054CAE0();
        int nLocal24 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x189C);
        int nLocal25 = UnitGetType(pLocal6);
        ROOM* pLocal26 = pArg1->pF8;
        DUNGEON_AllocDrlgDelete(pLocal26, nLocal25, nLocal24);
        UNITS_FreeCollisionPath(pLocal6);
        UNITROOM_RemoveUnitFromRoom(pLocal6);
        ITEMS_RemoveFromAllPlayers((D2GameStrc*)(pArg1->pE8), pLocal6);
    }
    return true;
}

// 0x0000000140BC2960
int sub_0000000140BC2960(void* pArg1, void* pArg2)
{
    return UnitGetType((UNIT*)pArg2) && UnitGetType((UNIT*)pArg2) != 5 && UnitGetType((UNIT*)pArg2) != 2;
}

// 0x0000000140BC2A50
static void sub_0000000140BC2A50(Object_140BC2A50_1* pArg1)
{
    int nLocal1 = UnitGetIdEx((UNIT*)pArg1->p08->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1779);
    void* pLocal2 = UnitGetRoom((UNIT*)pArg1->p08->p00);
    DUNGEON_AllocDrlgDelete((ROOM*)pLocal2, 1, nLocal1);
    GameFreeUnit((D2GameStrc*)pArg1->p00->p00, (UNIT*)((D2UnitStrc*)pArg1->p08->p00));
}

// 0x0000000140BC2B30
int sub_0000000140BC2B30(void* pArg1, void* pArg2)
{
    return UnitGetType((UNIT*)pArg2) == 1 && UnitIsDead((UNIT*)pArg2);
}

// 0x0000000140BC2BD0
bool sub_0000000140BC2BD0(Object_140BC2BD0_1* pArg1, unsigned char nArg2)
{
    unsigned char nLocal1 = 1;
    while (nLocal1)
    {
        while (sub_000000014054C700())
        {
            void* pLocal2 = sub_0000000141974FF0();
            sub_00000001419755C0((Object_1419755C0*)pLocal2, 0, 255, 1);
        }
        if (nLocal1)
        {
            sub_000000014054C740(Object_140BBF600(Object_140BC2BD0{ nLocal1, (void**)(&pArg1->n00), (int*)(&pArg1->n08), (int*)(&pArg1->n0C), (void**)(&pArg1->n10), (Object_140BC0E40_1*)(&pArg1->n18), (void**)(&pArg1->nE0), (int*)(&pArg1->nE8), (int*)(&pArg1->nEC), (void**)(&pArg1->nF0) }));
        }
    }
    return true;
}

// 0x0000000140BC2F30
void sub_0000000140BC2F30(Object_140BC2F30_1* pArg1, void* pArg2)
{
    Object_140BC2F30 tLocal1;
    tLocal1 = *(Object_140BC2F30*)sub_0000000140BC3190(&pArg1->n08);
    sub_0000000140BC2DB0(&tLocal1, *(void**)sub_0000000140352180(pArg2));
}

// 0x0000000140BC3240
void sub_0000000140BC3240(UNIT* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
        return;
    int nLocal1 = StatsGetCurrentStat(pArg1, nArg2, 0);
    int nLocal2 = nLocal1 + nArg3;
    if (nLocal2 < 0)
    {
        STATLIST_SetUnitStat(pArg1, nArg2, 0, 0);
        return;
    }
    if (!UnitGetType(pArg1))
    {
        switch (nArg2)
        {
        case 14:
            if (nLocal2 > UNITS_GetInventoryGoldLimit(pArg1))
            {
                STATLIST_SetUnitStat(pArg1, nArg2, 0, 0);
                return;
            }
            break;
        case 15:
            if (nLocal2 > sub_00000001409FF0E0(pArg1))
            {
                STATLIST_SetUnitStat(pArg1, nArg2, 0, 0);
                return;
            }
        }
    }
    sub_0000000140912830(pArg1, nArg2, nArg3, 0);
}

// 0x0000000140BC3370
void StatsSetCurrentStat(UNIT* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
        return;
    if (nArg3 < 0)
    {
        STATLIST_SetUnitStat(pArg1, nArg2, 0, 0);
        return;
    }
    if (!UnitGetType(pArg1))
    {
        switch (nArg2)
        {
        case 14:
            if (nArg3 > UNITS_GetInventoryGoldLimit(pArg1))
            {
                STATLIST_SetUnitStat(pArg1, nArg2, 0, 0);
                return;
            }
            break;
        case 15:
            if (nArg3 > sub_00000001409FF0E0(pArg1))
            {
                STATLIST_SetUnitStat(pArg1, nArg2, 0, 0);
                return;
            }
        }
    }
    STATLIST_SetUnitStat(pArg1, nArg2, nArg3, 0);
}

// 0x0000000140BC35A0
void* sub_0000000140BC35A0(D2GameStrc* pArg1, void* pArg2)
{
    void* pLocal1 = &((Object_140BC35A0*)UnitGetPlayerInfo((UNIT*)pArg2))->n58;
    unsigned long long nLocal2 = (unsigned long long)(unsigned int)pArg1->bDifficultyLevel << 3;
    return ((Object_140BC35A0_2*)((char*)pLocal1 + nLocal2))->p00;
}

// 0x0000000140BC3AF0
void sub_0000000140BC3AF0(Object_140BC3AF0* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->n10 = pArg1->n10 & 0x8000000000000000 | 0x31D;
    pArg1->n10 |= (long long)0x8000000000000000;
}

// 0x0000000140BC45E0
void sub_0000000140BC45E0(Object_140BC45E0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140BC3700(pArg1);
    void* pLocal2 = operator new(24, pLocal1);
    void* pLocal3 = sub_0000000140BC0CF0(pArg2);
    sub_0000000140BC1640((Object_140BC1640*)pLocal2, pLocal3);
    sub_0000000140BC3DE0(pArg1, pLocal1, &pArg1->n00);
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140BAA720, 0x0000000140BAB060, 0x0000000140BB1E00, 0x0000000140BB2AF0, 0x0000000140BB6B80
