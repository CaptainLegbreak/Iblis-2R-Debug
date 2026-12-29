#pragma once
// The game's data tables, one set per game version: vectors of rows, with their lookups between them. A table has Blizzard's name where an assert
// prints it, else tbl<offset>. The other members are what the verified sources read, placeholders where nobody knows. A row's own type is still
// written out in each source; D2Table<offset> is a row nobody has named. Under each row stand the addresses of its vector's functions.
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
struct D2Table0100;
struct D2Table0138;
struct D2Table01E0;
struct D2Table0240;
struct D2Table0258;
struct D2Table02B0;
struct D2Table0468;
struct D2Table04E0;
struct D2Table0500;
struct D2Table0520;
struct D2Table0D78;
struct D2Table0F78;
struct D2Table0FD8;
struct D2Table0FF0;
struct D2Table1030;
struct D2Table1060;
struct D2Table1158;
struct D2Table1178;
struct D2Table1190;
struct D2Table11F0;
struct D2Table1290;
struct D2Table12A8;
struct D2Table1300;
struct D2Table1320;
struct D2Table1348;
struct D2Table13E8;
struct D2Table1408;
struct D2Table1460;
struct D2Table1480;
struct D2Table14A0;
struct D2Table14B8;
struct D2Table14E0;
struct D2Table14F8;
struct D2Table1510;
struct D2Table1528;
struct D2Table1540;
struct D2Table1558;
struct D2Table1570;
struct D2Table1588;
struct D2Table15A0;
struct D2Table15D0;
struct D2Table15E8;
struct D2Table1618;
struct D2Table1640;
struct D2Table1658;
struct D2Table1670;
struct D2Table1688;
struct D2Table16A0;
struct D2Table16B8;
struct D2Table1860;
struct D2Table1878;
struct D2Table1890;
struct D2Table18A8;
struct D2Table18C0;
struct D2Table18D8;
struct D2Table18F0;
struct D2Table1908;
struct D2Table1920;
struct D2Table1998;
struct D2Table19B0;
struct D2Table19C8;
struct D2Table1A40;
struct D2Table1A70;
struct D2UniqueItemsTxt;
struct D2UniqueMonsterTxt;

// A row whose members no shared function reads: its size, as operator[] shows it.
template <class T, unsigned long long nSize>
struct D2TxtRow
{
    char aData[nSize];
};

struct D2Table0100Row;                 // nobody indexes it, so its size is not known
// 0x000000014054C340 instance:vector<D2Table0100Row>::size
// 0x00000001406A4200 instance:vector<D2Table0100Row>::data
struct D2Table0138Row;                 // nobody indexes it, so its size is not known
// 0x000000014039A0F0 instance:vector<D2Table0138Row>::size
struct D2Table01E0Row : D2TxtRow<D2Table01E0, 0x4> {};
// 0x0000000140949C60 instance:vector<D2Table01E0Row>::operator[]
// 0x000000014095DD80 instance:vector<D2Table01E0Row>::size
struct D2Table0240Row : D2TxtRow<D2Table0240, 0x30> {};
// 0x00000001408B8010 instance:vector<D2Table0240Row>::operator[]
// 0x00000001408B8650 instance:vector<D2Table0240Row>::size
struct D2Table0258Row : D2TxtRow<D2Table0258, 0xC8> {};
// 0x00000001408ECD80 instance:vector<D2Table0258Row>::operator[]
// 0x00000001408ED530 instance:vector<D2Table0258Row>::size
struct D2StatesTxtRow : D2TxtRow<D2StatesTxt, 0x44> {};
// 0x000000014070BFD0 instance:vector<D2StatesTxtRow>::operator[]
// 0x00000001405780A0 instance:vector<D2StatesTxtRow>::size
struct D2Table02B0Row : D2TxtRow<D2Table02B0, 0x4> {};
// 0x0000000140867EE0 instance:vector<D2Table02B0Row>::operator[]
struct D2Table0468Row;                 // nobody indexes it, so its size is not known
// 0x000000014070C780 instance:vector<D2Table0468Row>::data
struct D2Table04E0Row : D2TxtRow<D2Table04E0, 0x138> {};
// 0x0000000140AE3E00 instance:vector<D2Table04E0Row>::operator[]
// 0x0000000140AE5DC0 instance:vector<D2Table04E0Row>::size
struct D2Table0500Row : D2TxtRow<D2Table0500, 0xC0> {};
// 0x0000000140AE3D90 instance:vector<D2Table0500Row>::operator[]
// 0x0000000140AE5DA0 instance:vector<D2Table0500Row>::size
struct D2Table0520Row;                 // nobody indexes it, so its size is not known
// 0x0000000140AD1D90 instance:vector<D2Table0520Row>::size
// 0x0000000140AC8AA0 instance:vector<D2Table0520Row>::data
struct D2Table0D78Row : D2TxtRow<D2Table0D78, 0x150> {};
// 0x0000000140ABC920 instance:vector<D2Table0D78Row>::operator[]
// 0x0000000140AD1F30 instance:vector<D2Table0D78Row>::size
// 0x0000000140AC8CA0 instance:vector<D2Table0D78Row>::data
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
struct D2Table0F78Row : D2TxtRow<D2Table0F78, 0x94> {};
// 0x0000000140ABC840 instance:vector<D2Table0F78Row>::operator[]
// 0x0000000140AD1EB0 instance:vector<D2Table0F78Row>::size
struct D2MonStatsExTxtRow
{
    char _unk0x00[0x4];
    unsigned char an04[0xEC];               // 0x04
    unsigned char anF0[0x38];               // 0xF0
};
static_assert(sizeof(D2MonStatsExTxtRow) == 0x128, "D2MonStatsExTxt");
// 0x00000001403A7130 instance:vector<D2MonStatsExTxtRow>::operator[]
// 0x00000001403A96B0 instance:vector<D2MonStatsExTxtRow>::size
struct D2Table0FD8Row;                 // nobody indexes it, so its size is not known
// 0x0000000140AC8B80 instance:vector<D2Table0FD8Row>::data
// 0x0000000140AC95C0 instance:vector<D2Table0FD8Row>::begin
struct D2Table0FF0Row : D2TxtRow<D2Table0FF0, 0x8> {};
// 0x0000000140ABC3E0 instance:vector<D2Table0FF0Row>::operator[]
struct D2Table1030Row : D2TxtRow<D2Table1030, 0x4> {};
// 0x0000000140597370 instance:vector<D2Table1030Row>::operator[]
// 0x000000014050A820 instance:vector<D2Table1030Row>::size
// 0x00000001403963A0 instance:vector<D2Table1030Row>::data
// 0x0000000140691AA0 instance:vector<D2Table1030Row>::begin
struct D2Table1060Row : D2TxtRow<D2Table1060, 0x2> {};
// 0x0000000140D8EDA0 instance:vector<D2Table1060Row>::operator[]
struct D2SuperUniquesTxtRow
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x2C];
};
static_assert(sizeof(D2SuperUniquesTxtRow) == 0x3C, "D2SuperUniquesTxt");
// 0x0000000140ABCA00 instance:vector<D2SuperUniquesTxtRow>::operator[]
// 0x0000000140AD1F90 instance:vector<D2SuperUniquesTxtRow>::size
struct D2MissilesTxtRow : D2TxtRow<D2MissilesTxt, 0x1CC> {};
// 0x00000001403A6FE0 instance:vector<D2MissilesTxtRow>::operator[]
// 0x00000001403A9650 instance:vector<D2MissilesTxtRow>::size
struct D2MonLvlTxtRow : D2TxtRow<D2MonLvlTxt, 0x78> {};
// 0x0000000140ABC5A0 instance:vector<D2MonLvlTxtRow>::operator[]
// 0x0000000140AD1DD0 instance:vector<D2MonLvlTxtRow>::size
struct D2Table1158Row;                 // nobody indexes it, so its size is not known
// 0x0000000140AC8BA0 instance:vector<D2Table1158Row>::data
struct D2Table1178Row : D2TxtRow<D2Table1178, 0x18> {};
// 0x0000000140ABC7D0 instance:vector<D2Table1178Row>::operator[]
// 0x0000000140AD1E70 instance:vector<D2Table1178Row>::size
struct D2Table1190Row : D2TxtRow<D2Table1190, 0x12C> {};
// 0x0000000140388430 instance:vector<D2Table1190Row>::operator[]
// 0x000000014039A1B0 instance:vector<D2Table1190Row>::size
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
// 0x0000000140956AF0 instance:vector<D2SkillsTxtRow>::data
struct D2Table11F0Row : D2TxtRow<D2Table11F0, 0x2> {};
// 0x0000000140949BF0 instance:vector<D2Table11F0Row>::operator[]
// 0x0000000140420FD0 instance:vector<D2Table11F0Row>::size
struct D2OverlayTxtRow : D2TxtRow<D2OverlayTxt, 0xE0> {};
// 0x00000001403A70C0 instance:vector<D2OverlayTxtRow>::operator[]
// 0x00000001403A9690 instance:vector<D2OverlayTxtRow>::size
struct D2CharStatsTxtRow : D2TxtRow<D2CharStatsTxt, 0xD0> {};
// 0x0000000140388350 instance:vector<D2CharStatsTxtRow>::operator[]
// 0x000000014039A170 instance:vector<D2CharStatsTxtRow>::size
// 0x00000001409570F0 instance:vector<D2CharStatsTxtRow>::data
struct D2ItemStatCostTxtRow : D2TxtRow<D2ItemStatCostTxt, 0x144> {};
// 0x0000000140505520 instance:vector<D2ItemStatCostTxtRow>::operator[]
// 0x000000014050A860 instance:vector<D2ItemStatCostTxtRow>::size
// 0x0000000140998C60 instance:vector<D2ItemStatCostTxtRow>::data
struct D2Table1290Row : D2TxtRow<D2Table1290, 0x1C> {};
// 0x0000000140ABC760 instance:vector<D2Table1290Row>::operator[]
// 0x0000000140AD1E10 instance:vector<D2Table1290Row>::size
struct D2Table12A8Row : D2TxtRow<D2Table12A8, 0x44> {};
// 0x0000000140ABC530 instance:vector<D2Table12A8Row>::operator[]
// 0x0000000140AD1DB0 instance:vector<D2Table12A8Row>::size
struct D2PetTypeTxtRow : D2TxtRow<D2PetTypeTxt, 0xC8> {};
// 0x00000001405125A0 instance:vector<D2PetTypeTxtRow>::operator[]
// 0x0000000140512830 instance:vector<D2PetTypeTxtRow>::size
struct D2Table1300Row : D2TxtRow<D2Table1300, 0xC> {};
// 0x000000014098B8D0 instance:vector<D2Table1300Row>::operator[]
// 0x000000014064A100 instance:vector<D2Table1300Row>::size
// 0x0000000140998A60 instance:vector<D2Table1300Row>::data
struct D2Table1320Row : D2TxtRow<D2Table1320, 0x8> {};
// 0x000000014098B940 instance:vector<D2Table1320Row>::operator[]
// 0x00000001409A1AD0 instance:vector<D2Table1320Row>::size
struct D2Table1348Row : D2TxtRow<D2Table1348, 0xE8> {};
// 0x000000014067A820 instance:vector<D2Table1348Row>::operator[]
// 0x000000014068C070 instance:vector<D2Table1348Row>::size
struct D2SetsTxtRow : D2TxtRow<D2SetsTxt, 0x160> {};
// 0x0000000140867F50 instance:vector<D2SetsTxtRow>::operator[]
// 0x00000001408B8670 instance:vector<D2SetsTxtRow>::size
// 0x0000000140E7F260 instance:vector<D2SetsTxtRow>::data
// 0x000000014086F030 instance:vector<D2SetsTxtRow>::begin
struct D2SetItemsTxtRow : D2TxtRow<D2SetItemsTxt, 0x1CC> {};
// 0x000000014040E5A0 instance:vector<D2SetItemsTxtRow>::operator[]
// 0x0000000140411070 instance:vector<D2SetItemsTxtRow>::size
// 0x0000000140689A90 instance:vector<D2SetItemsTxtRow>::data
struct D2UniqueItemsTxtRow : D2TxtRow<D2UniqueItemsTxt, 0x15C> {};
// 0x000000014040E610 instance:vector<D2UniqueItemsTxtRow>::operator[]
// 0x0000000140411090 instance:vector<D2UniqueItemsTxtRow>::size
// 0x0000000140689AB0 instance:vector<D2UniqueItemsTxtRow>::data
// 0x0000000140999620 instance:vector<D2UniqueItemsTxtRow>::begin
struct D2Table13E8Row : D2TxtRow<D2Table13E8, 0x138> {};
// 0x0000000140E06480 instance:vector<D2Table13E8Row>::operator[]
// 0x0000000140AD1E90 instance:vector<D2Table13E8Row>::size
struct D2Table1408Row : D2TxtRow<D2Table1408, 0xC> {};
// 0x00000001408ECDF0 instance:vector<D2Table1408Row>::operator[]
// 0x00000001408ED550 instance:vector<D2Table1408Row>::size
// 0x00000001408ED510 instance:vector<D2Table1408Row>::data
struct D2UniqueMonsterTxtRow : D2TxtRow<D2UniqueMonsterTxt, 0x20> {};
// 0x0000000140CBBFD0 instance:vector<D2UniqueMonsterTxtRow>::operator[]
// 0x0000000140AD1ED0 instance:vector<D2UniqueMonsterTxtRow>::size
struct D2Table1460Row : D2TxtRow<D2Table1460, 0x18C> {};
// 0x00000001409C4EC0 instance:vector<D2Table1460Row>::operator[]
// 0x000000014039A150 instance:vector<D2Table1460Row>::size
// 0x0000000140396420 instance:vector<D2Table1460Row>::data
struct D2Table1480Row : D2TxtRow<D2Table1480, 0x18> {};
// 0x00000001409C4F30 instance:vector<D2Table1480Row>::operator[]
// 0x00000001409D1290 instance:vector<D2Table1480Row>::size
// 0x00000001409CC200 instance:vector<D2Table1480Row>::data
struct D2Table14A0Row;                 // nobody indexes it, so its size is not known
// 0x00000001409CC6C0 instance:vector<D2Table14A0Row>::data
struct D2Table14B8Row : D2TxtRow<D2Table14B8, 0x1AC> {};
// 0x00000001409C4E50 instance:vector<D2Table14B8Row>::operator[]
// 0x00000001404E9990 instance:vector<D2Table14B8Row>::size
// 0x00000001409CC720 instance:vector<D2Table14B8Row>::data
// 0x00000001409CC1E0 instance:vector<D2Table14B8Row>::begin
struct D2Table14E0Row;                 // nobody indexes it, so its size is not known
// 0x00000001409570B0 instance:vector<D2Table14E0Row>::data
// 0x0000000140959A30 instance:vector<D2Table14E0Row>::begin
struct D2Table14F8Row : D2TxtRow<D2Table14F8, 0x84> {};
// 0x0000000140949D40 instance:vector<D2Table14F8Row>::operator[]
// 0x000000014095DDC0 instance:vector<D2Table14F8Row>::size
struct D2Table1510Row : D2TxtRow<D2Table1510, 0x10E> {};
// 0x00000001404C8AC0 instance:vector<D2Table1510Row>::operator[]
// 0x00000001404CE1A0 instance:vector<D2Table1510Row>::size
struct D2Table1528Row : D2TxtRow<D2Table1528, 0x168> {};
// 0x0000000140A89A50 instance:vector<D2Table1528Row>::operator[]
// 0x0000000140A8C910 instance:vector<D2Table1528Row>::size
// 0x0000000140A8B5C0 instance:vector<D2Table1528Row>::data
struct D2Table1540Row : D2TxtRow<D2Table1540, 0x30> {};
// 0x0000000140A899E0 instance:vector<D2Table1540Row>::operator[]
// 0x0000000140A8C8F0 instance:vector<D2Table1540Row>::size
struct D2Table1558Row : D2TxtRow<D2Table1558, 0x120> {};
// 0x0000000140B13520 instance:vector<D2Table1558Row>::operator[]
// 0x0000000140B14510 instance:vector<D2Table1558Row>::size
struct D2Table1570Row : D2TxtRow<D2Table1570, 0x158> {};
// 0x0000000140B58F80 instance:vector<D2Table1570Row>::operator[]
// 0x0000000140B59F70 instance:vector<D2Table1570Row>::size
struct D2Table1588Row : D2TxtRow<D2Table1588, 0xF0> {};
// 0x0000000140B0F870 instance:vector<D2Table1588Row>::operator[]
// 0x0000000140B10860 instance:vector<D2Table1588Row>::size
struct D2Table15A0Row : D2TxtRow<D2Table15A0, 0x1C0> {};
// 0x000000014098BBE0 instance:vector<D2Table15A0Row>::operator[]
// 0x00000001409A1B90 instance:vector<D2Table15A0Row>::size
// 0x00000001409994E0 instance:vector<D2Table15A0Row>::data
struct D2Table15D0Row : D2TxtRow<D2Table15D0, 0x2> {};
// 0x000000014098B7F0 instance:vector<D2Table15D0Row>::operator[]
struct D2Table15E8Row : D2TxtRow<D2Table15E8, 0x8C> {};
// 0x000000014098BCC0 instance:vector<D2Table15E8Row>::operator[]
// 0x000000014068C090 instance:vector<D2Table15E8Row>::size
// 0x000000014068A280 instance:vector<D2Table15E8Row>::data
// 0x0000000140998B80 instance:vector<D2Table15E8Row>::begin
struct D2Table1618Row : D2TxtRow<D2Table1618, 0x48> {};
// 0x000000014098BD30 instance:vector<D2Table1618Row>::operator[]
// 0x00000001409A1BD0 instance:vector<D2Table1618Row>::size
// 0x0000000140998C20 instance:vector<D2Table1618Row>::data
// 0x0000000140999580 instance:vector<D2Table1618Row>::begin
struct D2Table1640Row : D2TxtRow<D2Table1640, 0x2C> {};
// 0x000000014098BA90 instance:vector<D2Table1640Row>::operator[]
// 0x00000001409A1B30 instance:vector<D2Table1640Row>::size
struct D2Table1658Row : D2TxtRow<D2Table1658, 0xC0> {};
// 0x000000014098BA20 instance:vector<D2Table1658Row>::operator[]
// 0x00000001409A1B10 instance:vector<D2Table1658Row>::size
// 0x0000000140689A70 instance:vector<D2Table1658Row>::data
struct D2Table1670Row : D2TxtRow<D2Table1670, 0x20> {};
// 0x000000014098B9B0 instance:vector<D2Table1670Row>::operator[]
// 0x00000001409A1AF0 instance:vector<D2Table1670Row>::size
struct D2Table1688Row : D2TxtRow<D2Table1688, 0x22> {};
// 0x000000014098BC50 instance:vector<D2Table1688Row>::operator[]
// 0x00000001409A1BB0 instance:vector<D2Table1688Row>::size
struct D2Table16A0Row : D2TxtRow<D2Table16A0, 0x44> {};
// 0x000000014098BB70 instance:vector<D2Table16A0Row>::operator[]
// 0x00000001409A1B70 instance:vector<D2Table16A0Row>::size
struct D2Table16B8Row : D2TxtRow<D2Table16B8, 0x4> {};
// 0x000000014098B860 instance:vector<D2Table16B8Row>::operator[]
// 0x00000001409A1AB0 instance:vector<D2Table16B8Row>::size
struct D2Table1860Row : D2TxtRow<D2Table1860, 0xE8> {};
// 0x000000014098BDA0 instance:vector<D2Table1860Row>::operator[]
// 0x00000001409A1BF0 instance:vector<D2Table1860Row>::size
// 0x0000000140735FD0 instance:vector<D2Table1860Row>::data
struct D2Table1878Row;                 // nobody indexes it, so its size is not known
// 0x00000001409D1250 instance:vector<D2Table1878Row>::size
// 0x00000001409CC1A0 instance:vector<D2Table1878Row>::data
struct D2Table1890Row : D2TxtRow<D2Table1890, 0x60> {};
// 0x00000001409C5010 instance:vector<D2Table1890Row>::operator[]
// 0x00000001409D12F0 instance:vector<D2Table1890Row>::size
// 0x00000001409CC260 instance:vector<D2Table1890Row>::data
struct D2Table18A8Row;                 // nobody indexes it, so its size is not known
// 0x000000014039A1F0 instance:vector<D2Table18A8Row>::size
// 0x00000001409CC800 instance:vector<D2Table18A8Row>::data
struct D2Table18C0Row;                 // nobody indexes it, so its size is not known
// 0x00000001409CC1C0 instance:vector<D2Table18C0Row>::data
struct D2Table18D8Row : D2TxtRow<D2Table18D8, 0x2F0> {};
// 0x00000001409C4FA0 instance:vector<D2Table18D8Row>::operator[]
// 0x00000001409D12B0 instance:vector<D2Table18D8Row>::size
// 0x00000001409CC7A0 instance:vector<D2Table18D8Row>::data
// 0x00000001409CC220 instance:vector<D2Table18D8Row>::begin
struct D2Table18F0Row : D2TxtRow<D2Table18F0, 0x8> {};
// 0x00000001409C5080 instance:vector<D2Table18F0Row>::operator[]
struct D2Table1908Row;                 // nobody indexes it, so its size is not known
// 0x00000001409CC780 instance:vector<D2Table1908Row>::data
struct D2Table1920Row : D2TxtRow<D2Table1920, 0x8> {};
// 0x00000001409C4C20 instance:vector<D2Table1920Row>::operator[]
// 0x00000001409CC140 instance:vector<D2Table1920Row>::data
struct D2Table1998Row : D2TxtRow<D2Table1998, 0x30> {};
// 0x0000000140ABC680 instance:vector<D2Table1998Row>::operator[]
struct D2Table19B0Row : D2TxtRow<D2Table19B0, 0x1C> {};
// 0x0000000140A89AC0 instance:vector<D2Table19B0Row>::operator[]
// 0x0000000140A8C930 instance:vector<D2Table19B0Row>::size
struct D2Table19C8Row;                 // nobody indexes it, so its size is not known
// 0x0000000140B0CD90 instance:vector<D2Table19C8Row>::size
// 0x0000000140B0C7B0 instance:vector<D2Table19C8Row>::data
struct D2Table1A40Row : D2TxtRow<D2Table1A40, 0x24> {};
// 0x0000000140B0BE20 instance:vector<D2Table1A40Row>::operator[]
struct D2Table1A70Row : D2TxtRow<D2Table1A70, 0x270> {};
// 0x0000000140B492A0 instance:vector<D2Table1A70Row>::operator[]
// 0x0000000140B4DB90 instance:vector<D2Table1A70Row>::size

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
    blz::vector<D2Table0100Row> tbl0100;            // 0x100
    unsigned char n118;                             // 0x118
    char _unk0x119[0x17];
    void* hSkillCalcIdx;                                     // 0x130
    blz::vector<D2Table0138Row> tbl0138;            // 0x138
    blz::vector<D2Table0138Row> tbl0150;            // 0x150
    unsigned char n168;                             // 0x168
    char _unk0x169[0x17];
    void* hMissCalcIdx;                                     // 0x180
    blz::vector<D2Table0138Row> tbl0188;            // 0x188
    unsigned char n1A0;                             // 0x1A0
    char _unk0x1A1[0x17];
    void* hSkillNameIdx;                                     // 0x1B8
    unsigned char n1C0;                             // 0x1C0
    char _unk0x1C1[0x17];
    void* p1D8;                                     // 0x1D8
    blz::vector<D2Table01E0Row> monsterComponentTbl; // 0x1E0
    void* p1F8;                                     // 0x1F8
    unsigned char n200;                             // 0x200
    char _unk0x201[0x17];
    void* p218;                                     // 0x218
    void* hItemIdx;                                 // 0x220
    blz::vector<D2Table0138Row> tbl0228;            // 0x228
    blz::vector<D2Table0240Row> magicPropCodeTbl;   // 0x240
    blz::vector<D2Table0258Row> magicPropGroupCodeTbl; // 0x258
    void* p270;                                     // 0x270
    void* p278;                                     // 0x278
    void* p280;                                     // 0x280
    unsigned char n288;                             // 0x288
    blz::vector<D2StatesTxtRow> statesTbl;          // 0x290
    void* p2A8;                                     // 0x2A8
    blz::vector<D2Table02B0Row> tbl02B0;            // 0x2B0
    void* ap2C8;                                    // 0x2C8
    char _unk0x2D0[0x150];
    unsigned char tChargeStates;                    // 0x420
    char _unk0x421[0x17];
    unsigned long long tCurableStates;              // 0x438
    char _unk0x440[0x10];
    unsigned char n450;                             // 0x450
    char _unk0x451[0x17];
    blz::vector<D2Table0468Row> tbl0468;            // 0x468
    unsigned char n480;                             // 0x480
    char _unk0x481[0x17];
    unsigned char n498;                             // 0x498
    char _unk0x499[0x17];
    blz::vector<D2Table0468Row> tbl04B0;            // 0x4B0
    blz::vector<D2Table0468Row> tbl04C8;            // 0x4C8
    blz::vector<D2Table04E0Row> tbl04E0;            // 0x4E0
    void* p4F8;                                     // 0x4F8
    blz::vector<D2Table0500Row> tbl0500;            // 0x500
    char _unk0x518[0x8];
    blz::vector<D2Table0520Row> tbl0520;            // 0x520
    char _unk0x538[0x800];
    unsigned char nD38;                             // 0xD38
    char _unk0xD39[0x17];
    unsigned char nD50;                             // 0xD50
    char _unk0xD51[0x17];
    void* pD68;                                     // 0xD68
    void* pD70;                                     // 0xD70
    blz::vector<D2Table0D78Row> treasureClassExTbl; // 0xD78
    blz::vector<D2Table0138Row> tbl0D90;            // 0xD90
    char _unk0xDA8[0x1B0];
    blz::vector<D2MonStatsTxtRow> monsterStats;     // 0xF58
    void* hMonsterStatsIdx;                         // 0xF70
    blz::vector<D2Table0F78Row> tbl0F78;            // 0xF78
    void* pF90;                                     // 0xF90
    blz::vector<D2MonStatsExTxtRow> monsterStatsEx; // 0xF98
    void* pFB0;                                     // 0xFB0
    unsigned char nFB8;                             // 0xFB8
    char _unk0xFB9[0x17];
    void* pFD0;                                     // 0xFD0
    blz::vector<D2Table0FD8Row> tbl0FD8;            // 0xFD8
    blz::vector<D2Table0FF0Row> tbl0FF0;            // 0xFF0
    char _unk0x1008[0x28];
    blz::vector<D2Table1030Row> tbl1030;            // 0x1030
    char _unk0x1048[0x18];
    blz::vector<D2Table1060Row> tbl1060;            // 0x1060
    blz::vector<D2SuperUniquesTxtRow> superUniqueTbl; // 0x1078
    void* p1090;                                    // 0x1090
    char _unk0x1098[0x88];
    blz::vector<D2MissilesTxtRow> missileStats;     // 0x1120
    void* hMissileStatsIdx;                         // 0x1138
    blz::vector<D2MonLvlTxtRow> monLvlStats;        // 0x1140
    blz::vector<D2Table1158Row> tbl1158;            // 0x1158
    void* p1170;                                    // 0x1170
    blz::vector<D2Table1178Row> tbl1178;            // 0x1178
    blz::vector<D2Table1190Row> skillDescTbl;            // 0x1190
    void* p11A8;                                    // 0x11A8
    blz::vector<D2SkillsTxtRow> skillDataTbl;       // 0x11B0
    void* pSkillLink;                               // 0x11C8
    blz::vector<D2Table1030Row> numSkillsByClass;            // 0x11D0
    int n11E8;                                      // 0x11E8
    blz::vector<D2Table11F0Row> tbl11F0;            // 0x11F0
    blz::vector<D2Table11F0Row> passiveSkills;      // 0x1208
    void* p1220;                                    // 0x1220
    blz::vector<D2OverlayTxtRow> overlayStats;      // 0x1228
    blz::vector<D2CharStatsTxtRow> plrDataTbl;      // 0x1240
    blz::vector<D2ItemStatCostTxtRow> statsTbl;     // 0x1258
    void* hStatsIdx;                                    // 0x1270
    blz::vector<D2Table0468Row> tbl1278;            // 0x1278
    blz::vector<D2Table1290Row> monEquipTbl;        // 0x1290
    blz::vector<D2Table12A8Row> tbl12A8;            // 0x12A8
    blz::vector<D2Table0138Row> tbl12C0;            // 0x12C0
    blz::vector<D2PetTypeTxtRow> petTypeTbl;        // 0x12D8
    void* p12F0;                                    // 0x12F0
    int n12F8;                                      // 0x12F8
    blz::vector<D2Table1300Row> tbl1300;            // 0x1300
    void* p1318;                                    // 0x1318
    blz::vector<D2Table1320Row> runewordUICategoryTbl; // 0x1320
    void* p1338;                                    // 0x1338
    void* hItemTypesIdx;                            // 0x1340
    blz::vector<D2Table1348Row> itemTypes;          // 0x1348
    int n1360;                                      // 0x1360
    blz::vector<D2Table02B0Row> tbl1368;            // 0x1368
    void* p1380;                                    // 0x1380
    blz::vector<D2SetsTxtRow> setsTbl;              // 0x1388
    void* p13A0;                                    // 0x13A0
    blz::vector<D2SetItemsTxtRow> setItemsTbl;      // 0x13A8
    void* p13C0;                                    // 0x13C0
    blz::vector<D2UniqueItemsTxtRow> uniqueItemsTbl; // 0x13C8
    void* p13E0;                                    // 0x13E0
    blz::vector<D2Table13E8Row> tbl13E8;            // 0x13E8
    void* p1400;                                    // 0x1400
    blz::vector<D2Table1408Row> monsterTypeTbl;     // 0x1408
    blz::vector<D2Table02B0Row> tbl1420;            // 0x1420
    int n1438;                                      // 0x1438
    void* p1440;                                    // 0x1440
    blz::vector<D2UniqueMonsterTxtRow> uniqueMonsterTbl; // 0x1448
    blz::vector<D2Table1460Row> levelDataTbl;       // 0x1460
    void* p1478;                                    // 0x1478
    blz::vector<D2Table1480Row> tbl1480;            // 0x1480
    void* p1498;                                    // 0x1498
    blz::vector<D2Table14A0Row> tbl14A0;            // 0x14A0
    blz::vector<D2Table14B8Row> drlgPresetDefs;     // 0x14B8
    int nShiftedStuff;                              // 0x14D0
    int nStuff;                                     // 0x14D4
    char _unk0x14D8[0x8];
    blz::vector<D2Table14E0Row> tbl14E0;            // 0x14E0
    blz::vector<D2Table14F8Row> difficultyLevels;   // 0x14F8
    blz::vector<D2Table1510Row> customNpcStats;     // 0x1510
    blz::vector<D2Table1528Row> objectData;         // 0x1528
    blz::vector<D2Table1540Row> tbl1540;            // 0x1540
    blz::vector<D2Table1558Row> beltInitStats;      // 0x1558
    blz::vector<D2Table1570Row> cubeRecipes;        // 0x1570
    blz::vector<D2Table1588Row> inventoryInitStats; // 0x1588
    blz::vector<D2Table15A0Row> tbl15A0;            // 0x15A0
    void* p15B8;                                    // 0x15B8
    void* p15C0;                                    // 0x15C0
    void* p15C8;                                    // 0x15C8
    blz::vector<D2Table15D0Row> tbl15D0;            // 0x15D0
    blz::vector<D2Table15E8Row> itemMods;            // 0x15E8
    void* p1600;                            // 0x1600
    void* p1608;                            // 0x1608
    void* p1610;                            // 0x1610
    blz::vector<D2Table1618Row> tbl1618;            // 0x1618
    void* p1630;                            // 0x1630
    void* p1638;                            // 0x1638
    blz::vector<D2Table1640Row> tbl1640;            // 0x1640
    blz::vector<D2Table1658Row> tbl1658;            // 0x1658
    blz::vector<D2Table1670Row> tbl1670;            // 0x1670
    blz::vector<D2Table1688Row> tbl1688;            // 0x1688
    blz::vector<D2Table16A0Row> tbl16A0;            // 0x16A0
    blz::vector<D2Table16B8Row> tbl16B8;            // 0x16B8
    char _unk0x16D0[0x190];
    blz::vector<D2Table1860Row> runeWords;          // 0x1860
    blz::vector<D2Table1878Row> tbl1878;            // 0x1878
    blz::vector<D2Table1890Row> warpDefs;            // 0x1890
    blz::vector<D2Table18A8Row> tbl18A8;            // 0x18A8
    blz::vector<D2Table18C0Row> mazeDefs;            // 0x18C0
    blz::vector<D2Table18D8Row> tbl18D8;            // 0x18D8
    blz::vector<D2Table18F0Row> tbl18F0;            // 0x18F0
    blz::vector<D2Table1908Row> tbl1908;            // 0x1908
    blz::vector<D2Table1920Row> tbl1920;            // 0x1920
    blz::vector<D2Table1920Row> tbl1938;            // 0x1938
    char _unk0x1950[0x48];
    blz::vector<D2Table1998Row> tbl1998;            // 0x1998
    blz::vector<D2Table19B0Row> shrineDataTable;    // 0x19B0
    blz::vector<D2Table19C8Row> tbl19C8;            // 0x19C8
    void* p19E0;                                    // 0x19E0
    void* p19E8;                                    // 0x19E8
    blz::vector<D2Table19C8Row> tbl19F0;            // 0x19F0
    void* p1A08;                                    // 0x1A08
    void* p1A10;                                    // 0x1A10
    blz::vector<D2Table19C8Row> tbl1A18;            // 0x1A18
    void* p1A30;                                    // 0x1A30
    void* p1A38;                                    // 0x1A38
    blz::vector<D2Table1A40Row> tbl1A40;            // 0x1A40
    blz::vector<D2Table1A40Row> tbl1A58;            // 0x1A58
    blz::vector<D2Table1A70Row> tbl1A70;            // 0x1A70
    char _unk0x1A88[0xC30];
    void* p26B8;                                    // 0x26B8
    unsigned char n26C0;                            // 0x26C0
    char _unk0x26C1[0x17];
    void* p26D8;                                    // 0x26D8
    unsigned char n26E0;                            // 0x26E0
    char _unk0x26E1[0x17];
    void* p26F8;                                    // 0x26F8
    unsigned char n2700;                            // 0x2700
};
static_assert(__builtin_offsetof(D2DataTablesStrc, uniqueMonsterTbl) == 0x1448 && __builtin_offsetof(D2DataTablesStrc, runeWords) == 0x1860, "D2DataTablesStrc");
