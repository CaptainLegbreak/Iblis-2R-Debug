// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2InventoryStrc;
struct UNIT;
struct UNIT
{
    int dwUnitType;                         // 0x00
};

int sub_0000000140610B10(void*);   // 0x0000000140610B10
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430

// 0x000000014114AC10
bool sub_000000014114AC10(void* pArg1, UNIT* unit, int* outType)
{
#line 5249 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT(unit);
#line 5250 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT(outType);
    bool bLocal1 = false;
    if (unit->dwUnitType == 0)
    {
        int nLocal2;
        if ((nLocal2 = StatsGetCurrentStat(unit, 181, 0)) != 0)
        {
            bLocal1 = true;
            *outType = 1;
        }
        else
        {
            bLocal1 = true;
            *outType = 5;
        }
    }
    else if (unit->dwUnitType == 1)
    {
        unsigned char nLocal3 = sub_0000000140610B10(unit) ? true : false;
        if (nLocal3)
        {
            bLocal1 = true;
            *outType = 1;
        }
        int nLocal4 = StatsGetCurrentStat(unit, 181, 0);
        if (nLocal4 > 0)
        {
            if (nLocal4 > 15)
            {
                D2InventoryStrc* pLocal5 = UnitGetInventoryEx(unit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x14AA);
                if (pLocal5)
                {
                    UNIT* pLocal6 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal5);
                    while (pLocal6)
                    {
                        UNIT* pLocal7 = (UNIT*)sub_0000000140A72430(pLocal6);
                        if (pLocal7 && ITEMSDataTestFlagsDebug(pLocal7, 0x400000, 0x14B2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"))
                        {
                            *outType = 1;
                            return true;
                        }
                        pLocal6 = (UNIT*)sub_0000000140A72320(pLocal6);
                    }
                }
                return bLocal1;
            }
            *outType = 1;
            return true;
        }
    }
    else if (unit->dwUnitType == 4 && !sub_0000000140A3F330(unit))
    {
        *outType = 5;
        return true;
    }
    return bLocal1;
}
