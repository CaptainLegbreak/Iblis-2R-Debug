// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F1FD10;
struct Object_143F1FD10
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

// 0x0000000143F1FD10
void sub_0000000143F1FD10(void* pArg1, Object_143F1FD10* pArg2, unsigned char nArg3)
{
    if (pArg2)
    {
        pArg2->Slot9(*(bool*)&nArg3);
        pArg2->Slot10(*(bool*)&nArg3);
    }
}
