// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1440142F0;
struct Object_1440142F0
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

// 0x00000001440142F0
void sub_00000001440142F0(Object_1440142F0** pArg1, unsigned char nArg2)
{
    (*pArg1)->Slot9(*(bool*)&nArg2);
    (*pArg1)->Slot10(*(bool*)&nArg2);
}
