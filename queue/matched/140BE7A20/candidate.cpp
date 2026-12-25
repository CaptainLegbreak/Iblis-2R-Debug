// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2InventoryStrc;
struct Object_140BE9FC0;
struct UNIT;
struct Object_140BE9FC0
{
    char _unk0x00[0x10];
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void sRestoreWeapon(void*, void*, void*);   // 0x0000000140BE9B00
void sub_0000000140BE9FC0(void*, Object_140BE9FC0*);   // 0x0000000140BE9FC0
void sub_0000000140BEA0A0(void*, void*);   // 0x0000000140BEA0A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140BE7A20
void sub_0000000140BE7A20(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (!pArg2 || UnitGetType(pArg2))
        return;
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x638);
    if (!pLocal1)
        return;
    Object_140BE9FC0 tLocal2;
    sub_0000000140BE9FC0(pArg2, &tLocal2);
    void* pLocal3 = sub_0000000140A6C8B0(pLocal1, 4);
    if (pLocal3)
        sRestoreWeapon(pArg1, pArg2, pLocal3);
    void* pLocal4 = sub_0000000140A6C8B0(pLocal1, 5);
    if (pLocal4)
        sRestoreWeapon(pArg1, pArg2, pLocal4);
    sub_0000000140BEA0A0(pArg2, &tLocal2);
}
