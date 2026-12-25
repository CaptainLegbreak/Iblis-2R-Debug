// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433BDA60;
struct Object_1433BDA60_1;
struct Object_1433BDA60_10;
struct Object_1433BDA60_11;
struct Object_1433BDA60_12;
struct Object_1433BDA60_13;
struct Object_1433BDA60_14;
struct Object_1433BDA60_2;
struct Object_1433BDA60_3;
struct Object_1433BDA60_4;
struct Object_1433BDA60_5;
struct Object_1433BDA60_6;
struct Object_1433BDA60_7;
struct Object_1433BDA60_8;
struct Object_1433BDA60_9;
struct Object_1433BDA60_14
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};
struct Object_1433BDA60_13
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433BDA60_12
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433BDA60_11
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433BDA60_10
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433BDA60_9
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433BDA60_8
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433BDA60_7
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433BDA60_6
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433BDA60_5
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433BDA60_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433BDA60_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433BDA60_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433BDA60_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433BDA60
{
    Object_1433BDA60_2* p00;                // 0x00
    Object_1433BDA60_3* p08;                // 0x08
    Object_1433BDA60_4* p10;                // 0x10
    Object_1433BDA60_5* p18;                // 0x18
    void* p20;                              // 0x20
    Object_1433BDA60_1* p28;                // 0x28
    Object_1433BDA60_6* p30;                // 0x30
    Object_1433BDA60_7* p38;                // 0x38
    Object_1433BDA60_8* p40;                // 0x40
    Object_1433BDA60_9* p48;                // 0x48
    Object_1433BDA60_10* p50;               // 0x50
    Object_1433BDA60_11* p58;               // 0x58
    Object_1433BDA60_12* p60;               // 0x60
    Object_1433BDA60_13* p68;               // 0x68
    Object_1433BDA60_14* p70;               // 0x70
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
};

void sub_00000001433BDF00(void*);   // 0x00000001433BDF00
void sub_00000001433BDF20(void*);   // 0x00000001433BDF20

// 0x00000001433BDA60
void sub_00000001433BDA60(Object_1433BDA60* pArg1)
{
    if (pArg1->p28)
    {
        pArg1->p28->Slot2();
        pArg1->p28 = nullptr;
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
    if (pArg1->p48)
    {
        pArg1->p48->Slot2();
        pArg1->p48 = nullptr;
    }
    if (pArg1->p50)
    {
        pArg1->p50->Slot2();
        pArg1->p50 = nullptr;
    }
    if (pArg1->p58)
    {
        pArg1->p58->Slot2();
        pArg1->p58 = nullptr;
    }
    if (pArg1->p60)
    {
        pArg1->p60->Slot2();
        pArg1->p60 = nullptr;
    }
    if (pArg1->p68)
    {
        pArg1->p68->Slot2();
        pArg1->p68 = nullptr;
    }
    pArg1->p70->Slot2(pArg1->p20);
    sub_00000001433BDF00(&pArg1->n80);
    sub_00000001433BDF20(&pArg1->n78);
}
