// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2InventoryStrc;
struct UNIT;

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
int sub_0000000140A6F700(void*);   // 0x0000000140A6F700
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430

// 0x0000000140DC8960
unsigned short sub_0000000140DC8960(void* pArg1, UNIT* pArg2, int nArg3, UNIT* pArg4)
{
    if (nArg3 == -1)
        return 0;
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 570);
    if (!pLocal1)
        return 0;
    int nIdx = 1;
    UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal2)
    {
        UNIT* pLocal3 = (UNIT*)sub_0000000140A72430(pLocal2);
        pLocal2 = (UNIT*)sub_0000000140A72320(pLocal2);
        if (UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 582) == nArg3)
        {
#line 584 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
            D2_ASSERT(nIdx < 32767);
            return (unsigned short)nIdx;
        }
        ++nIdx;
    }
    if (pArg4)
    {
        D2InventoryStrc* pLocal4 = UnitGetInventoryEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 593);
        if (pLocal4 && (unsigned int)sub_0000000140A6F700(pLocal4) > 0)
        {
            UNIT* pLocal5 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal4);
            while (pLocal5)
            {
                UNIT* pLocal6 = (UNIT*)sub_0000000140A72430(pLocal5);
                pLocal5 = (UNIT*)sub_0000000140A72320(pLocal5);
                if (UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 602) == nArg3)
                {
#line 604 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
                    D2_ASSERT(nIdx < 32767);
                    return (unsigned short)nIdx;
                }
                ++nIdx;
            }
        }
    }
    return 0;
}
