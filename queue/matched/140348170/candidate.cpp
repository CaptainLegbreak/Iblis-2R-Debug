// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140348170;
struct Object_140348170
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    char _unk0x08[0x4];
    unsigned char n0C;                      // 0x0C
};

int sub_0000000140343AD0(void*, int);   // 0x0000000140343AD0

// 0x0000000140348170
void sub_0000000140348170(Object_140348170* pArg1)
{
    if (!sub_0000000140343AD0(&pArg1->n0C, 5))
        pArg1->Slot3();
}
