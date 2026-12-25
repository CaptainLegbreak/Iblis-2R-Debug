// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct D2PlayerDataStrc;
struct UNIT;
struct D2PlayerDataStrc
{
    unsigned char n00;                      // 0x00
};

D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
bool sub_0000000140A43D20(void*);   // 0x0000000140A43D20
void sub_0000000140A44290(void*, void*);   // 0x0000000140A44290
void* sub_0000000140A6F520(void*);   // 0x0000000140A6F520
void* sub_0000000140A72320(void*);   // 0x0000000140A72320
void* sub_0000000140A72430(void*);   // 0x0000000140A72430

// 0x0000000140BAB380
int sub_0000000140BAB380(void* pArg1, UNIT* pArg2, void* pArg3)
{
    D2InventoryStrc* pLocal1 = UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 581);
    void* pLocal2 = sub_0000000140A6F520(pLocal1);
    while (pLocal2)
    {
        UNIT* pLocal3 = (UNIT*)sub_0000000140A72430(pLocal2);
        if (!sub_0000000140A43D20(pLocal3))
        {
            sub_0000000140A40250(pLocal3, 0x1000000, 1);
            D2PlayerDataStrc* pLocal4 = UNITS_GetPlayerData(pArg2);
            sub_0000000140A44290(pLocal3, &pLocal4->n00);
        }
        pLocal2 = sub_0000000140A72320(pLocal2);
    }
    return 1;
}
