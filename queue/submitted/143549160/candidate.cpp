// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143549160;
struct Object_143549160
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    char _unk0x08[0x2A];
    unsigned char n32;                      // 0x32
};

// 0x0000000143549160
void sub_0000000143549160(Object_143549160* pArg1)
{
    pArg1->n32 = 1;
    pArg1->Slot5();
}
