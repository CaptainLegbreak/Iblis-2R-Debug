// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415DA970;
struct Object_1415DA970_1;
struct Object_1415DA970_2;
struct Object_1415DA970_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
};
struct Object_1415DA970_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
};
struct Object_1415DA970
{
    char _unk0x00[0x678];
    unsigned char n678;                     // 0x678
    unsigned char n679;                     // 0x679
    char _unk0x67A[0x6];
    Object_1415DA970_1 t680;                // 0x680
    char _unk0x688[0x190];
    Object_1415DA970_2 t818;                // 0x818
};

void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415DC7B0(void*);   // 0x00000001415DC7B0

// 0x00000001415DA970
void sub_00000001415DA970(Object_1415DA970* pArg1)
{
    if (pArg1->n679)
    {
        pArg1->n679 = 0;
        if (pArg1->n678)
        {
            sub_00000001415DC7B0(pArg1);
            pArg1->n678 = 0;
        }
    }
    (&pArg1->t680)->Slot7();
    (&pArg1->t818)->Slot7();
    OnClosed(pArg1);
}
