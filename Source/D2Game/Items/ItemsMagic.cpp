// Source/D2Game/Items/ItemsMagic.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 33 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include "D2Assert.h"
#include "Fog/NarrowCast.h"
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "D2Game/ItemsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Array_140E7EF00;
struct D2DynamicPathStrc;
struct D2ItemCreateStrc;
struct D2ItemsTxt;
struct D2RareAffixTable;
struct D2SetItemsTxt;
struct D2SkillsTxt_in7A240;
struct D2StatListExStrc;
struct D2WeightedRowStrc;
struct Element_140E7EF00;
struct Object_140B1B7D0;
struct Object_140B1B990;
struct Object_140E795C0;
struct Object_140E795C0_1;
struct Object_140E79820;
struct Object_140E79820_1;
struct Object_140E79820_2;
struct Object_140E79820_3;
struct Object_140E79820_4;
struct Object_140E79DE0;
struct Object_140E79E40;
struct Object_140E79E40_in7B110;
struct Object_140E79E40_in7B930;
struct Object_140E79E40_in7BB70;
struct Object_140E79ED0;
struct Object_140E7A240;
struct Object_140E7A240_3;
struct Object_140E7A240_5;
struct Object_140E7A240_6;
struct Object_140E7ABE0;
struct Object_140E7ABE0_1;
struct Object_140E7ABE0_2;
struct Object_140E7ABE0_3;
struct Object_140E7ABE0_4;
struct Object_140E7ABE0_5;
struct Object_140E7ABE0_6;
struct Object_140E7B020;
struct Object_140E7B110;
struct Object_140E7B110_1;
struct Object_140E7B110_2;
struct Object_140E7B930;
struct Object_140E7BB70;
struct Object_140E7BDC0;
struct Object_140E7C210;
struct Object_140E7C210_1;
struct Object_140E7C210_2;
struct Object_140E7C210_3;
struct Object_140E7CBE0_1;
struct Object_140E7CBE0_2;
struct Object_140E7D090;
struct Object_140E7D090_1;
struct Object_140E7D2D0;
struct Object_140E7D6F0;
struct Object_140E7ED40;
struct Object_140E7EDF0;
struct Object_140E7EE60;
struct Object_140E7EE80;
struct Object_140E7EF60;
struct Object_140E7F280;
struct Object_140E7F2A0;

typedef struct D2SeedStrc D2SeedStrc;
typedef struct Object_140E79ED0 Object_140E79ED0;
typedef struct UNIT UNIT;

struct Array_140E7EF00
{
    Element_140E7EF00& operator[](unsigned long long);   // 0x0000000140E7EF00
    void* _unk0x00[1];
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
struct D2RareAffixTable
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    Object_140B1B990* p18;                  // 0x18
    Object_140B1B990* p20;                  // 0x20
};
struct D2SetItemsTxt
{
    char _unk0x00[0x22];
    unsigned short nVersion;                // 0x22
    char _unk0x24[0x4];
    int dwItemCode;                         // 0x28
    unsigned char anFlags[4];               // 0x2C
    short nSetId;                           // 0x30
    char _unk0x32[0x2];
    short nLevel;                           // 0x34
    int nRarity;                            // 0x38
    char _unk0x3C[0x4E];
    unsigned short nSeasonFirst;            // 0x8A
    unsigned short nSeasonLast;             // 0x8C
    int nCondition;                         // 0x90
    char _unk0x94[0x138];
};
struct Object_140E7A240_5
{
    char _unk0x00[0x6];
};
struct D2SkillsTxt_in7A240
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
struct D2WeightedRowStrc
{
    int nRow;                               // 0x00
    int nWeight;                            // 0x04
};
struct Object_140B1B7D0
{
    char _unk0x00[0x22];
    unsigned short n22;                     // 0x22
    char _unk0x24[0x30];
    unsigned char n54;                      // 0x54
    char _unk0x55[0x3];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    unsigned char n64;                      // 0x64
    char _unk0x65[0x1];
    unsigned char n66;                      // 0x66
    char _unk0x67[0x1B];
    unsigned char n82;                      // 0x82
    char _unk0x83[0x9];
};
struct Object_140B1B990
{
    char _unk0x00[0x48];
};
struct Object_140E795C0
{
    unsigned char n00;                      // 0x00
};
struct Object_140E795C0_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_140E79820
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x8C];
    int anA8[1];                            // 0xA8
    char _unk0xAC[0x8];
    int anB4[1];                            // 0xB4
};
struct Object_140E79820_1
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};
struct Object_140E79820_2
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};
struct Object_140E79820_3
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};
struct Object_140E79820_4
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};
struct Object_140E79DE0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140E79E40
{
    char _unk0x00[0x10];
};
struct Object_140E79E40_in7B110
{
    char _unk0x00[0x2000];
};
struct Object_140E79E40_in7B930
{
    char _unk0x00[0x2000];
};
struct Object_140E79E40_in7BB70
{
    char _unk0x00[0x2000];
};
struct Object_140E79ED0
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140E7A240
{
    void* _unk0x00[44];
};
struct Object_140E7A240_3
{
    int n00;                            // 0x00
};
struct Object_140E7A240_6
{
    int _unk0x00[1];
};
struct Object_140E7ABE0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_140E7ABE0_1
{
    int _unk0x00[35];
};
struct Object_140E7ABE0_2
{
    char _unk0x00[0x22];
    unsigned short n22;                 // 0x22
    char _unk0x24[0x30];
    unsigned char n54;                  // 0x54
    char _unk0x55[0x3];
    int n58;                            // 0x58
};
struct Object_140E7ABE0_3
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140E7ABE0_5
{
    long long _unk0x00[2];
};
struct Object_140E7ABE0_4
{
    Object_140E7ABE0_5 a00[512];
};
struct Object_140E7ABE0_6
{
    int n00;                            // 0x00
};
struct Object_140E7B020
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};
struct Object_140E7B110
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    Object_140B1B7D0* p18;                  // 0x18
    Object_140B1B7D0* p20;                  // 0x20
    Object_140B1B7D0* p28;                  // 0x28
};
struct Object_140E7B110_1
{
    char _unk0x00[0x8C];
};
struct Object_140E7B110_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140B1B7D0* p08;                  // 0x08
};
struct Object_140E7B930
{
    char _unk0x00[0x48];
};
struct Object_140E7BB70
{
    char _unk0x00[0x48];
};
struct Object_140E7BDC0
{
    char _unk0x00[0xA8];
    int aA8[3];
    int aB4[1];
};
struct Object_140E7C210
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};
struct Object_140E7C210_1
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};
struct Object_140E7C210_2
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};
struct Object_140E7C210_3
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};
struct Object_140E7CBE0_1
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    char _unk0x06[0x6];
    int n0C;                                // 0x0C
    char _unk0x10[0x120];
    Object_140E7CBE0_2* ap130[1];           // 0x130
    char _unk0x138[0x28];
};
struct Object_140E7CBE0_2
{
    short n00;                              // 0x00
    char _unk0x02[0x26];
    int n28;                                // 0x28
    unsigned char an2C[1];                  // 0x2C
    char _unk0x2D[0x5D];
    short n8A;                              // 0x8A
    short n8C;                              // 0x8C
    char _unk0x8E[0x2];
    int n90;                                // 0x90
};
struct Object_140E7D090
{
    unsigned char n00;                      // 0x00
};
struct Object_140E7D090_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xF];
};
struct Object_140E7D2D0
{
    unsigned char n00;                  // 0x00
};
struct Object_140E7D6F0
{
    unsigned char n00;                  // 0x00
};
struct Object_140E7ED40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x14F];
    unsigned char n150;                 // 0x150
};
struct Object_140E7EDF0
{
    unsigned char n00;                      // 0x00
};
struct Object_140E7EE60
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};
struct Object_140E7EE80
{
    unsigned char n00;                      // 0x00
};
struct Object_140E7EF60
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};
struct Object_140E7F280
{
    char _unk0x00[0x150];
    bool b150;                              // 0x150
};
struct Object_140E7F2A0
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};

extern char g_0000000145D71230[];   // 0x0000000145D71230
extern unsigned int gdwBitMasks[];   // 0x0000000146016440


void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0

static int sub_0000000140E79DE0(void* pArg1, void* pArg2, int nArg3, int nArg4);
static int sub_0000000140E79E40(Object_140E79E40* pArg1, int nArg2, int nArg3);
static int SKILLITEM_PercentWithMinimum(int nArg1, int nArg2, int nArg3);
static void ITEMS_AssignLegacyStaffMods(UNIT* pArg1, int nArg2, int nArg3, int nArg4);
static void ITEMS_AssignModernStaffMods(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);
static int ITEMS_RollMagicAffixesOld(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6);
static int ITEMMODS_HasAffixWithGroup(UNIT* pArg1, int nArg2);
static unsigned short ITEMS_RollMagicAffixesNew(UNIT* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7);
static int SKILLITEM_RollRareAffixLegacy(UNIT* pArg1, int nArg2);
static int SKILLITEM_RollRareAffix(UNIT* pArg1, int nArg2);
static int ITEMS_RollRareItemNew(void* pArg1, Object_140E7BDC0* pArg2);
static int ITEMS_RollLegacyRareItem(UNIT* pArg1, void* pArg2);
static int ITEMS_RollSetItemRecord(D2GameStrc* ptGame, UNIT* hItem, D2ItemCreateStrc* ptCreate);
static int sub_0000000140E7CBE0(D2GameStrc* pArg1, UNIT* pArg2, void** pArg3);
static int ITEMS_RollSuperiorItemRecord(UNIT* pArg1, void* pArg2);


// 0x0000000140E79290
void ITEMS_AssignStaffModsForFormat(UNIT* pArg1, D2ItemCreateStrc* pArg2)
{
    int nLocal1 = ITEMS_GetStaffMods(pArg1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nLocal1 >= 0 && nLocal1 < DataTablesGetNumPlayerClass(nLocal2))
    {
        int nSkillCount = SKILLS_GetPlayerSkillCount(nLocal2, nLocal1);
#line 332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp"
        D2_ASSERT(nSkillCount > 0);
        if (nSkillCount <= 0)
            return;
        int nLocal3 = SKILLS_GetClassSkillId(nLocal2, nLocal1, 0);
        int nLocal4 = pArg2->nItemLevel;
        if (!ItemGetVersion(pArg1))
        {
            ITEMS_AssignLegacyStaffMods(pArg1, nLocal4, nLocal3, nSkillCount);
            return;
        }
        int nLocal5 = (*(int*)&pArg2->dwFlags) & 0x20 ? pArg2->nItemLevel : 0;
        ITEMS_AssignModernStaffMods((D2GameStrc*)((*(void**)&pArg2->ptGame)), pArg1, nLocal4, nLocal3, nSkillCount, nLocal5);
    }
}

// 0x0000000140E793E0
unsigned short ITEMS_RollMagicAffixes(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (ItemGetVersion(pArg1) >= 1)
    {
        return ((unsigned short(*)(UNIT*, int, int, int, int, int, int))ITEMS_RollMagicAffixesNew)(pArg1, nArg2, nArg3, nArg4, nArg5, nArg6, 0);
    }
    else
    {
        return (unsigned short)ITEMS_RollMagicAffixesOld(pArg1, nArg2, nArg3, nArg4, nArg5, nArg6);
    }
}

// 0x0000000140E79470
unsigned short sub_0000000140E79470(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    if (ItemGetVersion((UNIT*)pArg1) >= 1)
    {
        return ((unsigned short(*)(UNIT*, int, int, int, int, int, int))ITEMS_RollMagicAffixesNew)((UNIT*)pArg1, nArg2, nArg3, nArg4, nArg5, nArg6, nArg7);
    }
    else
    {
        return (unsigned short)ITEMS_RollMagicAffixesOld(pArg1, nArg2, nArg3, nArg4, nArg5, nArg6);
    }
}

// 0x0000000140E79510
unsigned short ITEMS_RollTemperedItemAffix(void* pArg1, int nArg2)
{
    if (ItemGetVersion((UNIT*)pArg1) >= 1)
    {
        return (unsigned short)SKILLITEM_RollRareAffix((UNIT*)pArg1, nArg2);
    }
    else
    {
        return (unsigned short)SKILLITEM_RollRareAffixLegacy((UNIT*)pArg1, nArg2);
    }
}

// 0x0000000140E79560
int D2GAME_RollRareItem(void* pArg1, void* pArg2)
{
    if (!ITEMS_CanBeRare((UNIT*)pArg1))
        return 0;
    if (ItemGetVersion((UNIT*)pArg1) >= 1)
        return ITEMS_RollRareItemNew(pArg1, (Object_140E7BDC0*)pArg2);
    else
        return ITEMS_RollLegacyRareItem((UNIT*)pArg1, pArg2);
}

// 0x0000000140E795C0
int ITEMS_FindBookRecordIndex(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140E795C0* pLocal2 = (Object_140E795C0*)sub_000000014095EE10(nLocal1);
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp", 0x4B1));
    if (!pLocal2)
        return -1;
    long long nLocal4 = (long long)sub_00000001409A1AF0(&pLocal2->n00);
    if (!pLocal3)
        return sub_0000000140382210((unsigned long long)(sub_00000001409A1AF0(&pLocal2->n00)));
    Object_140E795C0_1* pLocal5 = (Object_140E795C0_1*)sub_0000000140999440(&pLocal2->n00);
    for (long long nLocal6 = 0; (unsigned long long)nLocal6 < (unsigned long long)sub_00000001409A1AF0(&pLocal2->n00); ++nLocal6)
    {
        Object_140E795C0_1* pLocal7 = &pLocal5[nLocal6];
        if (nArg2 != 0)
        {
            if (pLocal3->n80 == pLocal7->n18)
            {
                nLocal4 = nLocal6;
                break;
            }
        }
        else if (pLocal3->n80 == pLocal7->n1C)
        {
            nLocal4 = nLocal6;
            break;
        }
    }
    return sub_0000000140382210((unsigned long long)((void*)nLocal4));
}

// 0x0000000140E79720
void sub_0000000140E79720(void* pArg1, void* pArg2, void* pArg3)
{
    if (ItemGetVersion((UNIT*)pArg2) >= 1)
    {
        ITEMS_RollSetItemRecord((D2GameStrc*)pArg1, (UNIT*)pArg2, (D2ItemCreateStrc*)pArg3);
        return;
        return;
    }
    sub_0000000140E7CBE0((D2GameStrc*)pArg1, (UNIT*)pArg2, (void**)pArg3);
}

// 0x0000000140E79780
int ITEMS_RollSuperiorItem(UNIT* pArg1, D2ItemDropStrc* pArg2)
{
    if (ItemGetVersion(pArg1) >= 1)
    {
        return ITEMS_RollSuperiorItemRecord(pArg1, pArg2);
    }
    else
    {
        return ITEMS_RollSuperiorItemRecord(pArg1, pArg2);
    }
}

// 0x0000000140E79820
int sub_0000000140E79820(UNIT* pArg1, Object_140E79820* pArg2)
{
    unsigned short nLocal1 = ITEMS_RollTemperedItemAffix(pArg1, 1);
    unsigned short nLocal2 = ITEMS_RollTemperedItemAffix(pArg1, 0);
    if (!nLocal1 || !nLocal2)
        return 0;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    ItemSetRarePrefix(pArg1, nLocal1);
    ItemSetRareSuffix(pArg1, nLocal2);
    int nLocal4 = 0;
    int nLocal5 = 0;
    D2SeedStrc* pLocal6 = ITEMS_GetItemSeed(pArg1);
    int nLocal7 = pArg2->n18;
    unsigned int nLocal8 = 1;
    if (nLocal7 > 30)
        nLocal8 = 2;
    if (nLocal7 > 50)
        nLocal8 = 3;
    if (nLocal7 > 70)
        nLocal8 = 4;
    unsigned int nLocal9 = sub_0000000140A3ED60(pLocal6, 5);
    nLocal9 = nLocal8 > nLocal9 ? nLocal8 : nLocal9;
    for (unsigned int nLocal10 = 0; nLocal10 < nLocal9; ++nLocal10)
    {
        int nLocal11 = sub_0000000140A3EDD0(pLocal6, 0, 2);
        if (nLocal4 == 3)
            nLocal11 = 1;
        else if (nLocal5 == 3)
            nLocal11 = 0;
        if (nLocal11 == 0)
        {
            int nLocal12 = 0;
            while (true)
            {
                unsigned short nLocal13 = ITEMS_RollMagicAffixes(pArg1, 1, 1, 0, 1, pArg2->anA8[nLocal4]);
                int nLocal14 = 0;
                if (nLocal13 <= 0)
                    break;
                for (int nLocal15 = 0; nLocal15 < 3; ++nLocal15)
                {
                    unsigned short nLocal16 = ItemGetMagicPrefix(pArg1, nLocal15);
                    Object_140E79820_1* pLocal17 = (Object_140E79820_1*)((unsigned long long(*)(unsigned char, int))sub_000000014095E190)(nLocal3, nLocal16);
                    if (pLocal17)
                    {
                        Object_140E79820_2* pLocal18 = (Object_140E79820_2*)((unsigned long long(*)(unsigned char, int))sub_000000014095E190)(nLocal3, nLocal13);
                        if (nLocal13 == nLocal16 || pLocal18->n5C == pLocal17->n5C)
                        {
                            nLocal14 = 1;
                            break;
                        }
                    }
                }
                if (nLocal14 != 0)
                {
                    int nLocal19 = nLocal12;
                    ++nLocal12;
                    if (nLocal19 > 250)
                    {
                        ItemSetMagicPrefix(pArg1, 0, nLocal4);
                        break;
                    }
                    continue;
                }
                ItemSetMagicPrefix(pArg1, nLocal13, nLocal4);
                ++nLocal4;
                break;
            }
        }
        else
        {
            int nLocal20 = 0;
            while (true)
            {
                unsigned short nLocal21 = ITEMS_RollMagicAffixes(pArg1, 1, 1, 0, 0, pArg2->anB4[nLocal5]);
                int nLocal22 = 0;
                if (nLocal21 <= 0)
                    break;
                for (int nLocal23 = 0; nLocal23 < 3; ++nLocal23)
                {
                    unsigned short nLocal24 = ItemGetMagicSuffix(pArg1, nLocal23);
                    Object_140E79820_3* pLocal25 = (Object_140E79820_3*)((unsigned long long(*)(unsigned char, int))sub_000000014095E190)(nLocal3, nLocal24);
                    if (pLocal25)
                    {
                        Object_140E79820_4* pLocal26 = (Object_140E79820_4*)((unsigned long long(*)(unsigned char, int))sub_000000014095E190)(nLocal3, nLocal21);
                        if (nLocal21 == nLocal24 || pLocal26->n5C == pLocal25->n5C)
                        {
                            nLocal22 = 1;
                            break;
                        }
                    }
                }
                if (nLocal22 != 0)
                {
                    int nLocal27 = nLocal20;
                    ++nLocal20;
                    if (nLocal27 > 250)
                    {
                        ItemSetMagicSuffix(pArg1, 0, nLocal5);
                        break;
                    }
                    continue;
                }
                ItemSetMagicSuffix(pArg1, nLocal21, nLocal5);
                ++nLocal5;
                break;
            }
        }
    }
    ItemSetFlags(pArg1, 16, 0);
    for (int nLocal28 = 0; nLocal28 < 3; ++nLocal28)
    {
        void* pLocal29 = (void*)((unsigned long long(*)(unsigned char, int))sub_000000014095E190)(nLocal3, ItemGetMagicPrefix(pArg1, nLocal28));
        if (pLocal29)
            sub_0000000140B1AF00(0, nullptr, pArg1, pLocal29, 0, 0);
        pLocal29 = (void*)((unsigned long long(*)(unsigned char, int))sub_000000014095E190)(nLocal3, ItemGetMagicSuffix(pArg1, nLocal28));
        if (pLocal29)
            sub_0000000140B1AF00(0, nullptr, pArg1, pLocal29, 0, 0);
    }
    ITEMS_AssignStaffModsForFormat(pArg1, (D2ItemCreateStrc*)pArg2);
    return 1;
}

// 0x0000000140E79DE0
static int sub_0000000140E79DE0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg4 >= 511)
    {
        return nArg4;
    }
    ((Object_140E79DE0*)pArg1)[nArg4].p08 = pArg2;
    ((Object_140E79DE0*)pArg1)[nArg4].n00 = nArg3;
    return nArg4 + 1;
}

// 0x0000000140E79E40
static int sub_0000000140E79E40(Object_140E79E40* pArg1, int nArg2, int nArg3)
{
    if (nArg2 >= nArg3)
        return 0;
    return (int)(&pArg1[nArg2]);
}

// 0x0000000140E79E80
static int SKILLITEM_PercentWithMinimum(int nArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg1 * nArg2 / 100;
    if (nLocal1 < nArg3)
    {
        nLocal1 = nArg3;
    }
    return nLocal1;
}

// 0x0000000140E79ED0
static void ITEMS_AssignLegacyStaffMods(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140E79ED0 tLocal1;
    void* pLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    int nLocal7;
    int nLocal8;
    int nLocal9;
    int nLocal10;
    int nLocal11;
    int nLocal12;
    int nLocal13;
    tLocal1.an00[0] = -1;
    tLocal1.an00[1] = -1;
    tLocal1.an00[2] = -1;
    nLocal9 = sub_0000000140A3ED60((D2SeedStrc*)(ITEMS_GetItemSeed(pArg1)), 100);
    if (nLocal9 > 90)
        nLocal8 = 3;
    else if (nLocal9 > 70)
        nLocal8 = 2;
    else if (nLocal9 > 30)
        nLocal8 = 1;
    else
        return;
    nLocal12 = 1;
    if (nArg2 > 24)
        nLocal12 = 4;
    else if (nArg2 > 18)
        nLocal12 = 3;
    else if (nArg2 > 11)
        nLocal12 = 2;
    nLocal10 = 0;
    for (; nLocal10 < nLocal8; ++nLocal10)
    {
        nLocal11 = 0;
        nLocal7 = sub_0000000140A3ED60((D2SeedStrc*)(ITEMS_GetItemSeed(pArg1)), 100);
        nLocal13 = 0;
        if (nLocal7 > 80)
            nLocal13 = nLocal12 + 1;
        else if (nLocal7 > 30)
            nLocal13 = nLocal12;
        else if (nLocal7 > 10)
            nLocal13 = nLocal12 - 1;
        else
            nLocal13 = nLocal12 - 2;
        nLocal13 = nLocal13 < 1 ? 1 : nLocal13;
        nLocal5 = 0;
        while (nLocal5 == 0)
        {
            nLocal11 = nArg3 + sub_0000000140A3ED60((D2SeedStrc*)(ITEMS_GetItemSeed(pArg1)), 5) + (nLocal13 - 1) * 5;
            switch (nLocal11)
            {
            case 73:
                break;
            default:
                if (nLocal11 != tLocal1.an00[0] && nLocal11 != tLocal1.an00[1] && nLocal11 != tLocal1.an00[2])
                {
                    nLocal5 = 1;
                    tLocal1.an00[nLocal10] = nLocal11;
                }
                break;
            }
        }
        nLocal6 = 1;
        nLocal4 = sub_0000000140A3ED60((D2SeedStrc*)(ITEMS_GetItemSeed(pArg1)), 100);
        if (nLocal4 >= 90)
            nLocal6 = 3;
        else if (nLocal4 >= 60)
            nLocal6 = 2;
        pLocal3 = sub_0000000140912DF0(pArg1, 0, 64);
        if (!pLocal3)
        {
            pLocal3 = sub_0000000140914660(64, 0, 4, UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp", 148));
            sub_0000000140911120(pArg1, (D2StatListExStrc*)pLocal3, 1);
        }
        if (pLocal3)
            StatListSetStat(UnitGetGameVersion((UNIT const*)pArg1), pLocal3, 107, nLocal6, (unsigned short)nLocal11);
    }
}

// 0x0000000140E7A240
static void ITEMS_AssignModernStaffMods(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    int aLocal1[4];
    aLocal1[0] = -1;
    aLocal1[1] = -1;
    aLocal1[2] = -1;
    int nLocal2 = sub_0000000140A3ED60((D2SeedStrc*)(ITEMS_GetItemSeed((UNIT*)pArg2)), 100);
    nLocal2 += nArg6;
    int nLocal3;
    if (nLocal2 > 90)
    {
        nLocal3 = 3;
    }
    else
    {
        if (nLocal2 > 70)
        {
            nLocal3 = 2;
        }
        else
        {
            if (nLocal2 > 30 || nArg6)
            {
                nLocal3 = 1;
            }
            else
            {
                return;
            }
        }
    }
    int nLocal4 = 1;
    if (nArg3 > 36 && ItemGetVersion((UNIT*)pArg2) >= 100)
    {
        nLocal4 = 5;
    }
    else
    {
        if (nArg3 > 24)
        {
            nLocal4 = 4;
        }
        else
        {
            if (nArg3 > 18)
            {
                nLocal4 = 3;
            }
            else
            {
                if (nArg3 > 11)
                {
                    nLocal4 = 2;
                }
            }
        }
    }
    int nLocal5 = 0;
    for (; nLocal5 < nLocal3; ++nLocal5)
    {
        int nLocal6 = 0;
        int nLocal7 = nLocal4 + 1;
        int nLocal8 = sub_0000000140A3ED60((D2SeedStrc*)(ITEMS_GetItemSeed((UNIT*)pArg2)), 100);
        nLocal7 = 0;
        if (nLocal8 > 80)
        {
            nLocal7 = nLocal4 + 1;
        }
        else
        {
            if (nLocal8 > 30)
            {
                nLocal7 = nLocal4;
            }
            else
            {
                if (nLocal8 > 10)
                {
                    nLocal7 = nLocal4 - 1;
                }
                else
                {
                    nLocal7 = nLocal4 - 2;
                }
            }
        }
        nLocal7 = nLocal7 < 1 ? 1 : nLocal7;
        if (ItemGetQuality((UNIT*)pArg2) == 1)
        {
            nLocal7 = nLocal7 < 4 ? nLocal7 : 4;
        }
        Object_140E7A240 tLocal9;
        sub_0000000140E7EE60((Object_140E7EE60*)(&tLocal9));
        if (sub_0000000140B996A0(pArg1))
        {
            sub_0000000140E7ED40((Object_140E7ED40*)(&tLocal9));
            int nLocal10 = nArg4;
            for (; nLocal10 < nArg4 + nArg5; ++nLocal10)
            {
                D2SkillsTxt_in7A240* pLocal11 = (D2SkillsTxt_in7A240*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal10);
                if (!pLocal11)
                {
                    sub_0000000140E7EEE0(&tLocal9);
                    return;
                }
                int nLocal12 = 1;
                int nLocal13 = 6;
                int nLocal14 = 12;
                int nLocal15 = 18;
                int nLocal16 = 24;
                int nLocal17 = 30;
                switch ((int)pLocal11->nAiRating)
                {
                case 1:
                {
                    void* pLocal18 = sub_0000000140E7EF60((Object_140E7EF60*)(&tLocal9));
                    void* pLocal19 = &((Array_140E7EF00*)pLocal18)->operator[](0);
                    int nLocal20 = pLocal11->n00;
                    sub_0000000140398420(pLocal19, &nLocal20);
                    break;
                }
                case 6:
                {
                    void* pLocal21 = sub_0000000140E7EF60((Object_140E7EF60*)(&tLocal9));
                    void* pLocal22 = &((Array_140E7EF00*)pLocal21)->operator[](1);
                    int nLocal23 = pLocal11->n00;
                    sub_0000000140398420(pLocal22, &nLocal23);
                    break;
                }
                case 12:
                {
                    void* pLocal24 = sub_0000000140E7EF60((Object_140E7EF60*)(&tLocal9));
                    void* pLocal25 = &((Array_140E7EF00*)pLocal24)->operator[](2);
                    int nLocal26 = pLocal11->n00;
                    sub_0000000140398420(pLocal25, &nLocal26);
                    break;
                }
                case 18:
                {
                    void* pLocal27 = sub_0000000140E7EF60((Object_140E7EF60*)(&tLocal9));
                    void* pLocal28 = &((Array_140E7EF00*)pLocal27)->operator[](3);
                    int nLocal29 = pLocal11->n00;
                    sub_0000000140398420(pLocal28, &nLocal29);
                    break;
                }
                case 24:
                {
                    void* pLocal30 = sub_0000000140E7EF60((Object_140E7EF60*)(&tLocal9));
                    void* pLocal31 = &((Array_140E7EF00*)pLocal30)->operator[](4);
                    int nLocal32 = pLocal11->n00;
                    sub_0000000140398420(pLocal31, &nLocal32);
                    break;
                }
                case 30:
                {
                    void* pLocal33 = sub_0000000140E7EF60((Object_140E7EF60*)(&tLocal9));
                    void* pLocal34 = &((Array_140E7EF00*)pLocal33)->operator[](5);
                    int nLocal35 = pLocal11->n00;
                    sub_0000000140398420(pLocal34, &nLocal35);
                }
                }
            }
        }
        int nLocal36 = 6;
        while (nLocal36 > 0)
        {
            if (sub_0000000140B996A0(pArg1))
            {
                if (!sub_0000000140E7F280((Object_140E7F280*)(&tLocal9)))
                {
                    nLocal36 = 0;
                    break;
                }
                int nLocal37 = nLocal7 - 1;
                void* pLocal38 = sub_0000000140E7EF60((Object_140E7EF60*)(&tLocal9));
                if (sub_000000014050A820(&((Array_140E7EF00*)pLocal38)->operator[]((long long)nLocal37)) <= (void*)0)
                {
                    nLocal36 = 0;
                    break;
                }
                void* pLocal39 = sub_0000000140E7EF60((Object_140E7EF60*)(&tLocal9));
                int nLocal40 = (int)(long long)sub_000000014050A820(&((Array_140E7EF00*)pLocal39)->operator[]((long long)nLocal37));
                void* pLocal41 = ITEMS_GetItemSeed((UNIT*)pArg2);
                int nLocal42 = sub_0000000140A3ED60((D2SeedStrc*)pLocal41, nLocal40);
                void* pLocal43 = sub_0000000140E7EF60((Object_140E7EF60*)(&tLocal9));
                void* pLocal44 = &((Array_140E7EF00*)pLocal43)->operator[]((long long)nLocal37);
                nLocal6 = ((Object_140E7A240_3*)sub_0000000140597370(pLocal44, (void*)(long long)nLocal42))->n00;
            }
            else
            {
                nLocal6 = nArg4 + sub_0000000140A3ED60((D2SeedStrc*)(ITEMS_GetItemSeed((UNIT*)pArg2)), 5) + (nLocal7 - 1) * 5;
            }
            D2SkillsTxt_in7A240* pLocal45 = (D2SkillsTxt_in7A240*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal6);
            if (pLocal45 && (short)((unsigned short*)(&pLocal45->a38[0]))[0] > 0 && !ITEMSIsA((UNIT*)pArg2, (short)((unsigned short*)(&pLocal45->a38[0]))[0]))
            {
                --nLocal36;
                continue;
            }
            if (nLocal6 != aLocal1[0] && nLocal6 != aLocal1[1] && nLocal6 != aLocal1[2])
            {
                *(Object_140E7A240_6*)&aLocal1[nLocal5] = *(Object_140E7A240_6*)&nLocal6;
                break;
            }
            --nLocal36;
        }
        if (!nLocal36)
        {
            sub_0000000140E7EEE0(&tLocal9);
            continue;
        }
        int nLocal46 = 1;
        if (ItemGetVersion((UNIT*)pArg2) < 100 || ItemGetQuality((UNIT*)pArg2) != 1)
        {
            int nLocal47 = sub_0000000140A3ED60((D2SeedStrc*)(ITEMS_GetItemSeed((UNIT*)pArg2)), 100);
            nLocal47 += nArg6 / 2;
            if (nLocal47 >= 90)
            {
                nLocal46 = 3;
            }
            else
            {
                if (nLocal47 >= 60)
                {
                    nLocal46 = 2;
                }
            }
        }
        void* pLocal48 = sub_0000000140912DF0((UNIT*)pArg2, 0, 64);
        if (!pLocal48)
        {
            pLocal48 = sub_0000000140914660(64, 0, 4, UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp", 312));
            sub_0000000140911120((UNIT*)pArg2, (D2StatListExStrc*)pLocal48, 1);
        }
        if (pLocal48)
        {
            StatListSetStat(pArg1->gameVersion, pLocal48, 107, nLocal46, *(unsigned short*)((char*)&nLocal6 + 0));
        }
        sub_0000000140E7EEE0(&tLocal9);
    }
}

// 0x0000000140E7ABE0
static int ITEMS_RollMagicAffixesOld(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    Object_140E7ABE0* pLocal2 = (Object_140E7ABE0*)sub_000000014095E160(UnitGetGameVersion((UNIT const*)pArg1));
    unsigned long long nLocal3 = 0;
    if (!pLocal2)
    {
        return 0;
    }
    void* pLocal4;
    if (nArg5)
    {
        pLocal4 = pLocal2->p20;
        nLocal3 = (long long)((char*)pLocal2->p28 - (char*)pLocal2->p20) / 140;
    }
    else
    {
        pLocal4 = pLocal2->p18;
        nLocal3 = (long long)((char*)pLocal2->p20 - (char*)pLocal2->p18) / 140;
    }
    if (!pLocal4)
    {
        return 0;
    }
    void* pLocal5 = (void*)((long long)((char*)pLocal4 - (char*)sub_000000014068A280(&pLocal2->n00)) / 140);
    int nLocal1 = -1;
    int nLocal6 = 0;
    int nLocal7 = sub_0000000140C16730(ITEMS_GetItemSeed((UNIT*)pArg1), 0, 2);
    unsigned short nLocal8 = ItemGetVersion((UNIT*)pArg1);
    if (nLocal7 || nArg3)
    {
        int nLocal9 = ItemGetItemLevel((UNIT*)pArg1) + 2;
        nLocal9 = (nLocal9 > 1 ? nLocal9 : 1) < 99 ? (nLocal9 > 1 ? nLocal9 : 1) : 99;
        unsigned long long nLocal10 = 0;
        Object_140E7ABE0_4 tLocal12;
        for (; nLocal10 < nLocal3; ++nLocal10)
        {
            Object_140E7ABE0_2* pLocal11 = (Object_140E7ABE0_2*)(&((Object_140E7ABE0_1*)pLocal4)[nLocal10]);
            if (nArg2 && !pLocal11->n54)
            {
                continue;
            }
            if (pLocal11->n22 >= 100 && nLocal8 < 100)
            {
                continue;
            }
            if (pLocal11->n58 > nLocal9)
            {
                continue;
            }
            if (!ITEMMODS_CanItemHaveMagicAffix((UNIT*)pArg1, (Object_140B1B7D0*)pLocal11))
            {
                continue;
            }
            nLocal6 = sub_0000000140E79DE0(&tLocal12, pLocal11, sub_0000000140382210((unsigned long long)((void*)(nLocal10 + (long long)pLocal5))), nLocal6);
        }
        if (nLocal6 <= 0)
        {
            return 0;
        }
        int nLocal13 = sub_0000000140C16730(ITEMS_GetItemSeed((UNIT*)pArg1), 0, nLocal6);
        Object_140E7ABE0_3* pLocal14 = (Object_140E7ABE0_3*)((void*(*)(Object_140E79E40*, int, int))sub_0000000140E79E40)((Object_140E79E40*)(&tLocal12), nLocal13, nLocal6);
        if (!pLocal14)
        {
            return 0;
        }
        nLocal1 = pLocal14->n00;
        if (nArg6 > 0)
        {
            nArg6 += sub_0000000140382210((unsigned long long)pLocal5);
        }
        if (nArg6 > 0)
        {
            int nLocal15 = 0;
            int nLocal16 = 0;
            for (; nLocal16 < nLocal6; ++nLocal16)
            {
                Object_140E7ABE0_6* pLocal17 = (Object_140E7ABE0_6*)(&tLocal12.a00[nLocal16]);
                if (pLocal17->n00 == nArg6 - 1)
                {
                    nLocal1 = pLocal17->n00;
                    nLocal15 = 1;
                    pLocal14 = (Object_140E7ABE0_3*)pLocal17;
                    break;
                }
            }
            if (!nLocal15)
            {
                nLocal1 = -1;
            }
        }
        if (nArg4)
        {
            sub_0000000140B1AF00(0, 0, (UNIT*)pArg1, pLocal14->p08, 0, 0);
        }
    }
    return nLocal1 + 1;
}

// 0x0000000140E7B020
static int ITEMMODS_HasAffixWithGroup(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = 0;
    Object_140E7B020* pLocal3;
    for (; nLocal2 < 3; ++nLocal2)
    {
        pLocal3 = (Object_140E7B020*)((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal1, ItemGetMagicPrefix(pArg1, nLocal2));
        if (!pLocal3)
            break;
        if (pLocal3->n5C == nArg2)
            return 1;
    }
    nLocal2 = 0;
    for (; nLocal2 < 3; ++nLocal2)
    {
        pLocal3 = (Object_140E7B020*)((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal1, ItemGetMagicSuffix(pArg1, nLocal2));
        if (!pLocal3)
            break;
        if (pLocal3->n5C == nArg2)
            return 1;
    }
    return 0;
}

// 0x0000000140E7B110
static unsigned short ITEMS_RollMagicAffixesNew(UNIT* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140E7B110* pLocal2 = (Object_140E7B110*)sub_000000014095E160(nLocal1);
    unsigned long long nLocal3 = 0;
    if (!pLocal2)
        return 0;
    Object_140B1B7D0* pLocal4;
    if (*(int*)&pArg7 != 0)
    {
        pLocal4 = pLocal2->p28;
        nLocal3 = ((long long)(((Object_140E7B110_1*)sub_000000014068A280(&pLocal2->n00) + (long long)sub_000000014068C090(pLocal2))) - (long long)pLocal2->p28) / 140;
    }
    else if (*(int*)&pArg5 != 0)
    {
        pLocal4 = pLocal2->p20;
        nLocal3 = pLocal2->p28 - pLocal2->p20;
    }
    else
    {
        pLocal4 = pLocal2->p18;
        nLocal3 = pLocal2->p20 - pLocal2->p18;
    }
    if (!pLocal4)
        return 0;
    long long nLocal5 = pLocal4 - (Object_140B1B7D0*)sub_000000014068A280(&pLocal2->n00);
    int nLocal6 = -1;
    int nLocal7 = 0;
    int nLocal8 = sub_0000000140C16730(ITEMS_GetItemSeed(pArg1), 0, 2);
    unsigned short nLocal9 = ItemGetVersion(pArg1);
    int nLocal10 = 0;
    int nLocal11 = ITEMS_GetItemQlvl(pArg1);
    if (nLocal8 != 0 || nArg3 != 0)
    {
        int nLocal12 = 0;
        Object_140B1B7D0* pLocal13 = nullptr;
        int nLocal14 = ItemGetItemLevel(pArg1);
        D2ItemsTxt* ptStats = DataTables_GetItemsTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp", 520));
#line 521 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp"
        D2_ASSERT(ptStats);
        if (!ptStats)
            return 0;
        nLocal14 = nLocal14 > nLocal11 ? nLocal14 : nLocal11;
        nLocal12 = ptStats->n150;
        if (nLocal12 != 0)
            nLocal14 += nLocal12;
        else
        {
            int nLocal15 = 99 - nLocal11 / 2;
            if (nLocal14 < nLocal15)
                nLocal14 -= nLocal11 / 2;
            else
                nLocal14 = nLocal15 - nLocal11 / 2 + (nLocal14 - nLocal15) * 2;
        }
        nLocal14 = (nLocal14 > 1 ? nLocal14 : 1) < 99 ? nLocal14 > 1 ? nLocal14 : 1 : 99;
        unsigned long long nLocal16 = 0;
        Object_140E79E40_in7B110 tLocal17;
        for (; nLocal16 < nLocal3; ++nLocal16)
        {
            Object_140B1B7D0* pLocal18 = &pLocal4[nLocal16];
            if (nArg2 != 0 && !pLocal18->n54)
                continue;
            if (pLocal18->n22 >= 100 && nLocal9 < 100)
                continue;
            int nLocal19 = *(int*)&pArg6 > 0 && (long long)(*(int*)&pArg6 - 1) == nLocal16 ? 1 : 0;
            if (nLocal19 == 0)
            {
                if (pLocal18->n58 > nLocal14)
                    continue;
                if (pLocal18->n60 != 0 && pLocal18->n60 < nLocal14)
                    continue;
            }
            if (!pLocal18->n64)
            {
                int nLocal20 = ItemGetQuality(pArg1);
                if (nLocal20 != 6 && nLocal20 != 8 && nLocal20 != 9)
                {
                }
                else
                    continue;
            }
            if (!ITEMMODS_CanItemHaveMagicAffix(pArg1, pLocal18))
                continue;
            if (*(int*)&pArg7 != 0 && *(int*)&pArg7 != pLocal18->n5C)
                continue;
            if (!pLocal18->n82)
                continue;
            if (pLocal18->n66 != 255 && ITEMS_GetClassOfClassSpecificItem(pArg1) != 8 && pLocal18->n66 != ITEMS_GetClassOfClassSpecificItem(pArg1))
                continue;
            if (ITEMMODS_HasAffixWithGroup(pArg1, pLocal18->n5C))
                continue;
            if (nLocal19 != 0)
            {
                nLocal6 = ((int(*)(void*))sub_0000000140382210)((void*)(nLocal16 + nLocal5));
                pLocal13 = pLocal18;
                break;
            }
            nLocal7 = sub_0000000140E79DE0(&tLocal17, pLocal18, ((int(*)(void*))sub_0000000140382210)((void*)(nLocal16 + nLocal5)), nLocal7);
            if (nLocal12 != 0)
                nLocal10 += pLocal18->n82 * pLocal18->n58;
            else
                nLocal10 += pLocal18->n82;
        }
        if (nLocal6 < 0)
        {
            if (nLocal7 <= 0)
                return 0;
            int nLocal21 = sub_0000000140C16730(ITEMS_GetItemSeed(pArg1), 0, nLocal10 + 1);
            Object_140E7B110_2* pLocal22 = nullptr;
            nLocal16 = 0;
            for (; nLocal16 < (long long)nLocal7; ++nLocal16)
            {
                pLocal22 = (Object_140E7B110_2*)((unsigned long long(*)(Object_140E79E40_in7B110*, int, int))sub_0000000140E79E40)(&tLocal17, ((int(*)(void*))sub_0000000140382210)((void*)nLocal16), nLocal7);
                if (!pLocal22)
                    return 0;
                Object_140B1B7D0* pLocal23 = pLocal22->p08;
                if (nLocal12 != 0)
                    nLocal21 -= pLocal23->n82 * pLocal23->n58;
                else
                    nLocal21 -= pLocal23->n82;
                if (nLocal21 < 0)
                    break;
            }
            if (!pLocal22)
                return 0;
            nLocal6 = pLocal22->n00;
            pLocal13 = pLocal22->p08;
        }
        if (nArg4 != 0)
            sub_0000000140B1AF00(0, nullptr, pArg1, pLocal13, 0, 0);
    }
    return nLocal6 + 1;
}

// 0x0000000140E7B930
static int SKILLITEM_RollRareAffixLegacy(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2RareAffixTable* pLocal2 = (D2RareAffixTable*)DATATBLS_GetRareAffixTable(nLocal1);
    Object_140B1B990* pLocal3 = nArg2 != 0 ? pLocal2->p20 : pLocal2->p18;
    if (!pLocal2)
        return 0;
    if (!pLocal3)
        return 0;
    long long nLocal4 = pLocal3 - (Object_140B1B990*)sub_0000000140999580(&pLocal2->n00);
    unsigned long long nLocal5 = 0;
    if (nArg2 != 0)
    {
        Object_140E7B930* pLocal6 = (Object_140E7B930*)sub_0000000140999580(&pLocal2->n00);
        nLocal5 = ((long long)(&pLocal6[(long long)sub_00000001409A1BD0(pLocal2)]) - (long long)pLocal2->p20) / 72;
    }
    else
        nLocal5 = pLocal2->p20 - pLocal2->p18;
    int nLocal7 = 0;
    Object_140E79E40_in7B930 tLocal9;
    for (unsigned long long nLocal8 = 0; nLocal8 < nLocal5; ++nLocal8)
    {
        Object_140B1B990* pLocal10 = &pLocal3[nLocal8];
        if (!sub_0000000140B1B990(pArg1, pLocal10))
            continue;
        else
            nLocal7 = sub_0000000140E79DE0(&tLocal9, pLocal10, sub_0000000140382210((unsigned long long)((void*)(nLocal8 + nLocal4))), nLocal7);
    }
    if (nLocal7 == 0)
        return 0;
    int* pLocal11 = (int*)((unsigned long long(*)(Object_140E79E40_in7B930*, int, int))sub_0000000140E79E40)(&tLocal9, sub_0000000140C16730(ITEMS_GetItemSeed(pArg1), 0, nLocal7), nLocal7);
    if (!pLocal11)
        return 0;
    return *pLocal11 + 1;
}

// 0x0000000140E7BB70
static int SKILLITEM_RollRareAffix(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2RareAffixTable* pLocal2 = (D2RareAffixTable*)DATATBLS_GetRareAffixTable(nLocal1);
    Object_140B1B990* pLocal3 = nArg2 != 0 ? pLocal2->p20 : pLocal2->p18;
    if (!pLocal2)
        return 0;
    if (!pLocal3)
        return 0;
    long long nLocal4 = pLocal3 - (Object_140B1B990*)sub_0000000140999580(&pLocal2->n00);
    unsigned long long nLocal5 = 0;
    if (nArg2 != 0)
    {
        Object_140E7BB70* pLocal6 = (Object_140E7BB70*)sub_0000000140999580(&pLocal2->n00);
        nLocal5 = ((long long)(&pLocal6[(long long)sub_00000001409A1BD0(pLocal2)]) - (long long)pLocal2->p20) / 72;
    }
    else
        nLocal5 = pLocal2->p20 - pLocal2->p18;
    int nLocal7 = 0;
    Object_140E79E40_in7BB70 tLocal9;
    for (unsigned long long nLocal8 = 0; nLocal8 < nLocal5; ++nLocal8)
    {
        Object_140B1B990* pLocal10 = &pLocal3[nLocal8];
        if (!sub_0000000140B1B990(pArg1, pLocal10))
            continue;
        else
            nLocal7 = sub_0000000140E79DE0(&tLocal9, pLocal10, sub_0000000140382210((unsigned long long)((void*)(nLocal8 + nLocal4))), nLocal7);
    }
    if (nLocal7 == 0)
        return 0;
    int nLocal11 = sub_0000000140C16730(ITEMS_GetItemSeed(pArg1), 0, nLocal7);
    int* pLocal12 = (int*)((unsigned long long(*)(Object_140E79E40_in7BB70*, int, int))sub_0000000140E79E40)(&tLocal9, nLocal11, nLocal7);
    if (!pLocal12)
        return 0;
    return *pLocal12 + 1;
}

// 0x0000000140E7BDC0
static int ITEMS_RollRareItemNew(void* pArg1, Object_140E7BDC0* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    unsigned short nLocal4 = ITEMS_RollTemperedItemAffix(pArg1, 1);
    unsigned short nLocal5 = ITEMS_RollTemperedItemAffix(pArg1, 0);
    if (!nLocal4 || !nLocal5)
    {
        return 0;
    }
    ItemSetRarePrefix((UNIT*)pArg1, nLocal4);
    ItemSetRareSuffix((UNIT*)pArg1, nLocal5);
    int nLocal6 = 0;
    int nLocal7 = 0;
    void* pLocal8 = ITEMS_GetItemSeed((UNIT*)pArg1);
    int nLocal9;
    if (ITEMSGetType((UNIT*)pArg1) == 58)
    {
        nLocal9 = sub_0000000140C16730(pLocal8, 3, 2);
    }
    else
    {
        int nLocal10 = sub_0000000140A3ED90((D2SeedStrc*)pLocal8, 8);
        nLocal9 = ((int*)g_0000000145D71230)[nLocal10];
    }
    int nLocal11 = 0;
    for (; nLocal11 < nLocal9; ++nLocal11)
    {
        if (nLocal2 && nLocal1)
        {
            break;
        }
        int nLocal12;
        if (nLocal2)
        {
            nLocal12 = 1;
        }
        else
        {
            if (nLocal1)
            {
                nLocal12 = 0;
            }
            else
            {
                nLocal12 = sub_0000000140A3EDD0(pLocal8, 0, 2);
            }
        }
        if (!nLocal12)
        {
#line 820 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp"
            D2_ASSERT_TEXT(nLocal6 < 3, "nPrefixIndex < 3");
            unsigned short nLocal13 = ((unsigned short(*)(UNIT*, int, int, int, int, int, int))ITEMS_RollMagicAffixesNew)((UNIT*)pArg1, 1, 1, 0, 1, pArg2->aA8[nLocal6], 0);
            if (nLocal13 > 0)
            {
                ItemSetMagicPrefix((UNIT*)pArg1, (short)nLocal13, nLocal6);
                ++nLocal6;
                if (nLocal6 >= 3)
                {
                    nLocal2 = 1;
                }
            }
            else
            {
                nLocal2 = 1;
                --nLocal11;
            }
        }
        else
        {
#line 837 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp"
            D2_ASSERT_TEXT(nLocal7 < 3, "nSuffixIndex < 3");
            unsigned short nLocal14 = ((unsigned short(*)(UNIT*, int, int, int, int, int, int))ITEMS_RollMagicAffixesNew)((UNIT*)pArg1, 1, 1, 0, 0, pArg2->aB4[nLocal7], 0);
            if (nLocal14 > 0)
            {
                ItemSetMagicSuffix((UNIT*)pArg1, (short)nLocal14, nLocal7);
                ++nLocal7;
                if (nLocal7 >= 3)
                {
                    nLocal1 = 1;
                }
            }
            else
            {
                nLocal1 = 1;
                --nLocal11;
            }
        }
    }
    if (!nLocal6 && !nLocal7)
    {
        return 0;
    }
    ItemSetFlags((UNIT*)pArg1, 16, 0);
    int nLocal15 = 0;
    for (; nLocal15 < 3; ++nLocal15)
    {
        void* pLocal16 = ((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal3, ItemGetMagicPrefix((UNIT*)pArg1, nLocal15));
        if (pLocal16)
        {
            sub_0000000140B1AF00(0, 0, (UNIT*)pArg1, pLocal16, 0, 0);
        }
        pLocal16 = ((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal3, ItemGetMagicSuffix((UNIT*)pArg1, nLocal15));
        if (pLocal16)
        {
            sub_0000000140B1AF00(0, 0, (UNIT*)pArg1, pLocal16, 0, 0);
        }
    }
    ITEMS_AssignStaffModsForFormat((UNIT*)pArg1, (D2ItemCreateStrc*)pArg2);
    return 1;
}

// 0x0000000140E7C210
static int ITEMS_RollLegacyRareItem(UNIT* pArg1, void* pArg2)
{
    unsigned short nLocal1 = ITEMS_RollTemperedItemAffix(pArg1, 1);
    unsigned short nLocal2 = ITEMS_RollTemperedItemAffix(pArg1, 0);
    if (!nLocal1 || !nLocal2)
        return 0;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    ItemSetRarePrefix(pArg1, nLocal1);
    ItemSetRareSuffix(pArg1, nLocal2);
    int nLocal4 = 0;
    int nLocal5 = 0;
    D2SeedStrc* pLocal6 = ITEMS_GetItemSeed(pArg1);
    unsigned int nLocal7;
    if (ITEMSGetType(pArg1) == 58)
        nLocal7 = sub_0000000140C16730(pLocal6, 3, 2);
    else
        nLocal7 = sub_0000000140C16730(pLocal6, 4, 3);
    for (unsigned int nLocal8 = 0; nLocal8 < nLocal7; ++nLocal8)
    {
        int nLocal9 = sub_0000000140A3EDD0(pLocal6, 0, 2);
        if (nLocal4 == 3)
            nLocal9 = 1;
        else if (nLocal5 == 3)
            nLocal9 = 0;
        if (nLocal9 == 0)
        {
            int nLocal10 = 0;
            while (true)
            {
                int nLocal11 = 0;
                unsigned short nLocal12 = ITEMS_RollMagicAffixes(pArg1, 1, 1, 0, 1, 0);
                if (nLocal12 <= 0)
                    break;
                for (int nLocal13 = 0; nLocal13 < 3; ++nLocal13)
                {
                    unsigned short nLocal14 = ItemGetMagicPrefix(pArg1, nLocal13);
                    Object_140E7C210* pLocal15 = (Object_140E7C210*)((unsigned long long(*)(unsigned char, int))sub_000000014095E190)(nLocal3, nLocal14);
                    if (pLocal15)
                    {
                        Object_140E7C210_1* pLocal16 = (Object_140E7C210_1*)((unsigned long long(*)(unsigned char, int))sub_000000014095E190)(nLocal3, nLocal12);
                        if (nLocal12 == nLocal14 || pLocal16->n5C == pLocal15->n5C)
                        {
                            nLocal11 = 1;
                            break;
                        }
                    }
                }
                if (nLocal11 != 0)
                {
                    int nLocal17 = nLocal10;
                    ++nLocal10;
                    if (nLocal17 > 250)
                    {
                        ItemSetMagicPrefix(pArg1, 0, nLocal4);
                        break;
                    }
                    continue;
                }
                ItemSetMagicPrefix(pArg1, nLocal12, nLocal4);
                ++nLocal4;
                break;
            }
        }
        else
        {
            int nLocal18 = 0;
            while (true)
            {
                int nLocal19 = 0;
                unsigned short nLocal20 = ITEMS_RollMagicAffixes(pArg1, 1, 1, 0, 0, 0);
                if (nLocal20 <= 0)
                    break;
                for (int nLocal21 = 0; nLocal21 < 3; ++nLocal21)
                {
                    unsigned short nLocal22 = ItemGetMagicSuffix(pArg1, nLocal21);
                    Object_140E7C210_2* pLocal23 = (Object_140E7C210_2*)((unsigned long long(*)(unsigned char, int))sub_000000014095E190)(nLocal3, nLocal22);
                    if (pLocal23)
                    {
                        Object_140E7C210_3* pLocal24 = (Object_140E7C210_3*)((unsigned long long(*)(unsigned char, int))sub_000000014095E190)(nLocal3, nLocal20);
                        if (nLocal20 == nLocal22 || pLocal24->n5C == pLocal23->n5C)
                        {
                            nLocal19 = 1;
                            break;
                        }
                    }
                }
                if (nLocal19 != 0)
                {
                    int nLocal25 = nLocal18;
                    ++nLocal18;
                    if (nLocal25 > 250)
                    {
                        ItemSetMagicSuffix(pArg1, 0, nLocal5);
                        break;
                    }
                    continue;
                }
                ItemSetMagicSuffix(pArg1, nLocal20, nLocal5);
                ++nLocal5;
                break;
            }
        }
    }
    if (nLocal4 == 0 && nLocal5 == 0)
        return 0;
    ItemSetFlags(pArg1, 16, 0);
    for (int nLocal26 = 0; nLocal26 < 3; ++nLocal26)
    {
        void* pLocal27 = (void*)((unsigned long long(*)(unsigned char, int))sub_000000014095E190)(nLocal3, ItemGetMagicPrefix(pArg1, nLocal26));
        if (pLocal27)
            sub_0000000140B1AF00(0, nullptr, pArg1, pLocal27, 0, 0);
        pLocal27 = (void*)((unsigned long long(*)(unsigned char, int))sub_000000014095E190)(nLocal3, ItemGetMagicSuffix(pArg1, nLocal26));
        if (pLocal27)
            sub_0000000140B1AF00(0, nullptr, pArg1, pLocal27, 0, 0);
    }
    ITEMS_AssignStaffModsForFormat(pArg1, (D2ItemCreateStrc*)pArg2);
    return 1;
}

// 0x0000000140E7C790
static int ITEMS_RollSetItemRecord(D2GameStrc* ptGame, UNIT* hItem, D2ItemCreateStrc* ptCreate)
{
    int nRows = 0;
    int nTotal = 0;
    int nForced = -1;
#line 1251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp"
    D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt(ptGame->gameVersion, UnitGetClassEx(hItem, __FILE__, __LINE__));
    if (!ptItemsTxt)
        return 0;
    unsigned short nFormat = ItemGetVersion(hItem);
    int n80 = ptItemsTxt->n80;
    int nItemLevel = ItemGetItemLevel(hItem);
    char* ptTables = ((char*)DataTablesGetInstance(ptGame->gameVersion));
    D2SetItemsTxt* ptSetItems = sub_00000001409995C0(ptTables + 0x13A8);
    D2WeightedRowStrc atRows[256];
    for (unsigned long long i = 0; i < sub_0000000140411070(ptTables + 0x13A8); ++i)
    {
        D2SetItemsTxt* ptSetItem = &ptSetItems[i];
        if (n80 != ptSetItem->dwItemCode)
            continue;
        if (ptSetItem->nVersion >= 100 && nFormat < 100)
            continue;
        if (!sub_0000000140A45150(ptSetItem->anFlags))
            continue;
        if (!sub_0000000140B995C0(ptGame, (short)(ptSetItem->nSeasonFirst), (short)(ptSetItem->nSeasonLast)))
            continue;
        if (ptSetItem->nLevel > nItemLevel)
            continue;
        if (ptSetItem->nSetId == 29 && !(ptCreate->dwFlags & 1))
            continue;
        if (ptCreate->nFileIndex > 0 && ptCreate->nFileIndex - 1 == i)
        {
            nForced = sub_0000000140382210(i);
            break;
        }
        if (!(ptSetItem->anFlags[0] & gdwBitMasks[0]))
            continue;
        if (ptSetItem->nCondition != -1 && !sub_0000000140AE78B0(ptGame->gameVersion, ptCreate->hSpawner, (unsigned int)(ptSetItem->nCondition)))
            continue;
        atRows[nRows].nRow = sub_0000000140382210(i);
        atRows[nRows].nWeight = ptSetItem->nRarity;
        if (!ptSetItem->nRarity)
            atRows[nRows].nWeight = 1;
        nTotal += atRows[nRows].nWeight;
        ++nRows;
    }
    int nRow;
    if (nForced >= 0)
    {
        nRow = nForced;
    }
    else
    {
        if (!nTotal)
            return 0;
        int nRoll = sub_0000000140A20210(ITEMS_GetItemSeed(hItem), nTotal);
        int nPicked = -1;
        for (int i = 0; i < nRows; ++i)
        {
            if (nRoll < atRows[i].nWeight)
            {
                nPicked = i;
                break;
            }
            nRoll -= atRows[i].nWeight;
        }
        if (nPicked < 0)
            return 0;
        nRow = atRows[nPicked].nRow;
    }
    ITEMS_SetItemRow(hItem, nRow);
    ItemSetFlags(hItem, 16, 0);
    sub_0000000140B1AF00(4, nullptr, hItem, nullptr, 0, 0);
    return 1;
}

// 0x0000000140E7CBE0
static int sub_0000000140E7CBE0(D2GameStrc* pArg1, UNIT* pArg2, void** pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp", 0x563);
    unsigned char nLocal2 = pArg1->gameVersion;
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 1380 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp"
    D2_ASSERT(ptItemStats);
    if (!ptItemStats)
        return 0;
    D2DataTablesStrc* pLocal3 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->gameVersion);
    int nLocal4 = PATH_GetPrecisionX((D2DynamicPathStrc const*)ITEMS_GetItemSeed(pArg2));
    unsigned short nLocal5 = ItemGetVersion(pArg2);
    int nLocal6 = 2;
    int nLocal7 = StatsGetCurrentStat(pArg2, 72, 0);
    int nLocal8 = STATLIST_GetUnitBaseStat(pArg2, 73, 0);
    sub_00000001409127B0(pArg2, 72, nLocal7 << 1 < 255 ? nLocal7 << 1 : 255, 0);
    sub_00000001409127B0(pArg2, 73, nLocal8 << 1 < 255 ? nLocal8 << 1 : 255, 0);
    Object_140E7CBE0_1* pLocal9 = (Object_140E7CBE0_1*)((void*)pLocal3->setsTbl.data());
    long long nLocal10 = 0;
    for (; (unsigned long long)nLocal10 < (unsigned long long)((void*)pLocal3->setsTbl.size()); ++nLocal10)
    {
        Object_140E7CBE0_1* pLocal11;
        if ((pLocal11 = &pLocal9[nLocal10])->n04 >= 100)
            break;
    }
    long long nLocal12 = nLocal10;
    int nLocal13 = sub_0000000140382210((unsigned long long)((void*)nLocal12));
    D2SeedStrc* pLocal14 = ITEMS_GetItemSeed(pArg2);
    unsigned int nLocal15 = sub_0000000140A20210(pLocal14, nLocal13);
    int nLocal16 = -1;
    nLocal10 = 0;
    for (; (unsigned long long)nLocal10 < nLocal12; ++nLocal10)
    {
        long long nLocal17 = ((unsigned long long)nLocal15 + nLocal10) % nLocal12;
        Object_140E7CBE0_1* pLocal18 = &pLocal9[nLocal17];
        if (pLocal18->n04 >= 100 && nLocal5 < 100)
            continue;
        for (int nLocal19 = 0; nLocal19 < pLocal18->n0C; ++nLocal19)
        {
            Object_140E7CBE0_2* pLocal20 = pLocal18->ap130[nLocal19];
            if (ptItemStats->n80 != pLocal20->n28)
                continue;
            if (!sub_0000000140A45150(pLocal20->an2C))
                continue;
            if (!sub_0000000140B995C0(pArg1, pLocal20->n8A, pLocal20->n8C))
                continue;
            if (!(pLocal20->an2C[0] & gdwBitMasks[0]))
                continue;
            if (pLocal20->n90 != -1 && !sub_0000000140AE78B0(pArg1->gameVersion, (UNIT*)(*pArg3), (unsigned int)(pLocal20->n90)))
                continue;
            nLocal16 = pLocal20->n00;
            break;
        }
    }
    if (nLocal16 != -1)
    {
        ITEMS_SetItemRow(pArg2, nLocal16);
        ItemSetFlags(pArg2, 16, 0);
        sub_0000000140B1AF00(4, nullptr, pArg2, nullptr, 0, 0);
        return 1;
    }
    sub_0000000140A3EC10(ITEMS_GetItemSeed(pArg2), nLocal4);
    return 0;
}

// 0x0000000140E7D090
static int ITEMS_RollSuperiorItemRecord(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140E7D090* pLocal2 = (Object_140E7D090*)sub_000000014095E860(nLocal1);
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp", 0x5D2));
    if (!pLocal2)
        return 0;
    if (!pLocal3)
        return 0;
    Object_140E7D090_1 tLocal4;
    memset(&tLocal4, 0, 10);
    long long nLocal5 = (long long)sub_00000001409A1B30(&pLocal2->n00);
    if (ITEMS_CheckIfThrowable(pArg1) || pLocal3->n122)
        nLocal5 = 4;
    while (true)
    {
        int nLocal6 = sub_0000000140382210((unsigned long long)((void*)nLocal5));
        D2SeedStrc* pLocal7 = ITEMS_GetItemSeed(pArg1);
        unsigned int nLocal8 = sub_0000000140A20210(pLocal7, nLocal6);
        if (!tLocal4.an00[(unsigned long long)nLocal8])
        {
            void* pLocal9 = ((void*(*)(unsigned char, int))sub_000000014095E890)(nLocal1, nLocal8);
            if (!pLocal9)
                return 0;
            if (sub_0000000140B1BAC0(pArg1, pLocal9))
            {
                ITEMS_SetItemRow(pArg1, nLocal8);
                sub_0000000140B1AF00(1, nullptr, pArg1, pLocal9, 0, 0);
                ITEMS_AssignStaffModsForFormat(pArg1, (D2ItemCreateStrc*)pArg2);
                return 1;
            }
            else
            {
                tLocal4.an00[(unsigned long long)nLocal8] = 1;
                int nLocal10 = 0;
                for (long long nLocal11 = 0; (unsigned long long)nLocal11 < nLocal5; ++nLocal11)
                {
                    if (!tLocal4.an00[nLocal11])
                    {
                        nLocal10 = 1;
                        break;
                    }
                }
                if (nLocal10 != 0)
                    continue;
                else
                    break;
            }
        }
    }
    return 0;
}

// 0x0000000140E7D2D0
int ITEMS_ApplyLegacyLowQuality(void* pArg1, void* pArg2)
{
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140E7D2D0* pLocal3 = (Object_140E7D2D0*)sub_000000014095E910(nLocal2);
    D2ItemsTxt* pLocal4 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal2, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp", 0x619));
    if (!pLocal3)
    {
        return 0;
    }
    if (!pLocal4)
    {
        return 0;
    }
    int nLocal5 = sub_0000000140382210((unsigned long long)(sub_00000001409A1BB0(&pLocal3->n00)));
    void* pLocal6 = ITEMS_GetItemSeed((UNIT*)pArg1);
    int nLocal7 = sub_0000000140A3ED60((D2SeedStrc*)pLocal6, nLocal5);
    ITEMS_SetItemRow((UNIT*)pArg1, nLocal7);
    int nLocal1 = 0;
    if (ITEMS_HasDurability((UNIT*)pArg1))
    {
        pLocal4 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal2, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp", 0x626));
        if (pLocal4)
        {
            unsigned int nLocal8 = pLocal4->n121 / 3;
            if (nLocal8 <= 0)
            {
                nLocal8 = 1;
            }
            unsigned int nLocal10 = sub_0000000140A20210(UNITS_GetSeed((UNIT*)pArg1), (nLocal8 >> 1)) + (nLocal8 >> 1);
            if (nLocal10 <= 0)
            {
                nLocal10 = 1;
            }
            sub_00000001409127B0((UNIT*)pArg1, 72, nLocal10, 0);
            sub_00000001409127B0((UNIT*)pArg1, 73, nLocal8, 0);
        }
    }
    int nLocal11 = 75;
    if (ITEMSIsA((UNIT*)pArg1, 45))
    {
        int nLocal12 = SKILLITEM_PercentWithMinimum(STATLIST_GetUnitBaseStat((UNIT*)pArg1, 22, 0), nLocal11, 2);
        sub_00000001409127B0((UNIT*)pArg1, 22, nLocal12, 0);
        int nLocal13 = SKILLITEM_PercentWithMinimum(STATLIST_GetUnitBaseStat((UNIT*)pArg1, 21, 0), nLocal11, 1);
        sub_00000001409127B0((UNIT*)pArg1, 21, nLocal13, 0);
        nLocal12 = SKILLITEM_PercentWithMinimum(STATLIST_GetUnitBaseStat((UNIT*)pArg1, 24, 0), nLocal11, 2);
        sub_00000001409127B0((UNIT*)pArg1, 24, nLocal12, 0);
        nLocal13 = SKILLITEM_PercentWithMinimum(STATLIST_GetUnitBaseStat((UNIT*)pArg1, 23, 0), nLocal11, 1);
        sub_00000001409127B0((UNIT*)pArg1, 23, nLocal13, 0);
        if (ITEMS_CheckIfThrowable((UNIT*)pArg1))
        {
            int nLocal14 = SKILLITEM_PercentWithMinimum(sub_0000000140912590((UNIT*)pArg1, 159, 0), nLocal11, 2);
            sub_00000001409127B0((UNIT*)pArg1, 159, nLocal14, 0);
            int nLocal15 = SKILLITEM_PercentWithMinimum(sub_0000000140912590((UNIT*)pArg1, 160, 0), nLocal11, 1);
            sub_00000001409127B0((UNIT*)pArg1, 160, nLocal15, 0);
        }
        nLocal1 = 1;
    }
    else
    {
        if (ITEMSIsA((UNIT*)pArg1, 50))
        {
            int nLocal16 = STATLIST_GetUnitBaseStat((UNIT*)pArg1, 31, 0);
            int nLocal17 = nLocal16 * nLocal11 / 100;
            if (nLocal17 <= 0)
            {
                nLocal17 = 1;
            }
            sub_00000001409127B0((UNIT*)pArg1, 31, nLocal17, 0);
            nLocal1 = 1;
        }
    }
    return nLocal1;
}

// 0x0000000140E7D6F0
int ITEMS_ApplyLowQuality(void* pArg1, void* pArg2)
{
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140E7D6F0* pLocal3 = (Object_140E7D6F0*)sub_000000014095E910(nLocal2);
    void* pLocal4 = DataTables_GetItemsTxt(nLocal2, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp", 0x65A));
    if (!pLocal3)
    {
        return 0;
    }
    if (!pLocal4)
    {
        return 0;
    }
    int nLocal5 = sub_0000000140382210((unsigned long long)(sub_00000001409A1BB0(&pLocal3->n00)));
    void* pLocal6 = ITEMS_GetItemSeed((UNIT*)pArg1);
    int nLocal7 = sub_0000000140A3ED60((D2SeedStrc*)pLocal6, nLocal5);
    ITEMS_SetItemRow((UNIT*)pArg1, nLocal7);
    int nLocal1 = 0;
    if (ITEMS_HasDurability((UNIT*)pArg1))
    {
        D2ItemsTxt* pLocal8 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal2, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp", 0x667));
        if (pLocal8)
        {
            unsigned int nLocal9 = SKILLITEM_PercentWithMinimum(pLocal8->n121, 33, 1);
            unsigned int nLocal11 = sub_0000000140A20210(UNITS_GetSeed((UNIT*)pArg1), (nLocal9 >> 1)) + (nLocal9 >> 1);
            if (nLocal11 <= 0)
            {
                nLocal11 = 1;
            }
            sub_00000001409127B0((UNIT*)pArg1, 72, nLocal11, 0);
            sub_00000001409127B0((UNIT*)pArg1, 73, nLocal9, 0);
        }
    }
    int nLocal12 = 75;
    if (ITEMSIsA((UNIT*)pArg1, 45))
    {
        int nLocal13 = SKILLITEM_PercentWithMinimum(STATLIST_GetUnitBaseStat((UNIT*)pArg1, 22, 0), nLocal12, 2);
        sub_00000001409127B0((UNIT*)pArg1, 22, nLocal13, 0);
        int nLocal14 = SKILLITEM_PercentWithMinimum(STATLIST_GetUnitBaseStat((UNIT*)pArg1, 21, 0), nLocal12, 1);
        sub_00000001409127B0((UNIT*)pArg1, 21, nLocal14, 0);
        nLocal13 = SKILLITEM_PercentWithMinimum(STATLIST_GetUnitBaseStat((UNIT*)pArg1, 24, 0), nLocal12, 2);
        sub_00000001409127B0((UNIT*)pArg1, 24, nLocal13, 0);
        nLocal14 = SKILLITEM_PercentWithMinimum(STATLIST_GetUnitBaseStat((UNIT*)pArg1, 23, 0), nLocal12, 1);
        sub_00000001409127B0((UNIT*)pArg1, 23, nLocal14, 0);
        if (ITEMS_CheckIfThrowable((UNIT*)pArg1))
        {
            int nLocal15 = SKILLITEM_PercentWithMinimum(sub_0000000140912590((UNIT*)pArg1, 159, 0), nLocal12, 2);
            sub_00000001409127B0((UNIT*)pArg1, 159, nLocal15, 0);
            int nLocal16 = SKILLITEM_PercentWithMinimum(sub_0000000140912590((UNIT*)pArg1, 160, 0), nLocal12, 1);
            sub_00000001409127B0((UNIT*)pArg1, 160, nLocal16, 0);
        }
        nLocal1 = 1;
    }
    else
    {
        if (ITEMSIsA((UNIT*)pArg1, 50))
        {
            int nLocal17 = STATLIST_GetUnitBaseStat((UNIT*)pArg1, 31, 0);
            int nLocal18 = nLocal17 * nLocal12 / 100;
            if (nLocal18 <= 0)
            {
                nLocal18 = 1;
            }
            sub_00000001409127B0((UNIT*)pArg1, 31, nLocal18, 0);
            nLocal1 = 1;
        }
    }
    ITEMS_AssignStaffModsForFormat((UNIT*)pArg1, (D2ItemCreateStrc*)pArg2);
    return nLocal1;
}

// 0x0000000140E7ED40
void sub_0000000140E7ED40(Object_140E7ED40* pArg1)
{
    sub_0000000140E7F2A0((Object_140E7F2A0*)pArg1);
    void* pLocal1 = operator new(336, &pArg1->n00);
    __stosb((unsigned char*)pLocal1, 0, 336);
    sub_0000000140E7EDF0((Object_140E7EDF0*)pLocal1);
    pArg1->n150 = 1;
    sub_0000000140E7EF60((Object_140E7EF60*)pArg1);
}

// 0x0000000140E7EDF0
void* sub_0000000140E7EDF0(Object_140E7EDF0* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n00, 56, 6, (void(*)(void*))sub_0000000140E7EE30);
    return pArg1;
}

// 0x0000000140E7EE60
void* sub_0000000140E7EE60(Object_140E7EE60* pArg1)
{
    pArg1->n150 = 0;
    return pArg1;
}

// 0x0000000140E7EE80
void sub_0000000140E7EE80(Object_140E7EE80* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n00, 56, 6, (void(*)(void*))sub_0000000140E7EEC0);
}

// 0x0000000140E7EF60
void* sub_0000000140E7EF60(Object_140E7EF60* pArg1)
{
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    D2_ASSERT_TEXT(pArg1->n150, "m_init");
    void* pLocal1 = pArg1;
    return pLocal1;
}

// 0x0000000140E7F280
bool sub_0000000140E7F280(Object_140E7F280* pArg1)
{
    return pArg1->b150;
}

// 0x0000000140E7F2A0
void sub_0000000140E7F2A0(Object_140E7F2A0* pArg1)
{
    if (pArg1->n150 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000140E7F1A0(pLocal1, 0);
    }
    pArg1->n150 = 0;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140E7EF00
