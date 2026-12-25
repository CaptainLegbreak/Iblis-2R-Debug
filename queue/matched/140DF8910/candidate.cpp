// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2InventoryStrc;
struct D2PlayerDataStrc;
struct UNIT;
struct D2PlayerDataStrc
{
    char _unk0x00[0xF8];
    int nF8;                                // 0xF8
    short nFC;                              // 0xFC
    char _unk0xFE[0x2];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x7];
    unsigned char n108;                     // 0x108
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A09B20(void*);   // 0x0000000140A09B20
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140D7E2A0(void*, unsigned short);   // 0x0000000140D7E2A0
void* sub_0000000140E07BE0(void*, int);   // 0x0000000140E07BE0

// 0x0000000140DF8910
int sub_0000000140DF8910(void* pArg1, UNIT* pArg2, UNIT* pArg3, UNIT* pArg4, int nArg5)
{
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(pArg2);
    if (pLocal1->nF8 != UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x7DE))
        return 0;
    if (Byte(UnitGetPlayerInfo(pArg2)->n100) != Byte(3) && Byte(UnitGetPlayerInfo(pArg2)->n100) != Byte(2))
        return 0;
    if (!sub_0000000140E07BE0(pArg3, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x7E2)))
        return 0;
    if (nArg5 != 0)
    {
        if (Byte(UnitGetPlayerInfo(pArg2)->n100) == Byte(2))
            return 1;
        if (pArg4 == INVENTORYGetHandItem(UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x7E8)))
            return 1;
        for (UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x7EA)); pLocal2; pLocal2 = (UNIT*)sub_0000000140A72320(pLocal2))
        {
            if (pLocal2 == pArg4)
                return 1;
        }
        return 0;
    }
    D2InventoryStrc* pLocal3 = Byte(UnitGetPlayerInfo(pArg2)->n100) == Byte(3) ? (D2InventoryStrc*)sub_0000000140A09B20(&UnitGetPlayerInfo(pArg2)->n108) : (D2InventoryStrc*)sub_0000000140D7E2A0(pArg1, UnitGetPlayerInfo(pArg2)->nFC);
    if (pLocal3)
    {
        if (pArg4 == INVENTORYGetHandItem(pLocal3))
            return 1;
        for (UNIT* pLocal4 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal3); pLocal4; pLocal4 = (UNIT*)sub_0000000140A72320(pLocal4))
        {
            if (pLocal4 == pArg4)
                return 1;
        }
    }
    return 0;
}
