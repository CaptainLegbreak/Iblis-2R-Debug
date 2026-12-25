// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432CF8C0;
struct Object_1432CF8C0_1;
struct Object_1432CF8C0_2;
struct Object_1432CF8C0_3;
struct Object_1432CF8C0_4;
struct Object_1432CF8C0_5;
struct Object_1432CF8C0_5
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432CF8C0_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432CF8C0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432CF8C0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432CF8C0_1
{
    Object_1432CF8C0* p00;                  // 0x00
    char _unk0x08[0x8];
    Object_1432CF8C0_2* p10;                // 0x10
    Object_1432CF8C0_3* p18;                // 0x18
    Object_1432CF8C0_4* p20;                // 0x20
    Object_1432CF8C0_5* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct Object_1432CF8C0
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
    virtual void Slot10(int, int);
};

// 0x00000001432CF8C0
void sub_00000001432CF8C0(void* pArg1, Object_1432CF8C0_1* pArg2)
{
    Object_1432CF8C0* pLocal1 = pArg2->p00;
    if (pArg2->n38 && pLocal1)
        pLocal1->Slot10(0, 0);
    if (pArg2->p10)
    {
        pArg2->p10->Slot2();
        pArg2->p10 = nullptr;
    }
    if (pArg2->p18)
    {
        pArg2->p18->Slot2();
        pArg2->p18 = nullptr;
    }
    if (pArg2->p20)
    {
        pArg2->p20->Slot2();
        pArg2->p20 = nullptr;
    }
    if (pArg2->p28)
    {
        pArg2->p28->Slot2();
        pArg2->p28 = nullptr;
    }
    if (pArg2->p00)
    {
        pArg2->p00->Slot2();
        pArg2->p00 = nullptr;
    }
}
