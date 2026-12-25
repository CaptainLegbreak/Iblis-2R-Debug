// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415DEAA0;
struct Object_1415DEAA0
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
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
};

void sub_00000001415E4990(void*);   // 0x00000001415E4990

// 0x00000001415DEAA0
void sub_00000001415DEAA0(Object_1415DEAA0* pArg1)
{
    sub_00000001415E4990(&pArg1->n88);
    pArg1->Slot13();
}
