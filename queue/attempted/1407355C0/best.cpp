// 0x00000001407355C0  D2Client\src\UI\ChronicleCommon.cpp
// D2R-only (Chronicle). Frees a client-side item made for display: first every item in its inventory, then the
// item itself unless it is of item type 0x4B. Each free is the unit teardown sequence (stats, then 0x14034BC00,
// 0x0000000140A3F100, then the unit memory).

struct D2UnitStrc;
struct D2InventoryStrc;

D2InventoryStrc* UNITS_GetInventory(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F4B40
D2UnitStrc* sub_0000000140A6F520_GetFirstItem(D2InventoryStrc* pInventory);   // 0x0000000140A6F520
D2UnitStrc* sub_0000000140A72430_UnitIsItem(D2UnitStrc* pItem);   // 0x0000000140A72430
D2UnitStrc* sub_0000000140A72320_GetNextItem(D2UnitStrc* pItem);   // 0x0000000140A72320
void sub_0000000140911060_FreeStats(D2UnitStrc* pUnit);   // 0x0000000140911060
void sub_00000001409FF360(D2UnitStrc* pUnit);   // 0x00000001409FF360
void sub_0000000140A3F100(D2UnitStrc* pUnit);   // 0x0000000140A3F100
void sub_00000001409F6330_FreeUnit(D2UnitStrc* pUnit);   // 0x00000001409F6330
int ITEMS_CheckItemTypeId(D2UnitStrc* pUnit, int nTargetType);   // 0x0000000140A411A0

// 0x00000001407355C0
void sub_00000001407355C0_FreeItem(void* pContext, D2UnitStrc* pItem)
{
    D2InventoryStrc* pInventory = UNITS_GetInventory(pItem, __FILE__, __LINE__);
    if (pInventory)
    {
        D2UnitStrc* pEntry = sub_0000000140A6F520_GetFirstItem(pInventory);
        while (pEntry)
        {
            D2UnitStrc* pChild = sub_0000000140A72430_UnitIsItem(pEntry);
            if (!pChild)
            {
                break;
            }

            pEntry = sub_0000000140A72320_GetNextItem(pEntry);
            sub_0000000140911060_FreeStats(pChild);
            sub_00000001409FF360(pChild);
            sub_0000000140A3F100(pChild);
            sub_00000001409F6330_FreeUnit(pChild);
        }
    }

    if (!ITEMS_CheckItemTypeId(pItem, 0x4B))
    {
        sub_0000000140911060_FreeStats(pItem);
        sub_00000001409FF360(pItem);
        sub_0000000140A3F100(pItem);
        sub_00000001409F6330_FreeUnit(pItem);
    }
}
