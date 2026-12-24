// 0x0000000140AEE770  Source/D2Common/Composit/Composit.cpp
// Adapted from Iblis-Codex's D2Common_10885_COMPOSIT_unk (1.14d, Source/D2Common/Composit.cpp).

#include "D2Assert.h"

struct D2UnitStrc;
struct D2InventoryStrc;

int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3E10
int UNITS_GetAnimOrSeqMode(D2UnitStrc* pUnit);   // 0x00000001409F8F20
void D2COMMON_11013_ConvertMode(D2UnitStrc* pUnit, int* pType, int* pClass, int* pMode, const char* szFile, int nLine);   // 0x00000001409D7940
void D2Common_10884_COMPOSIT_unk(D2UnitStrc* pUnit, int nClass, int nMode, int nType, D2InventoryStrc* pInventory, char* szPath, int* pWeaponClassCode, void* pArg8, int nArg9, int nArg10, bool bArg11);   // 0x0000000140AED840

// 0x0000000140AEE770
void D2Common_10885_COMPOSIT_unk(D2UnitStrc* hUnit, char* szPath, int* pWeaponClassCode, void* pArg4, int nArg5, int nArg6, D2InventoryStrc* pInventory, int nAnimMode, bool bArg9)
{
#line 265 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Composit\\Composit.cpp"
    D2_ASSERT(hUnit);

    int nType = UNITS_GetUnitType(hUnit);
    int nClass = UNITS_GetUnitClassId(hUnit, __FILE__, __LINE__);
    int nMode = UNITS_GetAnimOrSeqMode(hUnit);

    D2COMMON_11013_ConvertMode(hUnit, &nType, &nClass, &nMode, __FILE__, __LINE__);

    if (nAnimMode == -1)
    {
        nAnimMode = nMode;
    }

    D2Common_10884_COMPOSIT_unk(hUnit, nClass, nAnimMode, nType, pInventory, szPath, pWeaponClassCode, pArg4, nArg5, nArg6, bArg9);
}
