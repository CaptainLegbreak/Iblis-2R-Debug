// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409F4B40;
struct Object_140A74310;
struct UNIT;

int UnitGetControlIndex();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int ITEMSIsBeltable(UNIT*);   // 0x0000000140A45440
int sub_0000000140A6DDF0(Object_140A74310*, UNIT*, int*, unsigned char);   // 0x0000000140A6DDF0

// 0x0000000140551C50
bool sub_0000000140551C50(UNIT* pArg1)
{
    unsigned char nLocal1 = 1;
    void* pLocal2;
    return ITEMSIsBeltable(pArg1) && sub_0000000140A6DDF0((Object_140A74310*)UNITS_GetInventory((Object_1409F4B40*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x5C9), pArg1, (int*)(&pLocal2), 1);
}
