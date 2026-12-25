// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432B3E40;
struct Object_1432B3E40_1;
struct Object_1432B3E40_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
};
struct Object_1432B3E40
{
    char _unk0x00[0x28];
    Object_1432B3E40_1* p28;                // 0x28
};

// 0x00000001432B3E40
void sub_00000001432B3E40(Object_1432B3E40* pArg1)
{
    pArg1->p28->Slot7();
}
