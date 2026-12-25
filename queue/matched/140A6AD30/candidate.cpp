// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

bool sub_0000000140336860();   // 0x0000000140336860
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6AB50(void*);   // 0x0000000140A6AB50
void* sub_0000000140A6AB70(void*);   // 0x0000000140A6AB70
int sub_0000000140A6ABF0(int*);   // 0x0000000140A6ABF0
int sub_0000000140A6ACE0(void*);   // 0x0000000140A6ACE0
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520

// 0x0000000140A6AD30
int sub_0000000140A6AD30(void* pArg1)
{
    if (sub_0000000140336860())
    {
        void* pLocal1 = sub_0000000140A6AB50(pArg1);
        while (pLocal1)
        {
            if (sub_0000000140A6ACE0(pLocal1))
            {
                int nLocal2 = sub_0000000140A6ABF0((int*)pLocal1);
                UNIT* pLocal3 = nLocal2 != 0 ? (UNIT*)sub_000000014039C750(nLocal2, 0) : nullptr;
                if (pLocal3)
                {
                    D2InventoryStrc* pLocal4 = UnitGetInventoryEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x437);
                    UNIT* pLocal5 = pLocal4 ? INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal4) : nullptr;
                    if (pLocal5)
                        return 1;
                    int nLocal6 = StatsGetCurrentStat(pLocal3, 15, 0);
                    if (nLocal6 > 0)
                        return 1;
                }
            }
            pLocal1 = sub_0000000140A6AB70(pLocal1);
        }
    }
    return 0;
}
