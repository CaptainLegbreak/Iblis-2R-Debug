#pragma once
// The game's data tables, one set per game version: vectors of rows, with their lookups between them. A table has Blizzard's name where an assert
// prints it, else ours: the file it is loaded from (<file>Tbl), or tbl<offset>. The other members are what the verified sources read, placeholders where nobody knows. A row is D2<file>Txt, whole in D2R/TableRows.h; a file
// that doesn't include that header first gets a row of the right size without members. D2Table<offset> is a row nobody has named. Under each row stand the addresses of its vector's functions.
#include "blz/vector.h"

struct D2ActinfoTxt;
struct D2AutoMapTxt;
struct D2BeltsTxt;
struct D2BooksTxt;
struct D2CharStatsTxt;
struct D2CodeTxt;
struct D2CubemainTxt;
struct D2CustomnpcsTxt;
struct D2DifficultyLevelsTxt;
struct D2ExperienceTxt;
struct D2GemsTxt;
struct D2HirelingTxt;
struct D2IdTxt;
struct D2InventoryTxt;
struct D2ItemStatCostTxt;
struct D2ItemTypesTxt;
struct D2ItemUICategoriesTxt;
struct D2ItemratioTxt;
struct D2ItemsTxt;
struct D2LevelDefTxt;
struct D2LevelGroupsTxt;
struct D2LevelsTxt;
struct D2LowqualityitemsTxt;
struct D2LvlMazeTxt;
struct D2LvlPrestTxt;
struct D2LvlSubTxt;
struct D2LvlTypesTxt;
struct D2LvlWarpTxt;
struct D2MagicAffixTxt;
struct D2MissilesTxt;
struct D2MonEquipTxt;
struct D2MonLvlTxt;
struct D2MonPetTxt;
struct D2MonPresetTxt;
struct D2MonPropTxt;
struct D2MonStatsExTxt;
struct D2MonStatsTxt;
struct D2MonTypeTxt;
struct D2MonseqTxt;
struct D2MonsoundsTxt;
struct D2NpcTxt;
struct D2ObjectsTxt;
struct D2ObjgroupTxt;
struct D2OverlayTxt;
struct D2PetTypeTxt;
struct D2PlayerClassTxt;
struct D2PropertiesTxt;
struct D2PropertyGroupsTxt;
struct D2QualityitemsTxt;
struct D2RareAffixTxt;
struct D2RunesTxt;
struct D2RunewordUICategoriesTxt;
struct D2SetItemsTxt;
struct D2SetsTxt;
struct D2ShrinesTxt;
struct D2SkillDescTxt;
struct D2SkillsTxt;
struct D2SoundenvironTxt;
struct D2SoundsTxt;
struct D2StatesTxt;
struct D2SuperUniquesTxt;
struct D2Table02B0;
struct D2Table0D78;
struct D2Table0FF0;
struct D2Table1178;
struct D2Table15D0;
struct D2Table16B8;
struct D2Table18F0;
struct D2Table1908;
struct D2Table1920;
struct D2Table1998;
struct D2Table1A40;
struct D2Table1A70;
struct D2UniqueItemsTxt;
struct D2UniqueMonsterTxt;
struct D2WanderingMonTxt;

#ifdef D2R_TABLE_ROWS
// The rows with their members.
template <class T, unsigned long long nSize>
struct D2TxtRow : T
{
    static_assert(sizeof(T) == nSize, "a row of another size");
};
#else
// A row whose members no shared function reads: its size, as operator[] shows it.
template <class T, unsigned long long nSize>
struct D2TxtRow
{
    char aData[nSize];
};
#endif

struct D2PlayerClassTxtRow : D2TxtRow<D2PlayerClassTxt, 0x34> {};
template <> blz::vector<D2PlayerClassTxtRow>& blz::vector<D2PlayerClassTxtRow>::operator=(blz::vector<D2PlayerClassTxtRow>&&);   // 0x0000000140949830
template <> blz::vector<D2PlayerClassTxtRow>::~vector();   // 0x0000000140947BD0
// 0x0000000140956CF0 instance:vector<D2PlayerClassTxtRow>::clear
// 0x000000014095D330 instance:vector<D2PlayerClassTxtRow>::shrink_to_fit
template <> blz::vector<D2PlayerClassTxtRow>::vector();   // 0x0000000140945710
// 0x000000014093B840 instance:DATATBLS_Load<D2PlayerClassTxtRow>
struct D2CodeTxtRow : D2TxtRow<D2CodeTxt, 0x4> {};
// 0x0000000140949C60 instance:vector<D2CodeTxtRow>::operator[]
// 0x000000014095DD80 instance:vector<D2CodeTxtRow>::size
template <> blz::vector<D2CodeTxtRow>& blz::vector<D2CodeTxtRow>::operator=(blz::vector<D2CodeTxtRow>&&);   // 0x00000001409497D0
template <> blz::vector<D2CodeTxtRow>::~vector();   // 0x0000000140947BB0
// 0x0000000140956C90 instance:vector<D2CodeTxtRow>::clear
// 0x000000014095D1F0 instance:vector<D2CodeTxtRow>::shrink_to_fit
template <> blz::vector<D2CodeTxtRow>::vector();   // 0x0000000140945680
// 0x000000014093B590 instance:DATATBLS_Load<D2CodeTxtRow>
// 0x000000014093B600 instance:DATATBLS_LoadFrom<D2CodeTxtRow>
struct D2ActinfoTxtRow : D2TxtRow<D2ActinfoTxt, 0x8C> {};
// 0x000000014054C340 instance:vector<D2ActinfoTxtRow>::size
// 0x00000001406A4200 instance:vector<D2ActinfoTxtRow>::data
// 0x00000001406A4270 instance:vector<D2ActinfoTxtRow>::end
template <> blz::vector<D2ActinfoTxtRow>& blz::vector<D2ActinfoTxtRow>::operator=(blz::vector<D2ActinfoTxtRow>&&);   // 0x0000000140949710
template <> blz::vector<D2ActinfoTxtRow>::~vector();   // 0x0000000140947B50
// 0x000000014095CF70 instance:vector<D2ActinfoTxtRow>::shrink_to_fit
template <> blz::vector<D2ActinfoTxtRow>::vector();   // 0x0000000140945530
// 0x000000014093B0A0 instance:DATATBLS_Load<D2ActinfoTxtRow>
// 0x000000014039A0F0 instance:vector<char>::size
// 0x00000001404863D0 instance:vector<char>::clear
// 0x000000014095CA70 instance:vector<char>::shrink_to_fit
template <> blz::vector<char>::vector();   // 0x0000000140385710
template <> blz::vector<char>::~vector();   // 0x00000001403871B0
struct D2IdTxtRow : D2TxtRow<D2IdTxt, 0x2> {};
template <> blz::vector<D2IdTxtRow>& blz::vector<D2IdTxtRow>::operator=(blz::vector<D2IdTxtRow>&&);   // 0x0000000140949770
template <> blz::vector<D2IdTxtRow>::~vector();   // 0x0000000140947B90
// 0x0000000140956C30 instance:vector<D2IdTxtRow>::clear
// 0x000000014095D0B0 instance:vector<D2IdTxtRow>::shrink_to_fit
template <> blz::vector<D2IdTxtRow>::vector();   // 0x00000001409455F0
// 0x000000014093B350 instance:DATATBLS_LoadFrom<D2IdTxtRow>
struct D2PropertiesTxtRow : D2TxtRow<D2PropertiesTxt, 0x30> {};
// 0x00000001408B8010 instance:vector<D2PropertiesTxtRow>::operator[]
// 0x00000001408B8650 instance:vector<D2PropertiesTxtRow>::size
template <> blz::vector<D2PropertiesTxtRow>& blz::vector<D2PropertiesTxtRow>::operator=(blz::vector<D2PropertiesTxtRow>&&);   // 0x000000014098B500
template <> blz::vector<D2PropertiesTxtRow>::~vector();   // 0x00000001409480F0
// 0x0000000140999100 instance:vector<D2PropertiesTxtRow>::clear
// 0x00000001409A10B0 instance:vector<D2PropertiesTxtRow>::shrink_to_fit
template <> blz::vector<D2PropertiesTxtRow>::vector();   // 0x0000000140946130
// 0x000000014097BA00 instance:DATATBLS_Load<D2PropertiesTxtRow>
struct D2PropertyGroupsTxtRow : D2TxtRow<D2PropertyGroupsTxt, 0xC8> {};
// 0x00000001408ECD80 instance:vector<D2PropertyGroupsTxtRow>::operator[]
// 0x00000001408ED530 instance:vector<D2PropertyGroupsTxtRow>::size
template <> blz::vector<D2PropertyGroupsTxtRow>& blz::vector<D2PropertyGroupsTxtRow>::operator=(blz::vector<D2PropertyGroupsTxtRow>&&);   // 0x000000014098B560
template <> blz::vector<D2PropertyGroupsTxtRow>::~vector();   // 0x0000000140948110
// 0x0000000140999160 instance:vector<D2PropertyGroupsTxtRow>::clear
// 0x00000001409A11F0 instance:vector<D2PropertyGroupsTxtRow>::shrink_to_fit
template <> blz::vector<D2PropertyGroupsTxtRow>::vector();   // 0x0000000140946160
// 0x000000014097BCB0 instance:DATATBLS_Load<D2PropertyGroupsTxtRow>
struct D2StatesTxtRow : D2TxtRow<D2StatesTxt, 0x44> {};
// 0x000000014070BFD0 instance:vector<D2StatesTxtRow>::operator[]
// 0x00000001405780A0 instance:vector<D2StatesTxtRow>::size
template <> blz::vector<D2StatesTxtRow>& blz::vector<D2StatesTxtRow>::operator=(blz::vector<D2StatesTxtRow>&&);   // 0x0000000140949AD0
template <> blz::vector<D2StatesTxtRow>::~vector();   // 0x0000000140947F30
// 0x0000000140956F90 instance:vector<D2StatesTxtRow>::clear
// 0x000000014095DBF0 instance:vector<D2StatesTxtRow>::shrink_to_fit
template <> blz::vector<D2StatesTxtRow>::vector();   // 0x0000000140945E90
// 0x000000014093CB10 instance:DATATBLS_Load<D2StatesTxtRow>
struct D2Table02B0Row : D2TxtRow<D2Table02B0, 0x4> {};
// 0x0000000140867EE0 instance:vector<D2Table02B0Row>::operator[]
// 0x0000000140956BD0 instance:vector<D2Table02B0Row>::clear
// 0x000000014095CE30 instance:vector<D2Table02B0Row>::shrink_to_fit
template <> blz::vector<D2Table02B0Row>::vector();   // 0x0000000140945410
template <> blz::vector<D2Table02B0Row>::~vector();   // 0x00000001403871F0
// 0x0000000140949BF0 instance:vector<short>::operator[]
// 0x0000000140420FD0 instance:vector<short>::size
// 0x000000014070C780 instance:vector<short>::begin
// 0x0000000140420460 instance:vector<short>::end
template <> blz::vector<short>& blz::vector<short>::operator=(blz::vector<short>&&);   // 0x000000014041C800
// 0x0000000140956B70 instance:vector<short>::clear
// 0x000000014095CBB0 instance:vector<short>::shrink_to_fit
template <> blz::vector<short>::vector();   // 0x000000014041C2F0
template <> blz::vector<short>::~vector();   // 0x000000014041C640
struct D2SoundsTxtRow : D2TxtRow<D2SoundsTxt, 0x138> {};
// 0x0000000140AE3E00 instance:vector<D2SoundsTxtRow>::operator[]
// 0x0000000140AE5DC0 instance:vector<D2SoundsTxtRow>::size
template <> blz::vector<D2SoundsTxtRow>::vector();   // 0x0000000140946460
template <> blz::vector<D2SoundsTxtRow>::~vector();   // 0x00000001409482F0
struct D2SoundenvironTxtRow : D2TxtRow<D2SoundenvironTxt, 0xC0> {};
// 0x0000000140AE3D90 instance:vector<D2SoundenvironTxtRow>::operator[]
// 0x0000000140AE5DA0 instance:vector<D2SoundenvironTxtRow>::size
template <> blz::vector<D2SoundenvironTxtRow>::vector();   // 0x0000000140946430
template <> blz::vector<D2SoundenvironTxtRow>::~vector();   // 0x00000001409482D0
struct D2HirelingTxtRow : D2TxtRow<D2HirelingTxt, 0x150> {};
// 0x0000000140AD1D90 instance:vector<D2HirelingTxtRow>::size
// 0x0000000140AC8AA0 instance:vector<D2HirelingTxtRow>::begin
// 0x0000000140AC97F0 instance:vector<D2HirelingTxtRow>::end
// 0x0000000140ABC370 instance:vector<D2HirelingTxtRow>::operator[]
template <> blz::vector<D2HirelingTxtRow>::vector();   // 0x0000000140945920
template <> blz::vector<D2HirelingTxtRow>::~vector();   // 0x0000000140947CD0
struct D2NpcTxtRow : D2TxtRow<D2NpcTxt, 0x4C> {};
template <> blz::vector<D2NpcTxtRow>& blz::vector<D2NpcTxtRow>::operator=(blz::vector<D2NpcTxtRow>&&);   // 0x0000000140ABC190
template <> blz::vector<D2NpcTxtRow>::~vector();   // 0x0000000140948250
// 0x0000000140AC9360 instance:vector<D2NpcTxtRow>::clear
// 0x0000000140AD1890 instance:vector<D2NpcTxtRow>::shrink_to_fit
template <> blz::vector<D2NpcTxtRow>::vector();   // 0x0000000140946340
// 0x0000000140AADA70 instance:DATATBLS_Load<D2NpcTxtRow>
struct D2Table0D78Row : D2TxtRow<D2Table0D78, 0x150> {};
// 0x0000000140ABC920 instance:vector<D2Table0D78Row>::operator[]
// 0x0000000140AD1F30 instance:vector<D2Table0D78Row>::size
// 0x0000000140AC8CA0 instance:vector<D2Table0D78Row>::begin
// 0x0000000140AC9A80 instance:vector<D2Table0D78Row>::end
// 0x0000000140AC93C0 instance:vector<D2Table0D78Row>::clear
// 0x0000000140AD19D0 instance:vector<D2Table0D78Row>::shrink_to_fit
template <> blz::vector<D2Table0D78Row>::vector();   // 0x00000001409464F0
template <> blz::vector<D2Table0D78Row>::~vector();   // 0x0000000140948350
#ifdef D2R_TABLE_ROWS
struct D2MonStatsTxtRow : D2TxtRow<D2MonStatsTxt, 0x1FC> {};
#else
struct D2MonStatsTxtRow
{
    char _unk0x00[0x32];
    short BaseId;                           // 0x32
    short NextInClass;                      // 0x34
    char _unk0x36[0x6];
    unsigned char pdwFlags[16];             // 0x3C
    short MonStatsEx;                       // 0x4C
    char _unk0x4E[0x1AE];
};
static_assert(sizeof(D2MonStatsTxtRow) == 0x1FC, "D2MonStatsTxt");
#endif
// 0x00000001403A7050 instance:vector<D2MonStatsTxtRow>::operator[]
// 0x00000001403A9670 instance:vector<D2MonStatsTxtRow>::size
template <> blz::vector<D2MonStatsTxtRow>& blz::vector<D2MonStatsTxtRow>::operator=(blz::vector<D2MonStatsTxtRow>&&);   // 0x0000000140ABBCB0
template <> blz::vector<D2MonStatsTxtRow>::~vector();   // 0x0000000140947D90
// 0x0000000140AC8DC0 instance:vector<D2MonStatsTxtRow>::clear
// 0x0000000140AD05D0 instance:vector<D2MonStatsTxtRow>::shrink_to_fit
template <> blz::vector<D2MonStatsTxtRow>::vector();   // 0x0000000140945A40
// 0x0000000140AABA30 instance:DATATBLS_Load<D2MonStatsTxtRow>
struct D2MonsoundsTxtRow : D2TxtRow<D2MonsoundsTxt, 0x94> {};
// 0x0000000140ABC840 instance:vector<D2MonsoundsTxtRow>::operator[]
// 0x0000000140AD1EB0 instance:vector<D2MonsoundsTxtRow>::size
template <> blz::vector<D2MonsoundsTxtRow>& blz::vector<D2MonsoundsTxtRow>::operator=(blz::vector<D2MonsoundsTxtRow>&&);   // 0x0000000140ABC070
template <> blz::vector<D2MonsoundsTxtRow>::~vector();   // 0x00000001409481F0
// 0x0000000140AC9240 instance:vector<D2MonsoundsTxtRow>::clear
// 0x0000000140AD14D0 instance:vector<D2MonsoundsTxtRow>::shrink_to_fit
template <> blz::vector<D2MonsoundsTxtRow>::vector();   // 0x00000001409462B0
// 0x0000000140AAD260 instance:DATATBLS_Load<D2MonsoundsTxtRow>
#ifdef D2R_TABLE_ROWS
struct D2MonStatsExTxtRow : D2TxtRow<D2MonStatsExTxt, 0x128> {};
#else
struct D2MonStatsExTxtRow
{
    char _unk0x00[0x4];
    unsigned char flags4[0xEC];             // 0x04
    unsigned char flagsF0[0x38];            // 0xF0
};
static_assert(sizeof(D2MonStatsExTxtRow) == 0x128, "D2MonStatsExTxt");
#endif
// 0x00000001403A7130 instance:vector<D2MonStatsExTxtRow>::operator[]
// 0x00000001403A96B0 instance:vector<D2MonStatsExTxtRow>::size
template <> blz::vector<D2MonStatsExTxtRow>& blz::vector<D2MonStatsExTxtRow>::operator=(blz::vector<D2MonStatsExTxtRow>&&);   // 0x0000000140ABBFB0
template <> blz::vector<D2MonStatsExTxtRow>::~vector();   // 0x00000001409481B0
// 0x0000000140AD1250 instance:vector<D2MonStatsExTxtRow>::shrink_to_fit
// 0x0000000140AC9180 instance:vector<D2MonStatsExTxtRow>::clear
template <> blz::vector<D2MonStatsExTxtRow>::vector();   // 0x0000000140946250
// 0x0000000140AACD00 instance:DATATBLS_Load<D2MonStatsExTxtRow>
struct D2MonPresetTxtRow : D2TxtRow<D2MonPresetTxt, 0x4> {};
// 0x0000000140AC8B80 instance:vector<D2MonPresetTxtRow>::begin
// 0x0000000140AC95C0 instance:vector<D2MonPresetTxtRow>::data
// 0x0000000140AC9910 instance:vector<D2MonPresetTxtRow>::end
// 0x0000000140AC9770 instance:vector<D2MonPresetTxtRow>::empty
template <> blz::vector<D2MonPresetTxtRow>& blz::vector<D2MonPresetTxtRow>::operator=(blz::vector<D2MonPresetTxtRow>&&);   // 0x0000000140ABBEF0
template <> blz::vector<D2MonPresetTxtRow>::~vector();   // 0x0000000140948150
// 0x0000000140AC9060 instance:vector<D2MonPresetTxtRow>::clear
// 0x0000000140AD0E90 instance:vector<D2MonPresetTxtRow>::shrink_to_fit
template <> blz::vector<D2MonPresetTxtRow>::vector();   // 0x00000001409461C0
// 0x0000000140AAC7A0 instance:DATATBLS_Load<D2MonPresetTxtRow>
struct D2Table0FF0Row : D2TxtRow<D2Table0FF0, 0x8> {};
// 0x0000000140ABC3E0 instance:vector<D2Table0FF0Row>::operator[]
// 0x0000000140597370 instance:vector<int>::operator[]
// 0x000000014050A820 instance:vector<int>::size
// 0x00000001403963A0 instance:vector<int>::begin
// 0x0000000140691AA0 instance:vector<int>::data
// 0x00000001403977E0 instance:vector<int>::end
// 0x000000014059C2D0 instance:vector<int>::clear
// 0x000000014095CCF0 instance:vector<int>::shrink_to_fit
template <> blz::vector<int>::vector();   // 0x00000001403857A0
template <> blz::vector<int>::~vector();   // 0x00000001403871D0
struct D2WanderingMonTxtRow : D2TxtRow<D2WanderingMonTxt, 0x2> {};
// 0x0000000140D8EDA0 instance:vector<D2WanderingMonTxtRow>::operator[]
template <> blz::vector<D2WanderingMonTxtRow>& blz::vector<D2WanderingMonTxtRow>::operator=(blz::vector<D2WanderingMonTxtRow>&&);   // 0x0000000140ABC1F0
template <> blz::vector<D2WanderingMonTxtRow>::~vector();   // 0x0000000140948390
// 0x0000000140AC9420 instance:vector<D2WanderingMonTxtRow>::clear
// 0x0000000140AD1B10 instance:vector<D2WanderingMonTxtRow>::shrink_to_fit
template <> blz::vector<D2WanderingMonTxtRow>::vector();   // 0x0000000140946550
// 0x0000000140AADFD0 instance:DATATBLS_Load<D2WanderingMonTxtRow>
#ifdef D2R_TABLE_ROWS
struct D2SuperUniquesTxtRow : D2TxtRow<D2SuperUniquesTxt, 0x3C> {};
#else
struct D2SuperUniquesTxtRow
{
    char _unk0x00[0xC];
    int hcIdx;                              // 0x0C
    char _unk0x10[0x2C];
};
static_assert(sizeof(D2SuperUniquesTxtRow) == 0x3C, "D2SuperUniquesTxt");
#endif
// 0x0000000140ABCA00 instance:vector<D2SuperUniquesTxtRow>::operator[]
// 0x0000000140AD1F90 instance:vector<D2SuperUniquesTxtRow>::size
template <> blz::vector<D2SuperUniquesTxtRow>& blz::vector<D2SuperUniquesTxtRow>::operator=(blz::vector<D2SuperUniquesTxtRow>&&);   // 0x0000000140ABC250
template <> blz::vector<D2SuperUniquesTxtRow>::~vector();   // 0x00000001409483B0
// 0x0000000140AC9480 instance:vector<D2SuperUniquesTxtRow>::clear
// 0x0000000140AD1C50 instance:vector<D2SuperUniquesTxtRow>::shrink_to_fit
template <> blz::vector<D2SuperUniquesTxtRow>::vector();   // 0x0000000140946580
// 0x0000000140AAE280 instance:DATATBLS_Load<D2SuperUniquesTxtRow>
struct D2MissilesTxtRow : D2TxtRow<D2MissilesTxt, 0x1CC> {};
// 0x00000001403A6FE0 instance:vector<D2MissilesTxtRow>::operator[]
// 0x00000001403A9650 instance:vector<D2MissilesTxtRow>::size
template <> blz::vector<D2MissilesTxtRow>& blz::vector<D2MissilesTxtRow>::operator=(blz::vector<D2MissilesTxtRow>&&);   // 0x0000000140B06980
template <> blz::vector<D2MissilesTxtRow>::~vector();   // 0x0000000140947D50
// 0x0000000140B073B0 instance:vector<D2MissilesTxtRow>::clear
// 0x0000000140B07910 instance:vector<D2MissilesTxtRow>::shrink_to_fit
template <> blz::vector<D2MissilesTxtRow>::vector();   // 0x00000001409459E0
// 0x0000000140B05BD0 instance:DATATBLS_Load<D2MissilesTxtRow>
struct D2MonLvlTxtRow : D2TxtRow<D2MonLvlTxt, 0x78> {};
// 0x0000000140ABC5A0 instance:vector<D2MonLvlTxtRow>::operator[]
// 0x0000000140AD1DD0 instance:vector<D2MonLvlTxtRow>::size
template <> blz::vector<D2MonLvlTxtRow>& blz::vector<D2MonLvlTxtRow>::operator=(blz::vector<D2MonLvlTxtRow>&&);   // 0x0000000140ABBD10
template <> blz::vector<D2MonLvlTxtRow>::~vector();   // 0x0000000140947DB0
// 0x0000000140AC8E20 instance:vector<D2MonLvlTxtRow>::clear
// 0x0000000140AD0710 instance:vector<D2MonLvlTxtRow>::shrink_to_fit
template <> blz::vector<D2MonLvlTxtRow>::vector();   // 0x0000000140945A70
// 0x0000000140AABCE0 instance:DATATBLS_Load<D2MonLvlTxtRow>
struct D2MonseqTxtRow : D2TxtRow<D2MonseqTxt, 0x6> {};
// 0x0000000140AC8BA0 instance:vector<D2MonseqTxtRow>::begin
// 0x0000000140AC9940 instance:vector<D2MonseqTxtRow>::end
// 0x0000000140AC97B0 instance:vector<D2MonseqTxtRow>::empty
// 0x0000000140AC87D0 instance:vector<D2MonseqTxtRow>::back
template <> blz::vector<D2MonseqTxtRow>& blz::vector<D2MonseqTxtRow>::operator=(blz::vector<D2MonseqTxtRow>&&);   // 0x0000000140ABBF50
template <> blz::vector<D2MonseqTxtRow>::~vector();   // 0x0000000140948170
// 0x0000000140AC90C0 instance:vector<D2MonseqTxtRow>::clear
// 0x0000000140AD0FD0 instance:vector<D2MonseqTxtRow>::shrink_to_fit
template <> blz::vector<D2MonseqTxtRow>::vector();   // 0x00000001409461F0
// 0x0000000140AACA50 instance:DATATBLS_Load<D2MonseqTxtRow>
struct D2Table1178Row : D2TxtRow<D2Table1178, 0x18> {};
// 0x0000000140ABC7D0 instance:vector<D2Table1178Row>::operator[]
// 0x0000000140AD1E70 instance:vector<D2Table1178Row>::size
// 0x0000000140AC9120 instance:vector<D2Table1178Row>::clear
// 0x0000000140AD1110 instance:vector<D2Table1178Row>::shrink_to_fit
template <> blz::vector<D2Table1178Row>::vector();   // 0x0000000140946220
template <> blz::vector<D2Table1178Row>::~vector();   // 0x0000000140948190
struct D2SkillDescTxtRow : D2TxtRow<D2SkillDescTxt, 0x12C> {};
// 0x0000000140388430 instance:vector<D2SkillDescTxtRow>::operator[]
// 0x000000014039A1B0 instance:vector<D2SkillDescTxtRow>::size
template <> blz::vector<D2SkillDescTxtRow>& blz::vector<D2SkillDescTxtRow>::operator=(blz::vector<D2SkillDescTxtRow>&&);   // 0x0000000140949A70
template <> blz::vector<D2SkillDescTxtRow>::~vector();   // 0x0000000140947F10
// 0x0000000140956F30 instance:vector<D2SkillDescTxtRow>::clear
// 0x000000014095DAB0 instance:vector<D2SkillDescTxtRow>::shrink_to_fit
template <> blz::vector<D2SkillDescTxtRow>::vector();   // 0x0000000140945E00
// 0x000000014093C860 instance:DATATBLS_Load<D2SkillDescTxtRow>
#ifdef D2R_TABLE_ROWS
struct D2SkillsTxtRow : D2TxtRow<D2SkillsTxt, 0x2EC> {};
#else
struct D2SkillsTxtRow
{
    char _unk0x00[0x184];
    short maxlvl;                           // 0x184
    char _unk0x186[0x32];
    int Param[20];                          // 0x1B8
    char _unk0x208[0xE4];
};
static_assert(sizeof(D2SkillsTxtRow) == 0x2EC, "D2SkillsTxt");
#endif
// 0x00000001403883C0 instance:vector<D2SkillsTxtRow>::operator[]
// 0x000000014039A190 instance:vector<D2SkillsTxtRow>::size
// 0x0000000140956AF0 instance:vector<D2SkillsTxtRow>::begin
// 0x0000000140958C00 instance:vector<D2SkillsTxtRow>::end
template <> blz::vector<D2SkillsTxtRow>& blz::vector<D2SkillsTxtRow>::operator=(blz::vector<D2SkillsTxtRow>&&);   // 0x0000000140949A10
template <> blz::vector<D2SkillsTxtRow>::~vector();   // 0x0000000140947EF0
// 0x0000000140956ED0 instance:vector<D2SkillsTxtRow>::clear
// 0x000000014095D970 instance:vector<D2SkillsTxtRow>::shrink_to_fit
template <> blz::vector<D2SkillsTxtRow>::vector();   // 0x0000000140945D70
// 0x000000014093C5B0 instance:DATATBLS_Load<D2SkillsTxtRow>
struct D2OverlayTxtRow : D2TxtRow<D2OverlayTxt, 0xE0> {};
// 0x00000001403A70C0 instance:vector<D2OverlayTxtRow>::operator[]
// 0x00000001403A9690 instance:vector<D2OverlayTxtRow>::size
template <> blz::vector<D2OverlayTxtRow>& blz::vector<D2OverlayTxtRow>::operator=(blz::vector<D2OverlayTxtRow>&&);   // 0x0000000140B2DC30
template <> blz::vector<D2OverlayTxtRow>::~vector();   // 0x0000000140947E50
// 0x0000000140B2EA30 instance:vector<D2OverlayTxtRow>::shrink_to_fit
// 0x0000000140B2E500 instance:vector<D2OverlayTxtRow>::clear
template <> blz::vector<D2OverlayTxtRow>::vector();   // 0x0000000140945B60
// 0x0000000140B2CF80 instance:DATATBLS_Load<D2OverlayTxtRow>
struct D2CharStatsTxtRow : D2TxtRow<D2CharStatsTxt, 0xD0> {};
// 0x0000000140388350 instance:vector<D2CharStatsTxtRow>::operator[]
// 0x000000014039A170 instance:vector<D2CharStatsTxtRow>::size
// 0x00000001409570F0 instance:vector<D2CharStatsTxtRow>::data
template <> blz::vector<D2CharStatsTxtRow>& blz::vector<D2CharStatsTxtRow>::operator=(blz::vector<D2CharStatsTxtRow>&&);   // 0x00000001409499B0
template <> blz::vector<D2CharStatsTxtRow>::~vector();   // 0x0000000140947E90
// 0x000000014095D830 instance:vector<D2CharStatsTxtRow>::shrink_to_fit
// 0x0000000140956E70 instance:vector<D2CharStatsTxtRow>::clear
template <> blz::vector<D2CharStatsTxtRow>::vector();   // 0x0000000140945C80
// 0x000000014093C300 instance:DATATBLS_Load<D2CharStatsTxtRow>
struct D2ItemStatCostTxtRow : D2TxtRow<D2ItemStatCostTxt, 0x144> {};
// 0x0000000140505520 instance:vector<D2ItemStatCostTxtRow>::operator[]
// 0x000000014050A860 instance:vector<D2ItemStatCostTxtRow>::size
// 0x0000000140998C60 instance:vector<D2ItemStatCostTxtRow>::begin
// 0x0000000140999B30 instance:vector<D2ItemStatCostTxtRow>::end
template <> blz::vector<D2ItemStatCostTxtRow>& blz::vector<D2ItemStatCostTxtRow>::operator=(blz::vector<D2ItemStatCostTxtRow>&&);   // 0x000000014098B6E0
template <> blz::vector<D2ItemStatCostTxtRow>::~vector();   // 0x0000000140948310
// 0x00000001409A1830 instance:vector<D2ItemStatCostTxtRow>::shrink_to_fit
// 0x0000000140999340 instance:vector<D2ItemStatCostTxtRow>::clear
template <> blz::vector<D2ItemStatCostTxtRow>::vector();   // 0x0000000140946490
// 0x000000014097C9E0 instance:DATATBLS_Load<D2ItemStatCostTxtRow>
struct D2MonEquipTxtRow : D2TxtRow<D2MonEquipTxt, 0x1C> {};
// 0x0000000140ABC760 instance:vector<D2MonEquipTxtRow>::operator[]
// 0x0000000140AD1E10 instance:vector<D2MonEquipTxtRow>::size
template <> blz::vector<D2MonEquipTxtRow>& blz::vector<D2MonEquipTxtRow>::operator=(blz::vector<D2MonEquipTxtRow>&&);   // 0x0000000140ABBE90
template <> blz::vector<D2MonEquipTxtRow>::~vector();   // 0x0000000140948130
// 0x0000000140AC9000 instance:vector<D2MonEquipTxtRow>::clear
// 0x0000000140AD0D50 instance:vector<D2MonEquipTxtRow>::shrink_to_fit
template <> blz::vector<D2MonEquipTxtRow>::vector();   // 0x0000000140946190
// 0x0000000140AAC4F0 instance:DATATBLS_Load<D2MonEquipTxtRow>
struct D2MonPetTxtRow : D2TxtRow<D2MonPetTxt, 0x44> {};
// 0x0000000140ABC530 instance:vector<D2MonPetTxtRow>::operator[]
// 0x0000000140AD1DB0 instance:vector<D2MonPetTxtRow>::size
template <> blz::vector<D2MonPetTxtRow>& blz::vector<D2MonPetTxtRow>::operator=(blz::vector<D2MonPetTxtRow>&&);   // 0x0000000140ABBC50
template <> blz::vector<D2MonPetTxtRow>::~vector();   // 0x0000000140947D70
// 0x0000000140AC8D60 instance:vector<D2MonPetTxtRow>::clear
// 0x0000000140AD0490 instance:vector<D2MonPetTxtRow>::shrink_to_fit
template <> blz::vector<D2MonPetTxtRow>::vector();   // 0x0000000140945A10
// 0x0000000140AAB780 instance:DATATBLS_Load<D2MonPetTxtRow>
struct D2PetTypeTxtRow : D2TxtRow<D2PetTypeTxt, 0xC8> {};
// 0x00000001405125A0 instance:vector<D2PetTypeTxtRow>::operator[]
// 0x0000000140512830 instance:vector<D2PetTypeTxtRow>::size
template <> blz::vector<D2PetTypeTxtRow>& blz::vector<D2PetTypeTxtRow>::operator=(blz::vector<D2PetTypeTxtRow>&&);   // 0x0000000140949950
template <> blz::vector<D2PetTypeTxtRow>::~vector();   // 0x0000000140947E70
// 0x0000000140956E10 instance:vector<D2PetTypeTxtRow>::clear
// 0x000000014095D6F0 instance:vector<D2PetTypeTxtRow>::shrink_to_fit
template <> blz::vector<D2PetTypeTxtRow>::vector();   // 0x0000000140945BF0
// 0x000000014093C050 instance:DATATBLS_Load<D2PetTypeTxtRow>
struct D2ItemUICategoriesTxtRow : D2TxtRow<D2ItemUICategoriesTxt, 0xC> {};
// 0x000000014098B8D0 instance:vector<D2ItemUICategoriesTxtRow>::operator[]
// 0x000000014064A100 instance:vector<D2ItemUICategoriesTxtRow>::size
// 0x0000000140998A60 instance:vector<D2ItemUICategoriesTxtRow>::begin
// 0x00000001409998F0 instance:vector<D2ItemUICategoriesTxtRow>::end
template <> blz::vector<D2ItemUICategoriesTxtRow>& blz::vector<D2ItemUICategoriesTxtRow>::operator=(blz::vector<D2ItemUICategoriesTxtRow>&&);   // 0x000000014098B200
template <> blz::vector<D2ItemUICategoriesTxtRow>::~vector();   // 0x0000000140947CF0
// 0x0000000140998D40 instance:vector<D2ItemUICategoriesTxtRow>::clear
// 0x00000001409A0430 instance:vector<D2ItemUICategoriesTxtRow>::shrink_to_fit
template <> blz::vector<D2ItemUICategoriesTxtRow>::vector();   // 0x0000000140945950
// 0x0000000140979C70 instance:DATATBLS_Load<D2ItemUICategoriesTxtRow>
struct D2RunewordUICategoriesTxtRow : D2TxtRow<D2RunewordUICategoriesTxt, 0x8> {};
// 0x000000014098B940 instance:vector<D2RunewordUICategoriesTxtRow>::operator[]
// 0x00000001409A1AD0 instance:vector<D2RunewordUICategoriesTxtRow>::size
template <> blz::vector<D2RunewordUICategoriesTxtRow>& blz::vector<D2RunewordUICategoriesTxtRow>::operator=(blz::vector<D2RunewordUICategoriesTxtRow>&&);   // 0x000000014098B260
template <> blz::vector<D2RunewordUICategoriesTxtRow>::~vector();   // 0x0000000140947EB0
// 0x0000000140998DA0 instance:vector<D2RunewordUICategoriesTxtRow>::clear
// 0x00000001409A0570 instance:vector<D2RunewordUICategoriesTxtRow>::shrink_to_fit
template <> blz::vector<D2RunewordUICategoriesTxtRow>::vector();   // 0x0000000140945CB0
// 0x0000000140979F20 instance:DATATBLS_Load<D2RunewordUICategoriesTxtRow>
struct D2ItemTypesTxtRow : D2TxtRow<D2ItemTypesTxt, 0xE8> {};
// 0x000000014067A820 instance:vector<D2ItemTypesTxtRow>::operator[]
// 0x000000014068C070 instance:vector<D2ItemTypesTxtRow>::size
template <> blz::vector<D2ItemTypesTxtRow>& blz::vector<D2ItemTypesTxtRow>::operator=(blz::vector<D2ItemTypesTxtRow>&&);   // 0x000000014098B440
template <> blz::vector<D2ItemTypesTxtRow>::~vector();   // 0x0000000140948090
// 0x00000001409A0CF0 instance:vector<D2ItemTypesTxtRow>::shrink_to_fit
// 0x0000000140998FE0 instance:vector<D2ItemTypesTxtRow>::clear
template <> blz::vector<D2ItemTypesTxtRow>::vector();   // 0x00000001409460A0
// 0x000000014097B1F0 instance:DATATBLS_Load<D2ItemTypesTxtRow>
struct D2SetsTxtRow : D2TxtRow<D2SetsTxt, 0x160> {};
// 0x0000000140867F50 instance:vector<D2SetsTxtRow>::operator[]
// 0x00000001408B8670 instance:vector<D2SetsTxtRow>::size
// 0x0000000140E7F260 instance:vector<D2SetsTxtRow>::data
// 0x000000014086F030 instance:vector<D2SetsTxtRow>::begin
// 0x000000014086F3F0 instance:vector<D2SetsTxtRow>::end
template <> blz::vector<D2SetsTxtRow>& blz::vector<D2SetsTxtRow>::operator=(blz::vector<D2SetsTxtRow>&&);   // 0x000000014098B680
template <> blz::vector<D2SetsTxtRow>::~vector();   // 0x000000014086BBA0
// 0x00000001409A16F0 instance:vector<D2SetsTxtRow>::shrink_to_fit
// 0x00000001409992E0 instance:vector<D2SetsTxtRow>::clear
template <> blz::vector<D2SetsTxtRow>::vector();   // 0x0000000140946400
// 0x000000014097C970 instance:DATATBLS_Load<D2SetsTxtRow>
struct D2SetItemsTxtRow : D2TxtRow<D2SetItemsTxt, 0x1CC> {};
// 0x000000014040E5A0 instance:vector<D2SetItemsTxtRow>::operator[]
// 0x0000000140411070 instance:vector<D2SetItemsTxtRow>::size
// 0x0000000140689A90 instance:vector<D2SetItemsTxtRow>::data
// 0x000000014068ADF0 instance:vector<D2SetItemsTxtRow>::end
template <> blz::vector<D2SetItemsTxtRow>& blz::vector<D2SetItemsTxtRow>::operator=(blz::vector<D2SetItemsTxtRow>&&);   // 0x000000014098B620
template <> blz::vector<D2SetItemsTxtRow>::~vector();   // 0x00000001409482B0
// 0x00000001409A15B0 instance:vector<D2SetItemsTxtRow>::shrink_to_fit
// 0x0000000140999280 instance:vector<D2SetItemsTxtRow>::clear
template <> blz::vector<D2SetItemsTxtRow>::vector();   // 0x00000001409463D0
// 0x000000014097C4C0 instance:DATATBLS_Load<D2SetItemsTxtRow>
struct D2UniqueItemsTxtRow : D2TxtRow<D2UniqueItemsTxt, 0x15C> {};
// 0x000000014040E610 instance:vector<D2UniqueItemsTxtRow>::operator[]
// 0x0000000140411090 instance:vector<D2UniqueItemsTxtRow>::size
// 0x0000000140689AB0 instance:vector<D2UniqueItemsTxtRow>::data
// 0x0000000140999620 instance:vector<D2UniqueItemsTxtRow>::begin
// 0x000000014068AE20 instance:vector<D2UniqueItemsTxtRow>::end
template <> blz::vector<D2UniqueItemsTxtRow>& blz::vector<D2UniqueItemsTxtRow>::operator=(blz::vector<D2UniqueItemsTxtRow>&&);   // 0x000000014098B740
template <> blz::vector<D2UniqueItemsTxtRow>::~vector();   // 0x000000014086BBC0
// 0x00000001409A1970 instance:vector<D2UniqueItemsTxtRow>::shrink_to_fit
// 0x00000001409993A0 instance:vector<D2UniqueItemsTxtRow>::clear
template <> blz::vector<D2UniqueItemsTxtRow>::vector();   // 0x0000000140946520
// 0x000000014097CC90 instance:DATATBLS_Load<D2UniqueItemsTxtRow>
struct D2MonPropTxtRow : D2TxtRow<D2MonPropTxt, 0x138> {};
// 0x0000000140E06480 instance:vector<D2MonPropTxtRow>::operator[]
// 0x0000000140AD1E90 instance:vector<D2MonPropTxtRow>::size
template <> blz::vector<D2MonPropTxtRow>& blz::vector<D2MonPropTxtRow>::operator=(blz::vector<D2MonPropTxtRow>&&);   // 0x0000000140ABC010
template <> blz::vector<D2MonPropTxtRow>::~vector();   // 0x00000001409481D0
// 0x0000000140AC91E0 instance:vector<D2MonPropTxtRow>::clear
// 0x0000000140AD1390 instance:vector<D2MonPropTxtRow>::shrink_to_fit
template <> blz::vector<D2MonPropTxtRow>::vector();   // 0x0000000140946280
// 0x0000000140AACFB0 instance:DATATBLS_Load<D2MonPropTxtRow>
struct D2MonTypeTxtRow : D2TxtRow<D2MonTypeTxt, 0xC> {};
// 0x00000001408ECDF0 instance:vector<D2MonTypeTxtRow>::operator[]
// 0x00000001408ED550 instance:vector<D2MonTypeTxtRow>::size
// 0x00000001408ED510 instance:vector<D2MonTypeTxtRow>::data
template <> blz::vector<D2MonTypeTxtRow>& blz::vector<D2MonTypeTxtRow>::operator=(blz::vector<D2MonTypeTxtRow>&&);   // 0x0000000140ABC130
template <> blz::vector<D2MonTypeTxtRow>::~vector();   // 0x0000000140948230
// 0x0000000140AC9300 instance:vector<D2MonTypeTxtRow>::clear
// 0x0000000140AD1750 instance:vector<D2MonTypeTxtRow>::shrink_to_fit
template <> blz::vector<D2MonTypeTxtRow>::vector();   // 0x0000000140946310
// 0x0000000140AAD7C0 instance:DATATBLS_Load<D2MonTypeTxtRow>
struct D2UniqueMonsterTxtRow : D2TxtRow<D2UniqueMonsterTxt, 0x20> {};
// 0x0000000140CBBFD0 instance:vector<D2UniqueMonsterTxtRow>::operator[]
// 0x0000000140AD1ED0 instance:vector<D2UniqueMonsterTxtRow>::size
template <> blz::vector<D2UniqueMonsterTxtRow>& blz::vector<D2UniqueMonsterTxtRow>::operator=(blz::vector<D2UniqueMonsterTxtRow>&&);   // 0x0000000140ABC0D0
template <> blz::vector<D2UniqueMonsterTxtRow>::~vector();   // 0x0000000140948210
// 0x0000000140AC92A0 instance:vector<D2UniqueMonsterTxtRow>::clear
// 0x0000000140AD1610 instance:vector<D2UniqueMonsterTxtRow>::shrink_to_fit
template <> blz::vector<D2UniqueMonsterTxtRow>::vector();   // 0x00000001409462E0
// 0x0000000140AAD510 instance:DATATBLS_Load<D2UniqueMonsterTxtRow>
struct D2LevelsTxtRow : D2TxtRow<D2LevelsTxt, 0x18C> {};
// 0x00000001409C4EC0 instance:vector<D2LevelsTxtRow>::operator[]
// 0x000000014039A150 instance:vector<D2LevelsTxtRow>::size
// 0x0000000140396420 instance:vector<D2LevelsTxtRow>::begin
// 0x0000000140397890 instance:vector<D2LevelsTxtRow>::end
template <> blz::vector<D2LevelsTxtRow>& blz::vector<D2LevelsTxtRow>::operator=(blz::vector<D2LevelsTxtRow>&&);   // 0x00000001409C4AA0
template <> blz::vector<D2LevelsTxtRow>::~vector();   // 0x0000000140947D10
// 0x00000001409CC4C0 instance:vector<D2LevelsTxtRow>::clear
// 0x00000001409D0930 instance:vector<D2LevelsTxtRow>::shrink_to_fit
template <> blz::vector<D2LevelsTxtRow>::vector();   // 0x0000000140945980
// 0x00000001409BC3B0 instance:DATATBLS_Load<D2LevelsTxtRow>
struct D2LevelGroupsTxtRow : D2TxtRow<D2LevelGroupsTxt, 0x18> {};
// 0x00000001409C4F30 instance:vector<D2LevelGroupsTxtRow>::operator[]
// 0x00000001409D1290 instance:vector<D2LevelGroupsTxtRow>::size
// 0x00000001409CC200 instance:vector<D2LevelGroupsTxtRow>::begin
// 0x00000001409CCAE0 instance:vector<D2LevelGroupsTxtRow>::end
template <> blz::vector<D2LevelGroupsTxtRow>& blz::vector<D2LevelGroupsTxtRow>::operator=(blz::vector<D2LevelGroupsTxtRow>&&);   // 0x00000001409C4B00
template <> blz::vector<D2LevelGroupsTxtRow>::~vector();   // 0x0000000140947D30
// 0x00000001409CC520 instance:vector<D2LevelGroupsTxtRow>::clear
// 0x00000001409D0A70 instance:vector<D2LevelGroupsTxtRow>::shrink_to_fit
template <> blz::vector<D2LevelGroupsTxtRow>::vector();   // 0x00000001409459B0
// 0x00000001409BC660 instance:DATATBLS_Load<D2LevelGroupsTxtRow>
struct D2LevelDefTxtRow : D2TxtRow<D2LevelDefTxt, 0x9C> {};
// 0x00000001409CC6C0 instance:vector<D2LevelDefTxtRow>::data
template <> blz::vector<D2LevelDefTxtRow>& blz::vector<D2LevelDefTxtRow>::operator=(blz::vector<D2LevelDefTxtRow>&&);   // 0x00000001409C4920
template <> blz::vector<D2LevelDefTxtRow>::~vector();   // 0x0000000140947C10
// 0x00000001409CC340 instance:vector<D2LevelDefTxtRow>::clear
// 0x00000001409D0430 instance:vector<D2LevelDefTxtRow>::shrink_to_fit
template <> blz::vector<D2LevelDefTxtRow>::vector();   // 0x00000001409457D0
// 0x00000001409BB960 instance:DATATBLS_LoadFrom<D2LevelDefTxtRow>
struct D2LvlPrestTxtRow : D2TxtRow<D2LvlPrestTxt, 0x1AC> {};
// 0x00000001409C4E50 instance:vector<D2LvlPrestTxtRow>::operator[]
// 0x00000001404E9990 instance:vector<D2LvlPrestTxtRow>::size
// 0x00000001409CC720 instance:vector<D2LvlPrestTxtRow>::data
// 0x00000001409CC1E0 instance:vector<D2LvlPrestTxtRow>::begin
template <> blz::vector<D2LvlPrestTxtRow>& blz::vector<D2LvlPrestTxtRow>::operator=(blz::vector<D2LvlPrestTxtRow>&&);   // 0x00000001409C4A40
template <> blz::vector<D2LvlPrestTxtRow>::~vector();   // 0x0000000140947C70
// 0x00000001409CC460 instance:vector<D2LvlPrestTxtRow>::clear
// 0x00000001409D07F0 instance:vector<D2LvlPrestTxtRow>::shrink_to_fit
template <> blz::vector<D2LvlPrestTxtRow>::vector();   // 0x0000000140945860
// 0x00000001409BC100 instance:DATATBLS_Load<D2LvlPrestTxtRow>
struct D2ExperienceTxtRow : D2TxtRow<D2ExperienceTxt, 0x24> {};
// 0x00000001409570B0 instance:vector<D2ExperienceTxtRow>::data
// 0x0000000140959A30 instance:vector<D2ExperienceTxtRow>::begin
// 0x0000000140958A70 instance:vector<D2ExperienceTxtRow>::empty
template <> blz::vector<D2ExperienceTxtRow>& blz::vector<D2ExperienceTxtRow>::operator=(blz::vector<D2ExperienceTxtRow>&&);   // 0x00000001409498F0
template <> blz::vector<D2ExperienceTxtRow>::~vector();   // 0x0000000140947CB0
// 0x0000000140956DB0 instance:vector<D2ExperienceTxtRow>::clear
// 0x000000014095D5B0 instance:vector<D2ExperienceTxtRow>::shrink_to_fit
template <> blz::vector<D2ExperienceTxtRow>::vector();   // 0x00000001409458F0
// 0x000000014093BDA0 instance:DATATBLS_Load<D2ExperienceTxtRow>
struct D2DifficultyLevelsTxtRow : D2TxtRow<D2DifficultyLevelsTxt, 0x84> {};
// 0x0000000140949D40 instance:vector<D2DifficultyLevelsTxtRow>::operator[]
// 0x000000014095DDC0 instance:vector<D2DifficultyLevelsTxtRow>::size
template <> blz::vector<D2DifficultyLevelsTxtRow>& blz::vector<D2DifficultyLevelsTxtRow>::operator=(blz::vector<D2DifficultyLevelsTxtRow>&&);   // 0x0000000140949890
template <> blz::vector<D2DifficultyLevelsTxtRow>::~vector();   // 0x0000000140947BF0
// 0x0000000140956D50 instance:vector<D2DifficultyLevelsTxtRow>::clear
// 0x000000014095D470 instance:vector<D2DifficultyLevelsTxtRow>::shrink_to_fit
template <> blz::vector<D2DifficultyLevelsTxtRow>::vector();   // 0x00000001409457A0
// 0x000000014093BAF0 instance:DATATBLS_Load<D2DifficultyLevelsTxtRow>
struct D2CustomnpcsTxtRow : D2TxtRow<D2CustomnpcsTxt, 0x10E> {};
// 0x00000001404C8AC0 instance:vector<D2CustomnpcsTxtRow>::operator[]
// 0x00000001404CE1A0 instance:vector<D2CustomnpcsTxtRow>::size
template <> blz::vector<D2CustomnpcsTxtRow>& blz::vector<D2CustomnpcsTxtRow>::operator=(blz::vector<D2CustomnpcsTxtRow>&&);   // 0x0000000140ABBE30
template <> blz::vector<D2CustomnpcsTxtRow>::~vector();   // 0x0000000140947F90
// 0x0000000140AC8FA0 instance:vector<D2CustomnpcsTxtRow>::clear
// 0x0000000140AD0C10 instance:vector<D2CustomnpcsTxtRow>::shrink_to_fit
template <> blz::vector<D2CustomnpcsTxtRow>::vector();   // 0x0000000140945F20
// 0x0000000140AAC240 instance:DATATBLS_Load<D2CustomnpcsTxtRow>
struct D2ObjectsTxtRow : D2TxtRow<D2ObjectsTxt, 0x168> {};
// 0x0000000140A89A50 instance:vector<D2ObjectsTxtRow>::operator[]
// 0x0000000140A8C910 instance:vector<D2ObjectsTxtRow>::size
// 0x0000000140A8B5C0 instance:vector<D2ObjectsTxtRow>::begin
// 0x0000000140A8B7A0 instance:vector<D2ObjectsTxtRow>::end
template <> blz::vector<D2ObjectsTxtRow>& blz::vector<D2ObjectsTxtRow>::operator=(blz::vector<D2ObjectsTxtRow>&&);   // 0x0000000140A89920
template <> blz::vector<D2ObjectsTxtRow>::~vector();   // 0x0000000140947E30
// 0x0000000140A8B660 instance:vector<D2ObjectsTxtRow>::clear
// 0x0000000140A8C670 instance:vector<D2ObjectsTxtRow>::shrink_to_fit
template <> blz::vector<D2ObjectsTxtRow>::vector();   // 0x0000000140945B30
// 0x0000000140A87510 instance:DATATBLS_Load<D2ObjectsTxtRow>
struct D2ObjgroupTxtRow : D2TxtRow<D2ObjgroupTxt, 0x30> {};
// 0x0000000140A899E0 instance:vector<D2ObjgroupTxtRow>::operator[]
// 0x0000000140A8C8F0 instance:vector<D2ObjgroupTxtRow>::size
template <> blz::vector<D2ObjgroupTxtRow>& blz::vector<D2ObjgroupTxtRow>::operator=(blz::vector<D2ObjgroupTxtRow>&&);   // 0x0000000140A898C0
template <> blz::vector<D2ObjgroupTxtRow>::~vector();   // 0x0000000140947E10
// 0x0000000140A8B600 instance:vector<D2ObjgroupTxtRow>::clear
// 0x0000000140A8C530 instance:vector<D2ObjgroupTxtRow>::shrink_to_fit
template <> blz::vector<D2ObjgroupTxtRow>::vector();   // 0x0000000140945B00
// 0x0000000140A87260 instance:DATATBLS_Load<D2ObjgroupTxtRow>
struct D2BeltsTxtRow : D2TxtRow<D2BeltsTxt, 0x120> {};
// 0x0000000140B13520 instance:vector<D2BeltsTxtRow>::operator[]
// 0x0000000140B14510 instance:vector<D2BeltsTxtRow>::size
template <> blz::vector<D2BeltsTxtRow>& blz::vector<D2BeltsTxtRow>::operator=(blz::vector<D2BeltsTxtRow>&&);   // 0x0000000140B134C0
template <> blz::vector<D2BeltsTxtRow>::~vector();   // 0x0000000140947F50
// 0x0000000140B13EA0 instance:vector<D2BeltsTxtRow>::clear
// 0x0000000140B143D0 instance:vector<D2BeltsTxtRow>::shrink_to_fit
template <> blz::vector<D2BeltsTxtRow>::vector();   // 0x0000000140945EC0
// 0x0000000140B127D0 instance:DATATBLS_Load<D2BeltsTxtRow>
struct D2CubemainTxtRow : D2TxtRow<D2CubemainTxt, 0x158> {};
// 0x0000000140B58F80 instance:vector<D2CubemainTxtRow>::operator[]
// 0x0000000140B59F70 instance:vector<D2CubemainTxtRow>::size
template <> blz::vector<D2CubemainTxtRow>& blz::vector<D2CubemainTxtRow>::operator=(blz::vector<D2CubemainTxtRow>&&);   // 0x0000000140B58F20
template <> blz::vector<D2CubemainTxtRow>::~vector();   // 0x0000000140947B70
// 0x0000000140B59E30 instance:vector<D2CubemainTxtRow>::shrink_to_fit
// 0x0000000140B59900 instance:vector<D2CubemainTxtRow>::clear
template <> blz::vector<D2CubemainTxtRow>::vector();   // 0x0000000140945560
// 0x0000000140B58230 instance:DATATBLS_Load<D2CubemainTxtRow>
struct D2InventoryTxtRow : D2TxtRow<D2InventoryTxt, 0xF0> {};
// 0x0000000140B0F870 instance:vector<D2InventoryTxtRow>::operator[]
// 0x0000000140B10860 instance:vector<D2InventoryTxtRow>::size
template <> blz::vector<D2InventoryTxtRow>& blz::vector<D2InventoryTxtRow>::operator=(blz::vector<D2InventoryTxtRow>&&);   // 0x0000000140B0F810
template <> blz::vector<D2InventoryTxtRow>::~vector();   // 0x0000000140948030
// 0x0000000140B101F0 instance:vector<D2InventoryTxtRow>::clear
// 0x0000000140B10720 instance:vector<D2InventoryTxtRow>::shrink_to_fit
template <> blz::vector<D2InventoryTxtRow>::vector();   // 0x0000000140946010
// 0x0000000140B0EB20 instance:DATATBLS_Load<D2InventoryTxtRow>
struct D2ItemsTxtRow : D2TxtRow<D2ItemsTxt, 0x1C0> {};
// 0x000000014098BBE0 instance:vector<D2ItemsTxtRow>::operator[]
// 0x00000001409A1B90 instance:vector<D2ItemsTxtRow>::size
// 0x00000001409994E0 instance:vector<D2ItemsTxtRow>::data
// 0x0000000140998F80 instance:vector<D2ItemsTxtRow>::clear
// 0x00000001409A0BB0 instance:vector<D2ItemsTxtRow>::shrink_to_fit
template <> blz::vector<D2ItemsTxtRow>::vector();   // 0x0000000140946070
template <> blz::vector<D2ItemsTxtRow>::~vector();   // 0x0000000140948070
struct D2Table15D0Row : D2TxtRow<D2Table15D0, 0x2> {};
// 0x000000014098B7F0 instance:vector<D2Table15D0Row>::operator[]
// 0x0000000140998C80 instance:vector<D2Table15D0Row>::clear
// 0x00000001409A01B0 instance:vector<D2Table15D0Row>::shrink_to_fit
template <> blz::vector<D2Table15D0Row>::vector();   // 0x00000001409453B0
template <> blz::vector<D2Table15D0Row>::~vector();   // 0x0000000140947AD0
struct D2MagicAffixTxtRow : D2TxtRow<D2MagicAffixTxt, 0x8C> {};
// 0x000000014098BCC0 instance:vector<D2MagicAffixTxtRow>::operator[]
// 0x000000014068C090 instance:vector<D2MagicAffixTxtRow>::size
// 0x000000014068A280 instance:vector<D2MagicAffixTxtRow>::data
// 0x0000000140998B80 instance:vector<D2MagicAffixTxtRow>::begin
// 0x000000014068ADC0 instance:vector<D2MagicAffixTxtRow>::end
// 0x0000000140880B60 instance:vector<D2MagicAffixTxtRow>::empty
// 0x00000001409990A0 instance:vector<D2MagicAffixTxtRow>::clear
// 0x00000001409A0F70 instance:vector<D2MagicAffixTxtRow>::shrink_to_fit
template <> blz::vector<D2MagicAffixTxtRow>::vector();   // 0x0000000140946100
template <> blz::vector<D2MagicAffixTxtRow>::~vector();   // 0x00000001409480D0
struct D2RareAffixTxtRow : D2TxtRow<D2RareAffixTxt, 0x48> {};
// 0x000000014098BD30 instance:vector<D2RareAffixTxtRow>::operator[]
// 0x00000001409A1BD0 instance:vector<D2RareAffixTxtRow>::size
// 0x0000000140998C20 instance:vector<D2RareAffixTxtRow>::begin
// 0x0000000140999580 instance:vector<D2RareAffixTxtRow>::data
// 0x0000000140999AE0 instance:vector<D2RareAffixTxtRow>::end
// 0x00000001409991C0 instance:vector<D2RareAffixTxtRow>::clear
// 0x00000001409A1330 instance:vector<D2RareAffixTxtRow>::shrink_to_fit
template <> blz::vector<D2RareAffixTxtRow>::vector();   // 0x0000000140946370
template <> blz::vector<D2RareAffixTxtRow>::~vector();   // 0x0000000140948270
struct D2QualityitemsTxtRow : D2TxtRow<D2QualityitemsTxt, 0x2C> {};
// 0x000000014098BA90 instance:vector<D2QualityitemsTxtRow>::operator[]
// 0x00000001409A1B30 instance:vector<D2QualityitemsTxtRow>::size
template <> blz::vector<D2QualityitemsTxtRow>& blz::vector<D2QualityitemsTxtRow>::operator=(blz::vector<D2QualityitemsTxtRow>&&);   // 0x000000014098B380
template <> blz::vector<D2QualityitemsTxtRow>::~vector();   // 0x0000000140947FD0
// 0x0000000140998EC0 instance:vector<D2QualityitemsTxtRow>::clear
// 0x00000001409A0930 instance:vector<D2QualityitemsTxtRow>::shrink_to_fit
template <> blz::vector<D2QualityitemsTxtRow>::vector();   // 0x0000000140945F80
// 0x000000014097A730 instance:DATATBLS_Load<D2QualityitemsTxtRow>
struct D2GemsTxtRow : D2TxtRow<D2GemsTxt, 0xC0> {};
// 0x000000014098BA20 instance:vector<D2GemsTxtRow>::operator[]
// 0x00000001409A1B10 instance:vector<D2GemsTxtRow>::size
// 0x0000000140689A70 instance:vector<D2GemsTxtRow>::begin
// 0x000000014068AD60 instance:vector<D2GemsTxtRow>::end
template <> blz::vector<D2GemsTxtRow>& blz::vector<D2GemsTxtRow>::operator=(blz::vector<D2GemsTxtRow>&&);   // 0x000000014098B320
template <> blz::vector<D2GemsTxtRow>::~vector();   // 0x0000000140947FB0
// 0x0000000140998E60 instance:vector<D2GemsTxtRow>::clear
// 0x00000001409A07F0 instance:vector<D2GemsTxtRow>::shrink_to_fit
template <> blz::vector<D2GemsTxtRow>::vector();   // 0x0000000140945F50
// 0x000000014097A480 instance:DATATBLS_Load<D2GemsTxtRow>
struct D2BooksTxtRow : D2TxtRow<D2BooksTxt, 0x20> {};
// 0x000000014098B9B0 instance:vector<D2BooksTxtRow>::operator[]
// 0x00000001409A1AF0 instance:vector<D2BooksTxtRow>::size
template <> blz::vector<D2BooksTxtRow>& blz::vector<D2BooksTxtRow>::operator=(blz::vector<D2BooksTxtRow>&&);   // 0x000000014098B2C0
template <> blz::vector<D2BooksTxtRow>::~vector();   // 0x0000000140947F70
// 0x0000000140998E00 instance:vector<D2BooksTxtRow>::clear
// 0x00000001409A06B0 instance:vector<D2BooksTxtRow>::shrink_to_fit
template <> blz::vector<D2BooksTxtRow>::vector();   // 0x0000000140945EF0
// 0x000000014097A1D0 instance:DATATBLS_Load<D2BooksTxtRow>
struct D2LowqualityitemsTxtRow : D2TxtRow<D2LowqualityitemsTxt, 0x22> {};
// 0x000000014098BC50 instance:vector<D2LowqualityitemsTxtRow>::operator[]
// 0x00000001409A1BB0 instance:vector<D2LowqualityitemsTxtRow>::size
// 0x0000000140998B60 instance:vector<D2LowqualityitemsTxtRow>::begin
// 0x0000000140999A20 instance:vector<D2LowqualityitemsTxtRow>::end
template <> blz::vector<D2LowqualityitemsTxtRow>& blz::vector<D2LowqualityitemsTxtRow>::operator=(blz::vector<D2LowqualityitemsTxtRow>&&);   // 0x000000014098B4A0
template <> blz::vector<D2LowqualityitemsTxtRow>::~vector();   // 0x00000001409480B0
// 0x0000000140999040 instance:vector<D2LowqualityitemsTxtRow>::clear
// 0x00000001409A0E30 instance:vector<D2LowqualityitemsTxtRow>::shrink_to_fit
template <> blz::vector<D2LowqualityitemsTxtRow>::vector();   // 0x00000001409460D0
// 0x000000014097B4A0 instance:DATATBLS_Load<D2LowqualityitemsTxtRow>
struct D2ItemratioTxtRow : D2TxtRow<D2ItemratioTxt, 0x44> {};
// 0x000000014098BB70 instance:vector<D2ItemratioTxtRow>::operator[]
// 0x00000001409A1B70 instance:vector<D2ItemratioTxtRow>::size
template <> blz::vector<D2ItemratioTxtRow>& blz::vector<D2ItemratioTxtRow>::operator=(blz::vector<D2ItemratioTxtRow>&&);   // 0x000000014098B3E0
template <> blz::vector<D2ItemratioTxtRow>::~vector();   // 0x0000000140948050
// 0x0000000140998F20 instance:vector<D2ItemratioTxtRow>::clear
// 0x00000001409A0A70 instance:vector<D2ItemratioTxtRow>::shrink_to_fit
template <> blz::vector<D2ItemratioTxtRow>::vector();   // 0x0000000140946040
// 0x000000014097AC90 instance:DATATBLS_Load<D2ItemratioTxtRow>
struct D2Table16B8Row : D2TxtRow<D2Table16B8, 0x4> {};
// 0x000000014098B860 instance:vector<D2Table16B8Row>::operator[]
// 0x00000001409A1AB0 instance:vector<D2Table16B8Row>::size
// 0x0000000140998CE0 instance:vector<D2Table16B8Row>::clear
// 0x00000001409A02F0 instance:vector<D2Table16B8Row>::shrink_to_fit
template <> blz::vector<D2Table16B8Row>::vector();   // 0x00000001409453E0
template <> blz::vector<D2Table16B8Row>::~vector();   // 0x0000000140366F40
struct D2RunesTxtRow : D2TxtRow<D2RunesTxt, 0xE8> {};
// 0x000000014098BDA0 instance:vector<D2RunesTxtRow>::operator[]
// 0x00000001409A1BF0 instance:vector<D2RunesTxtRow>::size
// 0x0000000140735FD0 instance:vector<D2RunesTxtRow>::begin
// 0x0000000140735FF0 instance:vector<D2RunesTxtRow>::end
template <> blz::vector<D2RunesTxtRow>& blz::vector<D2RunesTxtRow>::operator=(blz::vector<D2RunesTxtRow>&&);   // 0x000000014098B5C0
template <> blz::vector<D2RunesTxtRow>::~vector();   // 0x0000000140948290
// 0x0000000140999220 instance:vector<D2RunesTxtRow>::clear
// 0x00000001409A1470 instance:vector<D2RunesTxtRow>::shrink_to_fit
template <> blz::vector<D2RunesTxtRow>::vector();   // 0x00000001409463A0
// 0x000000014097C210 instance:DATATBLS_Load<D2RunesTxtRow>
struct D2LvlTypesTxtRow : D2TxtRow<D2LvlTypesTxt, 0x781> {};
// 0x00000001409D1250 instance:vector<D2LvlTypesTxtRow>::size
// 0x00000001409CC1A0 instance:vector<D2LvlTypesTxtRow>::begin
// 0x00000001409CCA60 instance:vector<D2LvlTypesTxtRow>::end
template <> blz::vector<D2LvlTypesTxtRow>& blz::vector<D2LvlTypesTxtRow>::operator=(blz::vector<D2LvlTypesTxtRow>&&);   // 0x00000001409C4980
template <> blz::vector<D2LvlTypesTxtRow>::~vector();   // 0x0000000140947C30
// 0x00000001409CC3A0 instance:vector<D2LvlTypesTxtRow>::clear
// 0x00000001409D0570 instance:vector<D2LvlTypesTxtRow>::shrink_to_fit
// 0x00000001409C4DE0 instance:vector<D2LvlTypesTxtRow>::operator[]
template <> blz::vector<D2LvlTypesTxtRow>::vector();   // 0x0000000140945800
// 0x00000001409BBBA0 instance:DATATBLS_Load<D2LvlTypesTxtRow>
struct D2LvlWarpTxtRow : D2TxtRow<D2LvlWarpTxt, 0x60> {};
// 0x00000001409C5010 instance:vector<D2LvlWarpTxtRow>::operator[]
// 0x00000001409D12F0 instance:vector<D2LvlWarpTxtRow>::size
// 0x00000001409CC260 instance:vector<D2LvlWarpTxtRow>::data
// 0x00000001409CCB60 instance:vector<D2LvlWarpTxtRow>::end
// 0x00000001409CC9A0 instance:vector<D2LvlWarpTxtRow>::empty
template <> blz::vector<D2LvlWarpTxtRow>& blz::vector<D2LvlWarpTxtRow>::operator=(blz::vector<D2LvlWarpTxtRow>&&);   // 0x00000001409C4BC0
template <> blz::vector<D2LvlWarpTxtRow>::~vector();   // 0x00000001409483D0
// 0x00000001409CC640 instance:vector<D2LvlWarpTxtRow>::clear
// 0x00000001409D0E30 instance:vector<D2LvlWarpTxtRow>::shrink_to_fit
template <> blz::vector<D2LvlWarpTxtRow>::vector();   // 0x00000001409465B0
// 0x00000001409BCB80 instance:DATATBLS_Load<D2LvlWarpTxtRow>
struct D2AutoMapTxtRow : D2TxtRow<D2AutoMapTxt, 0x2C> {};
// 0x000000014039A1F0 instance:vector<D2AutoMapTxtRow>::size
// 0x00000001409CC800 instance:vector<D2AutoMapTxtRow>::data
// 0x00000001409D0F70 instance:vector<D2AutoMapTxtRow>::shrink_to_fit
template <> blz::vector<D2AutoMapTxtRow>::vector();   // 0x00000001403858C0
template <> blz::vector<D2AutoMapTxtRow>::~vector();   // 0x0000000140387490
struct D2LvlMazeTxtRow : D2TxtRow<D2LvlMazeTxt, 0x1C> {};
// 0x00000001409CC1C0 instance:vector<D2LvlMazeTxtRow>::data
// 0x00000001409CCA90 instance:vector<D2LvlMazeTxtRow>::end
template <> blz::vector<D2LvlMazeTxtRow>& blz::vector<D2LvlMazeTxtRow>::operator=(blz::vector<D2LvlMazeTxtRow>&&);   // 0x00000001409C49E0
template <> blz::vector<D2LvlMazeTxtRow>::~vector();   // 0x0000000140947C50
// 0x00000001409CC400 instance:vector<D2LvlMazeTxtRow>::clear
// 0x00000001409D06B0 instance:vector<D2LvlMazeTxtRow>::shrink_to_fit
template <> blz::vector<D2LvlMazeTxtRow>::vector();   // 0x0000000140945830
// 0x00000001409BBE50 instance:DATATBLS_Load<D2LvlMazeTxtRow>
struct D2LvlSubTxtRow : D2TxtRow<D2LvlSubTxt, 0x2F0> {};
// 0x00000001409C4FA0 instance:vector<D2LvlSubTxtRow>::operator[]
// 0x00000001409D12B0 instance:vector<D2LvlSubTxtRow>::size
// 0x00000001409CC7A0 instance:vector<D2LvlSubTxtRow>::data
// 0x00000001409CC220 instance:vector<D2LvlSubTxtRow>::begin
// 0x00000001409CCB00 instance:vector<D2LvlSubTxtRow>::end
template <> blz::vector<D2LvlSubTxtRow>& blz::vector<D2LvlSubTxtRow>::operator=(blz::vector<D2LvlSubTxtRow>&&);   // 0x00000001409C4B60
template <> blz::vector<D2LvlSubTxtRow>::~vector();   // 0x0000000140948010
// 0x00000001409CC5E0 instance:vector<D2LvlSubTxtRow>::clear
// 0x00000001409D0CF0 instance:vector<D2LvlSubTxtRow>::shrink_to_fit
template <> blz::vector<D2LvlSubTxtRow>::vector();   // 0x0000000140945FE0
// 0x00000001409BCB10 instance:DATATBLS_Load<D2LvlSubTxtRow>
struct D2Table18F0Row : D2TxtRow<D2Table18F0, 0x8> {};
// 0x00000001409C5080 instance:vector<D2Table18F0Row>::operator[]
// 0x00000001406C2E80 instance:vector<D2Table18F0Row>::clear
// 0x00000001409D10B0 instance:vector<D2Table18F0Row>::shrink_to_fit
template <> blz::vector<D2Table18F0Row>::vector();   // 0x00000001406C28B0
template <> blz::vector<D2Table18F0Row>::~vector();   // 0x00000001406C2900
struct D2Table1908Row : D2TxtRow<D2Table1908, 0x100> {};
// 0x00000001409CC780 instance:vector<D2Table1908Row>::data
// 0x00000001409CC580 instance:vector<D2Table1908Row>::clear
// 0x00000001409D0BB0 instance:vector<D2Table1908Row>::shrink_to_fit
template <> blz::vector<D2Table1908Row>::vector();   // 0x0000000140945FB0
template <> blz::vector<D2Table1908Row>::~vector();   // 0x0000000140947FF0
struct D2Table1920Row : D2TxtRow<D2Table1920, 0x8> {};
// 0x00000001409C4C20 instance:vector<D2Table1920Row>::operator[]
// 0x00000001409CC140 instance:vector<D2Table1920Row>::begin
// 0x00000001409CC9E0 instance:vector<D2Table1920Row>::end
// 0x00000001409CC960 instance:vector<D2Table1920Row>::empty
// 0x00000001409CC280 instance:vector<D2Table1920Row>::clear
// 0x00000001409D01B0 instance:vector<D2Table1920Row>::shrink_to_fit
template <> blz::vector<D2Table1920Row>::vector();   // 0x0000000140945440
template <> blz::vector<D2Table1920Row>::~vector();   // 0x0000000140947AF0
struct D2Table1998Row : D2TxtRow<D2Table1998, 0x30> {};
// 0x0000000140ABC680 instance:vector<D2Table1998Row>::operator[]
// 0x0000000140AC8EE0 instance:vector<D2Table1998Row>::clear
// 0x0000000140AD0990 instance:vector<D2Table1998Row>::shrink_to_fit
template <> blz::vector<D2Table1998Row>::vector();   // 0x0000000140945AD0
template <> blz::vector<D2Table1998Row>::~vector();   // 0x0000000140947DF0
struct D2ShrinesTxtRow : D2TxtRow<D2ShrinesTxt, 0x1C> {};
// 0x0000000140A89AC0 instance:vector<D2ShrinesTxtRow>::operator[]
// 0x0000000140A8C930 instance:vector<D2ShrinesTxtRow>::size
template <> blz::vector<D2ShrinesTxtRow>& blz::vector<D2ShrinesTxtRow>::operator=(blz::vector<D2ShrinesTxtRow>&&);   // 0x0000000140A89980
template <> blz::vector<D2ShrinesTxtRow>::~vector();   // 0x0000000140947ED0
// 0x0000000140A8B6C0 instance:vector<D2ShrinesTxtRow>::clear
// 0x0000000140A8C7B0 instance:vector<D2ShrinesTxtRow>::shrink_to_fit
template <> blz::vector<D2ShrinesTxtRow>::vector();   // 0x0000000140945CE0
// 0x0000000140A877C0 instance:DATATBLS_Load<D2ShrinesTxtRow>
// 0x0000000140B0CD90 instance:vector<D2Table1A40Row>::size
// 0x0000000140B0C7B0 instance:vector<D2Table1A40Row>::data
struct D2Table1A40Row : D2TxtRow<D2Table1A40, 0x24> {};
// 0x0000000140B0BE20 instance:vector<D2Table1A40Row>::operator[]
template <> blz::vector<D2Table1A40Row>::vector();   // 0x00000001409464C0
template <> blz::vector<D2Table1A40Row>::~vector();   // 0x0000000140948330
struct D2Table1A70Row : D2TxtRow<D2Table1A70, 0x270> {};
// 0x0000000140B492A0 instance:vector<D2Table1A70Row>::operator[]
// 0x0000000140B4DB90 instance:vector<D2Table1A70Row>::size
// 0x0000000140B4C820 instance:vector<D2Table1A70Row>::clear

// Five acts: these have their elements inside.
template <> blz::fixed_vector<D2Table0FF0Row, 5>::fixed_vector();   // 0x0000000140944F80
template <> blz::fixed_vector<D2Table0FF0Row, 5>::~fixed_vector();   // 0x0000000140947980
template <> blz::fixed_vector<int, 5>::fixed_vector();   // 0x0000000140944F50
template <> blz::fixed_vector<int, 5>::~fixed_vector();   // 0x0000000140947960
template <> blz::fixed_vector<D2Table1A70Row, 5>::fixed_vector();   // 0x0000000140944FE0
template <> blz::fixed_vector<D2Table1A70Row, 5>::~fixed_vector();   // 0x00000001409479C0
struct D2Table0DA8Row { char aData[0x18]; };
template <> blz::fixed_vector<D2Table0DA8Row, 5>::fixed_vector();   // 0x0000000140944FB0
template <> blz::fixed_vector<D2Table0DA8Row, 5>::~fixed_vector();   // 0x00000001409479A0
struct D2Table1950Row;                 // nobody indexes it, so its size is not known
template <> blz::vector<D2Table1950Row>::vector();   // 0x0000000140945AA0
template <> blz::vector<D2Table1950Row>::~vector();   // 0x0000000140947DD0

// The tables that come with something of their own. Two have Blizzard's names, runeWordsTblDesc and magicItemModsDataTblDesc with itemMods in it;
// the others are named after them.
struct D2ActListsStrc
{
    blz::fixed_vector<D2Table0DA8Row, 5> aLists[3]; // 0x00
};
struct D2ItemsTblDescStrc
{
    blz::vector<D2ItemsTxtRow> items;       // 0x00
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    blz::vector<D2Table15D0Row> tbl30;      // 0x30
};
struct D2MagicItemModsTblDescStrc
{
    blz::vector<D2MagicAffixTxtRow> itemMods; // 0x00
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct D2RareItemModsTblDescStrc
{
    blz::vector<D2RareAffixTxtRow> itemMods; // 0x00
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct D2QualityItemsTblDescStrc { blz::vector<D2QualityitemsTxtRow> qualityItems; };
struct D2GemsTblDescStrc { blz::vector<D2GemsTxtRow> gems; };
struct D2BooksTblDescStrc { blz::vector<D2BooksTxtRow> books; };
struct D2LowQualityItemsTblDescStrc { blz::vector<D2LowqualityitemsTxtRow> lowQualityItems; };
struct D2ItemRatioTblDescStrc { blz::vector<D2ItemratioTxtRow> itemRatios; };
struct D2GambleTblDescStrc
{
    blz::vector<D2Table16B8Row> items;      // 0x00  gamble.txt
    int anFirstOfLevel[100];                // 0x18
};
struct D2RuneWordsTblDescStrc { blz::vector<D2RunesTxtRow> runeWords; };
struct D2Table19C8DescStrc
{
    blz::vector<D2Table1A40Row> entries;    // 0x00
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct D2Table26B8DescStrc
{
    void* p00;                              // 0x00
    blz::vector<D2IdTxtRow> tbl08;          // 0x08
    void* p20;                              // 0x20
    blz::vector<D2IdTxtRow> tbl28;          // 0x28
    void* p40;                              // 0x40
};
struct D2TableColumnsStrc                   // the columns of Skills, MonStats and Missiles, found by the table's name
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    D2TableColumnsStrc();                   // 0x0000000140945360
    ~D2TableColumnsStrc();                  // 0x0000000140947AB0
};

struct BinField;
// Reads a table from its file: the version of the game, the file, its columns, and for the second one the names of the compiled file. Our names.
template <class Row> blz::vector<Row> DATATBLS_Load(unsigned char gameVersion, const char* szTable, void* pColumns);
template <class Row> blz::vector<Row> DATATBLS_LoadFrom(unsigned char gameVersion, const char* szTable, void* pColumns, const char* szBin, const char* szName);

struct D2DataTablesStrc
{
    blz::vector<D2PlayerClassTxtRow> playerClassTbl;        // 0x000  PlayerClass.txt
    void* hPlayerClassCodeIdx;                              // 0x018
    blz::vector<D2CodeTxtRow> bodyLocsTbl;                  // 0x020  bodylocs.txt
    void* p38;                                              // 0x038
    blz::vector<D2CodeTxtRow> storePageTbl;                 // 0x040  StorePage.txt
    void* p58;                                              // 0x058
    blz::vector<D2CodeTxtRow> elemTypesTbl;                 // 0x060  ElemTypes.txt
    void* p78;                                              // 0x078
    blz::vector<D2CodeTxtRow> hitClassTbl;                  // 0x080  HitClass.txt
    void* p98;                                              // 0x098
    blz::vector<D2CodeTxtRow> monModeTbl;                   // 0x0A0  MonMode.txt
    void* pB8;                                              // 0x0B8
    blz::vector<D2CodeTxtRow> plrModeTbl;                   // 0x0C0  PlrMode.txt
    void* pD8;                                              // 0x0D8
    blz::vector<D2CodeTxtRow> actCodeTbl;                   // 0x0E0  actinfo.txt
    void* pF8;                                              // 0x0F8
    blz::vector<D2ActinfoTxtRow> actInfoTbl;                // 0x100  actinfo.txt
    blz::vector<D2CodeTxtRow> skillCalcTbl;                 // 0x118  skillcalc.txt
    void* hSkillCalcIdx;                                    // 0x130
    blz::vector<char> tbl0138;                              // 0x138
    blz::vector<char> tbl0150;                              // 0x150
    blz::vector<D2CodeTxtRow> missCalcTbl;                  // 0x168  misscalc.txt
    void* hMissCalcIdx;                                     // 0x180
    blz::vector<char> tbl0188;                              // 0x188
    blz::vector<D2IdTxtRow> skillNameTbl;                   // 0x1A0  skills.txt
    void* hSkillNameIdx;                                    // 0x1B8
    blz::vector<D2IdTxtRow> eventsTbl;                      // 0x1C0  events.txt
    void* p1D8;                                             // 0x1D8
    blz::vector<D2CodeTxtRow> monsterComponentTbl;          // 0x1E0  compcode.txt
    void* p1F8;                                             // 0x1F8
    blz::vector<D2IdTxtRow> monAiTbl;                       // 0x200  monai.txt
    void* p218;                                             // 0x218
    void* hItemIdx;                                         // 0x220
    blz::vector<char> tbl0228;                              // 0x228
    blz::vector<D2PropertiesTxtRow> magicPropCodeTbl;       // 0x240  Properties.txt
    blz::vector<D2PropertyGroupsTxtRow> magicPropGroupCodeTbl; // 0x258  PropertyGroups.txt
    void* p270;                                             // 0x270
    void* p278;                                             // 0x278
    void* p280;                                             // 0x280
    void* p288;                                             // 0x288
    blz::vector<D2StatesTxtRow> statesTbl;                  // 0x290  states.txt
    void* p2A8;                                             // 0x2A8
    blz::vector<D2Table02B0Row> tbl02B0;                    // 0x2B0
    void* ap2C8[43];                                        // 0x2C8
    blz::vector<short> tChargeStates;                       // 0x420
    blz::vector<short> tCurableStates;                      // 0x438
    blz::vector<short> tbl0450;                             // 0x450
    blz::vector<short> tbl0468;                             // 0x468
    blz::vector<short> tbl0480;                             // 0x480
    blz::vector<short> tbl0498;                             // 0x498
    blz::vector<short> tbl04B0;                             // 0x4B0
    blz::vector<short> tbl04C8;                             // 0x4C8
    blz::vector<D2SoundsTxtRow> soundsTbl;                  // 0x4E0  sounds.txt
    void* p4F8;                                             // 0x4F8
    blz::vector<D2SoundenvironTxtRow> soundEnvironTbl;      // 0x500  soundenviron.txt
    void* p518;                                             // 0x518
    blz::vector<D2HirelingTxtRow> hirelingStats;            // 0x520  hireling.txt
    int an538[2][256];                                      // 0x538
    blz::vector<D2NpcTxtRow> npcTbl;                        // 0xD38  npc.txt
    blz::vector<D2CodeTxtRow> colorsTbl;                    // 0xD50  colors.txt
    void* pD68;                                             // 0xD68
    void* pD70;                                             // 0xD70
    blz::vector<D2Table0D78Row> treasureClassExTbl;         // 0xD78
    blz::vector<char> tbl0D90;                              // 0xD90
    D2ActListsStrc actLists;                                // 0xDA8
    blz::vector<D2MonStatsTxtRow> monsterStats;             // 0xF58  monstats.txt
    void* hMonsterStatsIdx;                                 // 0xF70
    blz::vector<D2MonsoundsTxtRow> monSoundsTbl;            // 0xF78  monsounds.txt
    void* pF90;                                             // 0xF90
    blz::vector<D2MonStatsExTxtRow> monsterStatsEx;         // 0xF98  monstats2.txt
    void* pFB0;                                             // 0xFB0
    blz::vector<D2IdTxtRow> monPlaceTbl;                    // 0xFB8  MonPlace.txt
    void* pFD0;                                             // 0xFD0
    blz::vector<D2MonPresetTxtRow> monPresetTbl;            // 0xFD8  MonPreset.txt
    blz::fixed_vector<D2Table0FF0Row, 5> tbl0FF0;           // 0xFF0
    blz::fixed_vector<int, 5> tbl1030;                      // 0x1030
    blz::vector<D2WanderingMonTxtRow> wanderingMonTbl;      // 0x1060  wanderingmon.txt
    blz::vector<D2SuperUniquesTxtRow> superUniqueTbl;       // 0x1078  SuperUniques.txt
    void* p1090;                                            // 0x1090
    unsigned short pwSuperUniqueLookup[68];                 // 0x1098
    blz::vector<D2MissilesTxtRow> missileStats;             // 0x1120  missiles.txt
    void* hMissileStatsIdx;                                 // 0x1138
    blz::vector<D2MonLvlTxtRow> monLvlStats;                // 0x1140  MonLvl.txt
    blz::vector<D2MonseqTxtRow> monSeqTbl;                  // 0x1158  monseq.txt
    void* p1170;                                            // 0x1170
    blz::vector<D2Table1178Row> tbl1178;                    // 0x1178
    blz::vector<D2SkillDescTxtRow> skillDescTbl;            // 0x1190  skilldesc.txt
    void* p11A8;                                            // 0x11A8
    blz::vector<D2SkillsTxtRow> skillDataTbl;               // 0x11B0  skills.txt
    void* pSkillLink;                                       // 0x11C8
    blz::vector<int> numSkillsByClass;                      // 0x11D0
    int nMaxSkillsForAnyClass;                              // 0x11E8
    char _unk0x11EC[0x4];
    blz::vector<short> tbl11F0;                             // 0x11F0
    blz::vector<short> passiveSkills;                       // 0x1208
    void* p1220;                                            // 0x1220
    blz::vector<D2OverlayTxtRow> overlayStats;              // 0x1228  Overlay.txt
    blz::vector<D2CharStatsTxtRow> plrDataTbl;              // 0x1240  charstats.txt
    blz::vector<D2ItemStatCostTxtRow> statsTbl;             // 0x1258  ItemStatCost.txt
    void* hStatsIdx;                                        // 0x1270
    blz::vector<short> tbl1278;                             // 0x1278
    blz::vector<D2MonEquipTxtRow> monEquipTbl;              // 0x1290  monequip.txt
    blz::vector<D2MonPetTxtRow> monPetTbl;                  // 0x12A8  MonPet.txt
    blz::vector<char> tbl12C0;                              // 0x12C0
    blz::vector<D2PetTypeTxtRow> petTypeTbl;                // 0x12D8  pettype.txt
    void* p12F0;                                            // 0x12F0
    int n12F8 = 0;                                          // 0x12F8
    blz::vector<D2ItemUICategoriesTxtRow> itemUICategoryTbl; // 0x1300  ItemUICategories.txt
    void* p1318;                                            // 0x1318
    blz::vector<D2RunewordUICategoriesTxtRow> runewordUICategoryTbl; // 0x1320  RunewordUICategories.txt
    void* p1338;                                            // 0x1338
    void* hItemTypesIdx;                                    // 0x1340
    blz::vector<D2ItemTypesTxtRow> itemTypes;               // 0x1348  ItemTypes.txt
    int n1360;                                              // 0x1360
    char _unk0x1364[0x4];
    blz::vector<D2Table02B0Row> tbl1368;                    // 0x1368
    void* p1380;                                            // 0x1380
    blz::vector<D2SetsTxtRow> setsTbl;                      // 0x1388  Sets.txt
    void* p13A0;                                            // 0x13A0
    blz::vector<D2SetItemsTxtRow> setItemsTbl;              // 0x13A8  SetItems.txt
    void* p13C0;                                            // 0x13C0
    blz::vector<D2UniqueItemsTxtRow> uniqueItemsTbl;        // 0x13C8  UniqueItems.txt
    void* p13E0;                                            // 0x13E0
    blz::vector<D2MonPropTxtRow> monPropTbl;                // 0x13E8  MonProp.txt
    void* p1400;                                            // 0x1400
    blz::vector<D2MonTypeTxtRow> monsterTypeTbl;            // 0x1408  MonType.txt
    blz::vector<D2Table02B0Row> tbl1420;                    // 0x1420
    int n1438;                                              // 0x1438
    char _unk0x143C[0x4];
    void* p1440;                                            // 0x1440
    blz::vector<D2UniqueMonsterTxtRow> uniqueMonsterTbl;    // 0x1448  monumod.txt
    blz::vector<D2LevelsTxtRow> levelDataTbl;               // 0x1460  Levels.txt
    void* p1478;                                            // 0x1478
    blz::vector<D2LevelGroupsTxtRow> levelGroupsTbl;        // 0x1480  LevelGroups.txt
    void* p1498;                                            // 0x1498
    blz::vector<D2LevelDefTxtRow> levelDefsTbl;             // 0x14A0  leveldefs.txt
    blz::vector<D2LvlPrestTxtRow> drlgPresetDefs;           // 0x14B8  LvlPrest.txt
    int nShiftedStuff;                                      // 0x14D0
    int nStuff;                                             // 0x14D4
    void* p14D8;                                            // 0x14D8
    blz::vector<D2ExperienceTxtRow> experienceTbl;          // 0x14E0  experience.txt
    blz::vector<D2DifficultyLevelsTxtRow> difficultyLevels; // 0x14F8  difficultylevels.txt
    blz::vector<D2CustomnpcsTxtRow> customNpcStats;         // 0x1510  customnpcs.txt
    blz::vector<D2ObjectsTxtRow> objectData;                // 0x1528  objects.txt
    blz::vector<D2ObjgroupTxtRow> objGroupTbl;              // 0x1540  objgroup.txt
    blz::vector<D2BeltsTxtRow> beltInitStats;               // 0x1558  belts.txt
    blz::vector<D2CubemainTxtRow> cubeRecipes;              // 0x1570  cubemain.txt
    blz::vector<D2InventoryTxtRow> inventoryInitStats;      // 0x1588  inventory.txt
    D2ItemsTblDescStrc itemsTblDesc;                        // 0x15A0
    D2MagicItemModsTblDescStrc magicItemModsDataTblDesc;    // 0x15E8
    D2RareItemModsTblDescStrc rareItemModsTblDesc;          // 0x1618
    D2QualityItemsTblDescStrc qualityItemsTblDesc;          // 0x1640  qualityitems.txt
    D2GemsTblDescStrc gemsTblDesc;                          // 0x1658  gems.txt
    D2BooksTblDescStrc booksTblDesc;                        // 0x1670  books.txt
    D2LowQualityItemsTblDescStrc lowQualityItemsTblDesc;    // 0x1688  lowqualityitems.txt
    D2ItemRatioTblDescStrc itemRatioTblDesc;                // 0x16A0  itemratio.txt
    D2GambleTblDescStrc gambleTblDesc;                      // 0x16B8  gamble.txt
    D2RuneWordsTblDescStrc runeWordsTblDesc;                // 0x1860  runes.txt
    blz::vector<D2LvlTypesTxtRow> lvlTypesTbl;              // 0x1878  LvlTypes.txt
    blz::vector<D2LvlWarpTxtRow> warpDefs;                  // 0x1890  LvlWarp.txt
    blz::vector<D2AutoMapTxtRow> autoMapTbl;                // 0x18A8  AutoMap.txt
    blz::vector<D2LvlMazeTxtRow> mazeDefs;                  // 0x18C0  LvlMaze.txt
    blz::vector<D2LvlSubTxtRow> lvlSubTbl;                  // 0x18D8  LvlSub.txt
    blz::vector<D2Table18F0Row> tbl18F0;                    // 0x18F0
    blz::vector<D2Table1908Row> tbl1908;                    // 0x1908
    blz::vector<D2Table1920Row> tbl1920;                    // 0x1920
    blz::vector<D2Table1920Row> subsFiles;                  // 0x1938
    blz::vector<D2Table1950Row> tbl1950[3];                 // 0x1950
    blz::vector<D2Table1998Row> tbl1998;                    // 0x1998
    blz::vector<D2ShrinesTxtRow> shrineDataTable;           // 0x19B0  shrines.txt
    D2Table19C8DescStrc tblDesc19C8;                        // 0x19C8
    D2Table19C8DescStrc tblDesc19F0;                        // 0x19F0
    D2Table19C8DescStrc tblDesc1A18;                        // 0x1A18
    blz::vector<D2Table1A40Row> tbl1A40;                    // 0x1A40
    blz::vector<D2Table1A40Row> tbl1A58;                    // 0x1A58
    blz::fixed_vector<D2Table1A70Row, 5> tbl1A70;           // 0x1A70
    D2Table26B8DescStrc tblDesc26B8;                        // 0x26B8
    D2TableColumnsStrc columns;                             // 0x2700
};
static_assert(sizeof(D2DataTablesStrc) == 0x2720, "D2DataTablesStrc");
static_assert(__builtin_offsetof(D2DataTablesStrc, uniqueMonsterTbl) == 0x1448 && __builtin_offsetof(D2DataTablesStrc, runeWordsTblDesc) == 0x1860, "D2DataTablesStrc");
