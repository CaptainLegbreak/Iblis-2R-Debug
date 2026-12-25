// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140751AF0;
struct Object_140751AF0_1;
struct Object_140751AF0_2;
struct Object_140751AF0_2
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_140751AF0_1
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_140751AF0
{
    char _unk0x00[0x198];
    Object_140751AF0_2* ap198[1];           // 0x198
    char _unk0x1A0[0x20];
    Object_140751AF0_1* ap1C0[1];           // 0x1C0
};

void sub_00000001415FD260(void*, unsigned char);   // 0x00000001415FD260

// 0x0000000140751AF0
void sub_0000000140751AF0(Object_140751AF0* pArg1, int nArg2, unsigned char nArg3)
{
    if (pArg1->ap1C0[nArg2])
    {
        pArg1->ap1C0[nArg2]->Slot9(*(bool*)&nArg3);
        pArg1->ap1C0[nArg2]->Slot10(*(bool*)&nArg3);
    }
    if (pArg1->ap198[nArg2])
    {
        pArg1->ap198[nArg2]->Slot9(*(bool*)&nArg3);
        pArg1->ap198[nArg2]->Slot10(*(bool*)&nArg3);
        Object_140751AF0_2* pLocal1 = pArg1->ap198[nArg2];
        sub_00000001415FD260(pLocal1, nArg3);
    }
}
