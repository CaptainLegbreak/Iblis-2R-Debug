// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AC610;
struct Object_1433AC610_1;
struct Object_1433AC610_2;
struct Object_1433AC610_3;
struct Object_1433AC610_3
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
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21(int, void*);
};
struct Object_1433AC610_2
{
    char _unk0x00[0x30];
    Object_1433AC610_3* p30;                // 0x30
};
struct Object_1433AC610_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
};
struct Object_1433AC610
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
};

// 0x00000001433AC610
void sub_00000001433AC610(Object_1433AC610_2* pArg1, Object_1433AC610_1* pArg2)
{
    Object_1433AC610 tLocal1;
    tLocal1.f00 = pArg2->f00;
    tLocal1.f04 = pArg2->f04;
    tLocal1.f08 = pArg2->f08;
    tLocal1.f0C = pArg2->f0C;
    tLocal1.f10 = pArg2->f10;
    tLocal1.f14 = pArg2->f14;
    pArg1->p30->Slot21(1, &tLocal1);
}
