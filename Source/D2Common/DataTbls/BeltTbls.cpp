// Source/D2Common/DataTbls/BeltTbls.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 2 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include <intrin.h>
#include <cstring>
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "bc/assert.h"
#include "D2Common/DataTblsPrivate.h"
#include "D2Common/DataTblsLoad.h"
#include "D2R/DataTables.h"
#include "D2Common/Types.h"


struct Array_140B13A40;
struct BinField;
struct Element_140B13A40;
struct D2DataTablesStrc;
struct Object_140B13F50;


struct Array_140B13A40
{
    Element_140B13A40* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct BinField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    int nLength;                            // 0x0C
    long long nOffset;                      // 0x10
    void* pLink;                            // 0x18
};
struct Element_140B13A40
{
    char aData[0x120];
};
struct Object_140B13F50
{
    char _unk0x00[0x120];
};

// 0x0000000140B10AE0
void sub_0000000140B10AE0(unsigned char nArg1)
{
    D2DataTablesStrc* dataTable = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"numboxes", 4, 0, 4, nullptr},
        {"box1left", 2, 0, 8, nullptr},
        {"box1right", 2, 0, 12, nullptr},
        {"box1top", 2, 0, 16, nullptr},
        {"box1bottom", 2, 0, 20, nullptr},
        {"box2left", 2, 0, 24, nullptr},
        {"box2right", 2, 0, 28, nullptr},
        {"box2top", 2, 0, 32, nullptr},
        {"box2bottom", 2, 0, 36, nullptr},
        {"box3left", 2, 0, 40, nullptr},
        {"box3right", 2, 0, 44, nullptr},
        {"box3top", 2, 0, 48, nullptr},
        {"box3bottom", 2, 0, 52, nullptr},
        {"box4left", 2, 0, 56, nullptr},
        {"box4right", 2, 0, 60, nullptr},
        {"box4top", 2, 0, 64, nullptr},
        {"box4bottom", 2, 0, 68, nullptr},
        {"box5left", 2, 0, 72, nullptr},
        {"box5right", 2, 0, 76, nullptr},
        {"box5top", 2, 0, 80, nullptr},
        {"box5bottom", 2, 0, 84, nullptr},
        {"box6left", 2, 0, 88, nullptr},
        {"box6right", 2, 0, 92, nullptr},
        {"box6top", 2, 0, 96, nullptr},
        {"box6bottom", 2, 0, 100, nullptr},
        {"box7left", 2, 0, 104, nullptr},
        {"box7right", 2, 0, 108, nullptr},
        {"box7top", 2, 0, 112, nullptr},
        {"box7bottom", 2, 0, 116, nullptr},
        {"box8left", 2, 0, 120, nullptr},
        {"box8right", 2, 0, 124, nullptr},
        {"box8top", 2, 0, 128, nullptr},
        {"box8bottom", 2, 0, 132, nullptr},
        {"box9left", 2, 0, 136, nullptr},
        {"box9right", 2, 0, 140, nullptr},
        {"box9top", 2, 0, 144, nullptr},
        {"box9bottom", 2, 0, 148, nullptr},
        {"box10left", 2, 0, 152, nullptr},
        {"box10right", 2, 0, 156, nullptr},
        {"box10top", 2, 0, 160, nullptr},
        {"box10bottom", 2, 0, 164, nullptr},
        {"box11left", 2, 0, 168, nullptr},
        {"box11right", 2, 0, 172, nullptr},
        {"box11top", 2, 0, 176, nullptr},
        {"box11bottom", 2, 0, 180, nullptr},
        {"box12left", 2, 0, 184, nullptr},
        {"box12right", 2, 0, 188, nullptr},
        {"box12top", 2, 0, 192, nullptr},
        {"box12bottom", 2, 0, 196, nullptr},
        {"box13left", 2, 0, 200, nullptr},
        {"box13right", 2, 0, 204, nullptr},
        {"box13top", 2, 0, 208, nullptr},
        {"box13bottom", 2, 0, 212, nullptr},
        {"box14left", 2, 0, 216, nullptr},
        {"box14right", 2, 0, 220, nullptr},
        {"box14top", 2, 0, 224, nullptr},
        {"box14bottom", 2, 0, 228, nullptr},
        {"box15left", 2, 0, 232, nullptr},
        {"box15right", 2, 0, 236, nullptr},
        {"box15top", 2, 0, 240, nullptr},
        {"box15bottom", 2, 0, 244, nullptr},
        {"box16left", 2, 0, 248, nullptr},
        {"box16right", 2, 0, 252, nullptr},
        {"box16top", 2, 0, 256, nullptr},
        {"box16bottom", 2, 0, 260, nullptr},
        {"defaultItemTypeCol1", 15, 0, 280, (unsigned char*)&dataTable->hItemTypesIdx},
        {"defaultItemCodeCol1", 9, 0, 264, (unsigned char*)&dataTable->hItemIdx},
        {"defaultItemTypeCol2", 15, 0, 282, (unsigned char*)&dataTable->hItemTypesIdx},
        {"defaultItemCodeCol2", 9, 0, 268, (unsigned char*)&dataTable->hItemIdx},
        {"defaultItemTypeCol3", 15, 0, 284, (unsigned char*)&dataTable->hItemTypesIdx},
        {"defaultItemCodeCol3", 9, 0, 272, (unsigned char*)&dataTable->hItemIdx},
        {"defaultItemTypeCol4", 15, 0, 286, (unsigned char*)&dataTable->hItemTypesIdx},
        {"defaultItemCodeCol4", 9, 0, 276, (unsigned char*)&dataTable->hItemIdx},
        {"end", 0, 0, 0, nullptr}
    };
    dataTable->beltInitStats = DATATBLS_Load<D2BeltsTxtRow>(nArg1, "belts", aLocal3);
#line 63 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\BeltTbls.cpp"
    BC_ASSERT_TEXT(dataTable->beltInitStats.size() / 2 == 7, "dataTable->beltInitStats.size() / NUM_GAME_RESOLUTIONS == NUM_BELT_STATS");
}

// 0x0000000140B11D80
void sub_0000000140B11D80(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    pLocal1->beltInitStats.clear();
    pLocal1->beltInitStats.shrink_to_fit();
}

