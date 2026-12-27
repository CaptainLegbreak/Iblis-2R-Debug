#pragma once
// The game's data tables, one set per game version: vectors of rows, with their lookups between them. Vectors have Blizzard's names where an assert
// prints them. The other members are what the verified sources read, placeholders where nobody knows. A row's own type is still written out in each source.
#include "blz/vector.h"

struct D2CharStatsTxt;
struct D2ItemStatCostTxt;
struct D2MissilesTxt;
struct D2MonLvlTxt;
struct D2MonStatsExTxt;
struct D2MonStatsTxt;
struct D2OverlayTxt;
struct D2PetTypeTxt;
struct D2SetItemsTxt;
struct D2SetsTxt;
struct D2SkillsTxt;
struct D2StatesTxt;
struct D2SuperUniquesTxt;
struct D2UniqueItemsTxt;
struct D2UniqueMonsterTxt;

// A row whose members no shared function reads: its size, as operator[] shows it.
template <class T, unsigned long long nSize>
struct D2TxtRow
{
    char aData[nSize];
};

struct D2MonStatsTxtRow
{
    char _unk0x00[0x32];
    short n32;                              // 0x32
    short n34;                              // 0x34
    char _unk0x36[0x6];
    unsigned char an3C[16];                 // 0x3C
    short nMonStatsEx;                      // 0x4C
    char _unk0x4E[0x1AE];
};
static_assert(sizeof(D2MonStatsTxtRow) == 0x1FC, "D2MonStatsTxt");
// 0x00000001403A7050 instance:vector<D2MonStatsTxtRow>::operator[]
// 0x00000001403A9670 instance:vector<D2MonStatsTxtRow>::size
struct D2MonStatsExTxtRow
{
    char _unk0x00[0x4];
    unsigned char an04[0xEC];               // 0x04
    unsigned char anF0[0x38];               // 0xF0
};
static_assert(sizeof(D2MonStatsExTxtRow) == 0x128, "D2MonStatsExTxt");
// 0x00000001403A7130 instance:vector<D2MonStatsExTxtRow>::operator[]
// 0x00000001403A96B0 instance:vector<D2MonStatsExTxtRow>::size
struct D2MonLvlTxtRow : D2TxtRow<D2MonLvlTxt, 0x78> {};
// 0x0000000140ABC5A0 instance:vector<D2MonLvlTxtRow>::operator[]
// 0x0000000140AD1DD0 instance:vector<D2MonLvlTxtRow>::size
struct D2MissilesTxtRow : D2TxtRow<D2MissilesTxt, 0x1CC> {};
// 0x00000001403A6FE0 instance:vector<D2MissilesTxtRow>::operator[]
// 0x00000001403A9650 instance:vector<D2MissilesTxtRow>::size
struct D2SkillsTxtRow
{
    char _unk0x00[0x184];
    short nMaxLevel;                        // 0x184
    char _unk0x186[0x32];
    int anParam[20];                        // 0x1B8
    char _unk0x208[0xE4];
};
static_assert(sizeof(D2SkillsTxtRow) == 0x2EC, "D2SkillsTxt");
// 0x00000001403883C0 instance:vector<D2SkillsTxtRow>::operator[]
// 0x000000014039A190 instance:vector<D2SkillsTxtRow>::size
struct D2OverlayTxtRow : D2TxtRow<D2OverlayTxt, 0xE0> {};
// 0x00000001403A70C0 instance:vector<D2OverlayTxtRow>::operator[]
// 0x00000001403A9690 instance:vector<D2OverlayTxtRow>::size
struct D2StatesTxtRow : D2TxtRow<D2StatesTxt, 0x44> {};
// 0x000000014070BFD0 instance:vector<D2StatesTxtRow>::operator[]
// 0x00000001405780A0 instance:vector<D2StatesTxtRow>::size
struct D2CharStatsTxtRow : D2TxtRow<D2CharStatsTxt, 0xD0> {};
// 0x0000000140388350 instance:vector<D2CharStatsTxtRow>::operator[]
// 0x000000014039A170 instance:vector<D2CharStatsTxtRow>::size
struct D2ItemStatCostTxtRow : D2TxtRow<D2ItemStatCostTxt, 0x144> {};
// 0x0000000140505520 instance:vector<D2ItemStatCostTxtRow>::operator[]
// 0x000000014050A860 instance:vector<D2ItemStatCostTxtRow>::size
struct D2PetTypeTxtRow : D2TxtRow<D2PetTypeTxt, 0xC8> {};
// 0x00000001405125A0 instance:vector<D2PetTypeTxtRow>::operator[]
// 0x0000000140512830 instance:vector<D2PetTypeTxtRow>::size
struct D2SetsTxtRow : D2TxtRow<D2SetsTxt, 0x160> {};
// 0x0000000140867F50 instance:vector<D2SetsTxtRow>::operator[]
// 0x00000001408B8670 instance:vector<D2SetsTxtRow>::size
struct D2SetItemsTxtRow : D2TxtRow<D2SetItemsTxt, 0x1CC> {};
// 0x000000014040E5A0 instance:vector<D2SetItemsTxtRow>::operator[]
// 0x0000000140411070 instance:vector<D2SetItemsTxtRow>::size
struct D2UniqueItemsTxtRow : D2TxtRow<D2UniqueItemsTxt, 0x15C> {};
// 0x000000014040E610 instance:vector<D2UniqueItemsTxtRow>::operator[]
// 0x0000000140411090 instance:vector<D2UniqueItemsTxtRow>::size
struct D2UniqueMonsterTxtRow : D2TxtRow<D2UniqueMonsterTxt, 0x20> {};
// 0x0000000140CBBFD0 instance:vector<D2UniqueMonsterTxtRow>::operator[]
// 0x0000000140AD1ED0 instance:vector<D2UniqueMonsterTxtRow>::size
struct D2SuperUniquesTxtRow
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x2C];
};
static_assert(sizeof(D2SuperUniquesTxtRow) == 0x3C, "D2SuperUniquesTxt");
// 0x0000000140ABCA00 instance:vector<D2SuperUniquesTxtRow>::operator[]
// 0x0000000140AD1F90 instance:vector<D2SuperUniquesTxtRow>::size

struct D2DataTablesStrc
{
    unsigned char n00;                              // 0x000
    char _unk0x001[0x17];
    void* hPlayerClassCodeIdx;                      // 0x018
    unsigned char n20;                              // 0x020
    char _unk0x021[0x17];
    void* p38;                                      // 0x038
    unsigned char n40;                              // 0x040
    char _unk0x041[0x17];
    void* p58;                                      // 0x058
    unsigned char n60;                              // 0x060
    char _unk0x061[0x17];
    void* p78;                                      // 0x078
    unsigned char n80;                              // 0x080
    char _unk0x081[0x17];
    void* p98;                                      // 0x098
    unsigned char nA0;                              // 0x0A0
    char _unk0x0A1[0x17];
    void* pB8;                                      // 0x0B8
    unsigned char nC0;                              // 0x0C0
    char _unk0x0C1[0x17];
    void* pD8;                                      // 0x0D8
    unsigned char nE0;                              // 0x0E0
    char _unk0x0E1[0x17];
    void* pF8;                                      // 0x0F8
    unsigned char tActs;                            // 0x100
    char _unk0x101[0x17];
    unsigned char n118;                             // 0x118
    char _unk0x119[0x17];
    void* p130;                                     // 0x130
    unsigned char n138;                             // 0x138
    char _unk0x139[0x17];
    unsigned char n150;                             // 0x150
    char _unk0x151[0x17];
    unsigned char n168;                             // 0x168
    char _unk0x169[0x17];
    void* p180;                                     // 0x180
    unsigned char n188;                             // 0x188
    char _unk0x189[0x17];
    unsigned char n1A0;                             // 0x1A0
    char _unk0x1A1[0x17];
    void* p1B8;                                     // 0x1B8
    unsigned char n1C0;                             // 0x1C0
    char _unk0x1C1[0x17];
    void* p1D8;                                     // 0x1D8
    unsigned char n1E0;                             // 0x1E0
    char _unk0x1E1[0x17];
    void* p1F8;                                     // 0x1F8
    unsigned char n200;                             // 0x200
    char _unk0x201[0x17];
    void* p218;                                     // 0x218
    void* hItemIdx;                                 // 0x220
    unsigned char n228;                             // 0x228
    char _unk0x229[0x17];
    unsigned char n240;                             // 0x240
    char _unk0x241[0x17];
    unsigned char n258;                             // 0x258
    char _unk0x259[0x17];
    void* p270;                                     // 0x270
    void* p278;                                     // 0x278
    void* p280;                                     // 0x280
    unsigned char n288;                             // 0x288
    blz::vector<D2StatesTxtRow> statesTbl;          // 0x290
    void* p2A8;                                     // 0x2A8
    unsigned char n2B0;                             // 0x2B0
    char _unk0x2B1[0x17];
    void* ap2C8;                                    // 0x2C8
    char _unk0x2D0[0x150];
    unsigned char tChargeStates;                    // 0x420
    char _unk0x421[0x17];
    unsigned long long tCurableStates;              // 0x438
    char _unk0x440[0x10];
    unsigned char n450;                             // 0x450
    char _unk0x451[0x17];
    unsigned char tChargeStates_468;                // 0x468
    char _unk0x469[0x17];
    unsigned char n480;                             // 0x480
    char _unk0x481[0x17];
    unsigned char n498;                             // 0x498
    char _unk0x499[0x2F];
    unsigned char n4C8;                             // 0x4C8
    char _unk0x4C9[0x2F];
    void* p4F8;                                     // 0x4F8
    unsigned char n500;                             // 0x500
    char _unk0x501[0x1F];
    unsigned char n520;                             // 0x520
    char _unk0x521[0x817];
    unsigned char nD38;                             // 0xD38
    char _unk0xD39[0x17];
    unsigned char nD50;                             // 0xD50
    char _unk0xD51[0x17];
    void* pD68;                                     // 0xD68
    void* pD70;                                     // 0xD70
    unsigned char nD78;                             // 0xD78
    char _unk0xD79[0x17];
    unsigned char nD90;                             // 0xD90
    char _unk0xD91[0x1C7];
    blz::vector<D2MonStatsTxtRow> monsterStats;     // 0xF58
    void* hMonsterStatsIdx;                         // 0xF70
    unsigned char nF78;                             // 0xF78
    char _unk0xF79[0x17];
    void* pF90;                                     // 0xF90
    blz::vector<D2MonStatsExTxtRow> monsterStatsEx; // 0xF98
    void* pFB0;                                     // 0xFB0
    unsigned char nFB8;                             // 0xFB8
    char _unk0xFB9[0x17];
    void* pFD0;                                     // 0xFD0
    char _unk0xFD8[0x88];
    unsigned char n1060;                            // 0x1060
    char _unk0x1061[0x17];
    blz::vector<D2SuperUniquesTxtRow> superUniqueTbl; // 0x1078
    void* p1090;                                    // 0x1090
    char _unk0x1098[0x88];
    blz::vector<D2MissilesTxtRow> missileStats;     // 0x1120
    void* hMissileStatsIdx;                         // 0x1138
    blz::vector<D2MonLvlTxtRow> monLvlStats;        // 0x1140
    unsigned char n1158;                            // 0x1158
    char _unk0x1159[0x7];
    int missileCount;                               // 0x1160
    char _unk0x1164[0xC];
    void* p1170;                                    // 0x1170
    unsigned char n1178;                            // 0x1178
    char _unk0x1179[0x17];
    unsigned char n1190;                            // 0x1190
    char _unk0x1191[0x17];
    void* p11A8;                                    // 0x11A8
    blz::vector<D2SkillsTxtRow> skillDataTbl;       // 0x11B0
    void* pSkillLink;                               // 0x11C8
    unsigned char n11D0;                            // 0x11D0
    char _unk0x11D1[0x17];
    int n11E8;                                      // 0x11E8
    char _unk0x11EC[0x4];
    unsigned char n11F0;                            // 0x11F0
    char _unk0x11F1[0x17];
    unsigned char n1208;                            // 0x1208
    char _unk0x1209[0x17];
    void* p1220;                                    // 0x1220
    blz::vector<D2OverlayTxtRow> overlayStats;      // 0x1228
    blz::vector<D2CharStatsTxtRow> plrDataTbl;      // 0x1240
    blz::vector<D2ItemStatCostTxtRow> statsTbl;     // 0x1258
    void* p1270;                                    // 0x1270
    unsigned char n1278;                            // 0x1278
    char _unk0x1279[0x2F];
    unsigned char n12A8;                            // 0x12A8
    char _unk0x12A9[0x17];
    unsigned char n12C0;                            // 0x12C0
    char _unk0x12C1[0x17];
    blz::vector<D2PetTypeTxtRow> petTypeTbl;        // 0x12D8
    void* p12F0;                                    // 0x12F0
    int n12F8;                                      // 0x12F8
    char _unk0x12FC[0x4];
    unsigned char n1300;                            // 0x1300
    char _unk0x1301[0x17];
    void* p1318;                                    // 0x1318
    unsigned char n1320;                            // 0x1320
    char _unk0x1321[0x17];
    void* p1338;                                    // 0x1338
    void* hItemTypesIdx;                            // 0x1340
    unsigned char n1348;                            // 0x1348
    char _unk0x1349[0x17];
    int n1360;                                      // 0x1360
    char _unk0x1364[0x4];
    unsigned char n1368;                            // 0x1368
    char _unk0x1369[0x17];
    void* p1380;                                    // 0x1380
    blz::vector<D2SetsTxtRow> setsTbl;              // 0x1388
    void* p13A0;                                    // 0x13A0
    blz::vector<D2SetItemsTxtRow> setItemsTbl;      // 0x13A8
    void* p13C0;                                    // 0x13C0
    blz::vector<D2UniqueItemsTxtRow> uniqueItemsTbl; // 0x13C8
    void* p13E0;                                    // 0x13E0
    unsigned char n13E8;                            // 0x13E8
    char _unk0x13E9[0x17];
    void* p1400;                                    // 0x1400
    unsigned char n1408;                            // 0x1408
    char _unk0x1409[0x17];
    unsigned char n1420;                            // 0x1420
    char _unk0x1421[0x17];
    int n1438;                                      // 0x1438
    void* p1440;                                    // 0x1440
    blz::vector<D2UniqueMonsterTxtRow> uniqueMonsterTbl; // 0x1448
    unsigned char n1460;                            // 0x1460
    char _unk0x1461[0x17];
    void* p1478;                                    // 0x1478
    unsigned char n1480;                            // 0x1480
    char _unk0x1481[0x17];
    void* p1498;                                    // 0x1498
    unsigned char n14A0;                            // 0x14A0
    char _unk0x14A1[0x17];
    unsigned char n14B8;                            // 0x14B8
    char _unk0x14B9[0x17];
    int nShiftedStuff;                              // 0x14D0
    int nStuff;                                     // 0x14D4
    char _unk0x14D8[0x8];
    unsigned char n14E0;                            // 0x14E0
    char _unk0x14E1[0x17];
    unsigned char n14F8;                            // 0x14F8
    char _unk0x14F9[0x17];
    unsigned char n1510;                            // 0x1510
    char _unk0x1511[0x47];
    unsigned char n1558;                            // 0x1558
    char _unk0x1559[0x2F];
    unsigned char n1588;                            // 0x1588
    char _unk0x1589[0x17];
    unsigned char tItems;                           // 0x15A0
    char _unk0x15A1[0x17];
    void* p15B8;                                    // 0x15B8
    void* p15C0;                                    // 0x15C0
    void* p15C8;                                    // 0x15C8
    unsigned char n15D0;                            // 0x15D0
    char _unk0x15D1[0x17];
    unsigned char n15E8;                            // 0x15E8
    char _unk0x15E9[0x2F];
    unsigned char tRareAffix;                       // 0x1618
    char _unk0x1619[0x27];
    unsigned char n1640;                            // 0x1640
    char _unk0x1641[0x17];
    unsigned char n1658;                            // 0x1658
    char _unk0x1659[0x17];
    unsigned char n1670;                            // 0x1670
    char _unk0x1671[0x17];
    unsigned char n1688;                            // 0x1688
    char _unk0x1689[0x17];
    unsigned char n16A0;                            // 0x16A0
    char _unk0x16A1[0x1BF];
    unsigned char n1860;                            // 0x1860
    char _unk0x1861[0x2F];
    unsigned char n1890;                            // 0x1890
    char _unk0x1891[0x17];
    unsigned char n18A8;                            // 0x18A8
    char _unk0x18A9[0x17];
    unsigned char n18C0;                            // 0x18C0
    char _unk0x18C1[0x17];
    unsigned char n18D8;                            // 0x18D8
    char _unk0x18D9[0x17];
    unsigned char n18F0;                            // 0x18F0
    char _unk0x18F1[0x2F];
    unsigned char n1920;                            // 0x1920
    char _unk0x1921[0x17];
    unsigned char n1938;                            // 0x1938
    char _unk0x1939[0x5F];
    unsigned char n1998;                            // 0x1998
    char _unk0x1999[0x2F];
    unsigned char n19C8;                            // 0x19C8
    char _unk0x19C9[0x17];
    void* p19E0;                                    // 0x19E0
    void* p19E8;                                    // 0x19E8
    unsigned char n19F0;                            // 0x19F0
    char _unk0x19F1[0x17];
    void* p1A08;                                    // 0x1A08
    void* p1A10;                                    // 0x1A10
    unsigned char n1A18;                            // 0x1A18
    char _unk0x1A19[0x17];
    void* p1A30;                                    // 0x1A30
    void* p1A38;                                    // 0x1A38
    unsigned char n1A40;                            // 0x1A40
    char _unk0x1A41[0x17];
    unsigned char n1A58;                            // 0x1A58
    char _unk0x1A59[0x17];
    unsigned char n1A70;                            // 0x1A70
    char _unk0x1A71[0xC47];
    void* p26B8;                                    // 0x26B8
    unsigned char n26C0;                            // 0x26C0
    char _unk0x26C1[0x17];
    void* p26D8;                                    // 0x26D8
    unsigned char n26E0;                            // 0x26E0
    char _unk0x26E1[0x17];
    void* p26F8;                                    // 0x26F8
    unsigned char n2700;                            // 0x2700
};
static_assert(__builtin_offsetof(D2DataTablesStrc, uniqueMonsterTbl) == 0x1448, "D2DataTablesStrc");
