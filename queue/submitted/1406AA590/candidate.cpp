// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1406AA590;
struct Object_1406AA590_1;
struct Object_1406AA590_2;
struct UNIT;
struct Object_1406AA590_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1406AA590_1
{
    void* _unk0x00[4];
};
struct Object_1406AA590
{
    void* _unk0x00[3];
};

extern char g_0000000149E89D18[];   // 0x0000000149E89D18
void sub_000000014039AB00(int, int);   // 0x000000014039AB00
void* sub_000000014039C7B0(int, int);   // 0x000000014039C7B0
bool sub_00000001406AEE60(void*, void*);   // 0x00000001406AEE60
void* sub_00000001406AF160(void*);   // 0x00000001406AF160
void* sub_00000001406AF1C0(void*);   // 0x00000001406AF1C0
void* sub_00000001406B1D90(void*, void*);   // 0x00000001406B1D90
void sub_00000001406B1F70(void*);   // 0x00000001406B1F70
void* sub_00000001406B2400(void*, void*);   // 0x00000001406B2400
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6B520(void*, void*);   // 0x0000000140A6B520

// 0x00000001406AA590
void sub_00000001406AA590(UNIT* pArg1)
{
    D2InventoryStrc* pLocal1 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x598);
    void* pLocal2 = g_0000000149E89D18;
    Object_1406AA590 tLocal3;
    sub_00000001406B1D90(pLocal2, &tLocal3);
    Object_1406AA590_1 tLocal4;
    sub_00000001406B2400(pLocal2, &tLocal4);
    for (; sub_00000001406AEE60(&tLocal3, &tLocal4); sub_00000001406AF1C0(&tLocal3))
    {
        Object_1406AA590_2* pLocal5 = (Object_1406AA590_2*)sub_00000001406AF160(&tLocal3);
        int nLocal6 = pLocal5->n04;
        void* pLocal7 = sub_000000014039C7B0(nLocal6, 4);
        if (!pLocal7)
            continue;
        sub_0000000140A6B520(pLocal1, pLocal7);
        sub_000000014039AB00(nLocal6, 4);
    }
    sub_00000001406B1F70(g_0000000149E89D18);
}
