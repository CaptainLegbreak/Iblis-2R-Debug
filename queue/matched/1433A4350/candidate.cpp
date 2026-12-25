// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433A4350;
struct Object_1433A4350_1;
struct Object_1433A4350_2;
struct Object_1433A4350_3;
struct Object_1433A4350_4;
struct Object_1433A4350_5;
struct Object_1433A4350_6;
struct Object_1433A4350_6
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433A4350_5
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433A4350_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433A4350_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433A4350_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433A4350_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433A4350
{
    char _unk0x00[0x68];
    Object_1433A4350_1* p68;                // 0x68
    Object_1433A4350_2* p70;                // 0x70
    Object_1433A4350_3* p78;                // 0x78
    Object_1433A4350_4* p80;                // 0x80
    Object_1433A4350_5* p88;                // 0x88
    Object_1433A4350_6* p90;                // 0x90
};

// 0x00000001433A4350
void sub_00000001433A4350(Object_1433A4350* pArg1)
{
    if (pArg1->p68)
    {
        pArg1->p68->Slot2();
        pArg1->p68 = nullptr;
    }
    if (pArg1->p70)
    {
        pArg1->p70->Slot2();
        pArg1->p70 = nullptr;
    }
    if (pArg1->p78)
    {
        pArg1->p78->Slot2();
        pArg1->p78 = nullptr;
    }
    if (pArg1->p80)
    {
        pArg1->p80->Slot2();
        pArg1->p80 = nullptr;
    }
    if (pArg1->p88)
    {
        pArg1->p88->Slot2();
        pArg1->p88 = nullptr;
    }
    if (pArg1->p90)
    {
        pArg1->p90->Slot2();
        pArg1->p90 = nullptr;
    }
}
