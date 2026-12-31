#pragma once
// The game's data tables, one set per game version: vectors of rows, with their lookups between them. A table has Blizzard's name where an assert
// prints it, else ours: the file it is loaded from (<file>Tbl), or tbl<offset>. The other members are what the verified sources read, placeholders where nobody knows. A row is D2<file>Txt, whole in D2R/TableRows.h; a file
// that doesn't include that header first gets a row of the right size without members. D2Table<offset> is a row nobody has named. Under each row stand the addresses of its vector's functions.
#include "blz/vector.h"
#include "D2R/NpcItems.h"
#include "D2R/TreasureClass.h"

struct D2ActinfoTxt;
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
struct D2Table0FF0;
struct D2Table1178;
struct D2Table1908;
struct D2Table1998;
struct D2Table1A40;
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

// Lists of plain numbers are of several types of the same size: each has functions of its own in the program. Which is which is known only
// by what the numbers do: bits are unsigned int, places in a list unsigned long long; long, unsigned long and unsigned short stand for "another one".
struct D2Table1950Row { short n00; };       // nobody reads it

struct D2PlayerClassTxtRow : D2TxtRow<D2PlayerClassTxt, 0x34> {};
// 0x000000014093B840 instance:DATATBLS_Load<D2PlayerClassTxtRow>
struct D2CodeTxtRow : D2TxtRow<D2CodeTxt, 0x4> {};
// 0x000000014093B590 instance:DATATBLS_Load<D2CodeTxtRow>
// 0x000000014093B600 instance:DATATBLS_LoadFrom<D2CodeTxtRow>
struct D2ActinfoTxtRow : D2TxtRow<D2ActinfoTxt, 0x8C> {};
// 0x000000014093B0A0 instance:DATATBLS_Load<D2ActinfoTxtRow>
struct D2IdTxtRow : D2TxtRow<D2IdTxt, 0x2> {};
// 0x000000014093B350 instance:DATATBLS_LoadFrom<D2IdTxtRow>
struct D2PropertiesTxtRow : D2TxtRow<D2PropertiesTxt, 0x30> {};
// 0x000000014097BA00 instance:DATATBLS_Load<D2PropertiesTxtRow>
#ifdef D2R_TABLE_ROWS
typedef D2PropertyGroupsTxt D2PropertyGroupsTxtRow;                // a row of its own: its members have first values
#else
struct D2PropertyGroupsTxtRow : D2TxtRow<D2PropertyGroupsTxt, 0xC8> {};
#endif
// 0x000000014097BCB0 instance:DATATBLS_Load<D2PropertyGroupsTxtRow>
struct D2StatesTxtRow : D2TxtRow<D2StatesTxt, 0x44> {};
// 0x000000014093CB10 instance:DATATBLS_Load<D2StatesTxtRow>
struct D2SoundsTxtRow : D2TxtRow<D2SoundsTxt, 0x138> {};
struct D2SoundenvironTxtRow : D2TxtRow<D2SoundenvironTxt, 0xC0> {};
struct D2HirelingTxtRow : D2TxtRow<D2HirelingTxt, 0x150> {};
struct D2NpcTxtRow : D2TxtRow<D2NpcTxt, 0x4C> {};
// 0x0000000140AADA70 instance:DATATBLS_Load<D2NpcTxtRow>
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
// 0x0000000140AABA30 instance:DATATBLS_Load<D2MonStatsTxtRow>
struct D2MonsoundsTxtRow : D2TxtRow<D2MonsoundsTxt, 0x94> {};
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
// 0x0000000140AACD00 instance:DATATBLS_Load<D2MonStatsExTxtRow>
struct D2MonPresetTxtRow : D2TxtRow<D2MonPresetTxt, 0x4> {};
// 0x0000000140AAC7A0 instance:DATATBLS_Load<D2MonPresetTxtRow>
struct D2Table0FF0Row : D2TxtRow<D2Table0FF0, 0x8> {};
struct D2WanderingMonTxtRow : D2TxtRow<D2WanderingMonTxt, 0x2> {};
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
// 0x0000000140AAE280 instance:DATATBLS_Load<D2SuperUniquesTxtRow>
struct D2MissilesTxtRow : D2TxtRow<D2MissilesTxt, 0x1CC> {};
// 0x0000000140B05BD0 instance:DATATBLS_Load<D2MissilesTxtRow>
struct D2MonLvlTxtRow : D2TxtRow<D2MonLvlTxt, 0x78> {};
// 0x0000000140AABCE0 instance:DATATBLS_Load<D2MonLvlTxtRow>
struct D2MonseqTxtRow : D2TxtRow<D2MonseqTxt, 0x6> {};
// 0x0000000140AACA50 instance:DATATBLS_Load<D2MonseqTxtRow>
struct D2Table1178Row : D2TxtRow<D2Table1178, 0x18> {};
struct D2SkillDescTxtRow : D2TxtRow<D2SkillDescTxt, 0x12C> {};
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
// 0x000000014093C5B0 instance:DATATBLS_Load<D2SkillsTxtRow>
struct D2OverlayTxtRow : D2TxtRow<D2OverlayTxt, 0xE0> {};
// 0x0000000140B2CF80 instance:DATATBLS_Load<D2OverlayTxtRow>
struct D2CharStatsTxtRow : D2TxtRow<D2CharStatsTxt, 0xD0> {};
// 0x000000014093C300 instance:DATATBLS_Load<D2CharStatsTxtRow>
struct D2ItemStatCostTxtRow : D2TxtRow<D2ItemStatCostTxt, 0x144> {};
// 0x000000014097C9E0 instance:DATATBLS_Load<D2ItemStatCostTxtRow>
struct D2MonEquipTxtRow : D2TxtRow<D2MonEquipTxt, 0x1C> {};
// 0x0000000140AAC4F0 instance:DATATBLS_Load<D2MonEquipTxtRow>
#ifdef D2R_TABLE_ROWS
typedef D2MonPetTxt D2MonPetTxtRow;                // a row of its own: its members have first values
#else
struct D2MonPetTxtRow : D2TxtRow<D2MonPetTxt, 0x44> {};
#endif
// 0x0000000140AAB780 instance:DATATBLS_Load<D2MonPetTxtRow>
struct D2PetTypeTxtRow : D2TxtRow<D2PetTypeTxt, 0xC8> {};
// 0x000000014093C050 instance:DATATBLS_Load<D2PetTypeTxtRow>
struct D2ItemUICategoriesTxtRow : D2TxtRow<D2ItemUICategoriesTxt, 0xC> {};
// 0x0000000140979C70 instance:DATATBLS_Load<D2ItemUICategoriesTxtRow>
struct D2RunewordUICategoriesTxtRow : D2TxtRow<D2RunewordUICategoriesTxt, 0x8> {};
// 0x0000000140979F20 instance:DATATBLS_Load<D2RunewordUICategoriesTxtRow>
struct D2ItemTypesTxtRow : D2TxtRow<D2ItemTypesTxt, 0xE8> {};
// 0x000000014097B1F0 instance:DATATBLS_Load<D2ItemTypesTxtRow>
struct D2SetsTxtFileRow { char aData[0x12C]; };                                             // what is in the file: up to 0x12C
struct D2SetsTxtRow : D2TxtRow<D2SetsTxt, 0x160>
{
    D2SetsTxtRow(const D2SetsTxtFileRow& tRow);   // 0x000000014098A210
};
// 0x000000014097C970 instance:DATATBLS_Load<D2SetsTxtRow>
#ifdef D2R_TABLE_ROWS
typedef D2SetItemsTxt D2SetItemsTxtRow;                // a row of its own: its members have first values
#else
struct D2SetItemsTxtRow : D2TxtRow<D2SetItemsTxt, 0x1CC> {};
#endif
// 0x000000014097C4C0 instance:DATATBLS_Load<D2SetItemsTxtRow>
#ifdef D2R_TABLE_ROWS
typedef D2UniqueItemsTxt D2UniqueItemsTxtRow;                // a row of its own: its members have first values
#else
struct D2UniqueItemsTxtRow : D2TxtRow<D2UniqueItemsTxt, 0x15C> {};
#endif
// 0x000000014097CC90 instance:DATATBLS_Load<D2UniqueItemsTxtRow>
struct D2MonPropTxtRow : D2TxtRow<D2MonPropTxt, 0x138> {};
// 0x0000000140AACFB0 instance:DATATBLS_Load<D2MonPropTxtRow>
struct D2MonTypeTxtRow : D2TxtRow<D2MonTypeTxt, 0xC> {};
// 0x0000000140AAD7C0 instance:DATATBLS_Load<D2MonTypeTxtRow>
struct D2UniqueMonsterTxtRow : D2TxtRow<D2UniqueMonsterTxt, 0x20> {};
// 0x0000000140AAD510 instance:DATATBLS_Load<D2UniqueMonsterTxtRow>
struct D2LevelsTxtRow : D2TxtRow<D2LevelsTxt, 0x18C> {};
// 0x00000001409BC3B0 instance:DATATBLS_Load<D2LevelsTxtRow>
#ifdef D2R_TABLE_ROWS
typedef D2LevelGroupsTxt D2LevelGroupsTxtRow;                // a row of its own: its members have first values
#else
struct D2LevelGroupsTxtRow : D2TxtRow<D2LevelGroupsTxt, 0x18> {};
#endif
// 0x00000001409BC660 instance:DATATBLS_Load<D2LevelGroupsTxtRow>
struct D2LevelDefTxtRow : D2TxtRow<D2LevelDefTxt, 0x9C> {};
// 0x00000001409BB960 instance:DATATBLS_LoadFrom<D2LevelDefTxtRow>
struct D2LvlPrestTxtRow : D2TxtRow<D2LvlPrestTxt, 0x1AC> {};
// 0x00000001409BC100 instance:DATATBLS_Load<D2LvlPrestTxtRow>
struct D2ExperienceTxtRow : D2TxtRow<D2ExperienceTxt, 0x24> {};
// 0x000000014093BDA0 instance:DATATBLS_Load<D2ExperienceTxtRow>
struct D2DifficultyLevelsTxtRow : D2TxtRow<D2DifficultyLevelsTxt, 0x84> {};
// 0x000000014093BAF0 instance:DATATBLS_Load<D2DifficultyLevelsTxtRow>
struct D2CustomnpcsTxtRow : D2TxtRow<D2CustomnpcsTxt, 0x10E> {};
// 0x0000000140AAC240 instance:DATATBLS_Load<D2CustomnpcsTxtRow>
struct D2ObjectsTxtRow : D2TxtRow<D2ObjectsTxt, 0x168> {};
// 0x0000000140A87510 instance:DATATBLS_Load<D2ObjectsTxtRow>
struct D2ObjgroupTxtRow : D2TxtRow<D2ObjgroupTxt, 0x30> {};
// 0x0000000140A87260 instance:DATATBLS_Load<D2ObjgroupTxtRow>
struct D2BeltsTxtRow : D2TxtRow<D2BeltsTxt, 0x120> {};
// 0x0000000140B127D0 instance:DATATBLS_Load<D2BeltsTxtRow>
struct D2CubemainTxtRow : D2TxtRow<D2CubemainTxt, 0x158> {};
// 0x0000000140B58230 instance:DATATBLS_Load<D2CubemainTxtRow>
struct D2InventoryTxtRow : D2TxtRow<D2InventoryTxt, 0xF0> {};
// 0x0000000140B0EB20 instance:DATATBLS_Load<D2InventoryTxtRow>
#ifdef D2R_TABLE_ROWS
typedef D2ItemsTxt D2ItemsTxtRow;             // it has a constructor of its own, which a row around it would double
#else
struct D2ItemsTxtRow : D2TxtRow<D2ItemsTxt, 0x1C0> {};
#endif
// 0x000000014097AF40 instance:DATATBLS_Load<D2ItemsTxt>
struct D2MagicAffixTxtRow : D2TxtRow<D2MagicAffixTxt, 0x8C> {};
// 0x000000014097B750 instance:DATATBLS_Load<D2MagicAffixTxtRow>
struct D2RareAffixTxtRow : D2TxtRow<D2RareAffixTxt, 0x48> {};
// 0x000000014097BF60 instance:DATATBLS_Load<D2RareAffixTxtRow>
struct D2QualityitemsTxtRow : D2TxtRow<D2QualityitemsTxt, 0x2C> {};
// 0x000000014097A730 instance:DATATBLS_Load<D2QualityitemsTxtRow>
struct D2GemsTxtRow : D2TxtRow<D2GemsTxt, 0xC0> {};
// 0x000000014097A480 instance:DATATBLS_Load<D2GemsTxtRow>
struct D2BooksTxtRow : D2TxtRow<D2BooksTxt, 0x20> {};
// 0x000000014097A1D0 instance:DATATBLS_Load<D2BooksTxtRow>
struct D2LowqualityitemsTxtRow : D2TxtRow<D2LowqualityitemsTxt, 0x22> {};
// 0x000000014097B4A0 instance:DATATBLS_Load<D2LowqualityitemsTxtRow>
struct D2ItemratioTxtRow : D2TxtRow<D2ItemratioTxt, 0x44> {};
// 0x000000014097AC90 instance:DATATBLS_Load<D2ItemratioTxtRow>
struct D2RunesTxtRow : D2TxtRow<D2RunesTxt, 0xE8> {};
// 0x000000014097C210 instance:DATATBLS_Load<D2RunesTxtRow>
struct D2LvlTypesTxtRow : D2TxtRow<D2LvlTypesTxt, 0x781> {};
// 0x00000001409BBBA0 instance:DATATBLS_Load<D2LvlTypesTxtRow>
struct D2LvlWarpTxtRow : D2TxtRow<D2LvlWarpTxt, 0x60> {};
// 0x00000001409BCB80 instance:DATATBLS_Load<D2LvlWarpTxtRow>
struct D2LvlMazeTxtRow : D2TxtRow<D2LvlMazeTxt, 0x1C> {};
// 0x00000001409BBE50 instance:DATATBLS_Load<D2LvlMazeTxtRow>
struct D2LvlSubTxtFileRow { char aData[0x158]; };
struct D2LvlSubTxtRow : D2TxtRow<D2LvlSubTxt, 0x2F0>
{
    D2LvlSubTxtRow(const D2LvlSubTxtFileRow& tRow);   // 0x00000001409C3CF0
};
// 0x00000001409BCB10 instance:DATATBLS_Load<D2LvlSubTxtRow>
struct D2Table1908Row : D2TxtRow<D2Table1908, 0x100> {};
#ifdef D2R_TABLE_ROWS
typedef D2Table1998 D2Table1998Row;
#else
struct D2Table1998Row
{
    blz::vector<D2NpcItemStrc> list00;      // 0x00
    blz::vector<unsigned int> list18;       // 0x18
};
#endif
struct D2ShrinesTxtRow : D2TxtRow<D2ShrinesTxt, 0x1C> {};
// 0x0000000140A877C0 instance:DATATBLS_Load<D2ShrinesTxtRow>
struct D2Table1A40Row : D2TxtRow<D2Table1A40, 0x24> {};

// Five acts: these have their elements inside.
struct D2Table0DA8Row { char aData[0x18]; };

// The tables that come with something of their own. Two have Blizzard's names, runeWordsTblDesc and magicItemModsDataTblDesc with itemMods in it;
// the others are named after them.
struct D2ActListsStrc
{
    blz::embedded_vector<D2Table0DA8Row, 5> aLists[3]; // 0x00
};
struct D2ItemsTblDescStrc
{
    blz::vector<D2ItemsTxtRow> items;       // 0x00
    void* pWeapons;                         // 0x18
    void* pArmor;                           // 0x20
    void* pMisc;                            // 0x28
    blz::vector<unsigned short> tbl30;      // 0x30
};
struct D2MagicItemModsTblDescStrc
{
    blz::vector<D2MagicAffixTxtRow> itemMods;// 0x00
    void* pSuffixes;                        // 0x18
    void* pPrefixes;                        // 0x20
    void* pAutoMagic;                       // 0x28
};
struct D2RareItemModsTblDescStrc
{
    blz::vector<D2RareAffixTxtRow> itemMods;// 0x00
    void* pSuffixes;                        // 0x18
    void* pPrefixes;                        // 0x20
};
struct D2QualityItemsTblDescStrc { blz::vector<D2QualityitemsTxtRow> qualityItems; };
struct D2GemsTblDescStrc { blz::vector<D2GemsTxtRow> gems; };
struct D2BooksTblDescStrc { blz::vector<D2BooksTxtRow> books; };
struct D2LowQualityItemsTblDescStrc { blz::vector<D2LowqualityitemsTxtRow> lowQualityItems; };
struct D2ItemRatioTblDescStrc { blz::vector<D2ItemratioTxtRow> itemRatios; };
struct D2GambleTblDescStrc
{
    blz::vector<unsigned long> items;       // 0x00  gamble.txt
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
    void* hRangeIdx;                        // 0x00
    blz::vector<D2IdTxtRow> monStatsIds;    // 0x08
    void* hMonStatsIdsIdx;                  // 0x20
    blz::vector<D2IdTxtRow> skillDescIds;   // 0x28
    void* hSkillDescIdsIdx;                 // 0x40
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
    void* hBodyLocsCodeIdx;                                 // 0x038
    blz::vector<D2CodeTxtRow> storePageTbl;                 // 0x040  StorePage.txt
    void* hStorePageCodeIdx;                                // 0x058
    blz::vector<D2CodeTxtRow> elemTypesTbl;                 // 0x060  ElemTypes.txt
    void* hElemTypesCodeIdx;                                // 0x078
    blz::vector<D2CodeTxtRow> hitClassTbl;                  // 0x080  HitClass.txt
    void* hHitClassCodeIdx;                                 // 0x098
    blz::vector<D2CodeTxtRow> monModeTbl;                   // 0x0A0  MonMode.txt
    void* hMonModeCodeIdx;                                  // 0x0B8
    blz::vector<D2CodeTxtRow> plrModeTbl;                   // 0x0C0  PlrMode.txt
    void* hPlrModeCodeIdx;                                  // 0x0D8
    blz::vector<D2CodeTxtRow> actCodeTbl;                   // 0x0E0  actinfo.txt
    void* hActInfoCodeIdx;                                  // 0x0F8
    blz::vector<D2ActinfoTxtRow> actInfoTbl;                // 0x100  actinfo.txt
    blz::vector<D2CodeTxtRow> skillCalcTbl;                 // 0x118  skillcalc.txt
    void* hSkillCalcIdx;                                    // 0x130
    blz::vector<char> skillsCode;                           // 0x138
    blz::vector<char> skillDescCode;                        // 0x150
    blz::vector<D2CodeTxtRow> missCalcTbl;                  // 0x168  misscalc.txt
    void* hMissCalcIdx;                                     // 0x180
    blz::vector<char> missCode;                             // 0x188
    blz::vector<D2IdTxtRow> skillNameTbl;                   // 0x1A0  skills.txt
    void* hSkillNameIdx;                                    // 0x1B8
    blz::vector<D2IdTxtRow> eventsTbl;                      // 0x1C0  events.txt
    void* hEventsCodeIdx;                                   // 0x1D8
    blz::vector<D2CodeTxtRow> monsterComponentTbl;          // 0x1E0  compcode.txt
    void* hCompCodeIdx;                                     // 0x1F8
    blz::vector<D2IdTxtRow> monAiTbl;                       // 0x200  monai.txt
    void* hMonAiCodeIdx;                                    // 0x218
    void* hItemIdx;                                         // 0x220
    blz::vector<char> itemsCode;                            // 0x228
    blz::vector<D2PropertiesTxtRow> magicPropCodeTbl;       // 0x240  Properties.txt
    blz::vector<D2PropertyGroupsTxtRow> magicPropGroupCodeTbl;// 0x258  PropertyGroups.txt
    void* hPropertiesIdx;                                   // 0x270
    void* hPropertyGroupsIdx;                               // 0x278
    void* hRunesIdx;                                        // 0x280
    void* hObjectsIdx;                                      // 0x288
    blz::vector<D2StatesTxtRow> statesTbl;                  // 0x290  states.txt
    void* hStatesIdx;                                       // 0x2A8
    blz::vector<unsigned int> stateFlagBits;                // 0x2B0
    void* apStateFlags[43];                                 // 0x2C8
    blz::vector<short> tPgsvStates;                         // 0x420
    blz::vector<short> tCurseStates;                        // 0x438
    blz::vector<short> tCurableStates;                      // 0x450
    blz::vector<short> tDisguiseStates;                     // 0x468
    blz::vector<short> tRestrictStates;                     // 0x480
    blz::vector<short> tActiveStates;                       // 0x498
    blz::vector<short> tItemTypeStates;                     // 0x4B0
    blz::vector<short> tVfxWeaponStates;                    // 0x4C8
    blz::vector<D2SoundsTxtRow> soundsTbl;                  // 0x4E0  sounds.txt
    void* hSoundsIdx;                                       // 0x4F8
    blz::vector<D2SoundenvironTxtRow> soundEnvironTbl;      // 0x500  soundenviron.txt
    void* hSoundEnvironIdx;                                 // 0x518
    blz::vector<D2HirelingTxtRow> hirelingStats;            // 0x520  hireling.txt
    int anHirelingFirst[2][256];                            // 0x538
    blz::vector<D2NpcTxtRow> npcTbl;                        // 0xD38  npc.txt
    blz::vector<D2CodeTxtRow> colorsTbl;                    // 0xD50  colors.txt
    void* hColorsCodeIdx;                                   // 0xD68
    void* hTreasureClassIdx;                                // 0xD70
    blz::vector<D2TreasureClass> treasureClassExTbl;        // 0xD78
    blz::vector<char> tcCode;                               // 0xD90
    D2ActListsStrc actLists;                                // 0xDA8
    blz::vector<D2MonStatsTxtRow> monsterStats;             // 0xF58  monstats.txt
    void* hMonsterStatsIdx;                                 // 0xF70
    blz::vector<D2MonsoundsTxtRow> monSoundsTbl;            // 0xF78  monsounds.txt
    void* hMonSoundsIdx;                                    // 0xF90
    blz::vector<D2MonStatsExTxtRow> monsterStatsEx;         // 0xF98  monstats2.txt
    void* hMonStats2Idx;                                    // 0xFB0
    blz::vector<D2IdTxtRow> monPlaceTbl;                    // 0xFB8  MonPlace.txt
    void* hMonPlaceCodeIdx;                                 // 0xFD0
    blz::vector<D2MonPresetTxtRow> monPresetTbl;            // 0xFD8  MonPreset.txt
    blz::embedded_vector<D2Table0FF0Row, 5> tbl0FF0;        // 0xFF0
    blz::embedded_vector<int, 5> tbl1030;                   // 0x1030
    blz::vector<D2WanderingMonTxtRow> wanderingMonTbl;      // 0x1060  wanderingmon.txt
    blz::vector<D2SuperUniquesTxtRow> superUniqueTbl;       // 0x1078  SuperUniques.txt
    void* hSuperUniquesIdx;                                 // 0x1090
    unsigned short pwSuperUniqueLookup[68];                 // 0x1098
    blz::vector<D2MissilesTxtRow> missileStats;             // 0x1120  missiles.txt
    void* hMissileStatsIdx;                                 // 0x1138
    blz::vector<D2MonLvlTxtRow> monLvlStats;                // 0x1140  MonLvl.txt
    blz::vector<D2MonseqTxtRow> monSeqTbl;                  // 0x1158  monseq.txt
    void* hMonSeqIdx;                                       // 0x1170
    blz::vector<D2Table1178Row> monSeqLookup;               // 0x1178
    blz::vector<D2SkillDescTxtRow> skillDescTbl;            // 0x1190  skilldesc.txt
    void* hSkillDescIdx;                                    // 0x11A8
    blz::vector<D2SkillsTxtRow> skillDataTbl;               // 0x11B0  skills.txt
    void* hSkillsIdx;                                       // 0x11C8
    blz::vector<int> numSkillsByClass;                      // 0x11D0
    int nMaxSkillsForAnyClass;                              // 0x11E8
    char _unk0x11EC[0x4];
    blz::vector<short> skillsByClass;                       // 0x11F0
    blz::vector<short> passiveSkills;                       // 0x1208
    void* hOverlayIdx;                                      // 0x1220
    blz::vector<D2OverlayTxtRow> overlayStats;              // 0x1228  Overlay.txt
    blz::vector<D2CharStatsTxtRow> plrDataTbl;              // 0x1240  charstats.txt
    blz::vector<D2ItemStatCostTxtRow> statsTbl;             // 0x1258  ItemStatCost.txt
    void* hStatsIdx;                                        // 0x1270
    blz::vector<short> itemStatCostSorted;                  // 0x1278
    blz::vector<D2MonEquipTxtRow> monEquipTbl;              // 0x1290  monequip.txt
    blz::vector<D2MonPetTxtRow> monPetTbl;                  // 0x12A8  MonPet.txt
    blz::vector<char> monCode;                              // 0x12C0
    blz::vector<D2PetTypeTxtRow> petTypeTbl;                // 0x12D8  pettype.txt
    void* hPetTypeIdx;                                      // 0x12F0
    int nPetTypePoolCount = 0;                              // 0x12F8
    blz::vector<D2ItemUICategoriesTxtRow> itemUICategoryTbl;// 0x1300  ItemUICategories.txt
    void* hItemUICategoriesIdx;                             // 0x1318
    blz::vector<D2RunewordUICategoriesTxtRow> runewordUICategoryTbl;// 0x1320  RunewordUICategories.txt
    void* hRunewordUICategoriesIdx;                         // 0x1338
    void* hItemTypesIdx;                                    // 0x1340
    blz::vector<D2ItemTypesTxtRow> itemTypes;               // 0x1348  ItemTypes.txt
    int nItemTypesLookupCount;                              // 0x1360
    char _unk0x1364[0x4];
    blz::vector<unsigned int> itemTypesLookup;              // 0x1368
    void* hSetsIdx;                                         // 0x1380
    blz::vector<D2SetsTxtRow> setsTbl;                      // 0x1388  Sets.txt
    void* hSetItemsIdx;                                     // 0x13A0
    blz::vector<D2SetItemsTxtRow> setItemsTbl;              // 0x13A8  SetItems.txt
    void* hUniqueItemsIdx;                                  // 0x13C0
    blz::vector<D2UniqueItemsTxtRow> uniqueItemsTbl;        // 0x13C8  UniqueItems.txt
    void* hMonPropIdx;                                      // 0x13E0
    blz::vector<D2MonPropTxtRow> monPropTbl;                // 0x13E8  MonProp.txt
    void* hMonTypeIdx;                                      // 0x1400
    blz::vector<D2MonTypeTxtRow> monsterTypeTbl;            // 0x1408  MonType.txt
    blz::vector<unsigned int> monTypeLookup;                // 0x1420
    int nMonTypeLookupCount;                                // 0x1438
    char _unk0x143C[0x4];
    void* hMonUmodIdx;                                      // 0x1440
    blz::vector<D2UniqueMonsterTxtRow> uniqueMonsterTbl;    // 0x1448  monumod.txt
    blz::vector<D2LevelsTxtRow> levelDataTbl;               // 0x1460  Levels.txt
    void* hLevelsIdx;                                       // 0x1478
    blz::vector<D2LevelGroupsTxtRow> levelGroupsTbl;        // 0x1480  LevelGroups.txt
    void* hLevelGroupsIdx;                                  // 0x1498
    blz::vector<D2LevelDefTxtRow> levelDefsTbl;             // 0x14A0  leveldefs.txt
    blz::vector<D2LvlPrestTxtRow> drlgPresetDefs;           // 0x14B8  LvlPrest.txt
    int nItemStatCostBits;                                  // 0x14D0
    int nItemStatCostMask;                                  // 0x14D4
    void* pAnimData;                                        // 0x14D8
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
    blz::vector<long> autoMapTbl;                           // 0x18A8  AutoMap.txt
    blz::vector<D2LvlMazeTxtRow> mazeDefs;                  // 0x18C0  LvlMaze.txt
    blz::vector<D2LvlSubTxtRow> lvlSubTbl;                  // 0x18D8  LvlSub.txt
    blz::vector<unsigned long long> lvlSubTypeLookup;       // 0x18F0
    blz::vector<D2Table1908Row> lvlTypesCompiled;           // 0x1908
    blz::vector<void*> lvlPresetServerTbl;                  // 0x1920
    blz::vector<void*> subsFiles;                           // 0x1938
    blz::vector<D2Table1950Row> uniqueNameParts[3];         // 0x1950, name not confirmed by code
    blz::vector<D2Table1998Row> vendorTbl;                  // 0x1998
    blz::vector<D2ShrinesTxtRow> shrineDataTable;           // 0x19B0  shrines.txt
    D2Table19C8DescStrc plrTypePlrMode;                     // 0x19C8, name not confirmed by code
    D2Table19C8DescStrc monModeTokens;                      // 0x19F0, name not confirmed by code
    D2Table19C8DescStrc objectTokensMode;                   // 0x1A18, name not confirmed by code
    blz::vector<D2Table1A40Row> compositTbl;                // 0x1A40, name not confirmed by code
    blz::vector<D2Table1A40Row> armTypeTbl;                 // 0x1A58, name not confirmed by code
    blz::embedded_vector<blz::embedded_vector<int, 150>, 5> objPresets; // 0x1A70  objpreset.txt: an act's classes, by index
    D2Table26B8DescStrc skillsLoadDesc;                     // 0x26B8
    D2TableColumnsStrc columns;                             // 0x2700
};
static_assert(sizeof(D2DataTablesStrc) == 0x2720, "D2DataTablesStrc");
static_assert(__builtin_offsetof(D2DataTablesStrc, uniqueMonsterTbl) == 0x1448 && __builtin_offsetof(D2DataTablesStrc, runeWordsTblDesc) == 0x1860, "D2DataTablesStrc");
