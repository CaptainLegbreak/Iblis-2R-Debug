// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E12F70;
struct Object_143E12F70_1;
struct Object_143E12F70_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
};
struct Object_143E12F70
{
    char _unk0x00[0x10];
    Object_143E12F70_1* p10;                // 0x10
};

// 0x0000000143E12F70
void sub_0000000143E12F70(Object_143E12F70* pArg1)
{
    pArg1->p10->Slot6();
}
