// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432CED90;
struct Object_1432CED90_1;
struct Object_1432CED90_1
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
    virtual int Slot13();
};
struct Object_1432CED90
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    Object_1432CED90_1* p48;                // 0x48
};

namespace pm_dxgi { namespace Instance { unsigned char IsCurrent(Object_1432CED90* pArg1); } }

// 0x00000001432CED90
unsigned char pm_dxgi::Instance::IsCurrent(Object_1432CED90* pArg1)
{
    if (!pArg1->n40)
        return 0;
    pArg1->n40 = pArg1->p48->Slot13() ? true : false;
    return pArg1->n40;
}
