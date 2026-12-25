// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

void sub_0000000140912FC0(void*, void*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(void*, void*);   // 0x0000000140913120
void sub_0000000140916380(void*, void*);   // 0x0000000140916380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6F520(void*);   // 0x0000000140A6F520
void* sub_0000000140A72320(void*);   // 0x0000000140A72320
void* sub_0000000140A72430(void*);   // 0x0000000140A72430

// 0x0000000140DF9430
int sub_0000000140DF9430(UNIT* pArg1)
{
    if (!pArg1)
        return 0;
    D2InventoryStrc* pLocal1 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 980);
    if (!pLocal1)
        return 0;
    void* pLocal2 = sub_0000000140A6F520(pLocal1);
    while (pLocal2)
    {
        void* pLocal3 = sub_0000000140A72320(pLocal2);
        UNIT* pLocal4 = (UNIT*)sub_0000000140A72430(pLocal2);
        int nLocal5 = 0;
        if (pLocal4 && UnitGetType(pLocal4) == 4 && sub_0000000140913120(pLocal4, &nLocal5))
        {
            sub_0000000140916380(pArg1, pLocal4);
            sub_0000000140912FC0(pArg1, pLocal4, nLocal5);
        }
        pLocal2 = pLocal3;
    }
    return 1;
}
