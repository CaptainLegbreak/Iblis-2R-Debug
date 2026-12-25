// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452EB9B0;
struct Object_1452EB9B0_1;
struct Object_1452EB9B0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1452EB9B0
{
    Object_1452EB9B0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    void* p40;                              // 0x40
};

void sub_0000000140356920(void*);   // 0x0000000140356920
void sub_00000001452EB970(void*);   // 0x00000001452EB970

// 0x00000001452EB9B0
void sub_00000001452EB9B0(Object_1452EB9B0* pArg1)
{
    pArg1->p00->Slot4(pArg1->p40);
    sub_0000000140356920(&pArg1->n18);
    sub_00000001452EB970(&pArg1->n08);
}
