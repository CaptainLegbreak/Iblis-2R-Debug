// Source/D2Game/Player/PlrSave.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 65 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <stdbool.h>
#include <stddef.h>
#include <cstring>
#include <string.h>
#include "D2Assert.h"
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "Fog/NarrowCast.h"
#include "D2R/ItemData.h"
#include "D2Game/PlayerPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct AffixArray;
struct Allocator_1436E8960;
struct Array_140BE0B40;
struct D2AssertSite;
struct D2ClientGlobalsStrc;
struct D2InventoryStrc;
struct D2ItemSpotStrc;
struct D2ItemsTxt;
struct D2LegacyItemSave;
struct D2LegacyItemSeen;
struct D2PlayerDataStrc;
struct D2PlayerPetListStrc;
struct D2Record140311AA0Strc;
struct D2RollbackGuard;
struct D2SkillsTxt_inD6700;
struct D2StatListStrc;
struct D2UnitStrc;
struct D2WaypointDataStrc;
struct Element_140BE0B40;
struct Game;
struct Guid;
struct Interface_140BD6700;
struct Inventory;
struct ItemStatCostTxt;
struct ItemsTxt;
struct MagicAffix;
struct MagicAffixTable;
struct Object_1404D3960;
struct Object_1409156D0_2;
struct Object_140A40AB0;
struct Object_140A4B3E0_1;
struct Object_140A6CA10;
struct Object_140BCB140;
struct Object_140BCB140_1;
struct Object_140BCB140_3;
struct Object_140BCB140_4;
struct Object_140BCB140_5;
struct Object_140BCB140_6;
struct Object_140BCB140_7;
struct Object_140BCB140_8;
struct Object_140BCBB20;
struct Object_140BCBB20_1;
struct Object_140BCBB20_2;
struct Object_140BCFCE0;
struct Object_140BCFCE0_1;
struct Object_140BCFD40;
struct Object_140BCFD40_1;
struct Object_140BCFF30;
struct Object_140BCFF30_2;
struct Object_140BCFF30_3;
struct Object_140BCFF30_4;
struct Object_140BCFF30_5;
struct Object_140BCFF30_6;
struct Object_140BCFF30_7;
struct Object_140BCFF30_8;
struct Object_140BD0490;
struct Object_140BD0490_1;
struct Object_140BD0490_4;
struct Object_140BD0490_5;
struct Object_140BD0490_6;
struct Object_140BD0490_7;
struct Object_140BD0490_8;
struct Object_140BD0A40;
struct Object_140BD0A40_1;
struct Object_140BD0A40_2;
struct Object_140BD0A40_3;
struct Object_140BD0D80;
struct Object_140BD0D80_1;
struct Object_140BD1C90;
struct Object_140BD1C90_1;
struct Object_140BD1D10;
struct Object_140BD1D10_1;
struct Object_140BD2070;
struct Object_140BD2070_1;
struct Object_140BD2070_2;
struct Object_140BD2070_3;
struct Object_140BD2070_4;
struct Object_140BD2070_5;
struct Object_140BD3120;
struct Object_140BD3120_1;
struct Object_140BD3450;
struct Object_140BD3510;
struct Object_140BD3510_1;
struct Object_140BD35B0;
struct Object_140BD35B0_2;
struct Object_140BD3980_2;
struct Object_140BD3980_3;
struct Object_140BD3C20;
struct Object_140BD3C20_10;
struct Object_140BD3C20_11;
struct Object_140BD3C20_12;
struct Object_140BD3C20_13;
struct Object_140BD3C20_14;
struct Object_140BD3C20_1;
struct Object_140BD3C20_3;
struct Object_140BD3C20_4;
struct Object_140BD3C20_5;
struct Object_140BD3C20_7;
struct Object_140BD3C20_8;
struct Object_140BD3C20_9;
struct Object_140BD45B0;
struct Object_140BD45B0_1;
struct Object_140BD47A0;
struct Object_140BD47A0_1;
struct Object_140BD47A0_2;
struct Object_140BD47A0_3;
struct Object_140BD47A0_4;
struct Object_140BD4920;
struct Object_140BD4A90;
struct Object_140BD4A90_1;
struct Object_140BD4E60;
struct Object_140BD61D0;
struct Object_140BD61D0_1;
struct Object_140BD6700;
struct Object_140BD6700_10;
struct Object_140BD6700_11;
struct Object_140BD6700_2;
struct Object_140BD6700_3;
struct Object_140BD6700_4;
struct Object_140BD6700_5;
struct Object_140BD6700_6;
struct Object_140BD8740;
struct Object_140BD8740_10;
struct Object_140BD8740_11;
struct Object_140BD8740_12;
struct Object_140BD8740_13;
struct Object_140BD8740_15;
struct Object_140BD8740_2;
struct Object_140BD8740_3;
struct Object_140BD8740_5;
struct Object_140BD8740_6;
struct Object_140BD8740_7;
struct Object_140BD8740_8;
struct Object_140BD8740_9;
struct Object_140BD9EB0;
struct Object_140BD9EB0_1;
struct Object_140BDA620;
struct Object_140BDA730;
struct Object_140BDA730_1;
struct Object_140BDA730_2;
struct Object_140BDA730_3;
struct Object_140BDA730_4;
struct Object_140BDA730_6;
struct Object_140BDAE60;
struct Object_140BDAE60_1;
struct Object_140BDAE60_2;
struct Object_140BDB030;
struct Object_140BDB030_1;
struct Object_140BDBF20;
struct Object_140BE0930;
struct Object_140BE0A10;
struct Object_140BE0BA0;
struct Object_140BE0F30;
struct Object_140BE0F30_1;
struct Object_140BE0F30_2;
struct Object_140BE0F30_3;
struct Object_140BE12E0;
struct Object_140BE12E0_inD0A40;
struct Object_140BE9080_1;
struct Object_140BE9080_2;
struct Object_140C05090;
struct Object_140C83770;
struct Object_140C837A0;
struct Object_140C83A00;
struct Object_140C9ED20;
struct Object_140D77610_1;
struct Object_1419F3B90;
struct Registry_1409A3300;
struct RunesTxt;
struct SetItemsTxt;
struct StatEntry;
struct StatList;
struct UniqueItemsTxt;
struct VerifySite;
struct sub_0000000140A6AC50_Record;

typedef struct D2GameStrc D2GameStrc;
typedef struct UNIT UNIT;
typedef struct Object_140A6A180 Object_140A6A180;
typedef struct Object_140BCFD40_1 Object_140BCFD40_1;
typedef struct Object_140BCFF30 Object_140BCFF30;
typedef struct Object_140BCFF30_1 Object_140BCFF30_1;
typedef struct Object_140BCFF30_2 Object_140BCFF30_2;
typedef struct Object_140BCFF30_3 Object_140BCFF30_3;
typedef struct Object_140BCFF30_4 Object_140BCFF30_4;
typedef struct Object_140BCFF30_5 Object_140BCFF30_5;
typedef struct Object_140BCFF30_6 Object_140BCFF30_6;
typedef struct Object_140BCFF30_7 Object_140BCFF30_7;
typedef struct Object_140BCFF30_8 Object_140BCFF30_8;
typedef int QsortCompare(const void*, const void*);
enum class Byte : unsigned char {};
enum
{
    PLAYER_SAVE_PREVIOUS_VERSION19 = 96,
};

struct AffixArray
{
    MagicAffix* sub_000000014068A280() const;   // 0x000000014068A280
    void* a[4];
};
struct Array_140BE0B40
{
    Element_140BE0B40& operator[](unsigned long long);   // 0x0000000140BE0B40
    void* _unk0x00[1];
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
#pragma pack(push, 1)
struct D2LegacyItemSave
{
    unsigned char n00;                      // 0x00
    unsigned char nSocketed;                // 0x01
    unsigned int dwCode;                    // 0x02
    int nItemClass;                         // 0x06
    char _unk0x0A[0x16];
    unsigned int dwFlags;                   // 0x20
    char ab24[4];                           // 0x24
    unsigned int n28;                       // 0x28
    unsigned int n2C;                       // 0x2C
    char _unk0x30[0x41];
    unsigned int dwSeed;                    // 0x71
};
#pragma pack(pop)
struct D2LegacyItemSeen
{
    unsigned int dwSeed;                    // 0x00
    unsigned int dwFlags;                   // 0x04
    unsigned int dwCode;                    // 0x08
    unsigned int n28;                       // 0x0C
    unsigned int n2C;                       // 0x10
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
struct D2Record140311AA0Strc
{
    int nUnknown;                           // 0x00
    int nValue;                             // 0x04
};
struct D2RollbackGuard
{
    void* _unk0x00[3];

    D2RollbackGuard(void* pAction);   // 0x0000000140BE0790
    ~D2RollbackGuard();   // 0x0000000140BE0AA0
    void Release();   // 0x0000000140BE1300
};
struct D2SkillsTxt_inD6700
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
struct Game
{
    char _unk0x00[0x106];
    unsigned char nDataFlag;                // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
    char _unk0x174[0x54F4];
    int dwGameFlags;                        // 0x5668
};
struct Guid
{
    unsigned char a[16];                    // 0x00
};
struct Interface_140BD6700
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct ItemStatCostTxt
{
    char _unk0x00[0x14];
    unsigned char nValShift;                // 0x14
    unsigned char nSaveBits[3];             // 0x15
    int n18[2];                             // 0x18
    int n20[2];                             // 0x20
};
struct ItemsTxt
{
    char _unk0x00[0xFC];
    unsigned short wNameStr;                // 0xFC
    char _unk0xFE[0x55];
    unsigned char bCompactSave;             // 0x153
};
struct MagicAffix
{
    char a[140];                            // 0x00
};
struct MagicAffixTable
{
    AffixArray aAffixes;                    // 0x00
    MagicAffix* pPrefixes;                  // 0x20
    MagicAffix* pAutoAffixes;               // 0x28
};
struct Object_140BCB140
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
};
struct Object_140BCB140_1
{
    void* p00;                          // 0x00
};
struct Object_140BCB140_3
{
    int n00;                            // 0x00
    char _unk0x04[0x10];
    int n14;                            // 0x14
};
struct Object_140BCB140_4
{
    void* _unk0x00[2];
};
struct Object_140BCB140_5
{
    char _unk0x00[0x40];
    short n40;                          // 0x40
    char _unk0x42[0x4];
    unsigned short n46;                 // 0x46
};
struct Object_140BCB140_6
{
    void* _unk0x00[2];
};
struct Object_140BCB140_7
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140BCB140_8
{
    int n00;                            // 0x00
};
struct Object_140BCBB20
{
    char _unk0x00[0x800];
};
struct Object_140BCBB20_1
{
    char _unk0x00[0x10];
};
struct Object_140BCBB20_2
{
    char _unk0x00[0x800];
};
struct Object_140BCFCE0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140BCFCE0_1
{
    char _unk0x00[0xF0];
    void* pF0;                          // 0xF0
};
struct Object_140BCFD40
{
    char _unk0x00[0x10];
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
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x67];
};
#pragma pack(push, 1)
struct Object_140BCFD40_1
{
    char _unk0x00[0x2];
    int n02;                            // 0x02
    int n06;                            // 0x06
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    unsigned char n32;                  // 0x32
    char _unk0x33[0x3C];
    unsigned short n6F;                 // 0x6F
};
#pragma pack(pop)
struct Object_140BCFF30
{
    int n00;                            // 0x00
};
struct Object_140BCFF30_2
{
    void* _unk0x00[3];
};
struct Object_140BCFF30_3
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x16];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x10];
    unsigned char n30;                  // 0x30
};
struct Object_140BCFF30_4
{
    void* _unk0x00[2];
};
struct Object_140BCFF30_5
{
    void* _unk0x00[2];
};
struct Object_140BCFF30_6
{
    void* _unk0x00[2];
};
struct Object_140BCFF30_7
{
    void* _unk0x00[2];
};
struct Object_140BCFF30_8
{
    void* p00;                          // 0x00
};
struct Object_140BD0490
{
    void* _unk0x00[4];
};
struct Object_140BD0490_1
{
    void* p00;                          // 0x00
};
struct Object_140BD0490_4
{
    void* _unk0x00[2];
};
struct Object_140BD0490_5
{
    void* _unk0x00[2];
};
struct Object_140BD0490_6
{
    void* _unk0x00[2];
};
struct Object_140BD0490_7
{
    void* _unk0x00[2];
};
struct Object_140BD0490_8
{
    void* p00;                          // 0x00
};
struct Object_140BD0A40
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140BD0A40_1
{
    void* _unk0x00[2];
};
struct Object_140BD0A40_2
{
    void* _unk0x00[2];
};
struct Object_140BD0A40_3
{
    void* _unk0x00[2];
};
struct Object_140BD0D80
{
    void* _unk0x00[3];
};
struct Object_140BD0D80_1
{
    void* _unk0x00[2];
};
struct Object_140BD1C90
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
};
struct Object_140BD1C90_1
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
};
struct Object_140BD1D10
{
    void* _unk0x00[4];
};
struct Object_140BD1D10_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140BD2070
{
    void* _unk0x00[3];
};
struct Object_140BD2070_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140BD2070_2
{
    void* _unk0x00[2];
};
struct Object_140BD2070_4
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140BD2070_3
{
    Object_140BD2070_4 a00[1024];
};
struct Object_140BD2070_5
{
    unsigned short n00;                 // 0x00
};
struct Object_140BD3120
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x9];
};
struct Object_140BD3120_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_140BD3450
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_140BD3510
{
    unsigned char n00;                  // 0x00
};
struct Object_140BD3510_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140BD35B0
{
    void* _unk0x00[3];
};
struct Object_140BD35B0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140BD3980_2
{
    char _unk0x00[0xB0];
    short nB0;                          // 0xB0
};
struct Object_140BD3980_3
{
    void* p00;                          // 0x00
};
struct Object_140BD3C20
{
    int n00;                            // 0x00
};
struct Object_140BD3C20_12
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
#pragma pack(push, 1)
struct Object_140BD3C20_1
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned int n18;                   // 0x18
    unsigned short n1C;                 // 0x1C
    unsigned short n1E;                 // 0x1E
    unsigned short n20;                 // 0x20
    unsigned short n22;                 // 0x22
    unsigned short n24;                 // 0x24
    char _unk0x26[0x20];
    Object_140BD3C20_12 a46[8];
    unsigned char n56;                  // 0x56
    unsigned char n57;                  // 0x57
    unsigned char n58;                  // 0x58
    char _unk0x59[0x22];
    unsigned char n7B;                  // 0x7B
    unsigned char n7C;                  // 0x7C
    unsigned char n7D;                  // 0x7D
    int n7E;                            // 0x7E
    char _unk0x82[0xE];
};
#pragma pack(pop)
struct Object_140BD3C20_10
{
    int n00;                            // 0x00
};
struct Object_140BD3C20_11
{
    int n00;                            // 0x00
};
struct Object_140BD3C20_13
{
    int n00;                            // 0x00
};
struct Object_140BD3C20_14
{
    int n00;                            // 0x00
};
struct Object_140BD3C20_3
{
    void* _unk0x00[2];
};
struct Object_140BD3C20_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140BD3C20_5
{
    int n00;                            // 0x00
};
struct Object_140BD3C20_7
{
    unsigned int n00;                   // 0x00
};
struct Object_140BD3C20_8
{
    char _unk0x00[0xB24];
    unsigned char nB24;                 // 0xB24
};
struct Object_140BD3C20_9
{
    void* p00;                          // 0x00
};
struct Object_140BD45B0_1
{
    char _unk0x00[0x60];
};
#pragma pack(push, 1)
struct Object_140BD45B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x2];
    Object_140BD45B0_1 at0A[1];             // 0x0A
    char _unk0x6A[0xC6];
};
#pragma pack(pop)
struct Object_140BD47A0
{
    int n00;                            // 0x00
};
struct Object_140BD47A0_1
{
    long long _unk0x00[10];
};
struct Object_140BD47A0_3
{
    long long _unk0x00[3];
};
struct Object_140BD47A0_2
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    Object_140BD47A0_3 a08[1];
};
struct Object_140BD47A0_4
{
    char _unk0x00[0x58];
    long long a58[1];
};
#pragma pack(push, 1)
struct Object_140BD4920
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
    void* ap04[1];                          // 0x04
    char _unk0x0C[0x10];
    void* ap1C[1];                          // 0x1C
    char _unk0x24[0x14];
};
#pragma pack(pop)
struct Object_140BD4A90
{
    int n00;                            // 0x00
};
struct Object_140BD4A90_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
#pragma pack(push, 1)
struct Object_140BD4E60
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    int n06;                                // 0x06
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
    char ac32[1];                           // 0x32
    char _unk0x33[0x3C];
    unsigned short n6F;                     // 0x6F
    int n71;                                // 0x71
};
#pragma pack(pop)
struct Object_140BD61D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};
struct Object_140BD61D0_1
{
    char _unk0x00[0x18];
    unsigned char an18[1];                  // 0x18
    char _unk0x19[0x7];
    short an20[1];                          // 0x20
};
struct Object_140BD6700
{
    char _unk0x00[0xA];
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0xFB];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x21];
    unsigned short n128;                // 0x128
    char _unk0x12A[0x46];
    int n170;                           // 0x170
};
struct Object_140BD6700_10
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
};
struct Object_140BD6700_11
{
    unsigned char n00;                  // 0x00
};
struct Object_140BD6700_2
{
    char _unk0x00[0x24];
    unsigned short n24;                 // 0x24
};
struct Object_140BD6700_3
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_140BD6700_4
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_140BD6700_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140BD6700_5
{
    Object_140BD6700_5() = default; Object_140BD6700_5(int);
    Object_140BD6700_6 a00[128];
};
struct Object_140BD8740
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140BD8740_10
{
    void* _unk0x00[1];
    unsigned short n08;                 // 0x08
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_140BD8740_11
{
    long long _unk0x00[2];
};
struct Object_140BD8740_12
{
    int n00;                            // 0x00
};
struct Object_140BD8740_13
{
    void* _unk0x00[2];
};
struct Object_140BD8740_15
{
    int n00;                            // 0x00
};
struct Object_140BD8740_2
{
    int n00;                            // 0x00
    char _unk0x04[0x10];
    int n14;                            // 0x14
};
struct Object_140BD8740_3
{
    char _unk0x00[0x80];
    char n80;                           // 0x80
    char n81;                           // 0x81
    char n82;                           // 0x82
    char n83;                           // 0x83
    char _unk0x84[0x78];
    unsigned short nFC;                 // 0xFC
    char _unk0xFE[0x20];
    unsigned char n11E;                 // 0x11E
    unsigned char n11F;                 // 0x11F
    char _unk0x120[0x23];
    unsigned char n143;                 // 0x143
};
struct Object_140BD8740_5
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
};
struct Object_140BD8740_6
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
};
struct Object_140BD8740_7
{
    char _unk0x00[0x40];
    short n40;                          // 0x40
    char _unk0x42[0x4];
    unsigned short n46;                 // 0x46
};
struct Object_140BD8740_8
{
    void* _unk0x00[2];
};
struct Object_140BD8740_9
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140BD9EB0
{
    char _unk0x00[0x10];
};
struct Object_140BD9EB0_1
{
    char _unk0x00[0xC];
};
struct Object_140BDA620
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_140BDA730
{
    int n00;                            // 0x00
};
struct Object_140BDA730_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x9];
};
#pragma pack(push, 1)
struct Object_140BDA730_2
{
    unsigned short n00;                 // 0x00
    int n02;                            // 0x02
    unsigned short n06;                 // 0x06
};
#pragma pack(pop)
struct Object_140BDA730_3
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
};
#pragma pack(push, 1)
struct Object_140BDA730_4
{
    char _unk0x00[0x2];
    int n02;                            // 0x02
    int n06;                            // 0x06
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    int n0E;                            // 0x0E
};
#pragma pack(pop)
struct Object_140BDA730_6
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x14];
    int n20;                            // 0x20
    char _unk0x24[0x128];
    unsigned short n14C;                // 0x14C
    unsigned short n14E;                // 0x14E
};
struct Object_140BDAE60
{
    int n00;                            // 0x00
};
struct Object_140BDAE60_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x4];
};
struct Object_140BDAE60_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140BDB030
{
    void* p00;                          // 0x00
};
struct Object_140BDB030_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140BDBF20
{
    int n00;                                // 0x00
    unsigned int n04;                       // 0x04
};
struct Object_140BE0930
{
    unsigned char n00;                      // 0x00
};
struct Object_140BE0A10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140BE0BA0
{
    void** p00;                             // 0x00
    void** p08;                             // 0x08
};
struct Object_140BE0F30
{
    void* p00;                          // 0x00
};
struct Object_140BE0F30_1
{
    Object_140BE0F30* p00;              // 0x00
    Object_140BE0F30_2* p08;            // 0x08
    Object_140BE0F30_3* p10;            // 0x10
};
struct Object_140BE0F30_2
{
    void* p00;                          // 0x00
};
struct Object_140BE0F30_3
{
    void* p00;                          // 0x00
};
struct Object_140BE12E0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140BE12E0_inD0A40
{
    void* _unk0x00[3];
};
struct Object_1419F3B90
{
    void* _unk0x00[5];
};
struct RunesTxt
{
    char _unk0x00[0x46];
    unsigned short wRuneId;                 // 0x46
};
struct SetItemsTxt
{
    char _unk0x00[0x24];
    unsigned short wNameStr;                // 0x24
};
struct StatEntry
{
    int nKey;                               // 0x00
    int nValue;                             // 0x04
};
struct UniqueItemsTxt
{
    char _unk0x00[0x22];
    unsigned short wNameStr;                // 0x22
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

extern char g_0000000145D0D7BF[];   // 0x0000000145D0D7BF
extern char g_0000000145D0D803[];   // 0x0000000145D0D803
extern const int g_0000000145D139F0[];   // 0x0000000145D139F0
extern char g_0000000149E9F300[];   // 0x0000000149E9F300
extern char g_0000000149E9F318[];   // 0x0000000149E9F318
extern char g_0000000145D0D806[];   // 0x0000000145D0D806
extern char g_0000000149E9F330[];   // 0x0000000149E9F330
extern int g_00000001499C3694;   // 0x00000001499C3694
extern int g_00000001499C3350;   // 0x00000001499C3350
extern char g_0000000145D13980[];   // 0x0000000145D13980

namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
int PLRSAVE_CreateAndPlaceLegacyPlayerItem(D2GameStrc* pArg1, void* pArg2, Object_140BCFF30_3* pArg3, Object_140BCFF30_8* pArg4, Object_140BCFF30* pArg5);   // 0x0000000140BCFF30
// iblis: differs the caller's types

static void* sub_0000000140BCFCE0(void* pArg1);
static void* PLRSAVE_CreateItemFromSavedData(void* pArg1, Object_140BCFD40_1* pArg2);
static int PLRSAVE_CreateAndPlaceLegacyCorpseItem(D2GameStrc* pArg1, void* pArg2, Object_140BD0A40* pArg3, UNIT** pArg4, int* pArg5, unsigned int nArg6);
static int sub_0000000140BD0D80(void* pArg1, void* pArg2, UNIT* pArg3, UNIT* pArg4, unsigned int nArg5);
static int PLRSAVE_CountInventoryItems(void* pArg1);
static int PLAYERSAVEWrite(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6);
static void GameSaveClient(D2GameStrc* pArg1, void* pArg2, void* pArg3, void* pArg4);
static void PLRSAVE_AttachPlayerToClient(void* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140BD3960(void* pArg1, void* pArg2, void* pArg3, void* pArg4);
static int PLRSAVE_CreateNewPlayer(D2GameStrc* pArg1, void* pArg2, Object_140BD3980_3* pArg3, void* pArg4, int nArg5, int nArg6);
static int PLRSAVE_ClearValue(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, int* pArg6);
static int PLRSAVE_ReadCorpse(D2GameStrc* pArg1, UNIT* pArg2, Object_140BD9EB0_1* pArg3, int nArg4, int nArg5, int* pArg6);
static int PLRSAVE_ReadLegacyMerc(D2GameStrc* pArg1, void* pArg2, Object_140BDA730_1* pArg3, unsigned int nArg4, int nArg5, Object_140BDA730* pArg6);
static int PLRSAVE_ReadHotkeySection(void* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, void*, Object_140BDAE60* pArg6);
static int PLRSAVE_ReadSaveFromClient(void* pArg1, D2ClientStrc* pArg2, void** phUnit, void* pArg4, int nArg5, int nArg6);
void sub_0000000140BE0BA0(Object_140BE0BA0* pArg1);
static void sub_0000000140BE0F30(Object_140BE0F30_1* pArg1);
static void sub_0000000140BE12E0(Object_140BE12E0* pArg1);

extern "C" void abort();
extern "C" void* memset(void*, int, unsigned long long);
extern "C" void qsort(void*, unsigned long long, unsigned long long, QsortCompare*);
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void exit(int);
extern "C" char* strncpy(char*, const char*, unsigned long long);
extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x0000000140BCAE10
void GameSaveClients(void* ptGame, void* pArg2)
{
#line 2730 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
    D2_ASSERT(ptGame);
    for (D2ClientStrc* pLocal1 = (D2ClientStrc*)sub_0000000140C83BB0(ptGame); pLocal1; pLocal1 = CLIENTS_GetNext(pLocal1))
    {
        UNIT* pLocal2 = ClientGetControlUnit(pLocal1, 0);
        if (pLocal2)
            GameSaveClient((D2GameStrc*)ptGame, pLocal2, ClientGetPlayerName(pLocal1), pLocal1);
    }
    sub_0000000140B99A50(ptGame);
}

// 0x0000000140BCAED0
int sub_0000000140BCAED0(void* pArg1, void* pArg2, void* pArg3, void** pArg4)
{
    int nLocal1 = 0;
    nLocal1 = PLRSAVE_ReadSaveFromClient(pArg1, (D2ClientStrc*)pArg2, (void**)pArg4, nullptr, 0, 0);
    if (nLocal1 != 0)
        return nLocal1;
#line 6339 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
    D2_ASSERT_TEXT(*pArg4, "*phUnit");
    if (!*pArg4)
        return 14;
    SKILLS_RefreshPassivesAndPetLimits((UNIT*)(*pArg4));
    return nLocal1;
}

// 0x0000000140BCAF90
int sub_0000000140BCAF90(void* pArg1, void* pArg2, void** pArg3, void* pArg4, int nArg5, int nArg6)
{
    int nLocal1 = 0;
    nLocal1 = PLRSAVE_CreateNewPlayer((D2GameStrc*)pArg1, pArg2, (Object_140BD3980_3*)pArg3, pArg4, nArg5, nArg6);
    if (nLocal1 != 0)
        return nLocal1;
#line 6361 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
    D2_ASSERT_TEXT(*pArg3, "*phUnit");
    if (!*pArg3)
        return 14;
    SKILLS_RefreshPassivesAndPetLimits((UNIT*)(*pArg3));
    return nLocal1;
}

// 0x0000000140BCB050
int sub_0000000140BCB050(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = pArg3;
    if (pArg4 && pArg5)
        return bcSPrintf(pArg1, pArg2, (void*)"%s%s%s", pLocal1, pArg4, pArg5);
    if (pArg4)
        return bcSPrintf(pArg1, pArg2, (void*)"%s%s", pLocal1, pArg4);
    if (pArg5)
        return bcSPrintf(pArg1, pArg2, (void*)"%s%s", pLocal1, pArg5);
    return bcSPrintf(pArg1, pArg2, (void*)"%s", pLocal1);
}

// 0x0000000140BCB140
int sub_0000000140BCB140(D2GameStrc* pArg1, void* pArg2, int nArg3, Object_140BCB140* pArg4, int nArg5, Object_140BCB140_8* pArg6, Object_140BCB140_1* pArg7)
{
    void* pLocal1 = pArg4;
    if (pArg4->n00 != 0x4D4A)
    {
        return 27;
    }
    pArg4 = (Object_140BCB140*)(&pArg4->n02);
    int nLocal2 = *(int*)((char*)pArg4 + 0);
    pArg4 = pArg4 + 1;
    int nLocal3 = pArg4->n00;
    pArg4 = (Object_140BCB140*)(&pArg4->n02);
    void* pLocal4 = PlrSave2_CreateHirelingUnit(pArg1, (UNIT*)pArg2, 0, 0, 1, 0, 0);
    pArg7->p00 = pLocal4;
#line 5219 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
    if (!BC_VERIFY_VALUE_WITH(pLocal4, "sharedStashUnit", "\"Failed to create a shared stash proxy while loading\"", sub_00000001409395B0, "Failed to create a shared stash proxy while loading"))
    {
        return 27;
    }
    int nLocal5 = 0;
    for (; nLocal5 < nLocal3; ++nLocal5)
    {
        int nLocal6 = 0;
        long long nLocal7 = (long long)(nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal1)));
        unsigned char nLocal8 = pArg1->gameVersion;
        Object_140BCB140_3 tLocal9;
        ITEMS_GetCompactItemDataFromBitstream(nLocal8, pArg4, nLocal7, 1, (Object_140A4B3E0_1*)(&tLocal9), nArg3);
        if (tLocal9.n00 == -1)
        {
            return 27;
        }
        int nLocal11;
        void* pLocal10 = ITEMSCreateEx(pArg1, 0, pArg4, nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal1)), 1, (Object_140C05090*)(&tLocal9), &nLocal11, nArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1473);
        if (!pLocal10 && nLocal11 <= 0)
        {
            return 27;
        }
        pArg4 = (Object_140BCB140*)(&((char*)pArg4)[nLocal11]);
        int nLocal12 = 0;
        if (pLocal10)
        {
            nLocal12 = sub_0000000140BD6700((Object_140BD6700*)pArg1, pArg2, pLocal10, (unsigned int)nArg3);
        }
        if (nLocal12)
        {
            nLocal6 = 7;
        }
        else
        {
            if (pLocal10)
            {
                sub_0000000140C0A320(pLocal10, nArg3);
                sub_0000000140E01D50((UNIT*)pLocal10);
                if (!UnitGetMode((UNIT const*)pLocal10))
                {
                    void* pLocal13 = (void*)1;
                    int nLocal14 = UnitGetIdEx((UNIT*)pLocal10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1497);
                    Object_140BCB140_4 tLocal15;
                    sub_0000000140A6A180((Object_140A6A180*)(&tLocal15), pLocal10);
                    if (!ITEMMODE_EquipCursorItem((UNIT*)pLocal4, (D2ItemPlaceStrc*)(&tLocal15), &nLocal14, (void*)1, (bool)1))
                    {
                        nLocal6 = 12;
                    }
                }
                else
                {
                    nLocal6 = 12;
                }
            }
        }
        int nLocal16 = tLocal9.n14;
        void* pLocal17 = pLocal10;
        if (nLocal6)
        {
            if (pLocal10)
            {
                GameFreeUnit(pArg1, (UNIT*)((D2UnitStrc*)pLocal10));
            }
            pLocal10 = 0;
            pLocal17 = 0;
        }
        int nLocal18 = 0;
        for (; nLocal18 < nLocal16; ++nLocal18)
        {
            long long nLocal19 = (long long)(nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal1)));
            unsigned char nLocal20 = pArg1->gameVersion;
            ITEMS_GetCompactItemDataFromBitstream(nLocal20, pArg4, nLocal19, 1, (Object_140A4B3E0_1*)(&tLocal9), nArg3);
            pLocal10 = ITEMSCreateEx(pArg1, 0, pArg4, nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal1)), 1, (Object_140C05090*)(&tLocal9), &nLocal11, nArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x14B8);
            if (!pLocal10 && nLocal11 <= 0)
            {
                return 27;
            }
            pArg4 = (Object_140BCB140*)(&((char*)pArg4)[nLocal11]);
            int nLocal21 = 0;
            if (nLocal21 || !pLocal17)
            {
                if (pLocal10)
                {
                    GameFreeUnit(pArg1, (UNIT*)((D2UnitStrc*)pLocal10));
                    pLocal10 = 0;
                }
                continue;
            }
            if (pLocal10)
            {
                sub_0000000140E01D50((UNIT*)pLocal10);
                nLocal6 = PLRSAVE_PlacePlayerItem(pArg1, pLocal4, (Object_140BD0490_1*)(&pLocal10), (Object_140BD0490_8*)(&pLocal17));
            }
        }
        if (pLocal17 && ITEMSDataGetFlags((UNIT*)pLocal17) & 0x4000000)
        {
            unsigned char nLocal22 = 0;
            Object_140BCB140_5* pLocal23 = (Object_140BCB140_5*)ITEMS_GetRunesTxtRecordFromItem((UNIT*)pLocal17);
            if (!pLocal23)
            {
                nLocal22 = 1;
            }
            else
            {
                if (pLocal23->n40 && (*(E8*)&pArg1->nGameType) == E8() && !pArg1->bIsLadderGame && sub_0000000140B990D0() == 1)
                {
                    if (StatsGetState((UNIT*)pArg2, 186))
                    {
                        void* pLocal24 = UnitGetClient((UNIT*)pArg2);
                        void* pLocal25 = ClientGetControlUnit((D2ClientStrc*)pLocal24, 0);
                        int nLocal26 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x14E8);
                        void* pLocal27 = UNITS_GetInventory((UNIT*)pLocal25, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x14E8);
                        void* pLocal28 = sub_0000000140A6AB90(pLocal27, nLocal26);
                        nLocal22 = (E8)sub_0000000140A6AC50((sub_0000000140A6AC50_Record const*)pLocal28) != E8() ? true : false;
                    }
                    else
                    {
                        nLocal22 = 1;
                    }
                }
            }
            if (nLocal22)
            {
                Object_140BCB140_6 tLocal29;
                sub_0000000140A6A180((Object_140A6A180*)(&tLocal29), pLocal17);
                int nLocal30 = UnitGetIdEx((UNIT*)pLocal17, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x14F2);
                unsigned char nLocal31 = (unsigned char)((bool(*)(void*, void*, void*, void*, void*, void*, void*, unsigned char))ITEMMODE_MoveItems)(pArg2, 0, &tLocal29, 0, &nLocal30, 0, (void*)1, 1);
                if (!nLocal31)
                {
                    abort();
                }
                ITEMS_RemoveFromAllPlayers(pArg1, (UNIT*)pLocal17);
                pLocal10 = 0;
                pLocal17 = 0;
                Object_140BCB140_7* pLocal32 = UnitGetType((UNIT*)pArg2) == 1 ? (Object_140BCB140_7*)UnitGetClient((UNIT*)AIGENERAL_GetMinionOwner((UNIT*)pArg2)) : (Object_140BCB140_7*)UnitGetClient((UNIT*)pArg2);
                if (pLocal32)
                {
                    LOGMANAGER_LogWritePrefixedLine("ITEM", "5E67D28D-4FE0-4B63-B302-83767B9B9DB5 Game Account Id: %llu, NameId: %04X", pLocal32->p18, pLocal23 ? pLocal23->n46 : (unsigned short)65535);
                }
            }
        }
    }
    if (pArg6)
    {
        pArg6->n00 = sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal1));
    }
    SUNITMSG_SendUnitToClient(pArg1, (UNIT*)pLocal4, UnitGetClient((UNIT*)pArg2));
    STATLIST_SetUnitStat((UNIT*)pLocal4, 15, nLocal2, 0);
    int nLocal33 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1506);
    void* pLocal34 = UnitGetClient((UNIT*)pArg2);
    sub_0000000140C776C0((D2ClientStrc*)pLocal34, 32, nLocal33, 15, nLocal2, 0);
    return 0;
}

// 0x0000000140BCBB20
int sub_0000000140BCBB20(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_140BCBB20 tLocal1;
    sub_0000000140BCBCC0((Game*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3, (char*)(&tLocal1), (unsigned int)0x800);
    LOGMANAGER_LogWritePrefixedLine((char const*)"TEMP", (char const*)g_0000000145D0D7BF);
    sub_0000000141962730();
    int nLocal2 = 0;
    int nLocal3 = 0;
    nLocal2 = sub_0000000141962750((void*)"TEMP");
    LOGMANAGER_LogWritePrefixedLine((char const*)"TEMP", (char const*)"%s", &tLocal1);
    if (nArg4 != 0)
    {
        Object_140BCBB20_1 tLocal4;
        sub_0000000140BC1730(&tLocal4);
        Object_140BCBB20_2 tLocal5;
        int nLocal6 = sub_0000000140A4B2F0(pArg2, &tLocal5, (void*)0x800, 1, 1, 0, &tLocal4);
        sub_0000000141962B80((void*)"TEMP", g_0000000145D0D803, &tLocal5, (unsigned int)nLocal6, 1, 0, 1);
    }
    sub_0000000141962730();
    nLocal3 = sub_0000000141962750((void*)"TEMP");
    if (nLocal3 != 0 && nLocal2 < nLocal3)
        return sub_0000000141963120((void*)"TEMP", nLocal2, nLocal3);
    return 0;
}

// 0x0000000140BCBCC0
char* sub_0000000140BCBCC0(Game* ptGame, UNIT* hItem, UNIT* hPlayer, char* szBuf, unsigned int nSize)
{
    Guid tGuid;
    char szCode[5];
    char szSetName[0x100];
    char szItemName[0x100];
    ((void(*)(char*, unsigned long long))sub_00000001408EC2C0)(szBuf, nSize);
    unsigned short wVersion = ItemGetVersion(hItem);
    int dwCode = UnitGetItemCode(hItem);
    int nCost = -1;
    if (hPlayer && UnitGetType(hPlayer) == 0)
    {
        nCost = sub_0000000140A45C20(hPlayer, hItem, 3, ((void*(*)(Game*, UNIT*))sub_0000000140BC9360)(ptGame, hPlayer), 0x201, 0);
    }
    unsigned int dwFlags = ((unsigned int(*)(UNIT*))ITEMSDataGetFlags)(hItem);
    ItemsTxt* ptItemsTxt = ((ItemsTxt*(*)(unsigned char, int))DataTables_GetItemsTxt)(ptGame->nDataFlag, UnitGetClassEx(hItem, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 1120));
    false ? (dwFlags |= 0x80000) : (dwFlags &= ~0x80000);
    true ? (dwFlags |= 0x800000) : (dwFlags &= ~0x800000);
    if (ptItemsTxt->bCompactSave)
    {
        true ? (dwFlags |= 0x200000) : (dwFlags &= ~0x200000);
    }
    unsigned long long nLen = 0;
    szBuf[0] = 0;
    if (dwFlags & 0x200000)
    {
        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
        SStrPrintf(szBuf + nLen, nSize - nLen, "Item: ");
        int nMode = ((int(*)(UNIT*))UnitGetMode)(hItem);
        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
        if (dwFlags & 0x10000)
        {
            const char* szPlayerName = ItemGetPlayerNamePtr(hItem);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    modClass      = %d    playerLevel   = %d    name          = %s", ItemGetFileIndex(hItem), ItemGetEarLevel(hItem), szPlayerName && *szPlayerName ? szPlayerName : "<none>");
        }
        else if (ITEMSIsA(hItem, 4))
        {
            SStrPrintf(szBuf + nLen, nSize - nLen, "    dwCode        = %08X '%s'    nGold         = %d", UnitGetItemCode(hItem), szCode, StatsGetCurrentStat(hItem, 14, 0));
        }
        else
        {
            wchar_t wszName[0x100];
            char szName[0x100];
            ((void(*)(wchar_t*, const wchar_t*))sub_00000001403BE0F0)(wszName, ((const wchar_t*(*)(unsigned short))StrGetStringById)(ptItemsTxt->wNameStr));
            ((void(*)(char*, const wchar_t*))sub_00000001403BE0C0)(szName, wszName);
            szCode[0] = *((char*)&dwCode + 0) != ' ' ? *((char*)&dwCode + 0) : 0;
            szCode[1] = *((char*)&dwCode + 1) != ' ' ? *((char*)&dwCode + 1) : 0;
            szCode[2] = *((char*)&dwCode + 2) != ' ' ? *((char*)&dwCode + 2) : 0;
            szCode[3] = *((char*)&dwCode + 3) != ' ' ? *((char*)&dwCode + 3) : 0;
            szCode[4] = 0;
            SStrPrintf(szBuf + nLen, nSize - nLen, "SAVED_COMPACT    dwCode        = %08X '%s' %s ", UnitGetItemCode(hItem), szCode, szName);
        }
        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
        SStrPrintf(szBuf + nLen, nSize - nLen, "    flags         = %08X    item-version  = %d    mode          = %d", dwFlags, wVersion, nMode);
        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
        if (nMode == 3 || nMode == 5)
        {
            SStrPrintf(szBuf + nLen, nSize - nLen, "    x,y           = %d,%d  ", UnitGetGameX(hItem), UnitGetGameY(hItem));
        }
        else
        {
            SStrPrintf(szBuf + nLen, nSize - nLen, "    bodyLoc       = %d      x,y           = %d,%d      page          = %d ", ItemGetBodyLoc(hItem), UnitGetGameX(hItem), UnitGetGameY(hItem), ItemGetInvPage(hItem));
        }
        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
        if (((unsigned char(*)(UNIT*, Guid*))ItemGetGUID)(hItem, &tGuid))
        {
            SStrPrintf(szBuf + nLen, nSize - nLen, "    tGuid   = %02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX \n", tGuid.a[0], tGuid.a[1], tGuid.a[2], tGuid.a[3], tGuid.a[4], tGuid.a[5], tGuid.a[6], tGuid.a[7], tGuid.a[8], tGuid.a[9], tGuid.a[10], tGuid.a[11], tGuid.a[12], tGuid.a[13], tGuid.a[14], tGuid.a[15]);
        }
        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
        SStrPrintf(szBuf + nLen, nSize - nLen, "    dwCost        = %u", nCost);
    }
    else
    {
        wchar_t wszName[0x100];
        char szName[0x100];
        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
        SStrPrintf(szBuf + nLen, nSize - nLen, "Item:");
        int nMode = ((int(*)(UNIT*))UnitGetMode)(hItem);
        ((void(*)(wchar_t*, const wchar_t*))sub_00000001403BE0F0)(wszName, ((const wchar_t*(*)(unsigned short))StrGetStringById)(ptItemsTxt->wNameStr));
        ((void(*)(char*, const wchar_t*))sub_00000001403BE0C0)(szName, wszName);
        szCode[0] = *((char*)&dwCode + 0) != ' ' ? *((char*)&dwCode + 0) : 0;
        szCode[1] = *((char*)&dwCode + 1) != ' ' ? *((char*)&dwCode + 1) : 0;
        szCode[2] = *((char*)&dwCode + 2) != ' ' ? *((char*)&dwCode + 2) : 0;
        szCode[3] = *((char*)&dwCode + 3) != ' ' ? *((char*)&dwCode + 3) : 0;
        szCode[4] = 0;
        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
        SStrPrintf(szBuf + nLen, nSize - nLen, "FULLITEM:    dwCode        = %08X '%s' %s ", UnitGetItemCode(hItem), szCode, szName);
        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
        SStrPrintf(szBuf + nLen, nSize - nLen, "    flags         = %08X     item-version  = %d     mode          = %d ", dwFlags, wVersion, nMode);
        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
        if (nMode == 3 || nMode == 5)
        {
            SStrPrintf(szBuf + nLen, nSize - nLen, "    x,y           = %d,%d  ", UnitGetGameX(hItem), UnitGetGameY(hItem));
        }
        else
        {
            SStrPrintf(szBuf + nLen, nSize - nLen, "    bodyLoc       = %d     x,y           = %d,%d     page          = %d ", ItemGetBodyLoc(hItem), UnitGetGameX(hItem), UnitGetGameY(hItem), ItemGetInvPage(hItem));
        }
        int nItems = 0;
        if (ITEMS_CheckIfSocketable(hItem))
        {
            Inventory* pInventory = ((Inventory*(*)(UNIT*, const char*, int))UNITS_GetInventory)(hItem, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 1255);
            if (pInventory)
            {
                UNIT* hFill = ((UNIT*(*)(Inventory*))INVENTORY_GetFirstItem)(pInventory);
                while (hFill)
                {
                    ++nItems;
                    hFill = ItemGetNextItem(hFill);
                }
            }
        }
        int nItemLevel = ItemGetItemLevel(hItem) < 99 ? ItemGetItemLevel(hItem) : 99;
        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
        SStrPrintf(szBuf + nLen, nSize - nLen, "    invListCount  = %d    itemSeed      = %08X    itemLevelId   = %d    itemModType   = %d %s", nItems, UnitGetDwGameVersion(hItem), nItemLevel, ItemGetQuality(hItem), ((const char*(*)(int))ItemGetModType)(ItemGetQuality(hItem)));
        if (ITEMS_GetVarInvGfxCount(hItem))
        {
            nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    gfxIndex      = %d", ItemGetInvGfxIndex(hItem));
        }
        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
        MagicAffixTable* ptAffixes = ((MagicAffixTable*(*)(unsigned char))sub_000000014095E160)(ptGame->nDataFlag);
        unsigned long long nPrefixBase = ptAffixes->pPrefixes - ptAffixes->aAffixes.sub_000000014068A280();
        unsigned long long nAutoBase = ptAffixes->pAutoAffixes - ptAffixes->aAffixes.sub_000000014068A280();
        unsigned short wAffix = ItemGetAutoAffix(hItem);
        if (wAffix > nAutoBase)
        {
            wAffix = ((unsigned short(*)(long long))sub_00000001403A6640)(wAffix - nAutoBase);
        }
        if (wAffix)
        {
            SStrPrintf(szBuf + nLen, nSize - nLen, "    wAffix        = %d", wAffix);
        }
        int nFileIndex = ItemGetFileIndex(hItem);
        int nQuality = ItemGetQuality(hItem);
        int bBadQuality = 0;
        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
        switch (nQuality)
        {
        case 1:
        case 3:
            SStrPrintf(szBuf + nLen, nSize - nLen, "    modClass      = %d", nFileIndex);
            break;
        case 6:
        case 8:
            SStrPrintf(szBuf + nLen, nSize - nLen, "    rarePrefix    = %d    rareSuffix    = %d", ItemGetRarePrefix(hItem), ItemGetRareSuffix(hItem));
            for (int i = 0; i < 3; ++i)
            {
                wAffix = ItemGetMagicPrefix(hItem, i);
                if (wAffix > nPrefixBase)
                {
                    wAffix -= nPrefixBase;
                }
                nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                if (wAffix)
                {
                    SStrPrintf(szBuf + nLen, nSize - nLen, "    magicPrefix[%d] = %d", i, wAffix);
                }
                wAffix = ItemGetMagicSuffix(hItem, i);
                nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                if (wAffix)
                {
                    SStrPrintf(szBuf + nLen, nSize - nLen, "    magicSuffix[%d] = %d", i, wAffix);
                }
            }
            break;
        case 9:
            SStrPrintf(szBuf + nLen, nSize - nLen, "    rarePrefix    = %d    rareSuffix    = %d", ItemGetRarePrefix(hItem), ItemGetRareSuffix(hItem));
            break;
        case 4:
            {
                unsigned short wPrefix = ItemGetMagicPrefix(hItem, 0);
                unsigned short wSuffix = ItemGetMagicSuffix(hItem, 0);
                if (wPrefix > nPrefixBase)
                {
                    wPrefix -= nPrefixBase;
                }
                nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                SStrPrintf(szBuf + nLen, nSize - nLen, "    magicPrefix   = %d    magicSuffix   = %d", wPrefix, wSuffix);
                break;
            }
        case 7:
            {
                if (ItemGetFileIndex(hItem) < 0)
                {
                    ((void(*)(wchar_t*, const wchar_t*))sub_00000001403BE0F0)(wszName, ((const wchar_t*(*)(unsigned short))StrGetStringById)(ptItemsTxt->wNameStr));
                }
                else
                {
                    UniqueItemsTxt* ptUnique = ((UniqueItemsTxt*)sub_000000014040F100(ptGame->nDataFlag, ItemGetFileIndex(hItem)));
                    if (!ptUnique)
                    {
                        ((void(*)(wchar_t*, const wchar_t*))sub_00000001403BE0F0)(wszName, ((const wchar_t*(*)(unsigned short))StrGetStringById)(ptItemsTxt->wNameStr));
                    }
                    else
                    {
                        ((void(*)(wchar_t*, const wchar_t*))sub_00000001403BE0F0)(wszName, ((const wchar_t*(*)(unsigned short))StrGetStringById)(ptUnique->wNameStr));
                    }
                }
                if (nFileIndex < 0)
                {
                    nFileIndex = 0xFFF;
                }
                nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                char szUnique[0x100];
                ((void(*)(char*, const wchar_t*))sub_00000001403BE0C0)(szUnique, wszName);
                SStrPrintf(szBuf + nLen, nSize - nLen, "    modClass      = %d %s", nFileIndex, szUnique);
                break;
            }
        case 5:
            {
                SetItemsTxt* ptSet = ((SetItemsTxt*)sub_000000014040F000(ptGame->nDataFlag, ItemGetFileIndex(hItem)));
                if (nFileIndex < 0)
                {
                    nFileIndex = 0xFFF;
                }
                szSetName[0] = 0;
                if (ptSet->wNameStr)
                {
                    ((void(*)(char*, const wchar_t*))sub_00000001403BE0C0)(szSetName, ((const wchar_t*(*)(unsigned short))StrGetStringById)(ptSet->wNameStr));
                }
                szItemName[0] = 0;
                if (ptSet)
                {
                    ((void(*)(char*, const wchar_t*))sub_00000001403BE0C0)(szItemName, ((const wchar_t*(*)(unsigned short))StrGetStringById)(ptItemsTxt->wNameStr));
                }
                nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                SStrPrintf(szBuf + nLen, nSize - nLen, "    modClass      = %d %s (%s)", nFileIndex, szItemName, szSetName);
                break;
            }
        case 2:
        default:
            if (nQuality != 2)
            {
                nQuality = 2;
                bBadQuality = 1;
            }
            nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
            if (ITEMSIsA(hItem, 13))
            {
                wAffix = ItemGetMagicPrefix(hItem, 0);
                if (wAffix > nPrefixBase)
                {
                    wAffix -= nPrefixBase;
                }
                if (wAffix)
                {
                    SStrPrintf(szBuf + nLen, nSize - nLen, "    magicPrefix   = %d", wAffix);
                }
                else
                {
                    SStrPrintf(szBuf + nLen, nSize - nLen, "    magicSuffix   = %d", ItemGetMagicSuffix(hItem, 0));
                }
            }
            nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
            if (ITEMSIsA(hItem, 40) && !ITEMSIsA(hItem, 7))
            {
                SStrPrintf(szBuf + nLen, nSize - nLen, "    modClass      = %d", ItemGetFileIndex(hItem));
            }
            nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
            if (ITEMSIsA(hItem, 22) || ITEMSIsA(hItem, 18))
            {
                SStrPrintf(szBuf + nLen, nSize - nLen, "    scrollSuffix  = %d", ItemGetMagicSuffix(hItem, 0));
            }
            break;
        }
        if (((unsigned int(*)(UNIT*))ITEMSDataGetFlags)(hItem) & 0x4000000)
        {
            RunesTxt* ptRunes = ((RunesTxt*(*)(UNIT*))ITEMS_GetRunesTxtRecordFromItem)(hItem);
            unsigned short wRuneId = ptRunes ? ptRunes->wRuneId : (unsigned short)-1;
            nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    runeId        = %d", wRuneId);
        }
        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
        if (dwFlags & 0x10000)
        {
            const char* szPlayerName = ItemGetPlayerNamePtr(hItem);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    modClass      = %d    playerLevel   = %d    name          = %s\n", ItemGetFileIndex(hItem), ItemGetEarLevel(hItem), szPlayerName && *szPlayerName ? szPlayerName : "<none>");
        }
        else if (((int(*)(unsigned int, int))ITEMS_CheckIfFlagIsSet)(dwFlags, 0x1000000))
        {
            const char* szPlayerName = ItemGetPlayerNamePtr(hItem);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    name          = %s", szPlayerName && *szPlayerName ? szPlayerName : "<none>");
        }
        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
        if (((unsigned char(*)(UNIT*, Guid*))ItemGetGUID)(hItem, &tGuid))
        {
            SStrPrintf(szBuf + nLen, nSize - nLen, "    tGuid   = %02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX \n", tGuid.a[0], tGuid.a[1], tGuid.a[2], tGuid.a[3], tGuid.a[4], tGuid.a[5], tGuid.a[6], tGuid.a[7], tGuid.a[8], tGuid.a[9], tGuid.a[10], tGuid.a[11], tGuid.a[12], tGuid.a[13], tGuid.a[14], tGuid.a[15]);
        }
        ItemStatCostTxt* ptStat;
        if (ITEMSIsA(hItem, 50))
        {
            ptStat = ((ItemStatCostTxt*)DataTablesGetItemStatCost(ptGame->nDataFlag, 31));
            int nArmorClass = STATLIST_GetUnitBaseStat(hItem, 31, 0) + ptStat->n18[0];
            ptStat = ((ItemStatCostTxt*)DataTablesGetItemStatCost(ptGame->nDataFlag, 73));
            int nMax = STATLIST_GetUnitBaseStat(hItem, 0x49, 0) + ptStat->n18[0];
            int nMaxDurability = nMax + ptStat->n18[0];
            nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    STATS_ARMORCLASS    = %d    STATS_MAXDURABILITY = %d", nArmorClass, nMaxDurability);
            if (nMax != 0)
            {
                ptStat = ((ItemStatCostTxt*)DataTablesGetItemStatCost(ptGame->nDataFlag, 72));
                int nDurability = StatsGetCurrentStat(hItem, 0x48, 0) + ptStat->n18[0];
                nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                SStrPrintf(szBuf + nLen, nSize - nLen, "    STATS_DURABILITY    = %d", nDurability);
            }
        }
        else if (ITEMSIsA(hItem, 45))
        {
            ptStat = ((ItemStatCostTxt*)DataTablesGetItemStatCost(ptGame->nDataFlag, 73));
            int nMax = STATLIST_GetUnitBaseStat(hItem, 0x49, 0) + ptStat->n18[0];
            int nMaxDurability = nMax + ptStat->n18[0];
            nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    STATS_MAXDURABILITY = %d", nMaxDurability);
            if (nMax != 0)
            {
                ptStat = ((ItemStatCostTxt*)DataTablesGetItemStatCost(ptGame->nDataFlag, 72));
                int nDurability = StatsGetCurrentStat(hItem, 0x48, 0) + ptStat->n18[0];
                nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                SStrPrintf(szBuf + nLen, nSize - nLen, "    STATS_DURABILITY    = %d", nDurability);
            }
        }
        else if (ITEMSIsA(hItem, 4))
        {
            nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    STATS_GOLD          = %d", StatsGetCurrentStat(hItem, 14, 0));
        }
        if (ITEMS_CheckIfStackable(hItem))
        {
            nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    STATS_QUANTITY      = %d", StatsGetCurrentStat(hItem, 70, 0));
        }
        if (((unsigned int(*)(UNIT*))ITEMSDataGetFlags)(hItem) & 0x800)
        {
            ptStat = ((ItemStatCostTxt*)DataTablesGetItemStatCost(ptGame->nDataFlag, 194));
            nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    STATS_ITEM_NUMSOCKETS = %d", STATLIST_GetUnitBaseStat(hItem, 194, 0));
        }
        StatList* pList;
        int nLists = 0;
        if (ItemGetQuality(hItem) == 5)
        {
            int dwSetStates = 0;
            for (unsigned long long i = 0; i < 5; ++i)
            {
                pList = ((StatList*(*)(UNIT*, int, int))sub_0000000140912DF0)(hItem, g_0000000145D139F0[i], 0x2040);
                if (!pList)
                {
                    pList = ((StatList*(*)(UNIT*, int, int))sub_0000000140912DF0)(hItem, g_0000000145D139F0[i], 0x40);
                }
                if (pList)
                {
                    dwSetStates += 1 << i;
                    nLists = sub_0000000140382210(i + 1);
                }
            }
            nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
            SStrPrintf(szBuf + nLen, nSize - nLen, "    setStates = %08X", dwSetStates);
        }
        int bRuneword = 0;
        if (((int(*)(UNIT*, int, int, const char*))ITEMSDataTestFlagsDebug)(hItem, 0x4000000, 1604, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"))
        {
            bRuneword = 1;
            ++nLists;
        }
        for (int i = -1; i < nLists; ++i)
        {
            if (i < 0)
            {
                pList = ((StatList*(*)(UNIT*, int, int))sub_0000000140912DF0)(hItem, 0, 0x40);
            }
            else if (bRuneword && i == nLists - 1)
            {
                pList = ((StatList*(*)(UNIT*, int, int))StatsGetListWithStateOrFlag)(hItem, 171, 0x40);
            }
            else
            {
                pList = ((StatList*(*)(UNIT*, int, int))sub_0000000140912DF0)(hItem, g_0000000145D139F0[i], 0x2040);
                if (!pList)
                {
                    pList = ((StatList*(*)(UNIT*, int, int))sub_0000000140912DF0)(hItem, g_0000000145D139F0[i], 0x40);
                }
            }
            if (pList && !bBadQuality)
            {
                StatEntry aEntries[511];
                int aStats[511] = {};
                int nStats = ((int(*)(StatList*, StatEntry*, int))StatsGetStatsInList)(pList, aEntries, 511);
                for (int j = 0; j < nStats; ++j)
                {
                    int nStat = (aEntries[j].nKey >> 16) & 0xFFFF;
                    unsigned short wParam = aEntries[j].nKey & 0xFFFF;
                    ptStat = ((ItemStatCostTxt*)DataTablesGetItemStatCost(ptGame->nDataFlag, nStat));
                    if (!ptStat->nSaveBits[0])
                    {
                        continue;
                    }
                    int nValue = aEntries[j].nValue >> ptStat->nValShift;
                    if (!nValue)
                    {
                        continue;
                    }
                    if (!(nValue - aStats[nStat]))
                    {
                        continue;
                    }
                    aStats[nStat] = nValue;
                    switch (nStat)
                    {
                    case 17:
                        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue, ptStat->n18[0]);
                        }
                        nStat = 18;
                        ptStat = ((ItemStatCostTxt*)DataTablesGetItemStatCost(ptGame->nDataFlag, nStat));
                        nValue = ((int(*)(unsigned char, StatList*, int, unsigned short))STATLIST_GetStatValue)(ptGame->nDataFlag, pList, nStat, 0);
                        aStats[nStat] = nValue;
                        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue, ptStat->n18[0]);
                        }
                        break;
                    case 48:
                        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue, ptStat->n18[0]);
                        }
                        nStat = 49;
                        ptStat = ((ItemStatCostTxt*)DataTablesGetItemStatCost(ptGame->nDataFlag, nStat));
                        nValue = ((int(*)(unsigned char, StatList*, int, unsigned short))STATLIST_GetStatValue)(ptGame->nDataFlag, pList, nStat, 0);
                        aStats[nStat] = nValue;
                        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue, ptStat->n18[0]);
                        }
                        break;
                    case 50:
                        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue, ptStat->n18[0]);
                        }
                        nStat = 51;
                        ptStat = ((ItemStatCostTxt*)DataTablesGetItemStatCost(ptGame->nDataFlag, nStat));
                        nValue = ((int(*)(unsigned char, StatList*, int, unsigned short))STATLIST_GetStatValue)(ptGame->nDataFlag, pList, nStat, 0);
                        aStats[nStat] = nValue;
                        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue, ptStat->n18[0]);
                        }
                        break;
                    case 52:
                        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue, ptStat->n18[0]);
                        }
                        nStat = 53;
                        ptStat = ((ItemStatCostTxt*)DataTablesGetItemStatCost(ptGame->nDataFlag, nStat));
                        nValue = ((int(*)(unsigned char, StatList*, int, unsigned short))STATLIST_GetStatValue)(ptGame->nDataFlag, pList, nStat, 0);
                        aStats[nStat] = nValue;
                        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue, ptStat->n18[0]);
                        }
                        break;
                    case 54:
                        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue, ptStat->n18[0]);
                        }
                        nStat = 55;
                        ptStat = ((ItemStatCostTxt*)DataTablesGetItemStatCost(ptGame->nDataFlag, nStat));
                        nValue = ((int(*)(unsigned char, StatList*, int, unsigned short))STATLIST_GetStatValue)(ptGame->nDataFlag, pList, nStat, 0);
                        aStats[nStat] = nValue;
                        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue, ptStat->n18[0]);
                        }
                        nStat = 56;
                        ptStat = ((ItemStatCostTxt*)DataTablesGetItemStatCost(ptGame->nDataFlag, nStat));
                        nValue = ((int(*)(unsigned char, StatList*, int, unsigned short))STATLIST_GetStatValue)(ptGame->nDataFlag, pList, nStat, 0);
                        aStats[nStat] = nValue;
                        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue, ptStat->n18[0]);
                        }
                        break;
                    case 57:
                        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue, ptStat->n18[0]);
                        }
                        nStat = 58;
                        ptStat = ((ItemStatCostTxt*)DataTablesGetItemStatCost(ptGame->nDataFlag, nStat));
                        nValue = ((int(*)(unsigned char, StatList*, int, unsigned short))STATLIST_GetStatValue)(ptGame->nDataFlag, pList, nStat, 0);
                        aStats[nStat] = nValue;
                        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue, ptStat->n18[0]);
                        }
                        nStat = 59;
                        ptStat = ((ItemStatCostTxt*)DataTablesGetItemStatCost(ptGame->nDataFlag, nStat));
                        nValue = ((int(*)(unsigned char, StatList*, int, unsigned short))STATLIST_GetStatValue)(ptGame->nDataFlag, pList, nStat, 0);
                        aStats[nStat] = nValue;
                        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                        if (ptStat->n18[0] == 0)
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue);
                        }
                        else
                        {
                            SStrPrintf(szBuf + nLen, nSize - nLen, "    %s = %d + %d\n", ((const char*(*)(int))GetStatEnumName)(nStat), nValue, ptStat->n18[0]);
                        }
                        break;
                    case 326:
                        break;
                    default:
                        if (ptStat->n20[0] > 0 || ptStat->nSaveBits[0] > 0)
                        {
                            nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                            SStrPrintf(szBuf + nLen, nSize - nLen, "  ");
                            if (ptStat->n20[0] > 0)
                            {
                                nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                                SStrPrintf(szBuf + nLen, nSize - nLen, "  wParam = %u", wParam);
                            }
                            if (ptStat->nSaveBits[0] > 0)
                            {
                                nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                                SStrPrintf(szBuf + nLen, nSize - nLen, "  %s = %d", ((const char*(*)(int))GetStatEnumName)(nStat), nValue + ptStat->n18[0]);
                                nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                                if (ptStat->n18[0])
                                {
                                    SStrPrintf(szBuf + nLen, nSize - nLen, " + %d", ptStat->n18[0]);
                                }
                            }
                            nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
                            SStrPrintf(szBuf + nLen, nSize - nLen, "\n");
                        }
                        break;
                    }
                }
            }
        }
        nLen = ((unsigned long long(*)(const char*))SStrLen)(szBuf);
        SStrPrintf(szBuf + nLen, nSize - nLen, "    dwCost        = %u", nCost);
    }
    return szBuf;
}

// 0x0000000140BCFCE0
static void* sub_0000000140BCFCE0(void* pArg1)
{
    void* pLocal1 = 0;
    Object_140BCFCE0* pLocal2 = (Object_140BCFCE0*)pArg1;
    Object_140BCFCE0_1* pLocal3 = 0;
    if (pLocal2)
    {
        pLocal3 = (Object_140BCFCE0_1*)pLocal2->p10;
    }
    if (pLocal3)
    {
        pLocal1 = pLocal3->pF0;
    }
    return pLocal1;
}

// 0x0000000140BCFD40
static void* PLRSAVE_CreateItemFromSavedData(void* pArg1, Object_140BCFD40_1* pArg2)
{
    Object_140BCFD40 tLocal1;
    memset(&tLocal1, 0, 200);
    tLocal1.p10 = pArg1;
    tLocal1.n3A = pArg2->n6F;
    tLocal1.n18 = pArg2->n02;
    tLocal1.n20 = pArg2->n06;
    tLocal1.n24 = pArg2->n0A;
    tLocal1.n28 = pArg2->n18;
    tLocal1.n2C = pArg2->n1C;
    tLocal1.p30 = 0;
    tLocal1.n38 = 1;
    tLocal1.n40 = pArg2->n0B;
    tLocal1.n44 = pArg2->n0C;
    tLocal1.n48 = pArg2->n10;
    tLocal1.n4C = pArg2->n14;
    tLocal1.n58 = pArg2->n28;
    tLocal1.n5C = pArg2->n2C;
    tLocal1.n54 = pArg2->n24;
    tLocal1.n50 = pArg2->n20;
    tLocal1.n3C = 1;
    sub_00000001404853B0((Registry_1409A3300*)(&tLocal1.n68), &pArg2->n32);
    tLocal1.n60 = pArg2->n31;
    void* pLocal2 = GAME_CreateItemEx((D2GameStrc*)pArg1, (D2ItemCreateStrc*)(&tLocal1), 0);
    if (!pLocal2)
    {
        return 0;
    }
    ITEMS_SetItemRow((UNIT*)pLocal2, pArg2->n20);
    ItemSetInvPage((UNIT*)pLocal2, pArg2->n30);
    return pLocal2;
}

// 0x0000000140BCFF30
int PLRSAVE_CreateAndPlaceLegacyPlayerItem(D2GameStrc* pArg1, void* pArg2, Object_140BCFF30_3* pArg3, Object_140BCFF30_8* pArg4, Object_140BCFF30* pArg5)
{
    if (pArg5)
    {
        pArg5->n00 = 0;
    }
    void* pLocal9 = PLRSAVE_CreateItemFromSavedData(pArg1, (Object_140BCFD40_1*)pArg3);
    if (pLocal9 == 0)
    {
        return 12;
    }
    Object_140BCFF30_2 tLocal11;
    D2RollbackGuard tGuard(sub_0000000140BE0830(&tLocal11, &pArg1, &pLocal9));
    switch (UnitGetMode((UNIT const*)pLocal9))
    {
    case 0:
    {
        UNITS_SetXForStaticUnit((UNIT*)pLocal9, pArg3->n18);
        UNITS_SetYForStaticUnit((UNIT*)pLocal9, pArg3->n1C);
        ItemSetBodyLoc((UNIT*)pLocal9, 0);
        ItemSetInvPage((UNIT*)pLocal9, pArg3->n30);
        void* pLocal12 = (void*)1;
        int nLocal13 = UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 280);
            Object_140BCFF30_4 tLocal14;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal14), pLocal9);
        if (ITEMMODE_EquipCursorItem((UNIT*)pArg2, (D2ItemPlaceStrc*)(&tLocal14), &nLocal13, (void*)1, (bool)1) == 0)
        {
            return 12;
        }
        break;
    }
    case 1:
    {
        UNITS_SetXForStaticUnit((UNIT*)pLocal9, pArg3->n00);
        UNITS_SetYForStaticUnit((UNIT*)pLocal9, 0);
        ItemSetInvPage((UNIT*)pLocal9, 255);
        ItemSetBodyLoc((UNIT*)pLocal9, pArg3->n00);
        void* pLocal15 = (void*)1;
        int nLocal16 = UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 294);
            Object_140BCFF30_5 tLocal17;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal17), pLocal9);
        if (ITEMMODE_EquipCursorItem((UNIT*)pArg2, (D2ItemPlaceStrc*)(&tLocal17), &nLocal16, (void*)1, 0) == 0)
        {
            return 12;
        }
        break;
    }
    case 2:
    {
        ItemSetInvPage((UNIT*)pLocal9, 255);
        ItemSetBodyLoc((UNIT*)pLocal9, 0);
        UNITS_SetYForStaticUnit((UNIT*)pLocal9, 0);
        UNITS_SetXForStaticUnit((UNIT*)pLocal9, pArg3->n18);
        void* pLocal18 = (void*)1;
        int nLocal19 = UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 307);
            Object_140BCFF30_6 tLocal20;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal20), pLocal9);
        if (ITEMMODE_EquipCursorItem((UNIT*)pArg2, (D2ItemPlaceStrc*)(&tLocal20), &nLocal19, (void*)1, 0) == 0)
        {
            return 12;
        }
        break;
    }
    case 4:
    {
        ItemSetBodyLoc((UNIT*)pLocal9, 0);
        ItemSetInvPage((UNIT*)pLocal9, 255);
        UNITS_SetXForStaticUnit((UNIT*)pLocal9, 0);
        UNITS_SetYForStaticUnit((UNIT*)pLocal9, 0);
        void* pLocal21 = (void*)1;
        int nLocal22 = UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 320);
            Object_140BCFF30_7 tLocal23;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal23), pLocal9);
        if (ITEMMODE_EquipCursorItem((UNIT*)pArg2, (D2ItemPlaceStrc*)(&tLocal23), &nLocal22, (void*)1, 0) == 0)
        {
            return 12;
        }
        break;
    }
    case 6:
    {
        UNITS_ChangeAnimMode((UNIT*)pLocal9, 4);
        UNITS_SetXForStaticUnit((UNIT*)pLocal9, 0);
        UNITS_SetYForStaticUnit((UNIT*)pLocal9, 0);
        ItemSetBodyLoc((UNIT*)pLocal9, 0);
        ItemSetInvPage((UNIT*)pLocal9, 255);
        if (pArg4->p00 == 0)
        {
            return 12;
        }
        int nLocal24 = UnitGetIdEx((UNIT*)pArg4->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 339);
        int nLocal25 = UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 339);
        void* pLocal26 = pArg1;
        if (ITEMMODE_PlaceCursorItemInBelt((D2GameStrc*)pLocal26, (UNIT*)pArg2, nLocal25, nLocal24, 0) == 0)
        {
            return 12;
        }
        break;
    }
    case 3:
    case 5:
    default:
        return 12;
    }
    tGuard.Release();
    if (pArg3->n01 > 0)
    {
        pArg4->p00 = pLocal9;
    }
    if (pArg5)
    {
        pArg5->n00 = pArg3->n01;
    }
    return 0;
}

// 0x0000000140BD0490
int PLRSAVE_PlacePlayerItem(D2GameStrc* pArg1, void* pArg2, Object_140BD0490_1* pArg3, Object_140BD0490_8* pArg4)
{
    if (StatsGetState((UNIT*)pArg2, 209))
    {
        Object_140BD0490 tLocal1;
        sub_0000000140BE08A0(&tLocal1, &pArg1, pArg3, pArg4);
        int nLocal2 = UnitGetClassEx((UNIT*)pArg3->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 377);
        if (!sub_0000000140C6BCC0((UNIT*)pArg2, nLocal2))
        {
            D2ItemsTxt* pLocal3 = (D2ItemsTxt*)DataTables_GetItemsTxt(pArg1->gameVersion, nLocal2);
            if (!pLocal3 || !pLocal3->n1BD)
            {
                LogWrite("AdvancedStash", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 383, "Found non stackable item in stash itemClass=%d item=%p", nLocal2, pArg3->p00);
#line 384 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
                D2_ASSERT_TEXT(false, "false");
                sub_0000000140BE0F30((Object_140BE0F30_1*)(&tLocal1));
                return 0;
            }
            if (!sub_0000000140C6BD10((UNIT*)pArg2, (UNIT*)pArg3->p00))
            {
                return 12;
            }
        }
        else
        {
            sub_0000000140BE0F30((Object_140BE0F30_1*)(&tLocal1));
            return 0;
        }
        return 0;
    }
    switch (UnitGetMode((UNIT const*)pArg3->p00))
    {
    case 0:
    {
        ItemSetBodyLoc((UNIT*)pArg3->p00, 0);
        void* pLocal4 = (void*)1;
        int nLocal5 = UnitGetIdEx((UNIT*)pArg3->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 410);
            Object_140BD0490_4 tLocal6;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal6), pArg3->p00);
        if (!ITEMMODE_EquipCursorItem((UNIT*)pArg2, (D2ItemPlaceStrc*)(&tLocal6), &nLocal5, (void*)1, (bool)1))
        {
            return 12;
        }
        break;
    }
    case 1:
    {
        UNITS_SetYForStaticUnit((UNIT*)pArg3->p00, 0);
        int nLocal7 = ItemGetBodyLoc((UNIT*)pArg3->p00);
        void* pLocal8 = pArg3->p00;
        UNITS_SetXForStaticUnit((UNIT*)pLocal8, nLocal7);
        void* pLocal9 = (void*)1;
        int nLocal10 = UnitGetIdEx((UNIT*)pArg3->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 421);
            Object_140BD0490_5 tLocal11;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal11), pArg3->p00);
        if (!ITEMMODE_EquipCursorItem((UNIT*)pArg2, (D2ItemPlaceStrc*)(&tLocal11), &nLocal10, (void*)1, 0))
        {
            return 12;
        }
        break;
    }
    case 2:
    {
        ItemSetInvPage((UNIT*)pArg3->p00, 255);
        ItemSetBodyLoc((UNIT*)pArg3->p00, 0);
        UNITS_SetYForStaticUnit((UNIT*)pArg3->p00, 0);
        void* pLocal12 = (void*)1;
        int nLocal13 = UnitGetIdEx((UNIT*)pArg3->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 433);
            Object_140BD0490_6 tLocal14;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal14), pArg3->p00);
        if (!ITEMMODE_EquipCursorItem((UNIT*)pArg2, (D2ItemPlaceStrc*)(&tLocal14), &nLocal13, (void*)1, 0))
        {
            return 28;
        }
        break;
    }
    case 4:
    {
        ItemSetBodyLoc((UNIT*)pArg3->p00, 0);
        ItemSetInvPage((UNIT*)pArg3->p00, 255);
        UNITS_SetXForStaticUnit((UNIT*)pArg3->p00, 0);
        UNITS_SetYForStaticUnit((UNIT*)pArg3->p00, 0);
        void* pLocal15 = (void*)1;
        int nLocal16 = UnitGetIdEx((UNIT*)pArg3->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 446);
            Object_140BD0490_7 tLocal17;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal17), pArg3->p00);
        if (!ITEMMODE_EquipCursorItem((UNIT*)pArg2, (D2ItemPlaceStrc*)(&tLocal17), &nLocal16, (void*)1, 0))
        {
            return 12;
        }
        break;
    }
    case 6:
    {
        UNITS_ChangeAnimMode((UNIT*)(pArg3->p00), 4);
        if (!pArg4->p00)
        {
            sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADITEM\n");
            return 12;
        }
        int nLocal18 = UnitGetIdEx((UNIT*)pArg4->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 464);
        int nLocal19 = UnitGetIdEx((UNIT*)pArg3->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 464);
        void* pLocal20 = pArg1;
        if (!ITEMMODE_PlaceCursorItemInBelt((D2GameStrc*)pLocal20, (UNIT*)pArg2, nLocal19, nLocal18, 1))
        {
            sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADITEM\n");
            return 12;
        }
        break;
    }
    case 3:
    case 5:
    default:
        sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADITEM\n");
        return 12;
    }
    return 0;
}

// 0x0000000140BD0A40
static int PLRSAVE_CreateAndPlaceLegacyCorpseItem(D2GameStrc* pArg1, void* pArg2, Object_140BD0A40* pArg3, UNIT** pArg4, int* pArg5, unsigned int nArg6)
{
    UNIT* pLocal1 = (UNIT*)PLRSAVE_CreateItemFromSavedData(pArg1, (Object_140BCFD40_1*)pArg3);
    if (!pLocal1)
        return 13;
    Object_140BD0A40_1 tLocal2;
    Object_140BE12E0_inD0A40 tLocal3;
    sub_0000000140BE0750(&tLocal3, sub_0000000140BE07F0(&tLocal2, &pArg1, &pLocal1));
    Object_140BD0A40_2 tLocal4;
    Object_140BD0A40_3 tLocal5;
    void* pLocal6;
    int nLocal7;
    int nLocal8;
    int nLocal9;
    int nLocal10;
    int nLocal11;
    switch ((int)UnitGetMode((UNIT const*)pLocal1))
    {
    case 1:
        sub_0000000140A6A060(&tLocal5, (int)(ItemGetBodyLoc(pLocal1)));
        nLocal11 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 502);
        if (!ITEMMODE_EquipCursorItem((UNIT*)pArg2, (D2ItemPlaceStrc*)(&tLocal5), &nLocal11, (void*)1, 0))
        {
            int nLocal12 = 13;
            sub_0000000140BE0A60(&tLocal3);
            return nLocal12;
        }
        break;
    case 0:
        if (nArg6 > 96)
        {
            int nLocal13 = 13;
            sub_0000000140BE0A60(&tLocal3);
            return nLocal13;
        }
    case 4:
        if (nArg6 <= 96 && UnitGetMode((UNIT const*)pLocal1))
        {
            int nLocal14 = 13;
            sub_0000000140BE0A60(&tLocal3);
            return nLocal14;
        }
        sub_0000000140A6A010(&tLocal4);
        nLocal10 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 517);
        if (!ITEMMODE_EquipCursorItem((UNIT*)pArg2, (D2ItemPlaceStrc*)(&tLocal4), &nLocal10, (void*)1, 0))
        {
            int nLocal15 = 13;
            sub_0000000140BE0A60(&tLocal3);
            return nLocal15;
        }
        break;
    case 6:
        if (!*pArg4)
        {
            int nLocal16 = 13;
            sub_0000000140BE0A60(&tLocal3);
            return nLocal16;
        }
        UNITS_ChangeAnimMode(pLocal1, 4);
        nLocal9 = UnitGetIdEx(*pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 529);
        nLocal8 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 529);
        pLocal6 = pArg1;
        if (!ITEMMODE_PlaceCursorItemInBelt((D2GameStrc*)pLocal6, (UNIT*)pArg2, nLocal8, nLocal9, 0))
        {
            int nLocal17 = 13;
            sub_0000000140BE0A60(&tLocal3);
            return nLocal17;
        }
        break;
    default:
        nLocal7 = 13;
        sub_0000000140BE0A60(&tLocal3);
        return nLocal7;
    }
    sub_0000000140BE12E0((Object_140BE12E0*)(&tLocal3));
    if (pArg3->n01 > 0)
        *pArg4 = pLocal1;
    *pArg5 = pArg3->n01;
    int nLocal18 = 0;
    sub_0000000140BE0A60(&tLocal3);
    return nLocal18;
}

// 0x0000000140BD0D80
static int sub_0000000140BD0D80(void* pArg1, void* pArg2, UNIT* pArg3, UNIT* pArg4, unsigned int nArg5)
{
    Object_140BD0D80 tLocal1;
    Object_140BD0D80_1 tLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    switch ((int)UnitGetMode((UNIT const*)pArg3))
    {
    case 1:
        sub_0000000140A6A060(&tLocal2, (int)(ItemGetBodyLoc(pArg3)));
        nLocal6 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 561);
        if (!ITEMMODE_EquipCursorItem((UNIT*)pArg2, (D2ItemPlaceStrc*)(&tLocal2), &nLocal6, (void*)1, 0))
            return 13;
        break;
    case 0:
        if (nArg5 > 96)
            return 13;
    case 4:
        if (nArg5 <= 96 && UnitGetMode((UNIT const*)pArg3))
            return 13;
        sub_0000000140A6A010(&tLocal1);
        nLocal5 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 575);
        if (!ITEMMODE_EquipCursorItem((UNIT*)pArg2, (D2ItemPlaceStrc*)(&tLocal1), &nLocal5, (void*)1, 0))
            return 13;
        break;
    case 6:
        if (!pArg4)
        {
            sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADDEADBODYITEM\n");
            return 13;
        }
        UNITS_ChangeAnimMode(pArg3, 4);
        nLocal4 = UnitGetIdEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 588);
        nLocal3 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 588);
        if (!ITEMMODE_PlaceCursorItemInBelt((D2GameStrc*)pArg1, (UNIT*)pArg2, nLocal3, nLocal4, 0))
        {
            sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADDEADBODYITEM\n");
            return 13;
        }
        break;
    default:
        sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADDEADBODYITEM\n");
        return 13;
    }
    return 0;
}

// 0x0000000140BD0FB0
void* ItemGetModType(int nArg1)
{
    switch (nArg1)
    {
    case 1:
        return (void*)"ITEMMODTYPE_LOWQUALITY";
    case 2:
        return (void*)"ITEMMODTYPE_NORMAL";
    case 3:
        return (void*)"ITEMMODTYPE_HIQUALITY";
    case 4:
        return (void*)"ITEMMODTYPE_MAGIC";
    case 5:
        return (void*)"ITEMMODTYPE_SET";
    case 6:
        return (void*)"ITEMMODTYPE_RARE";
    case 7:
        return (void*)"ITEMMODTYPE_UNIQUE";
    case 8:
        return (void*)"ITEMMODTYPE_CRAFTED";
    case 9:
        return (void*)"ITEMMODTYPE_TEMPERED";
    }
    SStrPrintf(g_0000000149E9F300, 16, (char const*)"mod-%d", nArg1);
    return g_0000000149E9F300;
}

// 0x0000000140BD1090
void* GetStatEnumName(int nArg1)
{
    switch (nArg1)
    {
    case -1:
        return (void*)"STATS_NONE";
    case 0:
        return (void*)"STATS_STRENGTH";
    case 1:
        return (void*)"STATS_ENERGY";
    case 2:
        return (void*)"STATS_DEXTERITY";
    case 3:
        return (void*)"STATS_VITALITY";
    case 4:
        return (void*)"STATS_STATPTS";
    case 5:
        return (void*)"STATS_NEWSKILLS";
    case 6:
        return (void*)"STATS_HITPOINTS";
    case 7:
        return (void*)"STATS_MAXHP";
    case 8:
        return (void*)"STATS_MANA";
    case 9:
        return (void*)"STATS_MAXMANA";
    case 10:
        return (void*)"STATS_STAMINA";
    case 11:
        return (void*)"STATS_MAXSTAMINA";
    case 12:
        return (void*)"STATS_LEVEL";
    case 13:
        return (void*)"STATS_EXPERIENCE";
    case 14:
        return (void*)"STATS_GOLD";
    case 15:
        return (void*)"STATS_GOLDBANK";
    case 16:
        return (void*)"STATS_ITEM_ARMOR_PERCENT";
    case 17:
        return (void*)"STATS_ITEM_MAXDAMAGE_PERCENT";
    case 18:
        return (void*)"STATS_ITEM_MINDAMAGE_PERCENT";
    case 19:
        return (void*)"STATS_TOHIT";
    case 20:
        return (void*)"STATS_TOBLOCK";
    case 21:
        return (void*)"STATS_MINDAMAGE";
    case 22:
        return (void*)"STATS_MAXDAMAGE";
    case 23:
        return (void*)"STATS_SECONDARY_MINDAMAGE";
    case 24:
        return (void*)"STATS_SECONDARY_MAXDAMAGE";
    case 25:
        return (void*)"STATS_DAMAGEPERCENT";
    case 26:
        return (void*)"STATS_MANAREGEN";
    case 27:
        return (void*)"STATS_MANARECOVERYBONUS";
    case 28:
        return (void*)"STATS_STAMINARECOVERYBONUS";
    case 29:
        return (void*)"STATS_LASTEXPERIENCE";
    case 30:
        return (void*)"STATS_NEXTEXP";
    case 31:
        return (void*)"STATS_ARMORCLASS";
    case 32:
        return (void*)"STATS_ARMORCLASS_VS_MISSILE";
    case 33:
        return (void*)"STATS_ARMORCLASS_VS_HTH";
    case 34:
        return (void*)"STATS_NORMAL_DAMAGE_REDUCTION";
    case 35:
        return (void*)"STATS_MAGIC_DAMAGE_REDUCTION";
    case 36:
        return (void*)"STATS_DAMAGERESIST";
    case 37:
        return (void*)"STATS_MAGICRESIST";
    case 38:
        return (void*)"STATS_MAXMAGICRESIST";
    case 39:
        return (void*)"STATS_FIRERESIST";
    case 40:
        return (void*)"STATS_MAXFIRERESIST";
    case 41:
        return (void*)"STATS_LIGHTRESIST";
    case 42:
        return (void*)"STATS_MAXLIGHTRESIST";
    case 43:
        return (void*)"STATS_COLDRESIST";
    case 44:
        return (void*)"STATS_MAXCOLDRESIST";
    case 45:
        return (void*)"STATS_POISONRESIST";
    case 46:
        return (void*)"STATS_MAXPOISONRESIST";
    case 47:
        return (void*)"STATS_DAMAGEAURA";
    case 48:
        return (void*)"STATS_FIREMINDAM";
    case 49:
        return (void*)"STATS_FIREMAXDAM";
    case 50:
        return (void*)"STATS_LIGHTMINDAM";
    case 51:
        return (void*)"STATS_LIGHTMAXDAM";
    case 52:
        return (void*)"STATS_MAGICMINDAM";
    case 53:
        return (void*)"STATS_MAGICMAXDAM";
    case 54:
        return (void*)"STATS_COLDMINDAM";
    case 55:
        return (void*)"STATS_COLDMAXDAM";
    case 56:
        return (void*)"STATS_COLDLENGTH";
    case 57:
        return (void*)"STATS_POISONMINDAM";
    case 58:
        return (void*)"STATS_POISONMAXDAM";
    case 59:
        return (void*)"STATS_POISONLENGTH";
    case 60:
        return (void*)"STATS_LIFEDRAINMINDAM";
    case 61:
        return (void*)"STATS_LIFEDRAINMAXDAM";
    case 62:
        return (void*)"STATS_MANADRAINMINDAM";
    case 73:
        return (void*)"STATS_MAXDURABILITY";
    case 74:
        return (void*)"STATS_HPREGEN";
    case 75:
        return (void*)"STATS_ITEM_MAXDURABILITY_PERCENT";
    case 76:
        return (void*)"STATS_ITEM_MAXHP_PERCENT";
    case 77:
        return (void*)"STATS_ITEM_MAXMANA_PERCENT";
    case 78:
        return (void*)"STATS_ITEM_ATTACKERTAKESDAMAGE";
    case 79:
        return (void*)"STATS_ITEM_GOLDBONUS";
    case 80:
        return (void*)"STATS_ITEM_MAGICBONUS";
    case 81:
        return (void*)"STATS_ITEM_KNOCKBACK";
    case 82:
        return (void*)"STATS_ITEM_TIMEDURATION";
    case 83:
        return (void*)"STATS_ITEM_ADDCLASSSKILLS";
    case 88:
        return (void*)"STATS_ITEM_DOUBLEHERBDURATION";
    case 89:
        return (void*)"STATS_ITEM_LIGHTRADIUS";
    case 91:
        return (void*)"STATS_ITEM_REQ_PERCENT";
    case 93:
        return (void*)"STATS_ITEM_FASTERATTACKRATE";
    case 96:
        return (void*)"STATS_ITEM_FASTERMOVEVELOCITY";
    case 99:
        return (void*)"STATS_ITEM_FASTERGETHITRATE";
    case 102:
        return (void*)"STATS_ITEM_FASTERBLOCKRATE";
    case 105:
        return (void*)"STATS_ITEM_FASTERCASTRATE";
    case 107:
        return (void*)"STATS_ITEM_SINGLESKILL";
    case 111:
        return (void*)"STATS_ITEM_NORMALDAMAGE";
    case 112:
        return (void*)"STATS_ITEM_HOWL";
    case 113:
        return (void*)"STATS_ITEM_STUPIDITY";
    case 114:
        return (void*)"STATS_ITEM_DAMAGETOMANA";
    case 119:
        return (void*)"STATS_ITEM_TOHIT_PERCENT";
    case 120:
        return (void*)"STATS_ITEM_DAMAGETARGETAC";
    case 125:
        return (void*)"STATS_ITEM_THROWABLE";
    case 127:
        return (void*)"STATS_ITEM_ALLSKILLS";
    case 128:
        return (void*)"STATS_ITEM_ATTACKERTAKESLIGHTDAMAGE";
    case 135:
        return (void*)"STATS_ITEM_OPENWOUNDS";
    case 136:
        return (void*)"STATS_ITEM_CRUSHINGBLOW";
    case 140:
        return (void*)"STATS_ITEM_EXTRABLOOD";
    case 141:
        return (void*)"STATS_ITEM_DEADLYSTRIKE";
    case 144:
        return (void*)"STATS_ITEM_ABSORBLIGHT_PERCENT";
    case 154:
        return (void*)"STATS_ITEM_STAMINADRAINPCT";
    case 179:
        return (void*)"STATS_ATTACK_VS_MONTYPE";
    case 180:
        return (void*)"STATS_DAMAGE_VS_MONTYPE";
    case 181:
        return (void*)"STATS_FADE";
    case 182:
        return (void*)"STATS_ARMOR_OVERRIDE_PERCENT";
    case 183:
        return (void*)"STATS_LASTHITREACTFRAME";
    case 184:
        return (void*)"STATS_CREATE_SEASON";
    case 185:
        return (void*)"STATS_BONUS_MINDAMAGE";
    case 186:
        return (void*)"STATS_BONUS_MAXDAMAGE";
    case 187:
        return (void*)"STATS_ITEM_PIERCE_COLD_IMMUNITY";
    case 188:
        return (void*)"STATS_ITEM_ADDSKILL_TAB";
    case 189:
        return (void*)"STATS_ITEM_PIERCE_FIRE_IMMUNITY";
    case 190:
        return (void*)"STATS_ITEM_PIERCE_LIGHT_IMMUNITY";
    case 191:
        return (void*)"STATS_ITEM_PIERCE_POISON_IMMUNITY";
    case 192:
        return (void*)"STATS_ITEM_PIERCE_DAMAGE_IMMUNITY";
    case 193:
        return (void*)"STATS_ITEM_PIERCE_MAGIC_IMMUNITY";
    case 198:
        return (void*)"STATS_ITEM_SKILLONHIT";
    case 201:
        return (void*)"STATS_ITEM_SKILLONGETHIT";
    case 202:
        return (void*)"STATS_MODIFIERLIST_CASTID";
    case 203:
        return (void*)"STATS_PASSIVE_MASTERY_ITEM_REQ_PERCENT";
    case 204:
        return (void*)"STATS_ITEM_CHARGED_SKILL";
    case 214:
        return (void*)"STATS_ITEM_ARMOR_PERLEVEL";
    case 215:
        return (void*)"STATS_ITEM_ARMORPERCENT_PERLEVEL";
    case 216:
        return (void*)"STATS_ITEM_HP_PERLEVEL";
    case 217:
        return (void*)"STATS_ITEM_MANA_PERLEVEL";
    case 218:
        return (void*)"STATS_ITEM_MAXDAMAGE_PERLEVEL";
    case 219:
        return (void*)"STATS_ITEM_MAXDAMAGE_PERCENT_PERLEVEL";
    case 222:
        return (void*)"STATS_ITEM_ENERGY_PERLEVEL";
    case 223:
        return (void*)"STATS_ITEM_VITALITY_PERLEVEL";
    case 224:
        return (void*)"STATS_ITEM_TOHIT_PERLEVEL";
    case 225:
        return (void*)"STATS_ITEM_TOHITPERCENT_PERLEVEL";
    case 226:
        return (void*)"STATS_ITEM_COLD_DAMAGEMAX_PERLEVEL";
    case 228:
        return (void*)"STATS_ITEM_LTNG_DAMAGEMAX_PERLEVEL";
    case 237:
        return (void*)"STATS_ITEM_ABSORB_POIS_PERLEVEL";
    case 242:
        return (void*)"STATS_ITEM_STAMINA_PERLEVEL";
    case 275:
        return (void*)"STATS_ITEM_DEXTERITY_BYTIME";
    case 280:
        return (void*)"STATS_ITEM_COLD_DAMAGEMAX_BYTIME";
    case 286:
        return (void*)"STATS_ITEM_RESIST_LTNG_BYTIME";
    case 289:
        return (void*)"STATS_ITEM_ABSORB_FIRE_BYTIME";
    case 293:
        return (void*)"STATS_ITEM_FIND_MAGIC_BYTIME";
    case 296:
        return (void*)"STATS_ITEM_DAMAGE_DEMON_BYTIME";
    case 303:
        return (void*)"STATS_ITEM_DEADLYSTRIKE_BYTIME";
    }
    SStrPrintf(g_0000000149E9F318, 16, (char const*)"stat-%d", nArg1);
    return g_0000000149E9F318;
}

// 0x0000000140BD1AE0
int sub_0000000140BD1AE0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7, void* pArg8)
{
    if (!pArg3 || UnitTestFlagEx((UNIT*)pArg3, 0x8000))
    {
        return 0;
    }
    if (nArg6 && !nArg7)
    {
        int nLocal2 = sub_0000000140E01B10(pArg3);
        if (!nLocal2)
        {
            return 0;
        }
    }
    int nLocal1 = sub_0000000140A4B2F0(pArg3, pArg4, (void*)(long long)nArg5, 1, 1, 0, pArg8);
    if (!nLocal1)
    {
#line 1980 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
        D2_ASSERT_TEXT(!"Character has too many items", "!\"Character has too many items\"");
        nLocal1 = nArg5;
        return -1;
    }
    return nLocal1;
}

// 0x0000000140BD1BF0
static int PLRSAVE_CountInventoryItems(void* pArg1)
{
    unsigned short nLocal1 = 0;
    if (!pArg1)
    {
        return 0;
    }
    void* pLocal2 = INVENTORYGetHandItem((D2InventoryStrc*)pArg1);
    if (pLocal2)
    {
        ++nLocal1;
    }
    void* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg1);
    while (pLocal3)
    {
        pLocal2 = INVENTORY_UnitIsItem((UNIT*)pLocal3);
        pLocal3 = ItemGetNextItem((UNIT*)pLocal3);
        if (!pLocal2)
        {
            continue;
        }
        ++nLocal1;
    }
    return nLocal1;
}

// 0x0000000140BD1C90
int sub_0000000140BD1C90(Object_140BD1C90* pArg1, Object_140BD1C90_1* pArg2)
{
    if (pArg1->n08 > pArg2->n08)
    {
        return -1;
    }
    else
    {
        if (pArg1->n08 == pArg2->n08)
        {
            return 0;
        }
    }
    return 1;
}

// 0x0000000140BD1CE0
int sub_0000000140BD1CE0(const D2Record140311AA0Strc* pA, const D2Record140311AA0Strc* pB)
{
    return pA->nValue - pB->nValue;
}

// 0x0000000140BD1D10
void sub_0000000140BD1D10(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned int nArg5)
{
    Object_140BD1D10 tLocal1;
    Member_143516DB0_58(&tLocal1);
    sub_0000000140486560(&tLocal1, (void*)16384);
    void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg4);
    int nLocal3 = 0;
    int nLocal4 = 0;
    while (pLocal2)
    {
        void* pLocal5 = INVENTORY_UnitIsItem((UNIT*)pLocal2);
        int nLocal6 = sub_0000000140A725A0((UNIT*)pLocal2);
        int nLocal7 = UnitGetItemCode((UNIT*)pLocal5);
        int nLocal8 = UnitGetType((UNIT*)pLocal5);
        int nLocal9 = -1;
        if (!UnitGetType((UNIT*)pArg3) && nLocal6 == 1 && !UnitTestFlagEx((UNIT*)pLocal5, 0x8000) && nLocal8 == 4 && nLocal7 != 0x20786F62)
        {
            nLocal9 = sub_0000000140A45C20((UNIT*)pArg3, (UNIT*)pLocal5, 3, sub_0000000140BC9360((D2GameStrc*)pArg1, (UNIT*)pArg3), 513, 0);
        }
        void* pLocal10;
        sub_0000000140BC1730(&pLocal10);
        void* pLocal11 = sub_000000014039A0F0(&tLocal1);
        void* pLocal12 = sub_0000000140486430(&tLocal1);
        int nLocal13 = sub_0000000140A4B2F0(pLocal5, pLocal12, pLocal11, 1, 1, 0, &pLocal10);
        nLocal4 += nLocal13;
        ((Object_140BD1D10_1*)pArg2)[nLocal3].n04 = nLocal3;
        ((Object_140BD1D10_1*)pArg2)[nLocal3].n08 = nLocal9;
        ((Object_140BD1D10_1*)pArg2)[nLocal3].n0C = nLocal13;
        ((Object_140BD1D10_1*)pArg2)[nLocal3].n00 = 1;
        ++nLocal3;
        pLocal2 = ItemGetNextItem((UNIT*)pLocal2);
    }
    int nLocal14 = nLocal3;
    qsort(pArg2, (long long)nLocal14, 16, (QsortCompare*)sub_0000000140BD1C90);
    int nLocal15 = 0;
    int nLocal16 = 0;
    int nLocal17 = 0;
    int nLocal18 = 0;
    for (; nLocal18 < nLocal14; ++nLocal18)
    {
        if ((unsigned int)(nLocal15 + ((Object_140BD1D10_1*)pArg2)[nLocal18].n0C) > nArg5)
        {
            nLocal16 = nLocal18 + 1;
            nLocal17 = nLocal14 - nLocal18;
            break;
        }
        ((Object_140BD1D10_1*)pArg2)[nLocal18].n00 = 0;
        nLocal15 += ((Object_140BD1D10_1*)pArg2)[nLocal18].n0C;
    }
    qsort(pArg2, (long long)nLocal14, 16, (QsortCompare*)sub_0000000140BD1CE0);
    sub_00000001403871B0(&tLocal1);
}

// 0x0000000140BD2070
int PLRSAVE_WriteItems(void* pArg1, UNIT* pArg2, D2InventoryStrc* pArg3, Object_140BD2070_1* pArg4, int nArg5, int nArg6, int nArg7)
{
    Object_140BD2070 tLocal1;
    Member_143516DB0_58(&tLocal1);
    sub_0000000140486560(&tLocal1, (void*)16384);
    unsigned int nLocal2 = 0;
    void* pLocal3 = pArg4;
    if ((long long)nArg5 < (long long)((char*)(&pArg4->n02) - (char*)pLocal3))
    {
        int nLocal4 = sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3));
        sub_00000001403871B0(&tLocal1);
        return nLocal4;
    }
    pArg4->n00 = 0x4D4A;
    pArg4 = (Object_140BD2070_1*)(&pArg4->n02);
    nLocal2 = (unsigned int)((unsigned long long)nLocal2 + 2);
    unsigned short nLocal5 = (unsigned short)PLRSAVE_CountInventoryItems(pArg3);
    if ((long long)nArg5 < (long long)((char*)(&pArg4->n02) - (char*)pLocal3))
    {
        int nLocal6 = sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3));
        sub_00000001403871B0(&tLocal1);
        return nLocal6;
    }
    Object_140BD2070_5* pLocal7 = (Object_140BD2070_5*)pArg4;
    pArg4->n00 = nLocal5;
    pArg4 = (Object_140BD2070_1*)(&pArg4->n02);
    nLocal2 = (unsigned int)((unsigned long long)nLocal2 + 2);
    if (!pArg3)
    {
        int nLocal8 = sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3));
        sub_00000001403871B0(&tLocal1);
        return nLocal8;
    }
    void* pLocal9 = INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)pArg3);
    void* pLocal10 = sub_0000000140A6C8B0(pArg3, 4);
    void* pLocal11 = sub_0000000140A6C8B0(pArg3, 5);
    void* pLocal12 = INVENTORYGetHandItem(pArg3);
    Object_140BD2070_2 tLocal13;
    sub_0000000140BE0A10((Object_140BE0A10*)(&tLocal13), nArg6 && !nArg7 ? pArg1 : 0);
    int nLocal16;
    if (pLocal9)
    {
        if (pLocal10 == pLocal9)
        {
            void* pLocal14 = sub_000000014039A0F0(&tLocal1);
            void* pLocal15 = sub_0000000140486430(&tLocal1);
            nLocal16 = sub_0000000140A4B2F0(pLocal10, pLocal15, pLocal14, 1, 1, 0, &tLocal13);
            if (nLocal16 < 0)
            {
                int nLocal17 = -1;
                sub_00000001403871B0(&tLocal1);
                return nLocal17;
            }
            nLocal2 += nLocal16;
            if (pLocal11)
            {
                void* pLocal18 = sub_000000014039A0F0(&tLocal1);
                void* pLocal19 = sub_0000000140486430(&tLocal1);
                nLocal16 = sub_0000000140A4B2F0(pLocal11, pLocal19, pLocal18, 1, 1, 0, &tLocal13);
                if (nLocal16 < 0)
                {
                    int nLocal20 = -1;
                    sub_00000001403871B0(&tLocal1);
                    return nLocal20;
                }
                nLocal2 += nLocal16;
            }
        }
        else
        {
            void* pLocal21 = sub_000000014039A0F0(&tLocal1);
            void* pLocal22 = sub_0000000140486430(&tLocal1);
            nLocal16 = sub_0000000140A4B2F0(pLocal11, pLocal22, pLocal21, 1, 1, 0, &tLocal13);
            if (nLocal16 < 0)
            {
                int nLocal23 = -1;
                sub_00000001403871B0(&tLocal1);
                return nLocal23;
            }
            nLocal2 += nLocal16;
            if (pLocal10)
            {
                void* pLocal24 = sub_000000014039A0F0(&tLocal1);
                void* pLocal25 = sub_0000000140486430(&tLocal1);
                nLocal16 = sub_0000000140A4B2F0(pLocal10, pLocal25, pLocal24, 1, 1, 0, &tLocal13);
                if (nLocal16 < 0)
                {
                    int nLocal26 = -1;
                    sub_00000001403871B0(&tLocal1);
                    return nLocal26;
                }
                nLocal2 += nLocal16;
            }
        }
    }
    else
    {
        if (pLocal10)
        {
            void* pLocal27 = sub_000000014039A0F0(&tLocal1);
            void* pLocal28 = sub_0000000140486430(&tLocal1);
            nLocal16 = sub_0000000140A4B2F0(pLocal10, pLocal28, pLocal27, 1, 1, 0, &tLocal13);
            if (nLocal16 < 0)
            {
                int nLocal29 = -1;
                sub_00000001403871B0(&tLocal1);
                return nLocal29;
            }
            nLocal2 += nLocal16;
        }
        if (pLocal11)
        {
            void* pLocal30 = sub_000000014039A0F0(&tLocal1);
            void* pLocal31 = sub_0000000140486430(&tLocal1);
            nLocal16 = sub_0000000140A4B2F0(pLocal11, pLocal31, pLocal30, 1, 1, 0, &tLocal13);
            if (nLocal16 < 0)
            {
                int nLocal32 = -1;
                sub_00000001403871B0(&tLocal1);
                return nLocal32;
            }
            nLocal2 += nLocal16;
        }
    }
    if (pLocal12 && UnitGetType((UNIT*)pLocal12) == 4)
    {
        void* pLocal33 = sub_000000014039A0F0(&tLocal1);
        void* pLocal34 = sub_0000000140486430(&tLocal1);
        nLocal16 = sub_0000000140A4B2F0(pLocal12, pLocal34, pLocal33, 1, 1, 0, &tLocal13);
        if (nLocal16 < 0)
        {
            int nLocal35 = -1;
            sub_00000001403871B0(&tLocal1);
            return nLocal35;
        }
        nLocal2 += nLocal16;
    }
    void* pLocal36 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg3);
    Object_140BD2070_3 tLocal37 = {};
    if (!nArg7)
    {
        int nLocal38 = nArg5 - nLocal2;
        if (nLocal38 < 0)
        {
            nLocal38 = 0;
        }
        sub_0000000140BD1D10(pArg1, &tLocal37, pArg2, pArg3, (unsigned int)nLocal38);
    }
    int nLocal39 = 0;
    while (pLocal36)
    {
        void* pLocal40 = INVENTORY_UnitIsItem((UNIT*)pLocal36);
        unsigned char nLocal41 = ItemGetBodyLoc((UNIT*)pLocal40);
        int nLocal42 = sub_0000000140A725A0((UNIT*)pLocal36);
        if (nLocal42 == 3 && (nLocal41 == 4 || nLocal41 == 5))
        {
        }
        else
        {
            if (tLocal37.a00[nLocal39].n00 && !nArg7)
            {
                if (nLocal5 > 0)
                {
                    --nLocal5;
                }
            }
            else
            {
                nLocal16 = sub_0000000140BD1AE0(pArg1, pArg2, pLocal40, pArg4, nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3)), nArg6, nArg7, &tLocal13);
                if (nLocal16 < 0)
                {
                    int nLocal43 = -1;
                    sub_00000001403871B0(&tLocal1);
                    return nLocal43;
                }
                pArg4 = (Object_140BD2070_1*)(&((char*)pArg4)[nLocal16]);
                if (!nLocal16 && nLocal5 > 0)
                {
                    --nLocal5;
                }
            }
        }
        ++nLocal39;
        pLocal36 = ItemGetNextItem((UNIT*)pLocal36);
    }
    if (pLocal9)
    {
        if (pLocal10 == pLocal9)
        {
            nLocal16 = sub_0000000140BD1AE0(pArg1, pArg2, pLocal10, pArg4, nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3)), nArg6, nArg7, &tLocal13);
            if (nLocal16 < 0)
            {
                int nLocal44 = -1;
                sub_00000001403871B0(&tLocal1);
                return nLocal44;
            }
            pArg4 = (Object_140BD2070_1*)(&((char*)pArg4)[nLocal16]);
            if (!nLocal16 && nLocal5 > 0)
            {
                --nLocal5;
            }
            if (pLocal11)
            {
                nLocal16 = sub_0000000140BD1AE0(pArg1, pArg2, pLocal11, pArg4, nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3)), nArg6, nArg7, &tLocal13);
                if (nLocal16 < 0)
                {
                    int nLocal45 = -1;
                    sub_00000001403871B0(&tLocal1);
                    return nLocal45;
                }
                pArg4 = (Object_140BD2070_1*)(&((char*)pArg4)[nLocal16]);
                if (!nLocal16 && nLocal5 > 0)
                {
                    --nLocal5;
                }
            }
        }
        else
        {
            nLocal16 = sub_0000000140BD1AE0(pArg1, pArg2, pLocal11, pArg4, nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3)), nArg6, nArg7, &tLocal13);
            if (nLocal16 < 0)
            {
                int nLocal46 = -1;
                sub_00000001403871B0(&tLocal1);
                return nLocal46;
            }
            pArg4 = (Object_140BD2070_1*)(&((char*)pArg4)[nLocal16]);
            if (!nLocal16 && nLocal5 > 0)
            {
                --nLocal5;
            }
            if (pLocal10)
            {
                nLocal16 = sub_0000000140BD1AE0(pArg1, pArg2, pLocal10, pArg4, nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3)), nArg6, nArg7, &tLocal13);
                if (nLocal16 < 0)
                {
                    int nLocal47 = -1;
                    sub_00000001403871B0(&tLocal1);
                    return nLocal47;
                }
                pArg4 = (Object_140BD2070_1*)(&((char*)pArg4)[nLocal16]);
                if (!nLocal16 && nLocal5 > 0)
                {
                    --nLocal5;
                }
            }
        }
    }
    else
    {
        if (pLocal10)
        {
            nLocal16 = sub_0000000140BD1AE0(pArg1, pArg2, pLocal10, pArg4, nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3)), nArg6, nArg7, &tLocal13);
            if (nLocal16 < 0)
            {
                int nLocal48 = -1;
                sub_00000001403871B0(&tLocal1);
                return nLocal48;
            }
            pArg4 = (Object_140BD2070_1*)(&((char*)pArg4)[nLocal16]);
            if (!nLocal16 && nLocal5 > 0)
            {
                --nLocal5;
            }
        }
        if (pLocal11)
        {
            nLocal16 = sub_0000000140BD1AE0(pArg1, pArg2, pLocal11, pArg4, nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3)), nArg6, nArg7, &tLocal13);
            if (nLocal16 < 0)
            {
                int nLocal49 = -1;
                sub_00000001403871B0(&tLocal1);
                return nLocal49;
            }
            pArg4 = (Object_140BD2070_1*)(&((char*)pArg4)[nLocal16]);
            if (!nLocal16 && nLocal5 > 0)
            {
                --nLocal5;
            }
        }
    }
    if (pLocal12 && UnitGetType((UNIT*)pLocal12) == 4)
    {
        nLocal16 = sub_0000000140BD1AE0(pArg1, pArg2, pLocal12, pArg4, nArg5 - sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3)), nArg6, nArg7, &tLocal13);
        if (nLocal16 < 0)
        {
            int nLocal50 = -1;
            sub_00000001403871B0(&tLocal1);
            return nLocal50;
        }
        pArg4 = (Object_140BD2070_1*)(&((char*)pArg4)[nLocal16]);
        if (!nLocal16 && nLocal5 > 0)
        {
            --nLocal5;
        }
    }
    pLocal7->n00 = nLocal5;
    int nLocal51 = sub_0000000140340BA0((void*)((char*)pArg4 - (char*)pLocal3));
    sub_00000001403871B0(&tLocal1);
    return nLocal51;
}

// 0x0000000140BD30A0
int PLRSAVE_WriteUnitItems(void* pContext, UNIT* pPlayer, void* pBuffer, int nArg1, int nArg2, int nArg3)
{
    D2InventoryStrc* pInventory = UNITS_GetInventory(pPlayer, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 2497);
    return PLRSAVE_WriteItems(pContext, pPlayer, pInventory, (Object_140BD2070_1*)pBuffer, nArg1, nArg2, nArg3);
}

// 0x0000000140BD3120
int PLRSAVE_WriteCorpseSection(void* pArg1, void* pArg2, Object_140BD3120* pArg3, int nArg4, int nArg5)
{
    int nLocal1 = 0;
    void* pLocal2 = 0;
    unsigned short nLocal3 = 0;
    void* pLocal4 = UNITS_GetInventory((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x9D5);
    void* pLocal5 = INVENTORY_GetFirstCorpse((D2InventoryStrc*)pLocal4);
    if (pLocal5)
    {
        int nLocal6 = sub_0000000140A728E0(pLocal5);
        pLocal2 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 0, nLocal6);
        if (pLocal2)
        {
            nLocal3 = 1;
        }
    }
    pArg3->n00 = 0x4D4A;
    pArg3 = (Object_140BD3120*)(&pArg3->n02);
    nLocal1 = (int)((long long)nLocal1 + 2);
    nArg4 = (int)((long long)nArg4 - 2);
    pArg3->n00 = nLocal3;
    pArg3 = (Object_140BD3120*)(&pArg3->n02);
    nLocal1 = (int)((long long)nLocal1 + 2);
    nArg4 = (int)((long long)nArg4 - 2);
    if (pLocal2)
    {
        Object_140BD3120_1 tLocal7;
        tLocal7.n04 = UnitGetGameX((UNIT*)pLocal2);
        tLocal7.n08 = UnitGetGameY((UNIT*)pLocal2);
        if ((unsigned long long)(long long)nArg4 < 12)
        {
#line 2550 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "0", "Out of memory in save buffer.\n");
            exit(-1);
            return -1;
        }
        memcpy(pArg3, &tLocal7, 12);
        pArg3 = pArg3 + 1;
        nLocal1 = (int)((long long)nLocal1 + 12);
        nArg4 = (int)((long long)nArg4 - 12);
        int nLocal8 = PLRSAVE_WriteUnitItems(pArg1, (UNIT*)pLocal2, pArg3, nArg4, nArg5, 0);
#line 2560 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
        D2_ASSERT_TEXT(nLocal8 > 0, "nLength > 0");
        nLocal1 += nLocal8;
    }
    return nLocal1;
}

// 0x0000000140BD33B0
static int PLAYERSAVEWrite(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6)
{
    int nLocal1 = 0;
    SrvPrint(6, (void*)"PLAYERSAVEWrite(sPlayerSaveToStream) - IsPlayerExit: %d, Character Name: %s", nArg6 != 0 ? 1 : 0, pArg3);
    sub_0000000140DC5F60(pArg1, pArg2, pArg4, &nLocal1, nArg5, nArg6);
    return nLocal1;
}

// 0x0000000140BD3450
void sub_0000000140BD3450(Object_140BD3450* pArg1, unsigned char nArg2)
{
    unsigned char aLocal1[] = { 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 97, 98, 99, 100, 101, 102 };
    pArg1->n00 = aLocal1[(nArg2 & 240) >> 4];
    pArg1->n01 = aLocal1[nArg2 & 15];
}

// 0x0000000140BD3510
void* sub_0000000140BD3510(unsigned long long nArg1, unsigned long long nArg2, int nArg3)
{
    if (nArg3 <= 0)
    {
        return 0;
    }
    ((Object_140BD3510*)nArg1)->n00 = 48;
    ++nArg1;
    ((Object_140BD3510*)nArg1)->n00 = 120;
    ++nArg1;
    while (nArg3)
    {
        sub_0000000140BD3450((Object_140BD3450*)((void*)nArg1), ((Object_140BD3510_1*)nArg2)->n00);
        nArg1 += 2;
        ++nArg2;
        --nArg3;
    }
    ((Object_140BD3510*)nArg1)->n00 = 0;
    return (void*)nArg1;
}

// 0x0000000140BD35B0
static void GameSaveClient(D2GameStrc* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    ClientClearSaveData(pArg4);
    int nLocal1 = ClientGetID(pArg4);
    Object_140BD35B0 tLocal2;
    Member_143516DB0_58(&tLocal2);
    sub_0000000140486560(&tLocal2, (void*)16384);
    int nLocal3 = PLAYERSAVEWrite(pArg1, pArg2, pArg3, sub_0000000140486430(&tLocal2), 0x4000, 0);
#line 2682 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
    D2_ASSERT_TEXT(nLocal3 > 0, "nLength > 0");
#line 2685 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
    D2_ASSERT_TEXT(((*(E8*)&pArg1->gameVersion) != (E8)1 || !INVENTORYGetNumSharedStashProxies(UNITS_GetInventory((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xA7D))), "!INVENTORYGetNumSharedStashProxies(UnitGetInventoryEx(hPlayer, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Player\\\\PlrSave.cpp\", 2685u))");
    ClientSetSaveData(nLocal1, (long long)sub_0000000140486430(&tLocal2), (long long)(&((Object_140BD35B0_2*)((long long)nLocal3))->n00), 1);
    if (sub_0000000140336860())
    {
        void* pLocal4 = sub_0000000140A6AB50(UNITS_GetInventory((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xA82));
        for (; pLocal4; pLocal4 = sub_0000000140A6AB70(pLocal4))
        {
            void* pLocal5 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 0, SharedInventoryGetProxyUnitId((int*)pLocal4));
#line 2696 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
            D2_ASSERT_TEXT((!StatsGetState((UNIT*)pLocal5, 209) || IsFeatureAvailable((unsigned char)(*(E8*)&pArg1->gameVersion), 2)), "IsFeatureAvailable(ptGame->gameVersion, D2Feature::AdvancedSharedStash)");
            nLocal3 = PlrSave2_SerializeHireling(pArg1, pLocal5, (Object_140DC6ED0_2*)(sub_0000000140486430(&tLocal2)), 0);
            ClientSetSaveData(nLocal1, (long long)sub_0000000140486430(&tLocal2), (long long)(&((Object_140BD35B0_2*)((long long)nLocal3))->n00), 1);
        }
    }
    if (sub_0000000140B2FF50((unsigned char)(*(E8*)&pArg1->gameVersion)))
    {
        nLocal3 = ((int(*)(void*, void*, void*))sub_0000000140DC7170_WriteChronicle)(pArg1, pArg2, sub_0000000140486430(&tLocal2));
        if (nLocal3 <= 0)
        {
            abort();
        }
        ClientSetSaveData(nLocal1, (long long)sub_0000000140486430(&tLocal2), (long long)(&((Object_140BD35B0_2*)((long long)nLocal3))->n00), 1);
    }
    ClientSetSaveData(ClientGetID(pArg4), (long long)g_0000000145D0D806, 0, 0);
    sub_0000000140C842F0(pArg4);
    sub_00000001403871B0(&tLocal2);
}

// 0x0000000140BD38E0
static void PLRSAVE_AttachPlayerToClient(void* pArg1, void* pArg2, void* pArg3)
{
    ClientSetPlayerUnit((D2ClientStrc*)pArg3, (UNIT*)pArg2);
    UnitSetClient((UNIT*)pArg2, pArg3);
    UnitSetPlayerName((UNIT*)pArg2, ClientGetPlayerName((D2ClientStrc*)pArg3));
    SUNIT_InitSeed((UNIT*)pArg2, (D2SeedStrc*)sub_0000000140BA5230(pArg1));
    UNITS_ChangeAnimMode((UNIT*)pArg2, 1);
}

// 0x0000000140BD3960
static void sub_0000000140BD3960(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
}

// 0x0000000140BD3980
static int PLRSAVE_CreateNewPlayer(D2GameStrc* pArg1, void* pArg2, Object_140BD3980_3* pArg3, void* pArg4, int nArg5, int nArg6)
{
    CLIENTS_SetPlayerUnitAlive(pArg2);
    int nLocal1 = ClientGetClassId(pArg2);
    void* pLocal2 = sub_0000000140C98E50(0, nLocal1, 0, 0, pArg1, 0, 0, 0, 0, 0);
    PLRSAVE_AttachPlayerToClient(pArg1, pLocal2, pArg2);
    SUNITMSG_SendUnitToClient(pArg1, (UNIT*)pLocal2, (D2ClientStrc*)pArg2);
    unsigned char nLocal3 = (unsigned char)ClientGetAct((D2ClientStrc*)pArg2);
    sub_0000000140DAFF50(pArg1, pLocal2, nLocal3);
    PLAYER_CreateStartItemsFromCharStatsTxt(pLocal2, pArg1, nLocal3);
    D2PlayerDataStrc* pLocal4 = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pLocal2);
    pLocal4->nLeftSkillId = 0;
    pLocal4->nRightSkillId = 0;
    if (!nLocal3)
    {
        int nLocal5 = UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xAFD);
        unsigned char nLocal6 = (unsigned char)(*(E8*)&pArg1->gameVersion);
        Object_140BD3980_2* pLocal7 = (Object_140BD3980_2*)((void*)sub_000000014038E4C0(nLocal6, nLocal5));
        if (pLocal7 && pLocal7->nB0 && SKILLS_GetHighestLevelSkillFromUnitAndId((UNIT*)pLocal2, pLocal7->nB0, 0))
        {
            D2GAME_AssignSkill((UNIT*)pLocal2, 0, pLocal7->nB0, -1);
            pLocal4->nRightSkillId = pLocal7->nB0;
        }
    }
    if (sub_0000000140336860() && (*(E8*)&pArg1->gameVersion) != (E8)1)
    {
        int nLocal8 = sub_0000000140DC7590(pArg1, (D2ClientStrc*)pArg2, pLocal2);
        if (nLocal8)
        {
            return nLocal8;
        }
    }
    QUESTS_PlayerJoinedGame(pArg1, pLocal2, 1);
    pArg3->p00 = pLocal2;
    ((void(*)(void*, void*, void*, void*, int, int))sub_0000000140BD3960)(pArg1, pArg2, pLocal2, pArg4, nArg5, nArg6);
    return 0;
}

// 0x0000000140BD3C20
int PLRSAVE_ReadLegacyHeader(D2GameStrc* pArg1, D2ClientStrc* pArg2, void* pArg3, Object_140BD3C20_9* pArg4, Object_140BD3C20_5* pArg5, Object_140BD3C20_7* pArg6, Object_140BD3C20_10* pArg7, Object_140BD3C20_11* pArg8, Object_140BD3C20_13* pArg9, Object_140BD3C20_14* pArg10, Object_140BD3C20* pArg11, Object_140BD3C20_4* pArg12)
{
    pArg11->n00 = 0;
    Object_140BD3C20_1 tLocal1;
    memcpy(&tLocal1, pArg3, 130);
    if (tLocal1.n00 != -0x55AA55AB)
    {
        return 1;
    }
    if ((unsigned long long)(unsigned int)tLocal1.n20 != 130)
    {
        return 14;
    }
    if (tLocal1.n04 < 71 || tLocal1.n04 > 105)
    {
        return 1;
    }
    if (tLocal1.n7B && tLocal1.n7B != 255 && tLocal1.n7B > sub_0000000140B990D0())
    {
        return tLocal1.n18 & 64 ? 26 : 25;
    }
    if (!(pArg1->dwGameFlags & 0x200000) && tLocal1.n18 & 64 && sub_0000000140B990D0() == tLocal1.n7B)
    {
        return 26;
    }
    if (pArg1->dwGameFlags & 0x200000 && (!(tLocal1.n18 & 64) || sub_0000000140B990D0() != tLocal1.n7B))
    {
        return 25;
    }
    if ((*(E8*)&pArg1->gameVersion) == (E8)2 && (!(tLocal1.n18 & 32) || tLocal1.n22 >= 6))
    {
        return 23;
    }
    if ((*(E8*)&pArg1->gameVersion) == (E8)1 && (tLocal1.n18 & 32 || tLocal1.n22 >= 5))
    {
        return 24;
    }
    if ((*(E8*)&pArg1->gameVersion) == (E8)3)
    {
        return 31;
    }
    if (pArg1->dwGameFlags & 0x800 && !(tLocal1.n18 & 4))
    {
        return 19;
    }
    if (pArg1->dwGameFlags & 0x800 && tLocal1.n18 & 8)
    {
        return 21;
    }
    if (tLocal1.n18 & 128)
    {
        return 29;
    }
    if (!(pArg1->dwGameFlags & 0x800) && tLocal1.n18 & 4)
    {
        return 20;
    }
    if (pArg1->dwGameFlags & 0x2000 && !sub_0000000140BE1340(*(unsigned short*)((char*)&tLocal1 + 24), (unsigned char)(*(E8*)&pArg1->gameVersion)))
    {
        return 18;
    }
    if (pArg1->dwGameFlags & 0x1000 && !sub_0000000140BE13D0(*(unsigned short*)((char*)&tLocal1 + 24), (unsigned char)(*(E8*)&pArg1->gameVersion)))
    {
        return 17;
    }
    int nLocal2 = tLocal1.n58 & 15;
    int nLocal3 = tLocal1.n58 >> 4 & 15;
    if (nLocal2 >= (int)(long long)DataTablesGetNumActs((unsigned char)(*(E8*)&pArg1->gameVersion)) || nLocal3 >= 3)
    {
        return 9;
    }
    if (tLocal1.n1E > 16 || tLocal1.n1C > DataTablesGetNumSkills((unsigned char)(*(E8*)&pArg1->gameVersion)))
    {
        return 1;
    }
    Object_140BD3C20_3 tLocal4;
    if (tLocal1.n04 > 97 || sub_0000000143AB2EA0(&tLocal1.n08, (void*)16) == (void*)16 || (sub_0000000140384160((Object_140384160*)(&tLocal4), &tLocal1.n08), !sub_0000000140C54D30(&tLocal4, (bool)1)))
    {
        return 9;
    }
    if (tLocal1.n18 & 1 && pArg1->nLvlDiff != 255 && pArg1->nCreatorLevel != 255 && sub_0000000143AAECE0(1 - pArg1->nCreatorLevel) > pArg1->nLvlDiff)
    {
        return 9;
    }
    if (!(tLocal1.n18 & 1) && pArg1->nLvlDiff != 255 && pArg1->nCreatorLevel != 255 && sub_0000000143AAECE0(tLocal1.n24 - pArg1->nCreatorLevel) > pArg1->nLvlDiff)
    {
        return 9;
    }
    pArg12->n00 = 0;
    if (!pArg1->bIsLadderGame)
    {
        pArg12->n00 = tLocal1.n18 & 64 ? true : false;
        tLocal1.n18 &= 0xFFFFFFBF;
    }
    pArg5->n00 = (unsigned char)(tLocal1.n18 & 1);
    tLocal1.n18 &= 0xFFFFFFFE;
    ClientSetGuildColorAndEmblem(pArg2, tLocal1.n7B, tLocal1.n7C, tLocal1.n7D);
    ClientSetClassId(pArg2, tLocal1.n22);
    strncpy((char*)((unsigned char*)&pArg2->szName), (const char*)(&tLocal1.n08), 61);
    ClientSetSaveFlags(pArg2, *(unsigned short*)((char*)&tLocal1 + 24));
    pArg6->n00 = tLocal1.n04;
    ((void(*)(Object_140C837A0*, unsigned char))ClientSetWeaponSwitch)((Object_140C837A0*)pArg2, tLocal1.n18 & 0x2000 ? true : false);
    int nLocal5;
    if (pArg1->bDifficultyLevel == nLocal3)
    {
        nLocal5 = nLocal2;
    }
    else
    {
        nLocal5 = 0;
    }
    ClientSetAct(pArg2, *(unsigned char*)((char*)&nLocal5 + 0));
    if (pArg5->n00)
    {
        return 0;
    }
    if ((*(E8*)&pArg1->nGameType) == (E8)3 && !pArg1->dwSeedForced && pArg1->bDifficultyLevel == nLocal3 && !((Object_140BD3C20_8*)GetGlobalInitParams())->nB24)
    {
        pArg1->dwSeed = tLocal1.n7E;
    }
    pArg4->p00 = sub_0000000140C98E50(0, ClientGetClassId(pArg2), 0, 0, pArg1, 0, 0, 0, 0, 0);
    PLRSAVE_AttachPlayerToClient(pArg1, pArg4->p00, pArg2);
    void* pLocal6 = pArg4->p00;
    void* pLocal7 = ClientGetGame(pArg2);
    SUNITMSG_SendUnitToClient((D2GameStrc*)pLocal7, (UNIT*)pLocal6, pArg2);
    pArg7->n00 = 16;
    pArg8->n00 = DataTablesGetNumSkills((unsigned char)(*(E8*)&pArg1->gameVersion));
    if (tLocal1.n1E != 16)
    {
        pArg7->n00 = tLocal1.n1E;
    }
    if (tLocal1.n1C != DataTablesGetNumSkills((unsigned char)(*(E8*)&pArg1->gameVersion)))
    {
        pArg8->n00 = tLocal1.n1C;
    }
    int nLocal8 = 0;
    for (; nLocal8 < 8; ++nLocal8)
    {
        int nLocal9 = tLocal1.a46[nLocal8].n00;
        if (nLocal9 >= 156 && nLocal9 <= 216)
        {
            nLocal9 += 65;
        }
        else
        {
            if (nLocal9 == 255)
            {
                nLocal9 = -1;
            }
        }
        ClientSetHotkeySkill((D2ClientStrc*)((Object_140C83A00*)pArg2), nLocal8, nLocal9, tLocal1.a46[nLocal8].n01, -1);
    }
    int nLocal10 = tLocal1.n56;
    if (nLocal10 >= 156 && nLocal10 <= 216)
    {
        nLocal10 += 65;
    }
    else
    {
        if (nLocal10 == 255)
        {
            nLocal10 = -1;
        }
    }
    pArg9->n00 = nLocal10;
    nLocal10 = tLocal1.n57;
    if (nLocal10 >= 156 && nLocal10 <= 216)
    {
        nLocal10 += 65;
    }
    else
    {
        if (nLocal10 == 255)
        {
            nLocal10 = -1;
        }
    }
    pArg10->n00 = nLocal10;
    pArg11->n00 = tLocal1.n20;
    return 0;
}

// 0x0000000140BD45B0
int PLRSAVE_ReadLegacyQuests(UNIT* pArg1, void* pArg2, int nArg3, int* pArg4, unsigned char nArg5)
{
    *pArg4 = 0;
    Object_140BD45B0 tLocal1;
    memcpy(&tLocal1, pArg2, 298);
    Object_140BD45B0* pLocal2 = &tLocal1;
    if (pLocal2->n00 != 0x216F6F57)
    {
        sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADCHARQUESTS\n");
        return 2;
    }
    if (pLocal2->n04 != 6)
    {
        sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADCHARQUESTS\n");
        return 2;
    }
    D2PlayerDataStrc* pLocal3 = UnitGetPlayerInfo(pArg1);
    for (int nLocal4 = 0; nLocal4 < 3; ++nLocal4)
    {
        sub_00000001409A54C0((void**)((void**)&pLocal3->ahQuestRecords)[nLocal4], &pLocal2->at0A[nLocal4], 96, 1);
        if (nArg5)
        {
            void* pLocal5 = ((void**)&pLocal3->ahQuestRecords)[nLocal4];
            if (sub_00000001409A5180((D2QuestFlagsStrc*)pLocal5, 41, 0))
            {
                LogWrite((char const*)"\"PlrSave\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xC51, (char const*)"UNIT %u Resetting re-spec quests for difficulty %d", UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xC51), nLocal4);
                sub_00000001409A52B0((D2QuestFlagsStrc*)pLocal5, 41, 0);
                sub_00000001409A5220((D2QuestFlagsStrc*)pLocal5, 41, 1);
            }
        }
    }
    *pArg4 = 298;
    return 0;
}

// 0x0000000140BD47A0
int D2GAME_SAVE_ReadWaypointData(void* pArg1, void* pArg2, int nArg3, Object_140BD47A0* pArg4)
{
    pArg4->n00 = 0;
    Object_140BD47A0_1 tLocal1;
    memcpy(&tLocal1, pArg2, 80);
    Object_140BD47A0_2* pLocal2 = (Object_140BD47A0_2*)(&tLocal1);
    Object_140BD47A0_4* pLocal3 = (Object_140BD47A0_4*)UnitGetPlayerInfo((UNIT*)pArg1);
    if (pLocal2->n00 != 0x5357)
    {
        return 3;
    }
    int nLocal4 = 0;
    for (; nLocal4 < 3; ++nLocal4)
    {
        void* pLocal5 = &((short*)(&pLocal2->a08[nLocal4]))[0];
        if (((unsigned short*)pLocal5)[0] != 258 && ((unsigned short*)pLocal5)[0] != 257 && ((unsigned short*)pLocal5)[0])
        {
            return 3;
        }
        sub_0000000140B2B520((unsigned short*)pLocal3->a58[nLocal4], &pLocal2->a08[nLocal4]);
    }
    pArg4->n00 = 80;
    return 0;
}

// 0x0000000140BD4920
int PLRSAVE_ReadLegacyPlayerIntro(UNIT* pArg1, void* pArg2, int nArg3, int* pArg4)
{
    *pArg4 = 0;
    Object_140BD4920 tLocal1;
    memcpy(&tLocal1, pArg2, 52);
    Object_140BD4920* pLocal2 = &tLocal1;
    if (pLocal2->n00 != 0x7701)
    {
        sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADINTRODATA\n");
        return 11;
    }
    for (int nLocal3 = 0; nLocal3 < 3; ++nLocal3)
    {
        void* pLocal4 = &pLocal2->ap04[nLocal3];
        sub_0000000140E08DF0((void***)((void**)&UnitGetPlayerInfo(pArg1)->pPlayerIntro)[nLocal3], pLocal4);
        void* pLocal5 = &pLocal2->ap1C[nLocal3];
        sub_0000000140E08E30(((void**)&UnitGetPlayerInfo(pArg1)->pPlayerIntro)[nLocal3], pLocal5);
    }
    *pArg4 = 52;
    return 0;
}

// 0x0000000140BD4A60
static int PLRSAVE_ClearValue(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, int* pArg6)
{
    *pArg6 = 0;
    return 0;
}

// 0x0000000140BD4A90
int PLRSAVE_ReadLegacyStats(D2GameStrc* pArg1, void* pArg2, Object_140BD4A90_1* pArg3, int nArg4, void*, Object_140BD4A90* pArg6)
{
    int nLocal1 = 3;
    int nLocal2 = 0;
    pArg6->n00 = 0;
    unsigned short nLocal3 = pArg3->n00;
    if (nLocal3 != 0x6667)
    {
        sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADCHARSTATS\n");
        return 4;
    }
    pArg3 = (Object_140BD4A90_1*)(&pArg3->n02);
    nLocal2 = (int)((long long)nLocal2 + 2);
    void* pLocal4 = pArg3;
    void* pLocal5 = &pArg3->n03;
    int nLocal6 = 0;
    int nLocal7 = 0;
    for (; nLocal7 < nArg4; ++nLocal7)
    {
        if (((unsigned char*)pLocal4)[nLocal7 / 8] & 1 << (nLocal7 & 7))
        {
            int nLocal8 = ((int*)pLocal5)[nLocal6];
            ++nLocal6;
            int nLocal9 = nLocal8;
            STATLIST_SetUnitStat((UNIT*)pArg2, nLocal7, nLocal9, 0);
        }
        else
        {
            STATLIST_SetUnitStat((UNIT*)pArg2, nLocal7, 0, 0);
        }
    }
    nLocal2 += 3;
    nLocal2 = (int)(long long)((long long)nLocal6 * 4 + (long long)nLocal2);
    int nLocal10 = STATLIST_GetMaxStaminaFromUnit((UNIT*)pArg2);
    STATLIST_SetUnitStat((UNIT*)pArg2, 10, nLocal10, 0);
    pArg6->n00 = nLocal2;
    if (pArg1->nLvlDiff != 255 && pArg1->nCreatorLevel != 255 && sub_0000000143AAECE0(STATLIST_GetUnitBaseStat((UNIT*)pArg2, 12, 0) - pArg1->nCreatorLevel) > pArg1->nLvlDiff)
    {
        return 4;
    }
    return 0;
}

// 0x0000000140BD4CA0
void PLRSAVE_SetSkillIfLevelSet(D2GameStrc* pArg1, D2ClientStrc* pArg2, UNIT* pArg3, int nArg4, unsigned char nArg5)
{
    if (nArg5)
    {
        sub_0000000140BF28F0(pArg3, nArg4, nArg5, 1);
    }
}

// 0x0000000140BD4CF0
int PLRSAVE_ReadLegacySkills(D2GameStrc* ptGame, D2ClientStrc* ptClient, UNIT* hPlayer, unsigned short* pData, int nArg5, int nArg6, int* pnRead)
{
    int nRead = 0;
    *pnRead = 0;
    unsigned short nMagic = *pData;
    if (nMagic != 0x6669)
    {
        sub_0000000141969E50("File Load Error: SYSERROR_BADCHARSKILLS\n");
        return 5;
    }
    pData++;
    nRead += sizeof(unsigned short);
    int nClass = ClientGetClassId(ptClient);
    unsigned char* pnLevels = (unsigned char*)pData;
    for (int i = 0; i < SKILLS_GetPlayerSkillCount(ptGame->gameVersion, nClass); i++)
    {
        int nSkill = SKILLS_GetClassSkillId(ptGame->gameVersion, nClass, i);
        unsigned char nLevel = pnLevels[i];
        PLRSAVE_SetSkillIfLevelSet(ptGame, ptClient, hPlayer, nSkill, nLevel);
    }
    SCMD_SendSkillList(ptClient, hPlayer);
    nRead += SKILLS_GetPlayerSkillCount(ptGame->gameVersion, nClass) * sizeof(unsigned char);
    SKILLS_RefreshPassivesAndPetLimits(hPlayer);
    *pnRead = nRead;
    return 0;
}

// 0x0000000140BD4E60
int PLRSAVE_ReadLegacyItemData(unsigned char nArg1, Object_140BD4E60* pArg2, void* pArg3)
{
    memset(pArg2, 0, 117);
    Object_1419F3B90 tLocal1;
    ((void(*)(void*, void*, void*))BITMANIP_Initialize)(&tLocal1, pArg3, (void*)64);
    pArg2->n24 = BITMANIP_Read(&tLocal1, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD56);
    if (ITEMS_CheckIfFlagIsSet(pArg2->n24, 0x100000))
    {
        if (ITEMS_CheckIfFlagIsSet(pArg2->n24, 0x200000))
        {
            pArg2->n6F = (unsigned short)(unsigned char)BITMANIP_Read(&tLocal1, (void*)10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD5E);
            pArg2->n00 = BITMANIP_Read(&tLocal1, (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD5F);
            pArg2->n02 = 1;
            pArg2->n0A = BITMANIP_Read(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD61);
            pArg2->n18 = (unsigned char)BITMANIP_Read(&tLocal1, (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD62);
            pArg2->n1C = (unsigned char)BITMANIP_Read(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD63);
            pArg2->n30 = BITMANIP_Read(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD64);
            if (ITEMS_CheckIfFlagIsSet(pArg2->n24, 0x10000))
            {
                pArg2->n71 = 0x20726165;
                pArg2->n20 = BITMANIP_Read(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD6A);
                pArg2->n31 = BITMANIP_Read(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD6C);
                unsigned int nLocal2 = 61;
                void* pLocal3 = (void*)8;
                if (pArg2->n6F <= 97)
                {
                    nLocal2 = 16;
                    pLocal3 = (void*)7;
                }
                for (unsigned int nLocal4 = 0; nLocal4 < nLocal2; ++nLocal4)
                {
                    pArg2->ac32[(unsigned long long)nLocal4] = BITMANIP_Read(&tLocal1, pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD78);
                }
            }
            else
                pArg2->n71 = BITMANIP_Read(&tLocal1, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD82);
        }
        else
        {
            pArg2->n6F = (unsigned short)(unsigned char)BITMANIP_Read(&tLocal1, (void*)10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD8D);
            pArg2->n71 = BITMANIP_Read(&tLocal1, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD8E);
            pArg2->n00 = BITMANIP_Read(&tLocal1, (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD8F);
            pArg2->n01 = BITMANIP_Read(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD90);
            pArg2->n02 = (unsigned char)BITMANIP_Read(&tLocal1, (void*)12, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD91);
            pArg2->n0A = BITMANIP_Read(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD92);
            pArg2->n0B = BITMANIP_Read(&tLocal1, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD93);
            pArg2->n0C = BITMANIP_ReadSigned(&tLocal1, (void*)20, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD94);
            pArg2->n10 = (unsigned char)BITMANIP_Read(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD95);
            pArg2->n14 = (unsigned char)BITMANIP_Read(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD96);
            pArg2->n18 = (unsigned char)BITMANIP_Read(&tLocal1, (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD97);
            pArg2->n1C = (unsigned char)BITMANIP_Read(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD98);
            pArg2->n20 = BITMANIP_ReadSigned(&tLocal1, (void*)10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD99);
            pArg2->n28 = BITMANIP_Read(&tLocal1, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD9A);
            pArg2->n2C = BITMANIP_Read(&tLocal1, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD9B);
            pArg2->n30 = BITMANIP_Read(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xD9C);
        }
        pArg2->n06 = DATATBLS_GetItemIdFromItemCode(nArg1, pArg2->n71);
        return sub_0000000140382210((unsigned long long)(BITMANIP_GetSize(&tLocal1)));
    }
    else
    {
        pArg2->n6F = 0;
        if (ITEMS_CheckIfFlagIsSet(pArg2->n24, 0x10000))
        {
            pArg2->n00 = BITMANIP_Read(&tLocal1, (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDB3);
            pArg2->n02 = 1;
            BITMANIP_ReadSigned(&tLocal1, (void*)10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDB8);
            pArg2->n06 = DATATBLS_GetItemIdFromItemCode(nArg1, 0x20726165);
            pArg2->n0A = BITMANIP_Read(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDBB);
            pArg2->n18 = (unsigned char)BITMANIP_Read(&tLocal1, (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDBC);
            pArg2->n1C = (unsigned char)BITMANIP_Read(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDBD);
            pArg2->n20 = BITMANIP_ReadSigned(&tLocal1, (void*)10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDBE);
            pArg2->n30 = BITMANIP_Read(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDBF);
            pArg2->n31 = BITMANIP_Read(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDC0);
            unsigned int nLocal5 = 61;
            void* pLocal6 = (void*)8;
            if (pArg2->n6F <= 97)
            {
                nLocal5 = 16;
                pLocal6 = (void*)7;
            }
            for (unsigned int nLocal7 = 0; nLocal7 < nLocal5; ++nLocal7)
            {
                pArg2->ac32[(unsigned long long)nLocal7] = BITMANIP_Read(&tLocal1, pLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDCC);
                if (!pArg2->ac32[(unsigned long long)nLocal7])
                    break;
            }
            pArg2->n71 = 0x20726165;
        }
        else
        {
            pArg2->n00 = BITMANIP_Read(&tLocal1, (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDD6);
            pArg2->n01 = BITMANIP_Read(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDD7);
            pArg2->n02 = (unsigned char)BITMANIP_Read(&tLocal1, (void*)12, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDD8);
            int nLocal8 = BITMANIP_ReadSigned(&tLocal1, (void*)10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDD9);
            pArg2->n0A = BITMANIP_Read(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDDA);
            pArg2->n0B = BITMANIP_Read(&tLocal1, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDDB);
            pArg2->n0C = BITMANIP_ReadSigned(&tLocal1, (void*)20, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDDC);
            pArg2->n10 = (unsigned char)BITMANIP_Read(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDDD);
            pArg2->n14 = (unsigned char)BITMANIP_Read(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDDE);
            pArg2->n18 = (unsigned char)BITMANIP_Read(&tLocal1, (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDDF);
            pArg2->n1C = (unsigned char)BITMANIP_Read(&tLocal1, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDE0);
            pArg2->n20 = BITMANIP_ReadSigned(&tLocal1, (void*)10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDE1);
            pArg2->n28 = BITMANIP_Read(&tLocal1, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDE2);
            pArg2->n2C = BITMANIP_Read(&tLocal1, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDE3);
            pArg2->n30 = BITMANIP_Read(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xDE4);
            if (nLocal8 >= 0)
            {
                pArg2->n06 = sub_000000014095DF70(nArg1, nLocal8);
                if (pArg2->n06 != -1)
                {
                    D2ItemsTxt* pLocal9 = DataTables_GetItemsTxt(nArg1, pArg2->n06);
                    if (pLocal9)
                        pArg2->n71 = pLocal9->n80;
                    else
                    {
                        pArg2->n06 = -1;
                        pArg2->n71 = 0;
                    }
                }
            }
            else
            {
                pArg2->n06 = -1;
                pArg2->n71 = 0;
            }
        }
        return 25;
    }
}

// 0x0000000140BD5940
int PLRSAVE_ReadLegacyItems(D2GameStrc* ptGame, void* ptClient, unsigned short* pwData, unsigned int dwVersion, int nBytesLeft, int bCorpse, int* pnBytesRead)
{
    int nBytesRead = 0;
    int nSize;
    int nError;
    int nSeen;
    D2LegacyItemSeen atSeen[1024];
    D2LegacyItemSave tItem;
#line 3602 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
    BC_VERIFIED(!"Old character format", "!\"Old character format\"");
    if (*pwData != 0x4D4A)
        return 14;
    pwData = pwData + 1;
    nBytesLeft = nBytesLeft - sizeof(unsigned short);
    nBytesRead = nBytesRead + sizeof(unsigned short);
    unsigned short nItems = *pwData;
    pwData = pwData + 1;
    nBytesLeft = nBytesLeft - sizeof(unsigned short);
    nBytesRead = nBytesRead + sizeof(unsigned short);
    nSeen = 0;
    for (unsigned int i = 0; i < nItems; i++)
    {
        memset(&tItem, 0, sizeof(tItem));
#line 3643 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
            D2_ASSERT(dwVersion <= PLAYER_SAVE_PREVIOUS_VERSION19);
            if (*pwData != 0x4D4A)
                return 14;
            pwData = pwData + 1;
            nBytesLeft = nBytesLeft - sizeof(unsigned short);
            nBytesRead = nBytesRead + sizeof(unsigned short);
            nSize = PLRSAVE_ReadLegacyItemData(ptGame->gameVersion, (Object_140BD4E60*)(&tItem), pwData);
            pwData = (unsigned short*)((unsigned char*)pwData + nSize);
            nBytesLeft = nBytesLeft - nSize;
            nBytesRead = nBytesRead + nSize;
        if (tItem.nItemClass == -1)
        {
            for (int j = 0; j < tItem.nSocketed; j++)
            {
                memset(&tItem, 0, sizeof(tItem));
#line 3668 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
            D2_ASSERT(dwVersion <= PLAYER_SAVE_PREVIOUS_VERSION19);
            if (*pwData != 0x4D4A)
                return 14;
            pwData = pwData + 1;
            nBytesLeft = nBytesLeft - sizeof(unsigned short);
            nBytesRead = nBytesRead + sizeof(unsigned short);
            nSize = PLRSAVE_ReadLegacyItemData(ptGame->gameVersion, (Object_140BD4E60*)(&tItem), pwData);
            pwData = (unsigned short*)((unsigned char*)pwData + nSize);
            nBytesLeft = nBytesLeft - nSize;
            nBytesRead = nBytesRead + nSize;
            }
            continue;
        }
        int bSeen = 0;
        for (int k = 0; k < nSeen; k++)
        {
            if (tItem.dwSeed == atSeen[k].dwSeed && tItem.dwFlags == atSeen[k].dwFlags && tItem.dwCode == atSeen[k].dwCode && tItem.n28 == atSeen[k].n28 && tItem.n2C == atSeen[k].n2C)
            {
                bSeen = 1;
            for (int j = 0; j < tItem.nSocketed; j++)
            {
                memset(&tItem, 0, sizeof(tItem));
#line 3697 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
            D2_ASSERT(dwVersion <= PLAYER_SAVE_PREVIOUS_VERSION19);
            if (*pwData != 0x4D4A)
                return 14;
            pwData = pwData + 1;
            nBytesLeft = nBytesLeft - sizeof(unsigned short);
            nBytesRead = nBytesRead + sizeof(unsigned short);
            nSize = PLRSAVE_ReadLegacyItemData(ptGame->gameVersion, (Object_140BD4E60*)(&tItem), pwData);
            pwData = (unsigned short*)((unsigned char*)pwData + nSize);
            nBytesLeft = nBytesLeft - nSize;
            nBytesRead = nBytesRead + nSize;
            }
                break;
            }
            atSeen[nSeen].dwSeed = tItem.dwSeed;
            atSeen[nSeen].dwFlags = tItem.dwFlags;
            atSeen[nSeen].dwCode = tItem.dwCode;
            atSeen[nSeen].n28 = tItem.n28;
            atSeen[nSeen].n2C = tItem.n2C;
            nSeen++;
        }
        if (bSeen)
            continue;
        int nSockets = 0;
        UNIT* hItem = nullptr;
        int bFailed = 0;
        if (bCorpse)
        {
            nError = PLRSAVE_CreateAndPlaceLegacyCorpseItem(ptGame, ptClient, (Object_140BD0A40*)(&tItem), &hItem, &nSockets, dwVersion);
            if (nError)
                return nError;
        }
        else
        {
            nError = PLRSAVE_CreateAndPlaceLegacyPlayerItem(ptGame, ptClient, (Object_140BCFF30_3*)(&tItem), (Object_140BCFF30_8*)(&hItem), (Object_140BCFF30*)(&nSockets));
            if (nError)
                continue;
        }
        for (int j = 0; j < nSockets; j++)
        {
            memset(&tItem, 0, sizeof(tItem));
#line 3777 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
            D2_ASSERT(dwVersion <= PLAYER_SAVE_PREVIOUS_VERSION19);
            if (*pwData != 0x4D4A)
                return 14;
            pwData = pwData + 1;
            nBytesLeft = nBytesLeft - sizeof(unsigned short);
            nBytesRead = nBytesRead + sizeof(unsigned short);
            nSize = PLRSAVE_ReadLegacyItemData(ptGame->gameVersion, (Object_140BD4E60*)(&tItem), pwData);
            pwData = (unsigned short*)((unsigned char*)pwData + nSize);
            nBytesLeft = nBytesLeft - nSize;
            nBytesRead = nBytesRead + nSize;
            if (tItem.nItemClass == -1)
                continue;
            if (bCorpse)
            {
                int nInner;
                nError = PLRSAVE_CreateAndPlaceLegacyCorpseItem(ptGame, ptClient, (Object_140BD0A40*)(&tItem), &hItem, &nInner, dwVersion);
                if (nError)
                    return nError;
            }
            else if (!bFailed)
            {
                int nInner;
                nError = PLRSAVE_CreateAndPlaceLegacyPlayerItem(ptGame, ptClient, (Object_140BCFF30_3*)(&tItem), (Object_140BCFF30_8*)(&hItem), (Object_140BCFF30*)(&nInner));
                if (nError)
                    return nError;
            }
        }
    }
    *pnBytesRead = nBytesRead;
    return 0;
}

// 0x0000000140BD61D0
int sub_0000000140BD61D0(unsigned char nArg1, int nArg2, Object_140BD61D0* pArg3, int nArg4)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < nArg4; ++nLocal2)
    {
        if (!ITEMMODSIsMagicProperty(pArg3))
            break;
        Object_140BD61D0_1* pLocal3 = (Object_140BD61D0_1*)sub_00000001408B8430(nArg1, pArg3->n00);
        if (!pLocal3)
            break;
        int nLocal4 = 0;
        for (int nLocal5 = 0; nLocal5 < 7; ++nLocal5)
        {
            if (pLocal3->an18[nLocal5] <= 0)
                continue;
            if (pLocal3->an20[nLocal5] != nArg2)
                continue;
            int nLocal6 = 0;
            switch (Byte(pLocal3->an18[nLocal5]))
            {
            case Byte(1):
                nLocal6 = pArg3->n0C;
                break;
            case Byte(3):
                if (nLocal4 != 0)
                    nLocal6 = nLocal4;
                if (nLocal6 <= 0)
                    nLocal6 = pArg3->n0C;
                break;
            case Byte(14):
                if (nLocal4 != 0)
                    nLocal6 = nLocal4;
                if (nLocal6 <= 0)
                    nLocal6 = pArg3->n0C;
                if (nLocal6 <= 0)
                    nLocal6 = pArg3->n04;
            }
            if (nLocal2 == 0)
                nLocal4 = nLocal6;
            nLocal1 += nLocal6;
        }
        ++pArg3;
    }
    return nLocal1;
}

// 0x0000000140BD6380
int sub_0000000140BD6380_IsDuplicateItem(D2GameStrc* ptGame, UNIT* hUnit, const unsigned char* pGuid, UNIT* hItem)
{
    if (!sub_0000000140E016F0(((char*)&ptGame->tListA), hItem))
    {
        const char* szPlayer = "unknown(Merc?)";
        unsigned long long nCharacterId = 0;
        UNIT* hOwner = hUnit;
        while (hOwner && UnitGetType(hOwner) != 0)
            hOwner = AIGENERAL_GetMinionOwner(hOwner);
        if (hOwner)
        {
            D2ClientStrc* ptClient = UnitGetClient(hOwner);
            if (ptClient)
            {
                ClientGetCharacterId(ptClient, &nCharacterId);
                szPlayer = ((const char*)ClientGetPlayerName(ptClient));
            }
        }
        LOGMANAGER_LogWritePrefixedLine("LOADDELETEDUPE", "G:%u Detected duplicate item for player %s (%llu), removing it", (*(unsigned short*)&ptGame->wGameID), szPlayer, nCharacterId);
        sub_0000000140BCBCC0((Game*)ptGame, hItem, hUnit, (char*)g_0000000149E9F330, (unsigned int)(sizeof(char[0x800])));
        LOGMANAGER_LogWritePrefixedLine("LOADDELETEDUPE", "    item-guid = %02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX  (%s)", pGuid[0], pGuid[1], pGuid[2], pGuid[3], pGuid[4], pGuid[5], pGuid[6], pGuid[7], pGuid[8], pGuid[9], pGuid[10], pGuid[11], pGuid[12], pGuid[13], pGuid[14], pGuid[15], g_0000000149E9F330);
        return 1;
    }
    return 0;
}

// 0x0000000140BD6700
int sub_0000000140BD6700(Object_140BD6700* pArg1, void* pArg2, void* pArg3, unsigned int nArg4)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    unsigned char aLocal4[4096];
    aLocal4[0] = 0;
    if (!g_00000001499C3694)
    {
        return 0;
    }
    unsigned long long nLocal6;
    if (nArg4 >= 93)
    {
        if (sub_0000000140C0C770((UNIT*)pArg3, 0))
        {
            struct { void* p[3]; } aLocal5;
            if (!ItemGetGUID((UNIT*)pArg3, (D2GuidStrc*)((Object_140A40AB0*)&aLocal5)))
            {
                nLocal6 = ((unsigned long long(*)(const char*))SStrLen)((char const*)aLocal4);
                if (!nLocal6)
                {
                    sub_0000000140BE0700(aLocal4);
                }
#line 4001 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
                D2_ASSERT_TEXT(nLocal6 < 0x1000, "len < _Storm::Extent<typename _Storm::RemoveReference<decltype(szMessage)>::type>::value");
                SStrPrintf((char*)(&aLocal4[nLocal6]), 0x1000 - nLocal6, "Item has no unique id!\n");
                nLocal1 = 1;
                nLocal3 = 0xFA4;
            }
            int nLocal7 = 0;
            if (nArg4 <= 96 && !memcmp(&((unsigned char*)&aLocal5)[8], &nLocal7, 4))
            {
                nLocal1 = 1;
                nLocal3 = 0xFAA;
            }
            if (sub_0000000140BD6380_IsDuplicateItem((D2GameStrc*)pArg1, (UNIT*)pArg2, (unsigned char const*)&aLocal5, (UNIT*)pArg3))
            {
                nLocal1 = 1;
                nLocal3 = 0xFB0;
            }
        }
        void* pLocal8 = sub_0000000140912DF0((UNIT*)pArg3, 0, 64);
        int nLocal9 = ItemGetFileIndex((UNIT*)pArg3);
        if (ITEMSIsA((UNIT*)pArg3, 10) && nLocal9 == 122 && !STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal8, 127, 0))
        {
            nLocal1 = 1;
            nLocal3 = 0xFBD;
        }
        if (ITEMSIsA((UNIT*)pArg3, 19) && nLocal9 == 242 && STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal8, 127, 0) > 0)
        {
            nLocal1 = 1;
            nLocal3 = 0xFC3;
        }
        if (ITEMSIsA((UNIT*)pArg3, 10) && nLocal9 == 122 && STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal8, 105, 0) > 0 && STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal8, 127, 0) != 1)
        {
            nLocal1 = 1;
            nLocal3 = 0xFC9;
        }
        if (ITEMSIsA((UNIT*)pArg3, 37) && nLocal9 == 205 && STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal8, 127, 0) > 0)
        {
            nLocal1 = 1;
            nLocal3 = 0xFCF;
        }
    }
    else
    {
        if (pArg1->n128 < 100)
        {
            int nLocal10 = UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0xFDA);
            unsigned char nLocal11 = pArg1->n106;
            D2ItemsTxt* pLocal12 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal11, nLocal10);
            if (!pLocal12)
            {
                nLocal1 = 1;
                nLocal3 = 0xFDD;
            }
            else
            {
                if (pLocal12->nVersion >= 100)
                {
                    nLocal1 = 1;
                    nLocal3 = 0xFE1;
                }
            }
            if (ItemGetQuality((UNIT*)pArg3) == 7)
            {
                int nLocal13 = ItemGetFileIndex((UNIT*)pArg3);
                if (nLocal13 > 0)
                {
                    Object_140BD6700_2* pLocal14 = (Object_140BD6700_2*)sub_000000014040F100(pArg1->n106, nLocal13);
                    if (pLocal14 && pLocal14->n24 >= 100)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0xFEC;
                    }
                }
            }
        }
        int nLocal15 = ItemGetQuality((UNIT*)pArg3);
        int nLocal16 = ItemGetFileIndex((UNIT*)pArg3);
        Object_140BD6700_3* pLocal17 = 0;
        Object_140BD6700_4* pLocal18 = 0;
        switch (nLocal15)
        {
        case 7:
        {
            pLocal17 = (Object_140BD6700_3*)sub_000000014040F100(pArg1->n106, nLocal16);
            if (!pLocal17)
            {
                nLocal1 = 1;
                nLocal3 = 0xFFE;
            }
            break;
        }
        case 5:
        {
            pLocal18 = (Object_140BD6700_4*)sub_000000014040F000(pArg1->n106, nLocal16);
            if (!pLocal18)
            {
                nLocal1 = 1;
                nLocal3 = 0x1007;
            }
        }
        }
        int nLocal19 = ((bool(*)(UNIT*))ITEMS_GetSockets)((UNIT*)pArg3);
        if (nLocal19 < 0)
        {
            nLocal1 = 1;
            nLocal3 = 0x1011;
        }
        else
        {
            if (nLocal19 > 1)
            {
                if (nLocal15 == 7 && pLocal17)
                {
                    if (nLocal19 > sub_0000000140BD61D0(pArg1->n106, 194, (Object_140BD61D0*)(&pLocal17->n98), 12) + 1)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1019;
                    }
                }
                else
                {
                    if (nLocal15 == 5 && pLocal18 && nLocal19 > sub_0000000140BD61D0(pArg1->n106, 194, (Object_140BD61D0*)(&pLocal18->n98), 9) + 1)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1020;
                    }
                }
            }
        }
        void* pLocal20 = sub_0000000140912DF0((UNIT*)pArg3, 0, 64);
        if (!nLocal1 && pLocal20)
        {
            int nLocal21 = UnitGetItemCode((UNIT*)pArg3);
            int nLocal22 = ITEMSIsA((UNIT*)pArg3, 10);
            int nLocal23 = ITEMSIsA((UNIT*)pArg3, 12);
            int nLocal24 = nLocal22 || nLocal23;
            int nLocal25 = ITEMSIsA((UNIT*)pArg3, 13);
            int nLocal26 = ITEMSIsA((UNIT*)pArg3, 45);
            int nLocal27 = ITEMSIsA((UNIT*)pArg3, 50);
            int nLocal28 = ITEMSIsA((UNIT*)pArg3, 51);
            int nLocal29 = ITEMSIsA((UNIT*)pArg3, 3);
            int nLocal30 = ITEMSIsA((UNIT*)pArg3, 37);
            int nLocal31 = ITEMSIsA((UNIT*)pArg3, 15);
            int nLocal32 = ITEMSIsA((UNIT*)pArg3, 16);
            int nLocal33 = ITEMSIsA((UNIT*)pArg3, 19);
            int nLocal34 = ITEMSIsA((UNIT*)pArg3, 58);
            int nLocal35 = nLocal15 <= 3;
            int nLocal36 = 0;
            int nLocal37 = 0;
            if (nLocal25)
            {
                nLocal36 = ITEMSIsA((UNIT*)pArg3, 83);
                nLocal37 = ITEMSIsA((UNIT*)pArg3, 84);
            }
            Object_140BD6700_5 tLocal39;
            int nLocal38 = StatsGetStatsInList(pLocal20, (Object_1409156D0_2*)(&tLocal39), 128);
            if (nLocal38 > 100)
            {
                nLocal1 = 1;
                nLocal3 = 0x1049;
            }
            int nLocal40 = STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 39, 0) + STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 43, 0) + STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 41, 0) + STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 45, 0);
            if (nLocal40 > 0)
            {
                if ((nLocal35 && ITEMS_GetClassOfClassSpecificItem((UNIT*)pArg3) != 3) || (nLocal34 && nLocal40 > 60) || (nLocal27 && nLocal40 > 300) || (!nLocal27 && nLocal40 > 300))
                {
                    nLocal1 = 1;
                    nLocal3 = 0x1056;
                }
                if (nLocal25 && (nLocal40 > 60 || (nLocal37 && nLocal40 > 32) || (nLocal36 && nLocal40 > 20)))
                {
                    nLocal1 = 1;
                    nLocal3 = 0x105C;
                }
            }
            nLocal40 = STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 36, 0);
            if (nLocal40 > 20)
            {
                if (nLocal28)
                {
                    if (nLocal40 > 35)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1067;
                    }
                }
                else
                {
                    if (nLocal29)
                    {
                        if (nLocal40 > 30)
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x106E;
                        }
                    }
                    else
                    {
                        if (nLocal30)
                        {
                            if (nLocal40 > 25)
                            {
                                nLocal1 = 1;
                                nLocal3 = 0x1075;
                            }
                        }
                        else
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x107A;
                        }
                    }
                }
            }
            else
            {
                if (nLocal40 > 0 && nLocal35)
                {
                    nLocal1 = 1;
                    nLocal3 = 0x107F;
                }
            }
            nLocal40 = STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 143, 0) + STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 149, 0) + STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 145, 0) + STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 147, 0);
            if (nLocal40 > 0 && (nLocal35 || nLocal25 || nLocal34 || nLocal40 > 110))
            {
                nLocal1 = 1;
                nLocal3 = 0x108A;
            }
            nLocal40 = STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 142, 0) + STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 148, 0) + STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 144, 0) + STATLIST_GetStatValue(pArg1->n106, (D2StatListStrc*)pLocal20, 146, 0);
            if (nLocal40 > 0 && (nLocal35 || nLocal25 || nLocal34 || nLocal40 > 30))
            {
                nLocal1 = 1;
                nLocal3 = 0x1096;
            }
            int nLocal41 = 0;
            for (; nLocal41 < nLocal38 && !nLocal1; ++nLocal41)
            {
                int nLocal42 = tLocal39.a00[nLocal41].n00 >> 16 & 0xFFFF;
                int nLocal43 = tLocal39.a00[nLocal41].n04;
                switch (nLocal42)
                {
                case 0:
                {
                    if (nLocal35 || (nLocal25 && nLocal43 > 6) || (nLocal34 && nLocal43 > 9) || nLocal43 > 35)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10A4;
                    }
                    break;
                }
                case 2:
                {
                    if (nLocal35 || (nLocal25 && nLocal43 > 6) || (nLocal34 && nLocal43 > 9) || nLocal43 > 35)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10AA;
                    }
                    break;
                }
                case 3:
                {
                    if (nLocal35 || nLocal25 || nLocal34 || (nLocal27 && nLocal43 > 40) || (!nLocal27 && nLocal43 > 30))
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10B0;
                    }
                    break;
                }
                case 17:
                case 18:
                {
                    if (!nLocal26 && !nLocal28 && nLocal43 > 40)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10B7;
                    }
                    if (nLocal28 && nLocal43 > 200)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10BB;
                    }
                    break;
                }
                case 68:
                {
                    nLocal1 = 1;
                    nLocal3 = 0x10BF;
                    break;
                }
                case 93:
                {
                    if (nLocal35 || nLocal25 || (nLocal34 && nLocal43 > 15) || (!nLocal26 && nLocal43 > 40) || nLocal43 > 80)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10C4;
                    }
                    if ((nLocal22 || nLocal23) && nLocal43 > 20)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10C8;
                    }
                    break;
                }
                case 96:
                {
                    if (nLocal35 || nLocal34 || (nLocal25 && nLocal43 > 7) || (nLocal27 && nLocal43 > 50) || (!nLocal27 && nLocal43 > 30))
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10CE;
                    }
                    break;
                }
                case 99:
                {
                    if (nLocal35 || (nLocal25 && nLocal43 > 15) || (nLocal34 && nLocal43 > 15) || nLocal43 > 60)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10D4;
                    }
                    break;
                }
                case 21:
                {
                    if ((nLocal35 || nLocal25 || nLocal34) && nLocal43 > 15)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10DA;
                    }
                    break;
                }
                case 22:
                {
                    if ((nLocal35 || nLocal25 || nLocal34) && nLocal43 > 20)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10E0;
                    }
                    break;
                }
                case 60:
                {
                    if (nLocal35 || nLocal25 || nLocal34 || nLocal43 > 15)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10E6;
                    }
                    break;
                }
                case 62:
                {
                    if (nLocal35 || nLocal25 || nLocal34 || (nLocal43 > 15 && nLocal21 != 0x2074736C))
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10EC;
                    }
                    break;
                }
                case 38:
                case 40:
                case 42:
                case 44:
                case 46:
                {
                    if (nLocal35 || nLocal25 || nLocal34 || nLocal43 > 25)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10F6;
                    }
                    break;
                }
                case 80:
                {
                    if (nLocal35 || nLocal43 > 100)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x10FC;
                    }
                    else
                    {
                        if ((nLocal30 || nLocal24 || nLocal31) && nLocal43 > 50)
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x1101;
                        }
                        else
                        {
                            if (nLocal32 && nLocal43 > 40)
                            {
                                nLocal1 = 1;
                                nLocal3 = 0x1105;
                            }
                            else
                            {
                                if (nLocal33 && nLocal43 > 30)
                                {
                                    nLocal1 = 1;
                                    nLocal3 = 0x1109;
                                }
                                else
                                {
                                    if ((nLocal25 && nLocal43 > 12) || (nLocal37 && nLocal43 > 7) || (nLocal36 && nLocal43 > 7))
                                    {
                                        nLocal1 = 1;
                                        nLocal3 = 0x110D;
                                    }
                                    else
                                    {
                                        if (nLocal34 && nLocal43 > 17)
                                        {
                                            nLocal1 = 1;
                                            nLocal3 = 0x1111;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    break;
                }
                case 83:
                case 127:
                {
                    if (nLocal35 || nLocal25 || nLocal34 || nLocal43 > 4)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1118;
                    }
                    else
                    {
                        if (nLocal43 > 2)
                        {
                            if (nLocal15 != 7 || !nLocal26)
                            {
                                nLocal1 = 1;
                                nLocal3 = 0x111E;
                                break;
                            }
                            if (nLocal16 != 284 && !ITEMS_CheckWeaponIfTwoHanded(pArg3))
                            {
                                nLocal1 = 1;
                                nLocal3 = 0x1123;
                                break;
                            }
                        }
                    }
                    switch (nLocal15)
                    {
                    case 4:
                    case 6:
                    case 8:
                    {
                        if (nLocal22)
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x112E;
                        }
                    }
                    }
                    break;
                }
                case 107:
                {
                    if (nLocal25 && nLocal43 > 0)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1135;
                    }
                    if ((nLocal35 || nLocal15 == 4) && nLocal43 > 3)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1139;
                    }
                    break;
                }
                case 188:
                {
                    if ((nLocal35 && ITEMS_GetClassOfClassSpecificItem((UNIT*)pArg3)) || (nLocal25 && nLocal43 > 1) || nLocal34 || nLocal43 > 4)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1140;
                    }
                    break;
                }
                case 195:
                case 198:
                case 201:
                {
                    if (nLocal35 || nLocal25 || nLocal34)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1148;
                    }
                    D2DataTablesStrc* pLocal44 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->n106);
                    int nLocal45 = (unsigned short)(tLocal39.a00[nLocal41].n00 & 0xFFFF);
                    int nLocal46 = nLocal45 >> pLocal44->nShiftedStuff;
                    int nLocal47 = nLocal45 & pLocal44->nStuff;
                    D2SkillsTxt_inD6700* pLocal48 = (D2SkillsTxt_inD6700*)((const D2SkillsTxt_inD6700*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nLocal46));
                    if (!pLocal48 || pLocal48->nItemEffect <= 0)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1154;
                    }
                    if (nLocal47 > 31)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1158;
                    }
                    if (nLocal43 > 50)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x115C;
                    }
                    break;
                }
                case 204:
                {
                    if (nLocal35 || nLocal25 || nLocal34)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1163;
                    }
                    D2DataTablesStrc* pLocal49 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->n106);
                    int nLocal50 = (unsigned short)(tLocal39.a00[nLocal41].n00 & 0xFFFF);
                    int nLocal51 = nLocal50 >> pLocal49->nShiftedStuff;
                    int nLocal52 = nLocal50 & pLocal49->nStuff;
                    int nLocal53 = nLocal43 >> 8;
                    int nLocal54 = nLocal43 & 255;
                    void* pLocal55 = (void*)((const D2SkillsTxt_inD6700*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nLocal51));
                    if (!pLocal55)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1171;
                    }
                    if (nLocal52 > 30)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1175;
                    }
                    if (nLocal53 > 250 || nLocal54 > nLocal53)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1179;
                    }
                    break;
                }
                case 216:
                {
                    if (nLocal35 || nLocal25 || nLocal34)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1180;
                    }
                    else
                    {
                        if (nLocal15 != 7 && nLocal15 != 5)
                        {
                            if (nLocal15 == 4)
                            {
                                if (!nLocal30 && !nLocal23 && !nLocal29)
                                {
                                    nLocal1 = 1;
                                    nLocal3 = 0x1188;
                                }
                            }
                            else
                            {
                                nLocal1 = 1;
                                nLocal3 = 0x118D;
                            }
                        }
                    }
                    break;
                }
                case 217:
                {
                    if (nLocal35 || nLocal25 || nLocal34)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1194;
                    }
                    else
                    {
                        if (nLocal15 != 7 && nLocal15 != 5)
                        {
                            if (nLocal15 == 4 || nLocal15 == 6)
                            {
                                if (!nLocal30 && !nLocal23)
                                {
                                    nLocal1 = 1;
                                    nLocal3 = 0x119C;
                                }
                            }
                            else
                            {
                                nLocal1 = 1;
                                nLocal3 = 0x11A1;
                            }
                        }
                    }
                    break;
                }
                case 76:
                {
                    if (nLocal43 > 25)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x11A8;
                    }
                    else
                    {
                        if (nLocal35 || nLocal25 || nLocal34)
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x11AC;
                        }
                        else
                        {
                            if (nLocal15 != 7)
                            {
                                nLocal1 = 1;
                                nLocal3 = 0x11B0;
                            }
                            else
                            {
                                if (nLocal21 != 0x20376237 && nLocal21 != 0x20736338)
                                {
                                    nLocal1 = 1;
                                    nLocal3 = 0x11B4;
                                }
                            }
                        }
                    }
                    break;
                }
                case 77:
                {
                    if (nLocal43 > 40)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x11BA;
                    }
                    else
                    {
                        if (nLocal35 || nLocal25 || nLocal34)
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x11BE;
                        }
                        else
                        {
                            if (nLocal43 > 25)
                            {
                                if (nLocal21 != 0x206C6768)
                                {
                                    nLocal1 = 1;
                                    nLocal3 = 0x11C4;
                                }
                            }
                            else
                            {
                                if (nLocal43 > 20)
                                {
                                    if (nLocal21 != 0x20676437 && nLocal16 != 122)
                                    {
                                        nLocal1 = 1;
                                        nLocal3 = 0x11CB;
                                    }
                                }
                                else
                                {
                                    if (nLocal43 > 15 && nLocal21 != 0x20737738)
                                    {
                                        nLocal1 = 1;
                                        nLocal3 = 0x11D2;
                                    }
                                }
                            }
                        }
                    }
                    break;
                }
                case 214:
                {
                    if (nLocal35 || nLocal25 || nLocal34)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x11D9;
                    }
                    else
                    {
                        if (nLocal15 != 7 && nLocal15 != 5 && !nLocal27)
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x11DD;
                        }
                    }
                    break;
                }
                case 218:
                case 224:
                {
                    if (nLocal35 || nLocal25 || nLocal34)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x11E4;
                    }
                    else
                    {
                        if (nLocal15 != 7 && nLocal15 != 5 && !nLocal26)
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x11E8;
                        }
                    }
                    break;
                }
                case 225:
                {
                    if (nLocal35 || nLocal25 || nLocal34)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x11EE;
                    }
                    break;
                }
                case 215:
                case 219:
                case 226:
                case 227:
                case 228:
                case 229:
                case 239:
                case 243:
                case 244:
                case 245:
                case 246:
                {
                    if (nLocal35 || nLocal25 || nLocal34)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x11FE;
                    }
                    else
                    {
                        if (nLocal15 != 7 && nLocal15 != 5)
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x1202;
                        }
                        else
                        {
                            if (nLocal43 > 60)
                            {
                                nLocal1 = 1;
                                nLocal3 = 0x1206;
                            }
                        }
                    }
                    break;
                }
                case 230:
                case 231:
                case 232:
                case 233:
                case 234:
                case 235:
                case 236:
                case 237:
                case 238:
                case 240:
                case 241:
                case 242:
                case 247:
                case 248:
                case 249:
                case 250:
                case 251:
                {
                    if (nLocal35 || nLocal25 || nLocal34)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x121C;
                    }
                    else
                    {
                        if (nLocal15 != 7 && nLocal15 != 5)
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x1220;
                        }
                        else
                        {
                            if (nLocal43 > 12)
                            {
                                nLocal1 = 1;
                                nLocal3 = 0x1224;
                            }
                        }
                    }
                    break;
                }
                case 220:
                case 221:
                case 222:
                case 223:
                {
                    if (nLocal35 || nLocal25 || nLocal34)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x122D;
                    }
                    else
                    {
                        if (nLocal15 != 7 && nLocal15 != 5)
                        {
                            nLocal1 = 1;
                            nLocal3 = 0x1231;
                        }
                        else
                        {
                            if (nLocal43 > 4)
                            {
                                nLocal1 = 1;
                                nLocal3 = 0x1235;
                            }
                        }
                    }
                    break;
                }
                case 97:
                case 151:
                case 183:
                case 184:
                case 185:
                case 186:
                case 196:
                case 197:
                case 199:
                case 200:
                case 202:
                case 203:
                {
                    nLocal1 = 1;
                    nLocal3 = 0x1244;
                    break;
                }
                default:
                {
                    if (nLocal42 >= 256 && nLocal42 <= 325)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x1249;
                        break;
                    }
                    if (nLocal42 > 327)
                    {
                        nLocal1 = 1;
                        nLocal3 = 0x124D;
                    }
                }
                }
            }
        }
    }
    if (false || nLocal1 || ((unsigned long long(*)(const char*))SStrLen)((char const*)aLocal4) > 0 || nLocal2)
    {
#line 4699 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
        D2_ASSERT_TEXT(pArg1 && ((unsigned long long(*)(const char*))SStrLen)((char const*)(&pArg1->n0A)) < 61, "ptGame != nullptr && SStrLen(ptGame->szGameName) < MAX_GAME_NAME_STORAGE_LEN");
        void* pLocal56 = ((void*(*)(void*, void*, void*, int))sub_0000000140BCBB20)(pArg1, pArg3, pArg2, 1);
        Object_140BD6700_10* pLocal57 = (Object_140BD6700_10*)sub_0000000140BCFCE0(pArg2);
        if (nLocal1)
        {
            nLocal6 = ((unsigned long long(*)(const char*))SStrLen)((char const*)aLocal4);
            if (!nLocal6)
            {
                sub_0000000140BE0700(aLocal4);
            }
#line 4707 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
            D2_ASSERT_TEXT(nLocal6 < 0x1000, "len < _Storm::Extent<typename _Storm::RemoveReference<decltype(szMessage)>::type>::value");
            SStrPrintf((char*)(&aLocal4[nLocal6]), 0x1000 - nLocal6, "Deleting bad item\n");
        }
        nLocal6 = ((unsigned long long(*)(const char*))SStrLen)((char const*)aLocal4);
        if (!nLocal6)
        {
            sub_0000000140BE0700(aLocal4);
        }
#line 4711 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
        D2_ASSERT_TEXT(nLocal6 < 0x1000, "len < _Storm::Extent<typename _Storm::RemoveReference<decltype(szMessage)>::type>::value");
        void* pLocal58;
        if (pLocal56)
        {
            pLocal58 = pLocal56;
        }
        else
        {
            pLocal58 = (void*)"<error disassembling item>";
        }
        void* pLocal59;
        if (pLocal57)
        {
            pLocal59 = &pLocal57->n2C;
        }
        else
        {
            pLocal59 = (void*)"<unknown>";
        }
        SStrPrintf((char*)(&((Object_140BD6700_11*)(&aLocal4[nLocal6]))->n00), 0x1000 - nLocal6, "\nGame %6d %s\nPlayer: %s\n\n%s", pArg1->n170, &pArg1->n0A, pLocal59, pLocal58);
        int nLocal60 = 0;
        int nLocal61 = 1;
        int nLocal62 = 1;
        if (nLocal60)
        {
            if (nLocal1)
            {
                sub_0000000141969520(7, (void*)"[s_BadItemFixup] Deleted bad item", aLocal4);
            }
            else
            {
                if (nLocal2)
                {
                    sub_0000000141969520(7, (void*)"[s_BadItemFixup] Logged possible bad item", aLocal4);
                }
                else
                {
                    sub_0000000141969520(7, (void*)"[s_BadItemFixup] Should fix bad item stats", aLocal4);
                }
            }
        }
        if (nLocal62)
        {
            LOGMANAGER_LogWritePrefixedLine("ITEMS", "%s", aLocal4);
        }
        if (pLocal56)
        {
            void* pLocal63 = bc::AllocatorInstance();
            ((Interface_140BD6700*)pLocal63)->vf4(pLocal56);
        }
        if (!nLocal61)
        {
            nLocal1 = 0;
        }
    }
    return nLocal1;
}

// 0x0000000140BD8740
int PLRSAVE_ReadItems(D2GameStrc* pArg1, void* pArg2, Object_140BD8740* pArg3, unsigned int nArg4, int nArg5, int nArg6, Object_140BD8740_15* pArg7)
{
    void* pLocal1 = pArg3;
    if (pArg3->n00 != 0x4D4A)
    {
        return 14;
    }
    pArg3 = (Object_140BD8740*)(&pArg3->n02);
    int nLocal2 = pArg3->n00;
    pArg3 = (Object_140BD8740*)(&pArg3->n02);
    char aLocal3[192];
    sub_0000000140BE0930((Object_140BE0930*)aLocal3);
    unsigned long long nLocal4 = 0;
    int nLocal5 = 0;
    char aLocal78[48];
    for (; nLocal5 < nLocal2; ++nLocal5)
    {
        int nLocal6 = 0;
        long long nLocal7 = (long long)(nArg5 - sub_0000000140340BA0((void*)((char*)pArg3 - (char*)pLocal1)));
        unsigned char nLocal8 = pArg1->gameVersion;
        Object_140BD8740_2 tLocal9;
        ITEMS_GetCompactItemDataFromBitstream(nLocal8, pArg3, nLocal7, 1, (Object_140A4B3E0_1*)(&tLocal9), nArg4);
        if (tLocal9.n00 == -1)
        {
            return 14;
        }
        Object_140BD8740_3* pLocal10 = (Object_140BD8740_3*)DataTables_GetItemsTxt(pArg1->gameVersion, tLocal9.n00);
        if (false)
        {
            sub_0000000140BE06F0(&pLocal10);
        }
        char aLocal11[512];
        sub_00000001403BE0F0(aLocal11, StrGetStringById(pLocal10->nFC));
        char aLocal12[256];
        sub_00000001403BE0C0(aLocal12, aLocal11);
        int nLocal13;
        if (pLocal10->n80 != 32)
        {
            nLocal13 = pLocal10->n80;
        }
        else
        {
            nLocal13 = 0;
        }
        unsigned char aLocal14[256];
        aLocal14[0] = *(unsigned char*)((char*)&nLocal13 + 0);
        int nLocal15;
        if (pLocal10->n81 != 32)
        {
            nLocal15 = pLocal10->n81;
        }
        else
        {
            nLocal15 = 0;
        }
        aLocal14[1] = *(unsigned char*)((char*)&nLocal15 + 0);
        int nLocal16;
        if (pLocal10->n82 != 32)
        {
            nLocal16 = pLocal10->n82;
        }
        else
        {
            nLocal16 = 0;
        }
        aLocal14[2] = *(unsigned char*)((char*)&nLocal16 + 0);
        int nLocal17;
        if (pLocal10->n83 != 32)
        {
            nLocal17 = pLocal10->n83;
        }
        else
        {
            nLocal17 = 0;
        }
        aLocal14[3] = *(unsigned char*)((char*)&nLocal17 + 0);
        aLocal14[4] = 0;
        char aLocal18[256];
        SStrPrintf((char*)aLocal18, 256, "%08X '%s' %s", *(int*)((char*)pLocal10 + 128), aLocal14, aLocal12);
        unsigned char nLocal19 = 0;
        unsigned char nLocal20 = 0;
        if (sub_0000000140388CA0(pArg1->gameVersion) < sub_0000000140388CA0(3) && nArg4 >= 100 && nArg4 < 104)
        {
            nLocal19 = 1;
            if (!pLocal10->n143 && (!pLocal10->n11E || !pLocal10->n11F))
            {
                nLocal20 = 1;
            }
        }
        int nLocal22;
        void* pLocal21 = ITEMSCreateEx(pArg1, 0, pArg3, nArg5 - sub_0000000140340BA0((void*)((char*)pArg3 - (char*)pLocal1)), 1, (Object_140C05090*)(&tLocal9), &nLocal22, nArg4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x12F7);
        if (!pLocal21 && nLocal22 <= 0)
        {
            return 14;
        }
        pArg3 = (Object_140BD8740*)(&((char*)pArg3)[nLocal22]);
        if (sub_0000000140388CA0(pArg1->gameVersion) < sub_0000000140388CA0(3) && pLocal21)
        {
            ItemData* pLocal23 = (ItemData*)ItemGetData((UNIT*)pLocal21);
            if (pLocal23)
            {
                if (pLocal23->n04 == 7)
                {
                    int nLocal24 = ItemGetFileIndex((UNIT*)pLocal21);
                    unsigned char nLocal25 = pArg1->gameVersion;
                    Object_140BD8740_5* pLocal26 = (Object_140BD8740_5*)((void*)sub_000000014040F100(nLocal25, nLocal24));
                    if (pLocal26 && !sub_0000000140A45150(&pLocal26->n2C))
                    {
                        nLocal20 = 1;
                    }
                }
                else
                {
                    if (pLocal23->n04 == 5)
                    {
                        int nLocal27 = ItemGetFileIndex((UNIT*)pLocal21);
                        unsigned char nLocal28 = pArg1->gameVersion;
                        Object_140BD8740_6* pLocal29 = (Object_140BD8740_6*)((void*)sub_000000014040F000(nLocal28, nLocal27));
                        if (pLocal29 && !sub_0000000140A45150(&pLocal29->n2C))
                        {
                            nLocal20 = 1;
                        }
                    }
                }
            }
            if (StatsGetCurrentStat((UNIT*)pLocal21, 83, 7) > 0)
            {
                nLocal20 = 1;
            }
            if (StatsGetCurrentStat((UNIT*)pLocal21, 188, 56) > 0 || StatsGetCurrentStat((UNIT*)pLocal21, 188, 57) > 0 || StatsGetCurrentStat((UNIT*)pLocal21, 188, 58) > 0)
            {
                nLocal20 = 1;
            }
            unsigned short nLocal30 = 373;
            for (; nLocal30 < 426; ++nLocal30)
            {
                if (StatsGetCurrentStat((UNIT*)pArg2, 107, nLocal30) > 0)
                {
                    nLocal20 = 1;
                    break;
                }
            }
            void* pLocal31 = sub_0000000140912DF0((UNIT*)pLocal21, 0, 64);
            if (pLocal31)
            {
                unsigned short nLocal32 = 373;
                for (; nLocal32 < 426; ++nLocal32)
                {
                    if (STATLIST_GetStatValue(pArg1->gameVersion, (D2StatListStrc*)pLocal31, 107, nLocal32) > 0)
                    {
                        nLocal20 = 1;
                        break;
                    }
                }
            }
        }
        if (nLocal20)
        {
            char aLocal33[1024];
            SStrPrintf((char*)aLocal33, 0x400, "Skipping garden item in save: %s", aLocal18);
            sub_0000000141969520(7, (void*)"[sUnitLoadInventoryFromStreamEx] ITEMSCreateEx", aLocal33);
            if (pLocal21)
            {
                GameFreeUnit(pArg1, (UNIT*)((D2UnitStrc*)pLocal21));
                pLocal21 = 0;
            }
            int nLocal34 = tLocal9.n14;
            int nLocal35 = 0;
            for (; nLocal35 < nLocal34; ++nLocal35)
            {
                long long nLocal36 = (long long)(nArg5 - sub_0000000140340BA0((void*)((char*)pArg3 - (char*)pLocal1)));
                unsigned char nLocal37 = pArg1->gameVersion;
                ITEMS_GetCompactItemDataFromBitstream(nLocal37, pArg3, nLocal36, 1, (Object_140A4B3E0_1*)(&tLocal9), nArg4);
                pLocal21 = ITEMSCreateEx(pArg1, 0, pArg3, nArg5 - sub_0000000140340BA0((void*)((char*)pArg3 - (char*)pLocal1)), 1, (Object_140C05090*)(&tLocal9), &nLocal22, nArg4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x136F);
                if (!pLocal21)
                {
                    if (nLocal22 <= 0)
                    {
                        return 14;
                    }
                }
                else
                {
                    GameFreeUnit(pArg1, (UNIT*)((D2UnitStrc*)pLocal21));
                    pLocal21 = 0;
                }
                pArg3 = (Object_140BD8740*)(&((char*)pArg3)[nLocal22]);
            }
            continue;
        }
        if (pLocal21 && ItemGetQuality((UNIT*)pLocal21) == 7)
        {
            unsigned char aLocal38[16];
            ItemGetGUID((UNIT*)pLocal21, (D2GuidStrc*)((Object_140A40AB0*)aLocal38));
            int nLocal39 = aLocal38[15];
            int nLocal40 = aLocal38[14];
            int nLocal41 = aLocal38[13];
            int nLocal42 = aLocal38[12];
            int nLocal43 = aLocal38[11];
            int nLocal44 = aLocal38[10];
            int nLocal45 = aLocal38[9];
            int nLocal46 = aLocal38[8];
            int nLocal47 = aLocal38[7];
            int nLocal48 = aLocal38[6];
            int nLocal49 = aLocal38[5];
            int nLocal50 = aLocal38[4];
            int nLocal51 = aLocal38[3];
            int nLocal52 = aLocal38[2];
            int nLocal53 = aLocal38[1];
            int nLocal54 = aLocal38[0];
            int nLocal55 = UnitGetClassEx((UNIT*)pLocal21, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1393);
            sub_0000000141969E50((void*)"Uni (%d)  guid: %02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX\n", nLocal55, nLocal54, nLocal53, nLocal52, nLocal51, nLocal50, nLocal49, nLocal48, nLocal47, nLocal46, nLocal45, nLocal44, nLocal43, nLocal42, nLocal41, nLocal40, nLocal39);
        }
        int nLocal56 = 0;
        if (pLocal21 && g_00000001499C3350)
        {
            nLocal56 = sub_0000000140BD6700((Object_140BD6700*)pArg1, pArg2, pLocal21, (unsigned int)nArg4);
        }
        if (nLocal56)
        {
            nLocal6 = 7;
        }
        else
        {
            if (pLocal21)
            {
                sub_0000000140C0A320(pLocal21, nArg4);
                sub_0000000140E01D50((UNIT*)pLocal21);
                if (nArg6)
                {
                    nLocal6 = sub_0000000140BD0D80(pArg1, pArg2, (UNIT*)pLocal21, 0, nArg4);
                }
                else
                {
                    void* pLocal57 = 0;
                    nLocal6 = PLRSAVE_PlacePlayerItem(pArg1, pArg2, (Object_140BD0490_1*)(&pLocal21), (Object_140BD0490_8*)(&pLocal57));
                }
            }
        }
        int nLocal58 = tLocal9.n14;
        void* pLocal59 = pLocal21;
        if (nLocal6 && nLocal6 != 28)
        {
            if (pLocal21)
            {
                GameFreeUnit(pArg1, (UNIT*)((D2UnitStrc*)pLocal21));
            }
            pLocal21 = 0;
            pLocal59 = 0;
        }
        int nLocal60 = 0;
        for (; nLocal60 < nLocal58; ++nLocal60)
        {
            long long nLocal61 = (long long)(nArg5 - sub_0000000140340BA0((void*)((char*)pArg3 - (char*)pLocal1)));
            unsigned char nLocal62 = pArg1->gameVersion;
            ITEMS_GetCompactItemDataFromBitstream(nLocal62, pArg3, nLocal61, 1, (Object_140A4B3E0_1*)(&tLocal9), nArg4);
            pLocal21 = ITEMSCreateEx(pArg1, 0, pArg3, nArg5 - sub_0000000140340BA0((void*)((char*)pArg3 - (char*)pLocal1)), 1, (Object_140C05090*)(&tLocal9), &nLocal22, nArg4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x13D3);
            if (!pLocal21 && nLocal22 <= 0)
            {
                return 14;
            }
            pArg3 = (Object_140BD8740*)(&((char*)pArg3)[nLocal22]);
            int nLocal63 = 0;
            if (pLocal21 && g_00000001499C3350)
            {
                nLocal63 = sub_0000000140BD6700((Object_140BD6700*)pArg1, pArg2, pLocal21, (unsigned int)nArg4);
            }
            if (nLocal63 || !pLocal59)
            {
                if (pLocal21)
                {
                    GameFreeUnit(pArg1, (UNIT*)((D2UnitStrc*)pLocal21));
                    pLocal21 = 0;
                }
                continue;
            }
            if (pLocal21)
            {
                sub_0000000140C0A320(pLocal21, nArg4);
                sub_0000000140E01D50((UNIT*)pLocal21);
                if (nArg6)
                {
                    nLocal6 = sub_0000000140BD0D80(pArg1, pArg2, (UNIT*)pLocal21, (UNIT*)pLocal59, nArg4);
                }
                else
                {
                    nLocal6 = PLRSAVE_PlacePlayerItem(pArg1, pArg2, (Object_140BD0490_1*)(&pLocal21), (Object_140BD0490_8*)(&pLocal59));
                }
            }
        }
        if (pLocal59 && ITEMSDataGetFlags((UNIT*)pLocal59) & 0x4000000)
        {
            unsigned char nLocal64 = 0;
            Object_140BD8740_7* pLocal65 = (Object_140BD8740_7*)ITEMS_GetRunesTxtRecordFromItem((UNIT*)pLocal59);
            if (!pLocal65)
            {
                nLocal64 = 1;
            }
            else
            {
                if (pLocal65->n40 && (*(E8*)&pArg1->nGameType) == E8() && !pArg1->bIsLadderGame && sub_0000000140B990D0() == 1)
                {
                    if (StatsGetState((UNIT*)pArg2, 186))
                    {
                        void* pLocal66 = UnitGetClient((UNIT*)pArg2);
                        void* pLocal67 = ClientGetControlUnit((D2ClientStrc*)pLocal66, 0);
                        int nLocal68 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x141F);
                        void* pLocal69 = UNITS_GetInventory((UNIT*)pLocal67, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x141F);
                        void* pLocal70 = sub_0000000140A6AB90(pLocal69, nLocal68);
                        nLocal64 = (E8)sub_0000000140A6AC50((sub_0000000140A6AC50_Record const*)pLocal70) != E8() ? true : false;
                    }
                    else
                    {
                        nLocal64 = 1;
                    }
                }
            }
            if (nLocal64)
            {
                Object_140BD8740_8 tLocal71;
                sub_0000000140A6A180((Object_140A6A180*)(&tLocal71), pLocal59);
                int nLocal72 = UnitGetIdEx((UNIT*)pLocal59, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1429);
                unsigned char nLocal73 = (unsigned char)ITEMMODE_MoveItems((UNIT*)pArg2, 0, (D2ItemPlaceStrc*)((D2ItemSpotStrc*)(&tLocal71)), 0, &nLocal72, 0, 1, 1);
                if (!nLocal73)
                {
                    abort();
                }
                ITEMS_RemoveFromAllPlayers(pArg1, (UNIT*)pLocal59);
                pLocal21 = 0;
                pLocal59 = 0;
                Object_140BD8740_9* pLocal74 = UnitGetType((UNIT*)pArg2) == 1 ? (Object_140BD8740_9*)UnitGetClient((UNIT*)AIGENERAL_GetMinionOwner((UNIT*)pArg2)) : (Object_140BD8740_9*)UnitGetClient((UNIT*)pArg2);
                if (pLocal74)
                {
                    LOGMANAGER_LogWritePrefixedLine("ITEM", "03662289-16C3-4080-B4B9-AD13AC8182ED Game Account Id: %llu, NameId: %04X", pLocal74->p18, pLocal65 ? pLocal65->n46 : (unsigned short)65535);
                }
            }
        }
        if (nLocal6 == 28 && pLocal21)
        {
            Object_140BD8740_10 tLocal75;
            sub_0000000140A6A180((Object_140A6A180*)(&tLocal75), pLocal21);
            void* pLocal76 = (Object_140BD8740_11*)sub_0000000140BE1460(aLocal3) + (nLocal4);
            if (sub_0000000140A6A200((D2ItemSpotStrc*)(&tLocal75)) && tLocal75.n08 >= 4 && pLocal76 == sub_00000001404D3960((Object_1404D3960*)sub_0000000140BE1460(aLocal3), pLocal76, &tLocal75))
            {
                int nLocal77 = UnitGetIdEx((UNIT*)pLocal21, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x143A);
                ((Object_140BD8740_12*)sub_0000000140BE0AE0(aLocal78, (void*)nLocal4))->n00 = nLocal77;
                Object_140BD8740_13 tLocal79;
                tLocal79 = *(Object_140BD8740_13*)(&tLocal75);
                unsigned long long nLocal80 = nLocal4;
                *(Object_140BD8740_13*)&((Array_140BE0B40*)aLocal3)->operator[](nLocal80) = tLocal79;
                ++nLocal4;
            }
        }
    }
    unsigned long long nLocal81 = 0;
    for (; nLocal81 < nLocal4; ++nLocal81)
    {
        void* pLocal82 = sub_0000000140BE0AE0(aLocal78, (void*)nLocal81);
        void* pLocal83 = &((Array_140BE0B40*)aLocal3)->operator[](nLocal81);
        if (!ITEMMODE_EquipCursorItem((UNIT*)pArg2, (D2ItemPlaceStrc*)pLocal83, pLocal82, (void*)1, 0))
        {
            GameFreeUnit(pArg1, (UNIT*)((D2UnitStrc*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 4, ((Object_140BD8740_12*)sub_0000000140BE0AE0(aLocal78, (void*)nLocal81))->n00)));
        }
    }
    if (pArg7)
    {
        pArg7->n00 = sub_0000000140340BA0((void*)((char*)pArg3 - (char*)pLocal1));
    }
    return 0;
}

// 0x0000000140BD9DD0
int PLRSAVE_ReadItemSection(void* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, int nArg5, int nArg6, void* pArg7)
{
    int nLocal1 = 1;
    if (nArg4 == 71)
        nLocal1 = PLRSAVE_ReadLegacyItems((D2GameStrc*)pArg1, pArg2, (unsigned short*)pArg3, (unsigned int)nArg4, nArg5, nArg6, (int*)pArg7);
    else if (nArg4 >= 72 && nArg4 <= 105)
        nLocal1 = PLRSAVE_ReadItems((D2GameStrc*)pArg1, pArg2, (Object_140BD8740*)pArg3, nArg4, nArg5, nArg6, (Object_140BD8740_15*)pArg7);
    else
    {
        sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADCHARVERSION\n");
        return 1;
    }
    return nLocal1;
}

// 0x0000000140BD9EB0
static int PLRSAVE_ReadCorpse(D2GameStrc* pArg1, UNIT* pArg2, Object_140BD9EB0_1* pArg3, int nArg4, int nArg5, int* pArg6)
{
    int nLocal1 = 0;
    *pArg6 = 0;
    Object_140BD9EB0 tLocal2;
    memset(&tLocal2, 0, 12);
    memcpy(&tLocal2, (const void*)pArg3, 12);
    nLocal1 = (int)((long long)nLocal1 + 12);
    ++pArg3;
    nArg5 = (int)((long long)nArg5 - 12);
    UNIT* pLocal3 = (UNIT*)((void*(*)(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*))sub_0000000140C98E50)(0, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1546), 0, 0, pArg1, nullptr, 1, 17, 0, nullptr);
    if (!pLocal3)
    {
        sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADDEADBODY\n");
        return 8;
    }
    UNITS_SetUnitFlag04(pLocal3, 0);
    sub_00000001409F4720(pLocal3, 1);
    D2ClientStrc* pLocal4 = UnitGetClient(pArg2);
    ((void(*)(void*, void*))UnitSetClient)(pLocal3, pLocal4);
    UnitSetPlayerName(pLocal3, ((void*(*)(void*))ClientGetPlayerName)(pLocal4));
    SUNIT_InitSeed(pLocal3, (D2SeedStrc*)sub_0000000140BA5230(pArg1));
    ((void(*)(void*, int, int))SKILLS_GetPassiveState)(pLocal3, 7, 1);
    sub_00000001409F4B10(pLocal3, 0);
    int nLocal5 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1557);
    D2InventoryStrc* pLocal6 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1557);
    INVENTORY_SetOwnerId(pLocal6, nLocal5);
    int nLocal7 = 0;
    int nLocal8 = PLRSAVE_ReadItemSection(pArg1, pLocal3, pArg3, nArg4, nArg5, 1, &nLocal7);
    if (nLocal8 != 0)
        return nLocal8;
    nLocal1 += nLocal7;
    pArg3 = (Object_140BD9EB0_1*)((long long)pArg3 + (long long)nLocal7);
    nArg5 -= nLocal7;
    int nLocal9 = UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1563);
    D2InventoryStrc* pLocal10 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1563);
    INVENTORY_CreateCorpseForPlayer(pLocal10, nLocal9, 0, 1);
    int nLocal11 = UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1565);
    int nLocal12 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1565);
    D2GAME_SendPacket0x8E_CorpseAssign_ToAllPlayers(pArg1, nLocal12, nLocal11, 1);
    *pArg6 = nLocal1;
    return 0;
}

// 0x0000000140BDA230
int PLRSAVE_ReadCorpseSection(void* pArg1, void* pArg2, unsigned short* pArg3, unsigned int nArg4, int nArg5, int* pArg6)
{
    int nLocal1 = 0;
    *pArg6 = 0;
    if (nArg4 < 71 || nArg4 > 105)
    {
        sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADCHARVERSION\n");
        return 1;
    }
    if (*pArg3 != 0x4D4A)
    {
        sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADFILE\n");
        return 14;
    }
    ++pArg3;
    nArg5 = (int)((long long)nArg5 - 2);
    nLocal1 = (int)((long long)nLocal1 + 2);
    unsigned short nLocal2 = *pArg3;
    ++pArg3;
    nArg5 = (int)((long long)nArg5 - 2);
    nLocal1 = (int)((long long)nLocal1 + 2);
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        int nLocal4;
        int nLocal5 = PLRSAVE_ReadCorpse((D2GameStrc*)pArg1, (UNIT*)pArg2, (Object_140BD9EB0_1*)pArg3, nArg4, nArg5, (int*)(&nLocal4));
        if (nLocal5 != 0)
            return nLocal5;
        pArg3 = (unsigned short*)((long long)pArg3 + (long long)nLocal4);
        nArg5 -= nLocal4;
        nLocal1 += nLocal4;
    }
    *pArg6 = nLocal1;
    return 0;
}

// 0x0000000140BDA3D0
int PLRSAVE_CalcValue(int nArg1, int nArg2)
{
    return nArg1 * 3 * (nArg1 + 1) * nArg2;
}

// 0x0000000140BDA400
int PLRSAVE_GetLegacyHirelingExpFactor(unsigned short nArg1, int nArg2)
{
    switch (nArg1)
    {
    case 0:
    case 1:
        if (nArg2 >= 49)
            return 400;
        if (nArg2 >= 25)
            return 200;
        return 100;
    case 2:
    case 3:
        if (nArg2 >= 49)
            return 440;
        return 220;
    case 4:
    case 5:
        return 480;
    case 6:
    case 7:
    case 8:
        if (nArg2 >= 55)
            return 420;
        if (nArg2 >= 31)
            return 210;
        return 105;
    case 9:
    case 10:
    case 11:
        if (nArg2 >= 55)
            return 460;
        return 230;
    case 12:
    case 13:
    case 14:
        return 480;
    case 15:
    case 17:
        if (nArg2 >= 61)
            return 440;
        if (nArg2 >= 37)
            return 220;
        return 110;
    case 16:
        if (nArg2 >= 61)
            return 260;
        if (nArg2 >= 37)
            return 230;
        return 115;
    case 18:
    case 20:
        if (nArg2 >= 61)
            return 460;
        return 230;
    case 19:
        if (nArg2 >= 61)
            return 480;
        return 240;
    case 21:
    case 23:
        return 480;
    case 22:
        return 500;
    case 24:
    case 25:
        if (nArg2 >= 75)
            return 880;
        if (nArg2 >= 42)
            return 440;
        return 220;
    case 26:
    case 27:
        if (nArg2 >= 75)
            return 920;
        return 460;
    }
    return 960;
}

// 0x0000000140BDA620
int PLRSAVE_ConvertLegacyHirelingExperience(D2GameStrc* pArg1, unsigned short nArg2, int nArg3)
{
    int nLocal1 = 1;
    do
    {
        int nLocal2 = PLRSAVE_GetLegacyHirelingExpFactor(nArg2, nLocal1 + 1);
        unsigned int nLocal3 = PLRSAVE_CalcValue(nLocal1 + 1, nLocal2);
        if (nLocal3 > nArg3 || nLocal1 >= 98)
        {
            Object_140BDA620* pLocal5 = (Object_140BDA620*)sub_0000000140A8CB10(pArg1->gameVersion, Byte(pArg1->gameVersion) != Byte(1) ? 1 : 0, nArg2, nLocal1);
            if (!pLocal5)
                return nArg3;
            unsigned int nLocal6 = sub_0000000140B007E0(nLocal1, pLocal5->n20);
            if (nLocal6 > nArg3)
                return nLocal6;
            return nArg3;
        }
        ++nLocal1;
    } while (0 != 1);
}

// 0x0000000140BDA730
static int PLRSAVE_ReadLegacyMerc(D2GameStrc* pArg1, void* pArg2, Object_140BDA730_1* pArg3, unsigned int nArg4, int nArg5, Object_140BDA730* pArg6)
{
    pArg6->n00 = 0;
    if (nArg4 == 71)
    {
        Object_140BDA730_2* pLocal2 = (Object_140BDA730_2*)pArg3;
        pArg3 = (Object_140BDA730_1*)(&pArg3->n08);
        nArg5 = (int)((long long)nArg5 - 8);
        if (pLocal2->n00 != 0x4D4A)
        {
            sub_0000000141969E50((void*)"File Load Error: SYSERROR_BADFILE\n");
            return 14;
        }
        if (pLocal2->n02 && pLocal2->n06)
        {
            D2GAME_MERCS_Create(pArg1, (UNIT*)pArg2, pLocal2->n06, pLocal2->n02, 0xFFFF, 0, 0);
        }
        pArg6->n00 = 8;
    }
    else
    {
        if ((unsigned long long)(long long)nArg5 < 1)
        {
            DebugTrace("Premature end of save data.");
            return 14;
        }
        if (!pArg3->n00)
        {
            pArg6->n00 = 1;
            return 0;
        }
        Object_140BDA730_3 tLocal3;
        tLocal3.p08 = pArg3;
        pArg6->n00 = 0;
        if ((unsigned long long)(long long)nArg5 < 18)
        {
            DebugTrace("Premature end of save data.");
            return 14;
        }
        Object_140BDA730_4* pLocal4 = (Object_140BDA730_4*)pArg3;
        pArg3 = pArg3 + 1;
        int nLocal5 = pLocal4->n02 & 0x10000;
        Object_140BDA730_6* ptMercStats = (Object_140BDA730_6*)sub_0000000140A8CB10((unsigned char)(*(E8*)&pArg1->gameVersion), (*(E8*)&pArg1->gameVersion) != (E8)1, pLocal4->n0C, 1);
        if (!ptMercStats)
        {
            DebugTrace("Unable to load merc.");
            return 14;
        }
        if (nArg4 <= 89)
        {
            pLocal4->n0E = PLRSAVE_ConvertLegacyHirelingExperience(pArg1, pLocal4->n0C, pLocal4->n0E);
        }
        pLocal4->n0A = (unsigned short)(pLocal4->n0A + ptMercStats->n14C);
        if (pLocal4->n0A > ptMercStats->n14E)
        {
            pLocal4->n0A = ptMercStats->n14C;
        }
        void* pLocal8 = D2GAME_MERCS_Create(pArg1, (UNIT*)pArg2, pLocal4->n0A, pLocal4->n06, pLocal4->n0C, ptMercStats->n08, nLocal5);
        if (!pLocal8)
        {
            pArg6->n00 = sub_0000000140340BA0((void*)((char*)pArg3 - (char*)tLocal3.p08));
            return 0;
        }
        tLocal3.n18 = pLocal4->n06;
        tLocal3.n1C = pLocal4->n0A;
        tLocal3.n20 = pLocal4->n0C;
        sub_0000000140D77610((UNIT*)pArg2, 7, UnitGetIdEx((UNIT*)pLocal8, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x167C), (Object_140D77610_1*)(&tLocal3.n18));
        tLocal3.n10 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
        int nLocal9 = DATATBLS_GetMaxLevel((unsigned char)(*(E8*)&pArg1->gameVersion), 0);
        int nLocal10 = 1;
        unsigned int nLocal11 = pLocal4->n0E;
        if ((unsigned int)StatsGetCurrentStat((UNIT*)pLocal8, 13, 0) < nLocal11)
        {
            STATLIST_SetUnitStat((UNIT*)pLocal8, 13, nLocal11, 0);
        }
        D2GAME_MERCS_SendStat((UNIT*)pLocal8, 13, nLocal11);
        while (true)
        {
            ptMercStats = (Object_140BDA730_6*)sub_0000000140A8CB10((unsigned char)(*(E8*)&pArg1->gameVersion), (*(E8*)&pArg1->gameVersion) != (E8)1, pLocal4->n0C, nLocal10);
#line 5781 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
            D2_ASSERT_TEXT(ptMercStats, "ptMercStats");
            int nLocal13 = nLocal10 + 1;
            if (nLocal13 > nLocal9)
            {
                break;
            }
            unsigned int nLocal14 = sub_0000000140B007E0(nLocal13, ptMercStats->n20);
            if (nLocal11 < nLocal14)
            {
                break;
            }
            nLocal10 = nLocal13;
        }
        MONSTERAI_UpdateMercStatsAndSkills(pArg1, pArg2, pLocal8, nLocal10);
#line 5798 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
        D2_ASSERT_TEXT(UNITS_GetInventory((UNIT*)pLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x16A6), "UnitGetInventoryEx(hMerc, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Player\\\\PlrSave.cpp\", 5798u)");
        if (nLocal5)
        {
            sub_00000001409F3A00((UNIT*)pLocal8, 0x10000, 1);
            SUNIT_SetCombatMode(pArg1, pLocal8, 12);
            MONSTER_DeleteEvents(pArg1, pLocal8);
        }
        nArg5 -= sub_0000000140340BA0((void*)((char*)pArg3 - (char*)tLocal3.p08));
        int nLocal1 = PLRSAVE_ReadItemSection(pArg1, pLocal8, pArg3, nArg4, nArg5, 0, &tLocal3);
        if (nLocal1)
        {
            return nLocal1;
        }
        pArg3 = (Object_140BDA730_1*)(&((char*)pArg3)[tLocal3.n00]);
        D2GAME_ITEMS_UpdateInventoryItems(pArg1, pLocal8, 0, 0);
        sub_0000000140C64C70(pArg1, pLocal8, 0);
        STATLIST_SetUnitStat((UNIT*)pLocal8, 6, StatsGetCurrentMaxHP((UNIT*)pLocal8), 0);
        MONSTERAI_SendMercStats(pArg1, (UNIT*)pArg2, 1);
        pArg6->n00 = sub_0000000140340BA0((void*)((char*)pArg3 - (char*)tLocal3.p08));
    }
    return 0;
}

// 0x0000000140BDAE60
static int PLRSAVE_ReadHotkeySection(void* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, void*, Object_140BDAE60* pArg6)
{
    pArg6->n00 = 0;
    void* pLocal1 = UnitGetClient((UNIT*)pArg2);
    if (!pLocal1)
    {
        return 0;
    }
    void* pLocal2 = pArg3;
    pArg6->n00 = 48;
    if (nArg4 <= 72)
    {
        return 0;
    }
    int nLocal3 = 8;
    for (; nLocal3 < 16; ++nLocal3)
    {
        int nLocal4 = nLocal3 - 8;
        int nLocal5 = ((Object_140BDAE60_1*)pLocal2)[nLocal4].n00;
        if (nLocal5 >= 156 && nLocal5 <= 216)
        {
            nLocal5 += 65;
        }
        else
        {
            if (nLocal5 == 255)
            {
                nLocal5 = -1;
            }
        }
        ClientSetHotkeySkill((D2ClientStrc*)((Object_140C83A00*)pLocal1), nLocal3, nLocal5, ((Object_140BDAE60_1*)pLocal2)[nLocal4].n01, -1);
    }
    if (nArg4 > 81)
    {
        Object_140BDAE60_2* pLocal6 = (Object_140BDAE60_2*)(&((char*)pArg3)[pArg6->n00]);
        int nLocal7 = pLocal6->n00;
        pLocal6 = (Object_140BDAE60_2*)(&pLocal6->n04);
        int nLocal8 = pLocal6->n00;
        pLocal6 = (Object_140BDAE60_2*)(&pLocal6->n04);
        sub_00000001409FF050(pArg2, nLocal7, -1);
        UNITS_SetWeaponGUID(pArg2, nLocal8, -1);
        pArg6->n00 = (int)((long long)pArg6->n00 + 8);
    }
    return 0;
}

// 0x0000000140BDB030
int D2GAME_SAVE_ProcessSaveFile(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, Object_140BDB030* pArg5, void* pArg6, int nArg7, int nArg8)
{
    void* pLocal1 = 0;
    void* pLocal2 = pArg3;
    pArg5->p00 = 0;
    if ((unsigned long long)(long long)nArg4 < 130)
    {
        return 9;
    }
    unsigned char nLocal3 = 0;
    unsigned int nLocal9;
    int nLocal6;
    Object_140BDB030_1 tLocal4;
    void* pLocal7;
    int nLocal8;
    unsigned int nLocal10;
    int nLocal5;
    tLocal4.n00 = PLRSAVE_ReadLegacyHeader(pArg1, (D2ClientStrc*)pArg2, pLocal2, (Object_140BD3C20_9*)(&pLocal1), (Object_140BD3C20_5*)(&nLocal5), (Object_140BD3C20_7*)(&nLocal6), (Object_140BD3C20_10*)(&pLocal7), (Object_140BD3C20_11*)(&nLocal8), (Object_140BD3C20_13*)(&nLocal9), (Object_140BD3C20_14*)(&nLocal10), (Object_140BD3C20*)(&tLocal4.n04), (Object_140BD3C20_4*)(&nLocal3));
    if (tLocal4.n00)
    {
        return tLocal4.n00;
    }
    if (nLocal5)
    {
        tLocal4.n00 = PLRSAVE_CreateNewPlayer(pArg1, pArg2, (Object_140BD3980_3*)pArg5, pArg6, nArg7, nArg8);
        pLocal1 = pArg5->p00;
        return tLocal4.n00;
    }
    pArg5->p00 = pLocal1;
    ((void(*)(void*, void*, void*, void*, int, int))sub_0000000140BD3960)(pArg1, pArg2, pLocal1, pArg6, nArg7, nArg8);
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
    tLocal4.n00 = PLRSAVE_ReadLegacyQuests((UNIT*)pLocal1, pLocal2, nLocal6, &tLocal4.n04, nLocal3);
    if (tLocal4.n00)
    {
        return tLocal4.n00;
    }
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
    tLocal4.n00 = D2GAME_SAVE_ReadWaypointData(pLocal1, pLocal2, nLocal6, (Object_140BD47A0*)(&tLocal4.n04));
    if (tLocal4.n00)
    {
        return tLocal4.n00;
    }
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
    tLocal4.n00 = PLRSAVE_ReadLegacyPlayerIntro((UNIT*)pLocal1, pLocal2, nLocal6, &tLocal4.n04);
    if (tLocal4.n00)
    {
        return tLocal4.n00;
    }
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
    tLocal4.n00 = ((int(*)(D2GameStrc*, void*, Object_140BD4A90_1*, int, int, Object_140BD4A90*))PLRSAVE_ReadLegacyStats)(pArg1, pLocal1, (Object_140BD4A90_1*)pLocal2, 16, nLocal6, (Object_140BD4A90*)(&tLocal4.n04));
    if (tLocal4.n00)
    {
        return tLocal4.n00;
    }
    int nLocal11 = StatsGetCurrentStat((UNIT*)pLocal1, 6, 0);
    int nLocal12 = StatsGetCurrentStat((UNIT*)pLocal1, 8, 0);
    int nLocal13 = StatsGetCurrentStat((UNIT*)pLocal1, 14, 0);
    if (nLocal13 < 0 || nLocal13 > UNITS_GetInventoryGoldLimit((UNIT*)pLocal1))
    {
        StatsSetCurrentStat((UNIT*)pLocal1, 14, 0);
    }
    int nLocal14 = StatsGetCurrentStat((UNIT*)pLocal1, 15, 0);
    if (nLocal14 < 0 || nLocal14 > sub_00000001409FF0E0(pLocal1))
    {
        StatsSetCurrentStat((UNIT*)pLocal1, 15, 0);
    }
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
    tLocal4.n00 = PLRSAVE_ReadLegacySkills(pArg1, (D2ClientStrc*)pArg2, (UNIT*)pLocal1, (unsigned short*)pLocal2, nLocal8, nLocal6, (int*)(&tLocal4.n04));
    if (tLocal4.n00)
    {
        return tLocal4.n00;
    }
    tLocal4.n00 = sub_0000000140DC6EB0(pArg1, pLocal1);
    if (nLocal9)
    {
        D2GAME_AssignSkill((UNIT*)pLocal1, 1, nLocal9, -1);
    }
    if (nLocal10)
    {
        D2GAME_AssignSkill((UNIT*)pLocal1, 0, nLocal10, -1);
    }
    D2PlayerDataStrc* pLocal15 = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pLocal1);
    (*(unsigned int*)&pLocal15->nLeftSkillId) = nLocal9;
    (*(unsigned int*)&pLocal15->nRightSkillId) = nLocal10;
    if (sub_0000000140336860() && (*(E8*)&pArg1->gameVersion) != (E8)1)
    {
        tLocal4.n00 = sub_0000000140DC7590(pArg1, (D2ClientStrc*)pArg2, pLocal1);
        if (tLocal4.n00)
        {
            goto L_BDB7D6;
        }
    }
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
    do
    {
    } while (false);
    tLocal4.n00 = PLRSAVE_ReadItemSection(pArg1, pLocal1, pLocal2, nLocal6, nArg4, 0, &tLocal4.n04);
    if (tLocal4.n00)
    {
        goto L_BDB7D6;
    }
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
    do
    {
    } while (false);
    tLocal4.n00 = PLRSAVE_ReadCorpseSection(pArg1, pLocal1, (unsigned short*)pLocal2, nLocal6, nArg4, &tLocal4.n04);
    if (tLocal4.n00)
    {
        goto L_BDB7D6;
    }
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
    tLocal4.n00 = PLRSAVE_ReadLegacyMerc(pArg1, pLocal1, (Object_140BDA730_1*)pLocal2, nLocal6, nArg4, (Object_140BDA730*)(&tLocal4.n04));
    if (tLocal4.n00)
    {
        goto L_BDB7D6;
    }
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
    tLocal4.n00 = ((int(*)(void*, void*, void*, int, int, int*))PLRSAVE_ClearValue)(pArg1, pLocal1, pLocal2, nLocal6, nArg4, &tLocal4.n04);
    if (tLocal4.n00 && tLocal4.n00 != 22)
    {
        goto L_BDB7D6;
    }
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
    ((int(*)(void*, void*, void*, unsigned int, int, Object_140BDAE60*))PLRSAVE_ReadHotkeySection)(pArg1, pLocal1, pLocal2, nLocal6, nArg4, (Object_140BDAE60*)(&tLocal4.n04));
    nArg4 -= tLocal4.n04;
    pLocal2 = &((char*)pLocal2)[tLocal4.n04];
L_BDB7D6:;
    STATLIST_SetUnitStat((UNIT*)pLocal1, 6, nLocal11, 0);
    STATLIST_SetUnitStat((UNIT*)pLocal1, 8, nLocal12, 0);
    STATLIST_SetUnitStat((UNIT*)pLocal1, 68, 100, 0);
    STATLIST_SetUnitStat((UNIT*)pLocal1, 67, 100, 0);
    STATLIST_SetUnitStat((UNIT*)pLocal1, 69, 100, 0);
    int nLocal16 = STATLIST_GetUnitBaseStat((UNIT*)pLocal1, 12, 0);
    int nLocal17 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17CC);
    unsigned char nLocal18 = (unsigned char)(*(E8*)&pArg1->gameVersion);
    int nLocal19 = DATATBLS_GetLevelThreshold(nLocal18, nLocal17, nLocal16);
    STATLIST_SetUnitStat((UNIT*)pLocal1, 30, nLocal19, 0);
    if (ClientGetSwitchWeapon((D2ClientStrc*)((Object_140C83770*)pArg2)))
    {
        sub_0000000140C7CDC0((D2ClientStrc*)pArg2);
    }
    return 0;
}

// 0x0000000140BDB910
void sub_0000000140BDB910(int nArg1)
{
    switch (nArg1)
    {
    case 1:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17DC, (char const*)"SYSERROR_BADCHARVERSION");
        break;
    case 2:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17DF, (char const*)"SYSERROR_BADCHARQUESTS");
        break;
    case 3:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17E2, (char const*)"SYSERROR_BADCHARWAYPOINTS");
        break;
    case 4:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17E5, (char const*)"SYSERROR_BADCHARSTATS");
        break;
    case 5:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17E8, (char const*)"SYSERROR_BADCHARSKILLS");
        break;
    case 6:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17EB, (char const*)"SYSERROR_ILLEGALJOIN");
        break;
    case 7:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17EE, (char const*)"SYSERROR_BADINVENTORY");
        break;
    case 8:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17F1, (char const*)"SYSERROR_BADDEADBODY");
        break;
    case 9:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17F4, (char const*)"SYSERROR_BADHEADER");
        break;
    case 10:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17F7, (char const*)"SYSERROR_BADHIREABLES");
        break;
    case 11:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17FA, (char const*)"SYSERROR_BADINTRODATA");
        break;
    case 12:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x17FD, (char const*)"SYSERROR_BADITEM");
        break;
    case 13:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1800, (char const*)"SYSERROR_BADDEADBODYITEM");
        break;
    case 14:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1803, (char const*)"SYSERROR_BADFILE");
        break;
    case 15:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1806, (char const*)"SYSERROR_PLAYERLIMITREACHED");
        break;
    case 16:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1809, (char const*)"SYSERROR_INVALIDVERSIONID");
        break;
    case 17:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x180C, (char const*)"SYSERROR_INVALIDDIFFICULTY1");
        break;
    case 18:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x180F, (char const*)"SYSERROR_INVALIDDIFFICULTY2");
        break;
    case 19:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1812, (char const*)"SYSERROR_SOFTCOREJOINHARDCORE");
        break;
    case 20:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1815, (char const*)"SYSERROR_HARDCOREJOINSOFTCORE");
        break;
    case 21:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1818, (char const*)"SYSERROR_DEADHARDCORE");
        break;
    case 22:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x181B, (char const*)"SYSERROR_MISSINGCHUNK");
        break;
    case 23:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x181E, (char const*)"SYSERROR_EXPANSIONGAME");
        break;
    case 24:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1821, (char const*)"SYSERROR_NOTEXPANSIONGAME");
        break;
    case 25:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1824, (char const*)"SYSERROR_LADDERGAME");
        break;
    case 26:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1827, (char const*)"SYSERROR_NOTLADDERGAME");
        break;
    case 27:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x182A, (char const*)"SYSERROR_BADCHARVERSION");
        break;
    case 28:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x182D, (char const*)"SYSERROR_NOBELTLOADED");
        break;
    case 29:
        LogWrite((char const*)"SaveError", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp", 0x1830, (char const*)"SYSERROR_CHARNEEDSRENAME");
    }
}

// 0x0000000140BDBF20
int PLRSAVE_ReadSaveData(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, int nArg7, int nArg8)
{
    if ((unsigned long long)(long long)nArg4 < 8)
    {
        sub_0000000140BDB910(9);
        return 9;
    }
    Object_140BDBF20 tLocal1;
    memcpy(&tLocal1, pArg3, 8);
    if (tLocal1.n00 != 0xAA55AA55)
    {
        sub_0000000140BDB910(9);
        return 9;
    }
    if (tLocal1.n04 <= 91)
    {
        int nLocal2 = D2GAME_SAVE_ProcessSaveFile((D2GameStrc*)pArg1, pArg2, pArg3, nArg4, (Object_140BDB030*)pArg5, pArg6, nArg7, nArg8);
        sub_0000000140BDB910(nLocal2);
        return nLocal2;
    }
    else
    {
        int nLocal3 = sub_0000000140DC67A0((D2GameStrc*)pArg1, pArg2, pArg3, nArg4, (Object_140DC67A0*)pArg5, pArg6, nArg7, nArg8, tLocal1.n04);
        sub_0000000140BDB910(nLocal3);
        return nLocal3;
    }
}

// 0x0000000140BDC070
static int PLRSAVE_ReadSaveFromClient(void* pArg1, D2ClientStrc* pArg2, void** phUnit, void* pArg4, int nArg5, int nArg6)
{
#line 6293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave.cpp"
    D2_ASSERT(phUnit);
    *phUnit = nullptr;
    void* pLocal1 = ClientGetSaveSectionData(pArg2, nullptr);
    int nLocal2 = sub_0000000140C841C0(pArg2, nullptr);
    if (nLocal2 == 0)
        return 14;
    int nLocal3 = PLRSAVE_ReadSaveData(pArg1, pArg2, pLocal1, nLocal2, phUnit, pArg4, nArg5, nArg6);
    if (nLocal3 != 0)
    {
        if (phUnit && *phUnit)
        {
            GameFreeUnit((D2GameStrc*)pArg1, (UNIT*)(*phUnit));
            *phUnit = nullptr;
        }
        ClientSetPlayerUnit(pArg2, nullptr);
        return nLocal3;
    }
    if (*phUnit)
    {
        ClientClearSaveData(pArg2);
        QUESTS_PlayerJoinedGame(pArg1, *phUnit, 0);
    }
    return nLocal3;
}

// 0x0000000140BE0700
void* sub_0000000140BE0700(void* pArg1)
{
    return sub_00000001408EC2C0(pArg1, (void*)0x1000);
}

// 0x0000000140BE0930
void* sub_0000000140BE0930(Object_140BE0930* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n00, 16, 12, (void(*)(void*))sub_0000000140A6A010);
    return pArg1;
}

// 0x0000000140BE0A10
void* sub_0000000140BE0A10(Object_140BE0A10* pArg1, void* pArg2)
{
    sub_0000000140BC1710(pArg1);
    pArg1->p00 = g_0000000145D13980;
    pArg1->p08 = pArg2;
    return pArg1;
}

// 0x0000000140BE0BA0
void sub_0000000140BE0BA0(Object_140BE0BA0* pArg1)
{
    GameFreeUnit((D2GameStrc*)(*pArg1->p00), (UNIT*)(*pArg1->p08));
}

// 0x0000000140BE0F30
static void sub_0000000140BE0F30(Object_140BE0F30_1* pArg1)
{
    ITEMS_RemoveFromAllPlayers((D2GameStrc*)(pArg1->p00->p00), (UNIT*)(pArg1->p08->p00));
    pArg1->p08->p00 = 0;
    pArg1->p10->p00 = 0;
}

// 0x0000000140BE12E0
static void sub_0000000140BE12E0(Object_140BE12E0* pArg1)
{
    pArg1->n10 = 0;
}

// 0x0000000140BE1320
int sub_0000000140BE1320(unsigned short nArg1)
{
    return (nArg1 & 0x1F00) >> 8;
}

// 0x0000000140BE1340
unsigned char sub_0000000140BE1340(unsigned short nArg1, unsigned char nArg2)
{
    return (unsigned char)(Byte(nArg2) == Byte(1) ? sub_0000000140BE1320(nArg1) >= 8 ? 1 : 0 : sub_0000000140BE1320(nArg1) >= 10 ? 1 : 0);
}

// 0x0000000140BE13D0
unsigned char sub_0000000140BE13D0(unsigned short nArg1, unsigned char nArg2)
{
    return (unsigned char)(Byte(nArg2) == Byte(1) ? sub_0000000140BE1320(nArg1) >= 4 ? 1 : 0 : sub_0000000140BE1320(nArg1) >= 5 ? 1 : 0);
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140BE0B40
