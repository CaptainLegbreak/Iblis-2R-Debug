// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145233BD0;
struct Object_145233BD0_1;
struct Object_145233BD0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_145233BD0
{
    char _unk0x00[0x20];
    Object_145233BD0_1* p20;                // 0x20
    char _unk0x28[0x2D1];
    unsigned char n2F9;                     // 0x2F9
    char _unk0x2FA[0x16];
    void* p310;                             // 0x310
    char _unk0x318[0x10];
    int n328;                               // 0x328
};

// 0x0000000145233BD0
void sub_0000000145233BD0(Object_145233BD0* pArg1)
{
    pArg1->n2F9 = 0;
    pArg1->p20->Slot4(pArg1->p310);
    pArg1->n328 = 0;
}
