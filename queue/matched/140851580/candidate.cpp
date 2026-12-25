// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

void sub_0000000140851320(void*, void*, void*, int, void*, void*);   // 0x0000000140851320
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6CA10(void*);   // 0x0000000140A6CA10

// 0x0000000140851580
void sub_0000000140851580(unsigned char nArg1, UNIT* pArg2, void* pArg3, void* pArg4, int nArg5, int* pArg6, int* pArg7)
{
    D2InventoryStrc* pLocal1 = UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x4E0);
    void* pLocal2 = nullptr;
    if (pLocal1)
        pLocal2 = sub_0000000140A6CA10(pLocal1);
    *pArg6 = 0;
    *pArg7 = 0;
    sub_0000000140851320(pArg2, pArg6, pArg7, nArg5, pArg3, pLocal2);
}
