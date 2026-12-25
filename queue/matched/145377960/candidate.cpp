// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145377960;
struct Object_145377960_1;
struct Object_145377960_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13(int, int);
};
struct Object_145377960
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_145377960_1* p08;                // 0x08
};

// 0x0000000145377960
void sub_0000000145377960(Object_145377960* pArg1, int nArg2)
{
    pArg1->p08->Slot13(pArg1->n00, nArg2);
}
