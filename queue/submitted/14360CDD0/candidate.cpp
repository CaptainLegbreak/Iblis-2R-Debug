// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14360CDD0;
struct Object_14360CDD0_1;
struct Object_14360CDD0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14360CDD0
{
    Object_14360CDD0_1* p00;                // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x18];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                      // 0x68
};

void sub_000000014360CB80(void*);   // 0x000000014360CB80
void sub_00000001437AC980(void*);   // 0x00000001437AC980

// 0x000000014360CDD0
void sub_000000014360CDD0(Object_14360CDD0* pArg1)
{
    sub_00000001437AC980(&pArg1->n68);
    pArg1->p00->Slot4(pArg1->p18);
    sub_000000014360CB80(&pArg1->n38);
}
