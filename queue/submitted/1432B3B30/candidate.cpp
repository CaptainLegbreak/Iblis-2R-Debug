// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432B3B30;
struct Object_1432B3B30_1;
struct Object_1432B3B30_1
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_1432B3B30
{
    char _unk0x00[0x28];
    Object_1432B3B30_1* p28;                // 0x28
};

// 0x00000001432B3B30
void sub_00000001432B3B30(Object_1432B3B30* pArg1)
{
    pArg1->p28->Slot1();
}
