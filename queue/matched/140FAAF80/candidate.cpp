// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FAAF80;
struct Object_140FAAF80_1;
struct Object_140FAAF80_1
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
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_140FAAF80
{
    char _unk0x00[0x178];
    Object_140FAAF80_1* p178;               // 0x178
    char _unk0x180[0x1590];
    int n1710;                              // 0x1710
};

// 0x0000000140FAAF80
void sub_0000000140FAAF80(Object_140FAAF80* pArg1)
{
    if (pArg1->p178)
    {
        pArg1->p178->Slot9(0);
        pArg1->p178->Slot10(0);
    }
    pArg1->n1710 = -1;
}
