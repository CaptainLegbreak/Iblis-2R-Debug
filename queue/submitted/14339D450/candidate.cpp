// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14339D450;
struct Object_14339D450_1;
struct Object_14339D450_2;
struct Object_14339D450_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(int, int, void*);
};
struct Object_14339D450_1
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
    virtual void Slot14(int, int, void*);
};
struct Object_14339D450
{
    char _unk0x00[0xD8];
    Object_14339D450_2* pD8;                // 0xD8
    int nE0;                                // 0xE0
    char _unk0xE4[0x4];
    Object_14339D450_1* pE8;                // 0xE8
};

// 0x000000014339D450
void sub_000000014339D450(Object_14339D450* pArg1, void* pArg2, int nArg3)
{
    if (pArg1->pE8)
    {
        pArg1->pE8->Slot14(pArg1->nE0, nArg3, pArg2);
        return;
    }
    pArg1->pD8->Slot3(pArg1->nE0, nArg3, pArg2);
}
