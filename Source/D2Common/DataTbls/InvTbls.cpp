// Source/D2Common/DataTbls/InvTbls.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 2 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include <cstring>
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "bc/assert.h"
#include "intrin.h"
#include "D2Common/DataTblsPrivate.h"
#include "D2Common/DataTblsLoad.h"
#include "D2R/DataTables.h"
#include "D2Common/Types.h"


struct Array_140B0FD90;
struct BinField;
struct Element_140B0FD90;
struct D2DataTablesStrc;
struct Object_140B102A0;


struct Array_140B0FD90
{
    Element_140B0FD90* pData;                   // 0x00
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
struct Element_140B0FD90
{
    char aData[0xF0];
};
struct Object_140B102A0
{
    char _unk0x00[0xF0];
};

// 0x0000000140B0CF10
void sub_0000000140B0CF10(unsigned char nArg1)
{
    BinField aLocal3[] = 
    {
        {"invLeft", 2, 0, 0, nullptr},
        {"invRight", 2, 0, 4, nullptr},
        {"invTop", 2, 0, 8, nullptr},
        {"invBottom", 2, 0, 12, nullptr},
        {"gridX", 4, 0, 16, nullptr},
        {"gridY", 4, 0, 17, nullptr},
        {"gridLeft", 2, 0, 20, nullptr},
        {"gridRight", 2, 0, 24, nullptr},
        {"gridTop", 2, 0, 28, nullptr},
        {"gridBottom", 2, 0, 32, nullptr},
        {"gridBoxWidth", 4, 0, 36, nullptr},
        {"gridBoxHeight", 4, 0, 37, nullptr},
        {"rArmLeft", 2, 0, 40, nullptr},
        {"rArmRight", 2, 0, 44, nullptr},
        {"rArmTop", 2, 0, 48, nullptr},
        {"rArmBottom", 2, 0, 52, nullptr},
        {"rArmWidth", 4, 0, 56, nullptr},
        {"rArmHeight", 4, 0, 57, nullptr},
        {"torsoLeft", 2, 0, 60, nullptr},
        {"torsoRight", 2, 0, 64, nullptr},
        {"torsoTop", 2, 0, 68, nullptr},
        {"torsoBottom", 2, 0, 72, nullptr},
        {"torsoWidth", 4, 0, 76, nullptr},
        {"torsoHeight", 4, 0, 77, nullptr},
        {"lArmLeft", 2, 0, 80, nullptr},
        {"lArmRight", 2, 0, 84, nullptr},
        {"lArmTop", 2, 0, 88, nullptr},
        {"lArmBottom", 2, 0, 92, nullptr},
        {"lArmWidth", 4, 0, 96, nullptr},
        {"lArmHeight", 4, 0, 97, nullptr},
        {"headLeft", 2, 0, 100, nullptr},
        {"headRight", 2, 0, 104, nullptr},
        {"headTop", 2, 0, 108, nullptr},
        {"headBottom", 2, 0, 112, nullptr},
        {"headWidth", 4, 0, 116, nullptr},
        {"headHeight", 4, 0, 117, nullptr},
        {"neckLeft", 2, 0, 120, nullptr},
        {"neckRight", 2, 0, 124, nullptr},
        {"neckTop", 2, 0, 128, nullptr},
        {"neckBottom", 2, 0, 132, nullptr},
        {"neckWidth", 4, 0, 136, nullptr},
        {"neckHeight", 4, 0, 137, nullptr},
        {"rHandLeft", 2, 0, 140, nullptr},
        {"rHandRight", 2, 0, 144, nullptr},
        {"rHandTop", 2, 0, 148, nullptr},
        {"rHandBottom", 2, 0, 152, nullptr},
        {"rHandWidth", 4, 0, 156, nullptr},
        {"rHandHeight", 4, 0, 157, nullptr},
        {"lHandLeft", 2, 0, 160, nullptr},
        {"lHandRight", 2, 0, 164, nullptr},
        {"lHandTop", 2, 0, 168, nullptr},
        {"lHandBottom", 2, 0, 172, nullptr},
        {"lHandWidth", 4, 0, 176, nullptr},
        {"lHandHeight", 4, 0, 177, nullptr},
        {"beltLeft", 2, 0, 180, nullptr},
        {"beltRight", 2, 0, 184, nullptr},
        {"beltTop", 2, 0, 188, nullptr},
        {"beltBottom", 2, 0, 192, nullptr},
        {"beltWidth", 4, 0, 196, nullptr},
        {"beltHeight", 4, 0, 197, nullptr},
        {"feetLeft", 2, 0, 200, nullptr},
        {"feetRight", 2, 0, 204, nullptr},
        {"feetTop", 2, 0, 208, nullptr},
        {"feetBottom", 2, 0, 212, nullptr},
        {"feetWidth", 4, 0, 216, nullptr},
        {"feetHeight", 4, 0, 217, nullptr},
        {"glovesLeft", 2, 0, 220, nullptr},
        {"glovesRight", 2, 0, 224, nullptr},
        {"glovesTop", 2, 0, 228, nullptr},
        {"glovesBottom", 2, 0, 232, nullptr},
        {"glovesWidth", 4, 0, 236, nullptr},
        {"glovesHeight", 4, 0, 237, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    D2DataTablesStrc* dataTable = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    dataTable->inventoryInitStats = DATATBLS_Load<D2InventoryTxtRow>(nArg1, "inventory", aLocal3);
#line 103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\InvTbls.cpp"
    BC_ASSERT_TEXT(dataTable->inventoryInitStats.size() == 30, "dataTable->inventoryInitStats.size() == NUM_INVENTORY_PAGE_STATS * NUM_GAME_RESOLUTIONS", "Mismatched Inventory.txt data and inventory code, there should be 2 rows of inventory stats per inventory page");
}

// 0x0000000140B0E130
void sub_0000000140B0E130(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    pLocal1->inventoryInitStats.clear();
    pLocal1->inventoryInitStats.shrink_to_fit();
}

