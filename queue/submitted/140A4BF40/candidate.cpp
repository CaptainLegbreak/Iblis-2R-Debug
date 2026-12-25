// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A47350(UNIT*);   // 0x0000000140A47350
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430

// 0x0000000140A4BF40
void sub_0000000140A4BF40(UNIT* pArg1, int nArg2, int* pArg3)
{
    *pArg3 = 0;
    if (sub_0000000140A47350(pArg1))
    {
        D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x7F8);
        UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
        while (pLocal2)
        {
            UNIT* pLocal3 = (UNIT*)sub_0000000140A72430(pLocal2);
            if (UnitGetMode((UNIT const*)pArg1) == 1)
            {
                int nLocal4 = StatsGetCurrentStat(pLocal3, nArg2, 0);
                int nLocal5 = *pArg3;
                *pArg3 = nLocal5 + nLocal4;
            }
            pLocal2 = (UNIT*)sub_0000000140A72320(pLocal2);
        }
    }
}
