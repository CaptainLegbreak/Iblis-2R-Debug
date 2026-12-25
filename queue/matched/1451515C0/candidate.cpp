// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1451515C0)(void*, void*);
struct Object_1451515C0;
struct Object_1451515C0_1;
struct Object_1451515C0_2;
struct Object_1451515C0_3;
struct Object_1451515C0_4;
struct Object_1451515C0_4
{
    void* _unk0x00[2];
};
struct Object_1451515C0_3
{
    char _unk0x00[0x30];
    Fn_1451515C0 p30;                       // 0x30
};
struct Object_1451515C0_2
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
};
struct Object_1451515C0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual bool Slot7();
};
struct Object_1451515C0
{
    char _unk0x00[0x58];
    Object_1451515C0_1* p58;                // 0x58
    char _unk0x60[0x88];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0xFF];
    unsigned char n1E8;                     // 0x1E8
};

void* sub_00000001403E73E0(void*);   // 0x00000001403E73E0
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
bool sub_00000001451583A0(void*);   // 0x00000001451583A0
void* sub_0000000145158440(void*);   // 0x0000000145158440

// 0x00000001451515C0
void sub_00000001451515C0(Object_1451515C0* pArg1)
{
    if (!*(unsigned char*)sub_000000014511DF30(&pArg1->nE8) || !sub_00000001451583A0(&pArg1->n1E8))
        return;
    if (pArg1->p58->Slot7())
    {
        Object_1451515C0_2* pLocal1 = (Object_1451515C0_2*)sub_0000000145158440(&pArg1->n1E8);
        pLocal1->Slot13();
    }
    Object_1451515C0_3** pLocal2 = (Object_1451515C0_3**)sub_0000000145158440(&pArg1->n1E8);
    Fn_1451515C0 pLocal3 = (*pLocal2)->p30;
    Object_1451515C0_4 tLocal4;
    void* pLocal5 = sub_00000001403E73E0(&tLocal4);
    pLocal3(pLocal2, pLocal5);
}
