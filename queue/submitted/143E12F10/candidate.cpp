// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E12F10;
struct Object_143E12F10_1;
struct Object_143E12F10_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
};
struct Object_143E12F10
{
    char _unk0x00[0x10];
    Object_143E12F10_1* p10;                // 0x10
};

// 0x0000000143E12F10
void sub_0000000143E12F10(Object_143E12F10* pArg1)
{
    pArg1->p10->Slot4();
}
