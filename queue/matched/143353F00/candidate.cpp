// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143353F00;
struct Object_143353F00_1;
struct Object_143353F00_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_143353F00
{
    char _unk0x00[0xF0];
    Object_143353F00_1* pF0;                // 0xF0
};

// 0x0000000143353F00
void sub_0000000143353F00(Object_143353F00* pArg1)
{
    if (pArg1->pF0)
    {
        pArg1->pF0->Slot2();
        pArg1->pF0 = nullptr;
    }
}
