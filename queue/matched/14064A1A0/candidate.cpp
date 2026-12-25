// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

void sub_00000001409143F0(void*);   // 0x00000001409143F0
void sub_0000000140916380(void*, void*);   // 0x0000000140916380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
int ITEMS_CheckItemFlag(void*, int, int, void*);   // 0x0000000140A40170
void* sub_0000000140A6CA10(void*);   // 0x0000000140A6CA10

// 0x000000014064A1A0
void sub_000000014064A1A0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (pArg2)
    {
        int nLocal1 = UnitGetType(pArg2);
        void* pLocal2 = nullptr;
        if (nLocal1 == 0)
        {
            D2InventoryStrc* pLocal3 = UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 213);
            pLocal2 = sub_0000000140A6CA10(pLocal3);
        }
        int nLocal4 = 1;
        if (ITEMS_CheckItemFlag(pArg1, 256, 217, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp") && nArg3 == 0)
            nLocal4 = 0;
        if (nLocal4 != 0)
            sub_0000000140916380(pArg2, pArg1);
        if (nArg4 != 0)
            sub_00000001409143F0(pArg2);
    }
}
