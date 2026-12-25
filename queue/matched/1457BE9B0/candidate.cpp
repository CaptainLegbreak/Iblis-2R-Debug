// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457BE9B0;
struct Object_1457BE9B0_1;
struct Object_1457BE9B0_2;
struct Object_1457BE9B0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_1457BE9B0_1
{
    char _unk0x00[0xB8];
    Object_1457BE9B0_2* pB8;                // 0xB8
};
struct Object_1457BE9B0
{
    Object_1457BE9B0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};

// 0x00000001457BE9B0
void sub_00000001457BE9B0(Object_1457BE9B0* pArg1, void* pArg2)
{
    pArg1->p00->pB8->Slot2(pArg2, &pArg1->n08);
}
