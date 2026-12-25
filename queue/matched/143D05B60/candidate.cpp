// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D05B60;
struct Object_143D05B60_1;
struct Object_143D05B60_1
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
struct Object_143D05B60
{
    char _unk0x00[0x68];
    Object_143D05B60_1 t68;                 // 0x68
};

// 0x0000000143D05B60
void sub_0000000143D05B60(Object_143D05B60* pArg1)
{
    (&pArg1->t68)->Slot7();
}
