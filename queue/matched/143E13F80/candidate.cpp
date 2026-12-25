// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E13F80;
struct Object_143E13F80_1;
struct Object_143E13F80_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
};
struct Object_143E13F80
{
    char _unk0x00[0x8];
    Object_143E13F80_1* p08;                // 0x08
};

// 0x0000000143E13F80
void sub_0000000143E13F80(Object_143E13F80* pArg1)
{
    pArg1->p08->Slot6();
}
