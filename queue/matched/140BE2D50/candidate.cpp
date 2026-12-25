// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

void sub_0000000140912FC0(void*, void*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(void*, void*);   // 0x0000000140913120
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6CA10(void*);   // 0x0000000140A6CA10
void* sub_0000000140A6CBA0(void*);   // 0x0000000140A6CBA0

// 0x0000000140BE2D50
void sub_0000000140BE2D50(UNIT* pArg1, int nArg2)
{
    if (nArg2 != 0)
    {
        void* pLocal1 = sub_0000000140A6CA10(UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 0x4BC));
        if (pLocal1 && sub_0000000140913120(pLocal1, nullptr))
            sub_0000000140912FC0(pArg1, pLocal1, 1);
        void* pLocal2 = sub_0000000140A6CBA0(UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 0x4C1));
        if (pLocal2 && pLocal2 != pLocal1 && sub_0000000140913120(pLocal2, nullptr))
            sub_0000000140912FC0(pArg1, pLocal2, 0);
    }
}
