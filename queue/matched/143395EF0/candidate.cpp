// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143395EF0;
struct Object_143395EF0_1;
struct Object_143395EF0_2;
struct Object_143395EF0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_143395EF0_1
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
    virtual void Slot13(int, int, int, int, int);
};
struct Object_143395EF0
{
    char _unk0x00[0x30];
    Object_143395EF0_1* p30;                // 0x30
};

void sub_00000001433A1DD0(void*);   // 0x00000001433A1DD0

// 0x0000000143395EF0
void sub_0000000143395EF0(Object_143395EF0* pArg1, Object_143395EF0_2* pArg2)
{
    sub_00000001433A1DD0(pArg1);
    pArg1->p30->Slot13(pArg2->n00, pArg2->n04, pArg2->n08, pArg2->n0C, pArg2->n10);
}
