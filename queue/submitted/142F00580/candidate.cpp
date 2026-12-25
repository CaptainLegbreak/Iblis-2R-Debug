// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F00580;
struct Object_142F00580_1;
struct Object_142F00580_2;
struct Object_142F00580_3;
struct Object_142F00580_3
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
    virtual void Slot14(void*, void*, void*);
};
struct Object_142F00580_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_142F00580_1
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_142F00580
{
    char _unk0x00[0x5C];
    unsigned int n5C;                       // 0x5C
};

void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0
void sub_0000000142F01610(void*);   // 0x0000000142F01610
void sub_0000000142F01AD0(void*, void*, int, int);   // 0x0000000142F01AD0

// 0x0000000142F00580
void sub_0000000142F00580(Object_142F00580* pArg1, Object_142F00580_3* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, void* pArg7)
{
    unsigned int nLocal1 = pArg1->n5C;
    unsigned int nLocal2 = nLocal1 / nArg5;
    unsigned int nLocal3 = 0;
    while (nLocal3 < nArg6)
    {
        unsigned int nLocal4 = nArg6 - nLocal3;
        if (nLocal4 > nLocal2)
            nLocal4 = nLocal2;
        Object_142F00580_1 tLocal5;
        sub_0000000142F002A0(pArg1, &tLocal5, nArg5 * nLocal4, 16, 0);
        sub_0000000142F01AD0(pArg7, &tLocal5, nLocal3, nLocal4);
        Object_142F00580_2 tLocal6;
        tLocal6.n00 = tLocal5.n10;
        tLocal6.n04 = nArg4 + nArg5 * nLocal3;
        tLocal6.n08 = tLocal5.n14;
        pArg2->Slot14(tLocal5.p00, pArg3, &tLocal6);
        nLocal3 += nLocal4;
    }
    sub_0000000142F01610(pArg7);
}
