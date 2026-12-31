// Source/D2Common/DataTbls/OverlayTbls.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 7 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include <intrin.h>
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/DataTblsPrivate.h"
#include "D2Common/Types.h"
#include "D2Common/DataTblsLoad.h"


struct Array_140B2E0A0;
struct BinField;
struct Element_140B2E0A0;
struct D2OverlayTxt;
struct Object_140B2E5B0;


struct Array_140B2E0A0
{
    Element_140B2E0A0* pData;                   // 0x00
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
struct Element_140B2E0A0
{
    char aData[0xE0];
};
struct Object_140B2E5B0
{
    char _unk0x00[0xE0];
};
struct sub_0000000140B2E500_Vector
{
    void sub_0000000140B2E500();   // 0x0000000140B2E500
    void* _unk0x00[1];
};


extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140B2BEA0
void sub_0000000140B2BEA0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"overlay", 19, 47, 0, &pLocal1->hOverlayIdx},
        {"Filename", 1, 64, 50, nullptr},
        {"version", 3, 0, 114, nullptr},
        {"Character", 1, 47, 116, nullptr},
        {"PreDraw", 4, 0, 164, nullptr},
        {"1ofN", 2, 0, 168, nullptr},
        {"Xoffset", 2, 0, 172, nullptr},
        {"Yoffset", 2, 0, 176, nullptr},
        {"Height1", 2, 0, 180, nullptr},
        {"Height2", 2, 0, 184, nullptr},
        {"Height3", 2, 0, 188, nullptr},
        {"Height4", 2, 0, 192, nullptr},
        {"AnimRate", 2, 0, 196, nullptr},
        {"LoopWaitTime", 2, 0, 208, nullptr},
        {"Trans", 4, 0, 212, nullptr},
        {"InitRadius", 2, 0, 200, nullptr},
        {"Radius", 2, 0, 204, nullptr},
        {"Red", 4, 0, 213, nullptr},
        {"Green", 4, 0, 214, nullptr},
        {"Blue", 4, 0, 215, nullptr},
        {"NumDirections", 4, 0, 216, nullptr},
        {"LocalBlood", 4, 0, 217, nullptr},
        {"WeaponStateFlags", 4, 0, 218, nullptr},
        {"WeaponStateGroup", 4, 0, 219, nullptr},
        {"StartSound", 22, 0, 220, &pLocal1->hSoundsIdx},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->hOverlayIdx = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\OverlayTbls.cpp", 50);
    pLocal1->overlayStats = DATATBLS_Load<D2OverlayTxtRow>(nArg1, "Overlay", aLocal3);
}

// 0x0000000140B2C570
void sub_0000000140B2C570(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_00000001419D8B70(pLocal1->hOverlayIdx);
    pLocal1->overlayStats.clear();
    pLocal1->overlayStats.shrink_to_fit();
}

// 0x0000000140B2C5D0
int sub_0000000140B2C5D0_GetItemTypeThrowable(unsigned char nDataFlag, int nItemType)
{
    D2OverlayTxt* pItemTypesTxtRecord = ((D2OverlayTxt*)sub_00000001403A86A0(nDataFlag, nItemType));
    if (!pItemTypesTxtRecord)
    {
        return 0;
    }

    return pItemTypesTxtRecord->PreDraw;
}

// 0x0000000140B2C620
int sub_0000000140B2C620(unsigned char nArg1, int nArg2)
{
    D2OverlayTxt* pLocal1 = (D2OverlayTxt*)sub_00000001403A86A0(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->Xoffset;
}

// 0x0000000140B2C670
int sub_0000000140B2C670(unsigned char nArg1, int nArg2)
{
    D2OverlayTxt* pLocal1 = (D2OverlayTxt*)sub_00000001403A86A0(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->Yoffset;
}

// 0x0000000140B2C6C0
int sub_0000000140B2C6C0_GetItemTypeThrowable(unsigned char nDataFlag, int nItemType)
{
    D2OverlayTxt* pItemTypesTxtRecord = ((D2OverlayTxt*)sub_00000001403A86A0(nDataFlag, nItemType));
    if (!pItemTypesTxtRecord)
    {
        return 0;
    }

    return pItemTypesTxtRecord->Trans;
}

// 0x0000000140B2C710
int sub_0000000140B2C710(unsigned char nArg1, int nArg2, int* pArg3, int* pArg4, unsigned char* pArg5, unsigned char* pArg6, unsigned char* pArg7)
{
    D2OverlayTxt* pLocal1 = (D2OverlayTxt*)sub_00000001403A86A0(nArg1, nArg2);
    if (!pLocal1)
    {
        *pArg3 = 0;
        *pArg4 = 0;
        *pArg5 = 0;
        *pArg6 = 0;
        *pArg7 = 0;
        return 0;
    }
    *pArg3 = pLocal1->InitRadius;
    *pArg4 = pLocal1->Radius;
    *pArg5 = pLocal1->Red;
    *pArg6 = pLocal1->Green;
    *pArg7 = pLocal1->Blue;
    return *pArg4 == 0 && *pArg4 == *pArg3 ? 0 : 1;
}

