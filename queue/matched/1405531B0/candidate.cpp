// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1405531B0;
struct Object_1405531B0_1;
struct Object_1405531B0_2;
struct Object_1405531B0_3;
struct Object_1406A5900_Arg4;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_1406A5900_Arg4
{
    char _unk0x00[0x10];
};
struct Object_1405531B0_3
{
    void* _unk0x00[2];
};
struct Object_1405531B0_2
{
    void* _unk0x00[2];
};
struct Object_1405531B0_1
{
    void* _unk0x00[2];
};
struct Object_1405531B0
{
    void* _unk0x00[2];
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
bool ClientTradeInsertItem(void*, void*, void*, Object_1406A5900_Arg4);   // 0x00000001406A5900
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6A060(void*, unsigned int);   // 0x0000000140A6A060
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860

// 0x00000001405531B0
void sub_00000001405531B0(UNIT* pArg1, UNIT* pArg2, UNIT* pArg3, UNIT* pArg4)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (!pLocal1)
        return;
    D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x841);
    if (!pLocal2)
        return;
    if (pArg1)
        sub_0000000140A6B520(pLocal2, pArg1);
    if (pArg2)
        sub_0000000140A6B520(pLocal2, pArg2);
    if (pArg3)
        sub_0000000140A6B520(pLocal2, pArg3);
    if (pArg4)
        sub_0000000140A6B520(pLocal2, pArg4);
    if (pArg1)
    {
        Object_1405531B0 tLocal3;
        ClientTradeInsertItem(pLocal1, pLocal2, pArg1, *(Object_1406A5900_Arg4*)sub_0000000140A6A060(&tLocal3, 12));
    }
    if (pArg2)
    {
        Object_1405531B0_1 tLocal4;
        ClientTradeInsertItem(pLocal1, pLocal2, pArg2, *(Object_1406A5900_Arg4*)sub_0000000140A6A060(&tLocal4, 5));
    }
    if (pArg3)
    {
        Object_1405531B0_2 tLocal5;
        ClientTradeInsertItem(pLocal1, pLocal2, pArg3, *(Object_1406A5900_Arg4*)sub_0000000140A6A060(&tLocal5, 11));
    }
    if (pArg4)
    {
        Object_1405531B0_3 tLocal6;
        ClientTradeInsertItem(pLocal1, pLocal2, pArg4, *(Object_1406A5900_Arg4*)sub_0000000140A6A060(&tLocal6, 4));
    }
    Unk_14010F420_UI* pLocal7 = GetPropertyStore();
    bool bLocal8 = sub_000000014040C970(pLocal7, (void*)-948060985116032494LL);
    Unk_14010F420_UI* pLocal9 = GetPropertyStore();
    unsigned char nLocal10 = !bLocal8 ? true : false;
    sub_00000001404A9F60(pLocal9, (void*)-948060985116032494LL, &nLocal10);
}
