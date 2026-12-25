// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D158D0;
struct Object_143D158D0_1;
struct Object_143D158D0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
};
struct Object_143D158D0
{
    char _unk0x00[0x18];
    Object_143D158D0_1 t18;                 // 0x18
};

// 0x0000000143D158D0
void sub_0000000143D158D0(Object_143D158D0* pArg1)
{
    (&pArg1->t18)->Slot5();
}
