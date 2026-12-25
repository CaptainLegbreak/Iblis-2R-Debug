// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C54E0;
struct Object_1419C54E0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool Slot4(bool);
};

// 0x00000001419C54E0
bool sub_00000001419C54E0(Object_1419C54E0* pArg1, unsigned char nArg2)
{
    return pArg1->Slot4(*(bool*)&nArg2);
}
