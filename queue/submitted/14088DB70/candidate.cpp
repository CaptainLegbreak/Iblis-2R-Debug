// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14088DB70;
struct UNIT;
struct Object_14088DB70
{
    char _unk0x00[0x5C4];
    int n5C4;                               // 0x5C4
    int n5C8;                               // 0x5C8
};
struct UNIT
{
    int dwUnitType;                         // 0x00
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x000000014088DB70
void sub_000000014088DB70(Object_14088DB70* pArg1, UNIT* pArg2)
{
    if (pArg2)
    {
        pArg1->n5C4 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemWidget.cpp", 362);
        pArg1->n5C8 = pArg2->dwUnitType;
        return;
    }
    pArg1->n5C4 = -1;
    pArg1->n5C8 = 6;
}
