// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432996D0;
struct Object_1432996D0_1;
struct Object_1432996D0_2;
struct Object_1432996D0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
};
struct Object_1432996D0_1
{
    char _unk0x00[0x20];
    Object_1432996D0_2 t20;                 // 0x20
};
struct Object_1432996D0
{
    char _unk0x00[0x10];
    Object_1432996D0_1* p10;                // 0x10
};

// 0x00000001432996D0
void sub_00000001432996D0(Object_1432996D0* pArg1)
{
    (&pArg1->p10->t20)->Slot6();
}
