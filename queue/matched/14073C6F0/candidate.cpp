// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073C6F0;
struct Object_14073C6F0_1;
struct Object_14073C6F0_1
{
    void* p00;                              // 0x00
};
struct Object_14073C6F0
{
    virtual void Slot0();
    virtual void Slot1(void*);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    unsigned char n49;                      // 0x49
};

// 0x000000014073C6F0
void sub_000000014073C6F0(Object_14073C6F0* pArg1, unsigned char nArg2, void* pArg3)
{
    if (nArg2 && !pArg1->n48)
    {
        pArg1->Slot3();
        pArg1->p40 = pArg3;
    }
    else if (!nArg2 && pArg1->n48)
    {
        pArg1->Slot4();
        Object_14073C6F0_1 tLocal1 = {};
        pArg1->p40 = tLocal1.p00;
        pArg1->n20 = pArg1->n49;
    }
    pArg1->n48 = nArg2;
    pArg1->Slot1(pArg3);
}
