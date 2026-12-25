// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145366830;
struct Object_145366830
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual unsigned short Slot8();
    char _unk0x08[0x8];
    short* p10;                             // 0x10
    short* p18;                             // 0x18
};

unsigned short sub_0000000145366F80(unsigned short);   // 0x0000000145366F80

// 0x0000000145366830
unsigned short sub_0000000145366830(Object_145366830* pArg1)
{
    if (pArg1->p10 == pArg1->p18)
        return pArg1->Slot8();
    short nLocal1 = *pArg1->p10;
    ++pArg1->p10;
    return sub_0000000145366F80(nLocal1);
}
