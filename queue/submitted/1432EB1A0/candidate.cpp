// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432EB1A0;
struct Object_1432EB1A0_1;
struct Object_1432EB1A0_10;
struct Object_1432EB1A0_2;
struct Object_1432EB1A0_3;
struct Object_1432EB1A0_4;
struct Object_1432EB1A0_5;
struct Object_1432EB1A0_6;
struct Object_1432EB1A0_7;
struct Object_1432EB1A0_8;
struct Object_1432EB1A0_9;
struct Object_1432EB1A0_10
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_1432EB1A0_9
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432EB1A0_8
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432EB1A0_7
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432EB1A0_6
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432EB1A0_5
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432EB1A0_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432EB1A0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432EB1A0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432EB1A0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432EB1A0
{
    Object_1432EB1A0_2* p00;                // 0x00
    Object_1432EB1A0_3* p08;                // 0x08
    Object_1432EB1A0_4* p10;                // 0x10
    Object_1432EB1A0_5* p18;                // 0x18
    void* p20;                              // 0x20
    Object_1432EB1A0_6* p28;                // 0x28
    Object_1432EB1A0_7* p30;                // 0x30
    Object_1432EB1A0_8* p38;                // 0x38
    Object_1432EB1A0_9* p40;                // 0x40
    void* p48;                              // 0x48
    Object_1432EB1A0_1* p50;                // 0x50
    char _unk0x58[0x8];
    Object_1432EB1A0_10* p60;               // 0x60
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
};

void sub_0000000143322C30(void*);   // 0x0000000143322C30
void sub_0000000143322C50(void*);   // 0x0000000143322C50

// 0x00000001432EB1A0
void sub_00000001432EB1A0(Object_1432EB1A0* pArg1)
{
    if (pArg1->p50)
    {
        pArg1->p50->Slot2();
        pArg1->p50 = nullptr;
    }
    if (pArg1->p00)
    {
        pArg1->p00->Slot2();
        pArg1->p00 = nullptr;
    }
    if (pArg1->p08)
    {
        pArg1->p08->Slot2();
        pArg1->p08 = nullptr;
    }
    if (pArg1->p10)
    {
        pArg1->p10->Slot2();
        pArg1->p10 = nullptr;
    }
    if (pArg1->p18)
    {
        pArg1->p18->Slot2();
        pArg1->p18 = nullptr;
    }
    if (pArg1->p28)
    {
        pArg1->p28->Slot2();
        pArg1->p28 = nullptr;
    }
    if (pArg1->p30)
    {
        pArg1->p30->Slot2();
        pArg1->p30 = nullptr;
    }
    if (pArg1->p38)
    {
        pArg1->p38->Slot2();
        pArg1->p38 = nullptr;
    }
    if (pArg1->p40)
    {
        pArg1->p40->Slot2();
        pArg1->p40 = nullptr;
    }
    if (pArg1->p60)
        pArg1->p60->Slot2(pArg1->p20, pArg1->p48);
    sub_0000000143322C30(&pArg1->n70);
    sub_0000000143322C50(&pArg1->n68);
}
