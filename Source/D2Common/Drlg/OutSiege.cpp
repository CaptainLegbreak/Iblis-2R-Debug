// Source/D2Common/Drlg/OutSiege.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 21 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include <cstring>
#include "D2Assert.h"
#include "D2Common/CmnRand.h"
#include "D2HaltAssert.h"
#include "D2Common/DrlgPrivate.h"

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
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001406565B0(&site, message); }() && (__debugbreak(), 0))))

struct Context;
struct Coord;
struct D2AssertSite;
struct D2DataTablesSlotStrc_in8B070;
struct D2DataTablesStrc_in8B070;
struct D2LevelContext;
struct Grid;
struct Level;
struct Object_140B64150;
struct Object_140B64340_1;
struct Object_140B80A30;
struct Object_140B8B140;
struct Object_140B8B140_1;
struct Object_140B8B140_2;
struct Object_140B8B140_3;
struct Object_140B8B2F0;
struct Object_140B8B2F0_1;
struct Object_140B8B2F0_2;
struct Object_140B8B2F0_3;
struct Object_140B8B2F0_4;
struct Object_140B8B410;
struct Object_140B8B410_1;
struct Object_140B8B410_2;
struct Object_140B8B410_3;
struct Object_140B8B5A0;
struct Object_140B8B650;
struct Object_140B8B650_1;
struct Object_140B8B750;
struct Object_140B8B750_1;
struct Object_140B8B960;
struct Object_140B8B960_in8BA30;
struct Object_140B8BBF0;
struct Object_140B8BCB0;
struct Object_140B8C050_1;
struct Object_140B8C420;
struct Object_140B8C420_1;
struct Object_140B8C620;
struct Object_140B8C620_1;
struct Object_140B8C720_1;
struct Object_140B8C940_1;
struct Object_140B8CBB0;
struct Object_140B8CBB0_1;
struct Object_140B8CD80;
struct Object_140B8CD80_1;
struct Outdoor;
struct Owner1402ABAE0;
struct Owner_1402ABB50;
struct Owner_1402BB130;
struct Point;
struct Record;
struct Seed;
struct Special;
struct VerifySite;

using U64=unsigned long long;
using StoredCallback=void(*)();
enum { LEVEL_ID_ACT5_BARRICADE_1 = 111 };

struct Context{Level*level;int*dimensions;Grid*grid0,*grid2;int target,best,start;StoredCallback unused30,unused38,testBorder,presetId,alter,blank,spawn;};
struct Coord{int x,y,width,height;};
struct D2DataTablesSlotStrc_in8B070{D2DataTablesStrc_in8B070*tables;void*unused;};
struct D2DataTablesStrc_in8B070{char prefix[0x14B8];Record*records;U64 count;};
struct Grid{int x,y,width,height,flags;U64*cells;int*rows;};
struct Seed{unsigned low,high;};
struct Level{char prefix[0x18];Outdoor*out;int unused20;Coord coord;char gap34[0x1B0];Seed seed;char gap1EC[0xC];int id;};
struct Object_140B80A30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    Object_140B80A30* p10;                  // 0x10
};
struct Object_140B8B140_3
{
    char _unk0x00[16];
};
struct Object_140B8B140
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    Object_140B8B140_3 a0C[15];
    char _unk0xFC[0x4];
    void* p100;                         // 0x100
    int a108[15];
    int a144[45];
    int n1F8;                           // 0x1F8
};
struct Object_140B8B140_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
};
struct Object_140B8B140_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B8B2F0_1
{
    char _unk0x00[16];
};
struct Object_140B8B2F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    Object_140B8B2F0_1 a0C[15];
    char _unk0xFC[0x4];
    void* p100;                         // 0x100
    int a108[15];
    int a144[45];
    int n1F8;                           // 0x1F8
};
struct Object_140B8B2F0_2
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
};
struct Object_140B8B2F0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B8B2F0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};
struct Object_140B8B410_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x8];
};
struct Object_140B8B410
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    Object_140B8B410_1 a0C[15];
    char _unk0xFC[0xC];
    int a108[15];
    int a144[45];
    int n1F8;                           // 0x1F8
    int n1FC;                           // 0x1FC
};
struct Object_140B8B410_2
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_140B8B410_3
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_140B8B5A0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B8B650
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B8B650_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B8B750
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
};
struct Object_140B8B750_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_140B8B960
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_140B8B960_in8BA30
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
};
struct Object_140B8BBF0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
};
struct Object_140B8BCB0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x5F];
    Object_140B80A30* pB8;                  // 0xB8
};
struct Object_140B8C050_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xA7];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
};
struct Object_140B8C420
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_140B8C420_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_140B8C620
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x4F];
    unsigned char nA8;                      // 0xA8
};
struct Object_140B8C620_1
{
    DRLG_LEVEL* p00;                             // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int _unk0x20;
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
    void* _unk0x30[2];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* _unk0x68[1];
};
struct Object_140B8C720_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_140B8C940_1
{
    char _unk0x00[0xB0];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
};
struct Object_140B8CBB0
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
};
struct Object_140B8CBB0_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_140B8CD80
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
};
struct Object_140B8CD80_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Outdoor{unsigned flags;Grid grids[4];int width,count,gridWidth,gridHeight;};
struct Point
{
    int x;                                  // 0x00
    int y;                                  // 0x04
    char _unk0x08[0x10];
};
struct Record{char p[0x24];int sizeX,sizeY;char rest[0x180];};
struct Special{int level,tall,wide,arg,unused10,count,required;};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};

extern Object_140B8B750_1 g_0000000145D00938[];   // 0x0000000145D00938
extern char g_0000000145D00980[];   // 0x0000000145D00980
extern Object_140B8C420_1 g_0000000145D00AD0[];   // 0x0000000145D00AD0
extern Object_140B8C720_1 g_0000000145D00BC0[];   // 0x0000000145D00BC0



static void sub_0000000140B8B5A0(Object_140B8B5A0* pArg1, int nArg2);
static void sub_0000000140B8B650(Object_140B8B650_1* pArg1, Object_140B8B650* pArg2, int nArg3, int nArg4);
static void DRLGOUTSIEGE_PlaceCaves(unsigned char nArg1, DRLG_LEVEL* pArg2);
static int DRLGOUTSIEGE_SpawnPresetAtLvlLinkCell(unsigned char nArg1, DRLG_LEVEL* pArg2, Object_140B8B960* pArg3, int nArg4, int nArg5, int nArg6);
static void DRLGOUTSIEGE_PlaceBarricadeEntrancesAndExits(unsigned char nArg1, DRLG_LEVEL* pArg2);
static void DRLGOUTSIEGE_MarkBottomRightLvlLinkCells(DRLG_LEVEL* pArg1);
static void DRLGOUTSIEGE_PlaceCliffBorder(unsigned char nArg1, DRLG_LEVEL* pArg2);
static void Ravine(unsigned char nArg1, DRLG_LEVEL* pArg2);
static int DRLGOUTSIEGE_GetSecondaryBorderPresetId(Object_140B8C420* pArg1, int nStyle, int nArg3);
static bool DRLGOUTSIEGE_TestSecondaryBorderCell(void* pArg1, int nArg2, int nArg3, int nArg4, void*, void* pArg6);
static void Secondary(unsigned char nArg1, DRLG_LEVEL* pArg2);
static void SpecialPresets(unsigned char nArg1, DRLG_LEVEL* pArg2);
static int DRLGOUTSIEGE_PlacePrisonAtCell(unsigned char nArg1, void* pArg2, int nArg3, int nArg4);
static void sub_0000000140B8C940(unsigned char nArg1, DRLG_LEVEL* pArg2);
static void Connect(unsigned char nArg1, DRLG_LEVEL* ptDrlgLevel);
static void SiegeToTown(unsigned char nArg1, DRLG_LEVEL* pArg2);

extern "C" void* memset(void*,int,unsigned long long);
extern D2DataTablesSlotStrc_in8B070 g_aDataTables[4];
__forceinline Record*GetRecord(unsigned char v,int id){D2_ASSERT(v>=1&&v<=3);if(id>=0){auto t=g_aDataTables[v].tables;if(static_cast<U64>(id)<t->count)return &t->records[id];}return nullptr;}
bool sub_00000001402BB130(Owner_1402BB130*,int,int,int,int,U64);
int sub_00000001402BB090(D2LevelContext*,int,int);
void sub_00000001402ABAE0(Owner1402ABAE0*,int,int);
void sub_00000001402ABB50(Owner_1402ABB50*,int,int);
void sub_00000001402B6B40(unsigned char,Context*);
inline U64 Cell(Grid*g,int x,int y){return g->cells[static_cast<long long>(g->rows[y])+x];}
const Point g_0000000141644C10[12]={{-1,0},{0,-1},{1,0},{0,1},{0,-1},{1,0},{0,1},{-1,0},{-1,0},{0,-1},{1,0},{0,1}};
const Special g_0000000141731050[15]={
{111,955,956,0,25,1,1},{112,955,956,0,25,1,1},{117,955,956,1,25,1,1},{112,953,953,-1,25,1,1},{117,954,954,-1,25,1,1},{111,944,947,-1,10,1,0},{111,942,945,-1,20,4,0},{111,943,946,-1,20,4,0},{112,941,941,-1,10,1,0},{112,939,939,-1,8,1,0},{112,940,940,-1,15,5,0},{117,948,948,-1,9,4,0},{117,949,949,-1,9,4,0},{117,950,950,-1,9,4,0},{117,951,951,-1,5,3,0}};

// 0x0000000140B8B070
void DRLGOUTSIEGE_PlaceRavineBorder(unsigned char version,Level*level){if(level->id==110){SiegeToTown(version,(DRLG_LEVEL*)level);return;}sub_0000000140B66190(version,(DRLG_LEVEL*)level);DRLGOUTSIEGE_PlaceCliffBorder(version,(DRLG_LEVEL*)level);Ravine(version,(DRLG_LEVEL*)level);DRLGOUTSIEGE_PlaceBarricadeEntrancesAndExits(version,(DRLG_LEVEL*)level);DRLGOUTSIEGE_PlaceCaves(version,(DRLG_LEVEL*)level);if(level->id==111)Connect(version,(DRLG_LEVEL*)level);Secondary(version,(DRLG_LEVEL*)level);sub_0000000140B8C940(version,(DRLG_LEVEL*)level);SpecialPresets(version,(DRLG_LEVEL*)level);}

// 0x0000000140B8B140
int sub_0000000140B8B140(unsigned char nArg1, Object_140B8B140* pArg2)
{
    if (pArg2->a144[pArg2->n1F8] == -1)
    {
        pArg2->a144[pArg2->n1F8] = ((int)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->n00), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"), 139));
        pArg2->a108[pArg2->n1F8] = pArg2->a144[pArg2->n1F8];
    }
    else
    {
        int nLocal1 = !pArg2->a108[pArg2->n1F8];
        if (nLocal1 == pArg2->a144[pArg2->n1F8])
        {
            return 0;
        }
        else
        {
            pArg2->a108[pArg2->n1F8] = nLocal1;
        }
    }
    int nLocal2 = ((Object_140B8B140_1*)pArg2->p100)[pArg2->n1F8].n0C;
    sub_0000000140B8B650((Object_140B8B650_1*)(&((Object_140B8B140_2*)(&pArg2->a0C[nLocal2]))->n00), (Object_140B8B650*)(&pArg2->a0C[pArg2->n1F8]), pArg2->a108[nLocal2], pArg2->a108[pArg2->n1F8]);
    return 1;
}

// 0x0000000140B8B2F0
int sub_0000000140B8B2F0(unsigned char nArg1, Object_140B8B2F0* pArg2)
{
    int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->n00), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"), 81));
    pArg2->a108[pArg2->n1F8] = nLocal1;
    pArg2->a144[pArg2->n1F8] = nLocal1;
    Object_140B8B2F0_3* pLocal2 = (Object_140B8B2F0_3*)(&pArg2->a0C[pArg2->n1F8]);
    sub_0000000140B8B5A0((Object_140B8B5A0*)pLocal2, nLocal1);
    int nLocal3 = ((Object_140B8B2F0_2*)pArg2->p100)[pArg2->n1F8].n0C;
    Object_140B8B2F0_4* pLocal4 = (Object_140B8B2F0_4*)(&pArg2->a0C[nLocal3]);
    pLocal2->n00 = pLocal4->n00 - pLocal2->n08;
    pLocal2->n04 = pLocal4->n04 - pLocal2->n0C + pLocal4->n0C - 16;
    return 1;
}

// 0x0000000140B8B410
int sub_0000000140B8B410(unsigned char nArg1, Object_140B8B410* pArg2)
{
    int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->n00), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"), 112));
    pArg2->a108[pArg2->n1F8] = nLocal1;
    pArg2->a144[pArg2->n1F8] = nLocal1;
    void* pLocal2 = &pArg2->a0C[pArg2->n1F8];
    sub_0000000140B8B5A0((Object_140B8B5A0*)pLocal2, nLocal1);
    Object_140B8B410_3* ptLevelDef = (Object_140B8B410_3*)DATATBLS_GetLevelDefRecord(nArg1, pArg2->n1FC);
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_HALT_ASSERT(ptLevelDef);
    ((Object_140B8B410_2*)pArg2)[pArg2->n1F8].n0C = ptLevelDef->n24;
    pArg2->a0C[pArg2->n1F8].n04 = ptLevelDef->n28;
    return 1;
}

// 0x0000000140B8B560
int sub_0000000140B8B560(DRLG_LEVEL* pArg1)
{
    return pArg1->eLevelId == 117 ? 5 : 4;
}

// 0x0000000140B8B5A0
static void sub_0000000140B8B5A0(Object_140B8B5A0* pArg1, int nArg2)
{
    switch (nArg2)
    {
    case 0:
        pArg1->n08 = 64;
        pArg1->n0C = 160;
        return;
    case 1:
        pArg1->n08 = 160;
        pArg1->n0C = 64;
        return;
    }
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_HALT_ASSERT_TEXT(0 == 1, "0");
}

// 0x0000000140B8B650
static void sub_0000000140B8B650(Object_140B8B650_1* pArg1, Object_140B8B650* pArg2, int nArg3, int nArg4)
{
    sub_0000000140B8B5A0((Object_140B8B5A0*)pArg2, nArg4);
    int nLocal1 = nArg4 + nArg3 * 2;
#line 51 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_HALT_ASSERT_TEXT(nLocal1 < 4 && nLocal1 >= 0, "nIndex < 4 && nIndex >= 0");
    pArg2->n00 = pArg1->n00 + ((int*)((void**)(void*)"" + nLocal1))[0];
    pArg2->n04 = pArg1->n04 + ((int*)((void**)(void*)"" + nLocal1))[1];
}

// 0x0000000140B8B750
static void DRLGOUTSIEGE_PlaceCaves(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    Object_140B8B750* pLocal1 = (*(Object_140B8B750 **)&pArg2->p18);
    for (int nLocal2 = 0; nLocal2 < 3; ++nLocal2)
    {
        if (pArg2->eLevelId != g_0000000145D00938[nLocal2].n00)
            continue;
        void* pLocal3;
        int nLocal4;
        int nLocal5;
        int nLocal6;
        if (pArg2->tCoords.nSizeTileX > pArg2->tCoords.nSizeTileY)
        {
            nLocal6 = g_0000000145D00938[nLocal2].n10;
            pLocal3 = DATATBLS_GetLvlPrestTxtRecord(nArg1, nLocal6);
            nLocal4 = g_0000000145D00938[nLocal2].n08 != 0 ? pLocal1->nB0 - 2 : 0;
            nLocal5 = g_0000000145D00938[nLocal2].n08 != 0 ? 2 : 2;
        }
        else
        {
            nLocal6 = g_0000000145D00938[nLocal2].n0C;
            pLocal3 = DATATBLS_GetLvlPrestTxtRecord(nArg1, nLocal6);
            nLocal4 = g_0000000145D00938[nLocal2].n08 != 0 ? 2 : 2;
            nLocal5 = g_0000000145D00938[nLocal2].n08 != 0 ? pLocal1->nB4 - 2 : 0;
        }
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal4, nLocal5, nLocal6, g_0000000145D00938[nLocal2].n04, (unsigned char)false);
    }
}

// 0x0000000140B8B960
static int DRLGOUTSIEGE_SpawnPresetAtLvlLinkCell(unsigned char nArg1, DRLG_LEVEL* pArg2, Object_140B8B960* pArg3, int nArg4, int nArg5, int nArg6)
{
    long long nLocal1 = (long long)GridGetVal((D2DrlgGridStrc*)(&pArg3->n58), nArg4, nArg5);
    long long nLocal2 = nLocal1;
    if (nLocal2 & 0x400)
    {
        int nLocal3 = pArg2->eLevelId == 110 ? 1 : -1;
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nArg4, nArg5, nArg6, nLocal3, (unsigned char)false);
        return 1;
    }
    return 0;
}

// 0x0000000140B8BA30
static void DRLGOUTSIEGE_PlaceBarricadeEntrancesAndExits(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    Object_140B8B960_in8BA30* pLocal1 = (*(Object_140B8B960_in8BA30 **)&pArg2->p18);
    int nLocal2 = 0;
    int nLocal3 = 0;
    for (; nLocal2 < pLocal1->nB0; ++nLocal2)
    {
        if (DRLGOUTSIEGE_SpawnPresetAtLvlLinkCell(nArg1, pArg2, (Object_140B8B960*)pLocal1, nLocal2, nLocal3, 909))
            break;
    }
    nLocal2 = 0;
    nLocal3 = pLocal1->nB4 - 2;
    for (; nLocal2 < pLocal1->nB0; ++nLocal2)
    {
        if (DRLGOUTSIEGE_SpawnPresetAtLvlLinkCell(nArg1, pArg2, (Object_140B8B960*)pLocal1, nLocal2, nLocal3, 908))
            break;
    }
    nLocal2 = 0;
    nLocal3 = 0;
    for (; nLocal3 < pLocal1->nB4; ++nLocal3)
    {
        if (DRLGOUTSIEGE_SpawnPresetAtLvlLinkCell(nArg1, pArg2, (Object_140B8B960*)pLocal1, nLocal2, nLocal3, 910))
            break;
    }
    nLocal2 = pLocal1->nB0 - 2;
    nLocal3 = 0;
    for (; nLocal3 < pLocal1->nB4; ++nLocal3)
    {
        if (DRLGOUTSIEGE_SpawnPresetAtLvlLinkCell(nArg1, pArg2, (Object_140B8B960*)pLocal1, nLocal2, nLocal3, 907))
            break;
    }
}

// 0x0000000140B8BBF0
static void DRLGOUTSIEGE_MarkBottomRightLvlLinkCells(DRLG_LEVEL* pArg1)
{
    Object_140B8BBF0* pLocal1 = (*(Object_140B8BBF0 **)&pArg1->p18);
    int nLocal2 = pLocal1->nB0 - 2;
    int nLocal3 = pLocal1->nB4 - 4;
    int nLocal4 = pLocal1->nB0 - 2;
    int nLocal5 = pLocal1->nB4 - 3;
    sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal1->n58), nLocal2, nLocal3, (void*)0x400, 0);
    sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal1->n58), nLocal4, nLocal5, (void*)0x400, 0);
}

// 0x0000000140B8BCB0
static void DRLGOUTSIEGE_PlaceCliffBorder(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    Object_140B8BCB0* pLocal1 = (*(Object_140B8BCB0 **)&pArg2->p18);
    Object_140B80A30* pLocal2 = pLocal1->pB8;
    Object_140B80A30* pLocal3 = pLocal2->p10;
    int nLocal4 = sub_0000000140B8B560(pArg2);
    do
    {
        int nLocal5;
        int nLocal6;
        sub_0000000140B80A30(pLocal2, &nLocal5, &nLocal6);
        int nLocal7;
        int nLocal8;
        sub_0000000140B80A30(pLocal3, &nLocal7, &nLocal8);
        int nLocal9 = sub_000000014041DF40(nLocal5);
        int nLocal10 = sub_000000014041DF40(nLocal6);
        int nLocal11 = pLocal2->n00 & 0xFFFFFFFE;
        int nLocal12 = pLocal2->n04 & 0xFFFFFFFE;
        int nLocal13 = pLocal3->n00 & 0xFFFFFFFE;
        int nLocal14 = pLocal3->n04 & 0xFFFFFFFE;
        void* pLocal15 = (void*)1;
        int nLocal16 = sub_0000000140B66C30(nLocal5, nLocal6, nLocal4);
        if (!(pLocal2->n0C & 2))
        {
            while (nLocal11 != nLocal13 || nLocal12 != nLocal14)
            {
                nLocal11 += nLocal5 * 2;
                nLocal12 += nLocal6 * 2;
                DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal11, nLocal12, nLocal16, -1, (unsigned char)false);
                sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal1->n58), nLocal11, nLocal12, pLocal15, 0);
            }
        }
        if (pLocal2->n0C & 1)
        {
            int nLocal17 = *(int*)bcMax((int*)(&pLocal2->n00), (int*)(&pLocal3->n00)) - (nLocal9 << 2) & 0xFFFFFFFE;
            int nLocal18 = *(int*)bcMax((int*)(&pLocal2->n04), (int*)(&pLocal3->n04)) - (nLocal10 << 2) & 0xFFFFFFFE;
            sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal1->n58), nLocal17, nLocal18, (void*)0x400, 0);
            nLocal17 += nLocal9 * 2;
            nLocal18 += nLocal10 * 2;
            sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal1->n58), nLocal17, nLocal18, (void*)0x400, 0);
        }
        nLocal16 = DRLGOUTDOORS_GetCornerPresetId(nLocal5 << 1, nLocal6 << 1, nLocal7 << 1, nLocal8 << 1, nLocal4);
        if (nLocal16 != 0)
        {
            DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal13, nLocal14, nLocal16, -1, (unsigned char)false);
            sub_0000000140B815D0((D2DrlgGridStrc*)(&pLocal1->n58), nLocal13, nLocal14, pLocal15, 0);
        }
        pLocal2 = pLocal3;
        pLocal3 = pLocal3->p10;
    } while (pLocal2 != pLocal1->pB8);
    if (pArg2->eLevelId == 111)
        DRLGOUTSIEGE_MarkBottomRightLvlLinkCells(pArg2);
}

// 0x0000000140B8C050
static void Ravine(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    Object_140B8C050_1* pLocal1 = (Object_140B8C050_1*)pArg2->p18;
    int nLocal2 = pLocal1->nB0 - 2;
    int nLocal3 = 0;
    int nLocal4 = nLocal2;
    int nLocal5 = nLocal3;
    int nLocal6 = 0;
    int nLocal7 = pLocal1->nB4 - 2;
#line 462 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_HALT_ASSERT_TEXT(!(nLocal4 & 1) && !(nLocal7 & 1), "!(nCurrX & 1) && !(nEndY & 1)");
    int nLocal8 = pArg2->eLevelId == 117;
    int nLocal9 = nLocal8 ? 957 : 881;
    int nLocal10 = nLocal8 ? 969 : 893;
    while (nLocal4 != nLocal6 || nLocal5 != nLocal7)
    {
        void* pLocal11 = GridGetVal((D2DrlgGridStrc*)(&pLocal1->n08), nLocal4, nLocal5);
        int nLocal12 = *(int*)((char*)&pLocal11 + 0);
#line 471 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
        D2_HALT_ASSERT_TEXT(nLocal12 >= nLocal9 && nLocal12 <= nLocal9 + 11, "(ePresetOld >= ePresetDefCliff) && (ePresetOld <= ePresetDefCliff + 11)");
        int nLocal13 = nLocal12 - nLocal9 + nLocal10;
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal4, nLocal5, nLocal13, -1, 0);
        int nLocal14 = nLocal12 - nLocal9;
#line 477 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
        D2_HALT_ASSERT_TEXT(nLocal14 >= 0 && nLocal14 < 12, "nDir >= 0 && nDir < 12");
        nLocal4 += ((int*)((void**)g_0000000145D00980 + nLocal14))[0] * 2;
        nLocal5 += ((int*)((void**)g_0000000145D00980 + nLocal14))[1] * 2;
    }
    DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal2, nLocal3, nLocal8 ? 982 : 906, -1, 0);
    DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nLocal6, nLocal7, nLocal8 ? 981 : 905, -1, 0);
}

// 0x0000000140B8C420
static int DRLGOUTSIEGE_GetSecondaryBorderPresetId(Object_140B8C420* pArg1, int nStyle, int nArg3)
{
#line 491 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_ASSERT((nStyle == 48) || (nStyle == 49));
    int nLocal1 = pArg1->n1F8 == 117 ? 1 : 0;
    for (int nLocal2 = 0; nLocal2 < 10; ++nLocal2)
    {
        Object_140B8C420_1* pLocal3 = &g_0000000145D00AD0[nLocal2];
        if (nStyle == pLocal3->n00 && nArg3 >= pLocal3->n04 && nArg3 <= pLocal3->n08)
        {
            int nLocal4 = nLocal1 != 0 ? pLocal3->n10 : pLocal3->n0C;
            return nLocal4 + (nArg3 - pLocal3->n04);
        }
    }
#line 587 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_ASSERT(0);
    return 0;
}

// 0x0000000140B8C580
static bool DRLGOUTSIEGE_TestSecondaryBorderCell(void* pArg1, int nArg2, int nArg3, int nArg4, void*, void* pArg6)
{
    int nLocal1 = (int)((unsigned long long)((long long)pArg6 & 0xFF00) >> 8);
    int nLocal2 = (int)((unsigned long long)((long long)pArg6 & 0x3F00000) >> 20);
    int nLocal3 = DRLGOUTSIEGE_GetSecondaryBorderPresetId((Object_140B8C420*)pArg1, nLocal2, nLocal1);
    if (nLocal3 == -5)
    {
        return true;
    }
    if (nLocal3 != nArg4)
    {
        return false;
    }
    if (!DRLGOUTDOORS_TestGridCellNonLvlLink((Object_140B62480_1*)pArg1, nArg2, nArg3))
    {
        return false;
    }
    return true;
}

// 0x0000000140B8C620
static void Secondary(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    if (pArg2->eLevelId == 110)
        return;
    Object_140B8C620* pLocal1 = (*(Object_140B8C620 **)&pArg2->p18);
    Object_140B8C620_1 tLocal2;
    memset(&tLocal2, 0, 104);
    tLocal2.p00 = pArg2;
    tLocal2.p08 = &pLocal1->nA8;
    tLocal2.p10 = &pLocal1->n08;
    tLocal2.p18 = &pLocal1->n58;
    tLocal2.p40 = (void*)DRLGOUTSIEGE_TestSecondaryBorderCell;
    tLocal2.p50 = (void*)sub_0000000140B628A0;
    tLocal2.p58 = (void*)sub_0000000140B62920;
    tLocal2.p60 = (void*)DRLGOUTDOORS_SpawnOutdoorLevelPresetEx;
    tLocal2.p48 = (void*)DRLGOUTSIEGE_GetSecondaryBorderPresetId;
    tLocal2.n24 = -1;
    tLocal2.n28 = 12;
    sub_0000000140B75720(nArg1, (Object_140B75720_1*)(&tLocal2));
}

// 0x0000000140B8C720
static void SpecialPresets(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    int nLocal1 = pArg2->tCoords.nSizeTileX < pArg2->tCoords.nSizeTileY ? 1 : 0;
    for (int nLocal2 = 0; nLocal2 < 15; ++nLocal2)
    {
        if (pArg2->eLevelId == g_0000000145D00BC0[nLocal2].n00)
        {
            int nLocal3 = nLocal1 != 0 ? g_0000000145D00BC0[nLocal2].n04 : g_0000000145D00BC0[nLocal2].n08;
            int nLocal4 = g_0000000145D00BC0[nLocal2].n0C;
            int nLocal5 = 0;
            for (int nLocal6 = 0; nLocal6 < g_0000000145D00BC0[nLocal2].n14; ++nLocal6)
            {
                nLocal5 = DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, nLocal3, nLocal4, 0, 15);
            }
#line 839 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
            D2_ASSERT_TEXT(nLocal5 != 0 || g_0000000145D00BC0[nLocal2].n18 == 0, "fAdded || !scppnPresetChart[i].fMustHave");
        }
    }
}

// 0x0000000140B8C8B0
static int DRLGOUTSIEGE_PlacePrisonAtCell(unsigned char nArg1, void* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = DRLGOUTDOORS_GetPresetIndexFromGridCell((Object_140B64150*)pArg2, nArg3, nArg4);
    if (nLocal1 < 915 || nLocal1 > 922)
    {
        return 0;
    }
    int nLocal2 = nLocal1 + 16;
    DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, (DRLG_LEVEL*)((Object_140B64340_1*)pArg2), nArg3, nArg4, nLocal2, -1, 0);
    return 1;
}

// 0x0000000140B8C940
static void sub_0000000140B8C940(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    if (pArg2->eLevelId != 111)
    {
        return;
    }
    Object_140B8C940_1* ptLevelData = (Object_140B8C940_1*)pArg2->p18;
#line 867 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_ASSERT(ptLevelData);
    int nLocal2 = 90;
    int nLocal3 = 0;
    int nLocal4 = 0;
    for (; nLocal3 < nLocal2 && nLocal4 < 3; ++nLocal3)
    {
        int nLocal5 = sub_0000000140491090((D2SeedStrc*)(&pArg2->tSeed), ptLevelData->nB0 / 2) << 1;
        int nLocal6 = sub_0000000140491090((D2SeedStrc*)(&pArg2->tSeed), ptLevelData->nB4 / 2) << 1;
        if (DRLGOUTSIEGE_PlacePrisonAtCell(nArg1, pArg2, nLocal5, nLocal6))
        {
            ++nLocal4;
        }
    }
    int nLocal7 = sub_0000000140491090((D2SeedStrc*)(&pArg2->tSeed), ptLevelData->nB0 / 2) << 1;
    int nLocal8 = sub_0000000140491090((D2SeedStrc*)(&pArg2->tSeed), ptLevelData->nB4 / 2) << 1;
    int nLocal9 = 0;
    for (; nLocal9 < ptLevelData->nB4 && nLocal4 < 3; ++nLocal9)
    {
        int nLocal10 = 0;
        for (; nLocal10 < ptLevelData->nB0 && nLocal4 < 3; ++nLocal10)
        {
            int nLocal11 = (nLocal7 + nLocal10) % ptLevelData->nB0;
            int nLocal12 = (nLocal8 + nLocal9) % ptLevelData->nB4;
            if (DRLGOUTSIEGE_PlacePrisonAtCell(nArg1, pArg2, nLocal11, nLocal12))
            {
                ++nLocal4;
            }
        }
    }
#line 907 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    BC_VERIFY_WITH(nLocal4 >= 3, "nPrisons >= PRISONS_PER_LEVEL", "\"Could not place enough prisons for quest 2. Please include seed in bug report.\"", sub_0000000140743210, "Could not place enough prisons for quest 2. Please include seed in bug report.");
}

// 0x0000000140B8CBB0
static void Connect(unsigned char nArg1, DRLG_LEVEL* ptDrlgLevel)
{
#line 930 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_ASSERT(ptDrlgLevel);
#line 931 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_ASSERT(ptDrlgLevel->eLevelId == LEVEL_ID_ACT5_BARRICADE_1);
    Object_140B8CBB0* ptLevelData = (*(Object_140B8CBB0 **)&ptDrlgLevel->p18);
#line 934 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_ASSERT(ptLevelData);
    int nLocal1 = 880;
    Object_140B8CBB0_1* ptPresetDef = (Object_140B8CBB0_1*)DATATBLS_GetLvlPrestTxtRecord(nArg1, nLocal1);
#line 938 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_ASSERT(ptPresetDef);
    int nLocal2 = ptPresetDef->n24 / 8;
    int nLocal3 = ptPresetDef->n28 / 8;
    int nLocal4 = ptLevelData->nB0 - nLocal2;
    int nLocal5 = ptLevelData->nB4 - nLocal3;
    DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, ptDrlgLevel, nLocal4, nLocal5, nLocal1, -1, (unsigned char)false);
    DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, ptDrlgLevel, nLocal4, nLocal5 - 2, 896, -1, (unsigned char)false);
}

// 0x0000000140B8CD80
static void SiegeToTown(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    Object_140B8CD80* ptLevelData = (*(Object_140B8CD80 **)&pArg2->p18);
#line 957 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_ASSERT(ptLevelData);
    Object_140B8CD80_1* ptPresetDef = (Object_140B8CD80_1*)DATATBLS_GetLvlPrestTxtRecord(nArg1, 865);
#line 960 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_ASSERT(ptPresetDef);
    int nLocal1 = ptPresetDef->n24 / 8;
    int nRoomX = ptLevelData->nB0 - nLocal1;
    int nLocal2 = 0;
    for (int nLocal3 = 0; nLocal3 < 15; ++nLocal3)
    {
        int nLocal4 = nLocal3 + 865;
#line 968 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
        D2_ASSERT_MESSAGE(nRoomX >= 0, "Siege Level is the wrong size");
        DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(nArg1, pArg2, nRoomX, nLocal2, nLocal4, 0, (unsigned char)false);
        nRoomX -= nLocal1;
    }
}

