// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145377590;
struct Object_145377590_1;
struct Object_145377590_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(int);
};
struct Object_145377590
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_145377590_1* p10;                // 0x10
};

// 0x0000000145377590
void sub_0000000145377590(Object_145377590* pArg1)
{
    pArg1->p10->Slot7(pArg1->n08);
}
