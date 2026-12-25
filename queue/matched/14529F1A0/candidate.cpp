// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14529F1A0;
struct Object_14529F1A0_1;
struct Object_14529F1A0_2;
struct Object_14529F1A0_2
{
    virtual void Slot0();
    virtual void Slot1(void*, void*, void*);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*);
};
struct Object_14529F1A0_1
{
    char _unk0x00[0x20];
    Object_14529F1A0_2 t20;                 // 0x20
    char _unk0x28[0x30];
    unsigned char n58;                      // 0x58
};
struct Object_14529F1A0
{
    Object_14529F1A0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

// 0x000000014529F1A0
void sub_000000014529F1A0(Object_14529F1A0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00->n58 = 0;
    if (pArg2)
    {
        (&pArg1->p00->t20)->Slot1(pArg1->p08, pArg2, (void*)"[INTERNAL] Failed agent request");
        return;
    }
    (&pArg1->p00->t20)->Slot5(pArg1->p08);
}
