// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145366F90;
struct Object_145366F90
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual unsigned short Slot7();
    char _unk0x08[0x8];
    short* p10;                             // 0x10
};

unsigned short sub_0000000145366510();   // 0x0000000145366510
unsigned short sub_0000000145366F80(unsigned short);   // 0x0000000145366F80

// 0x0000000145366F90
unsigned short sub_0000000145366F90(Object_145366F90* pArg1)
{
    unsigned short nLocal1 = pArg1->Slot7();
    if (nLocal1 == sub_0000000145366510())
        return nLocal1;
    short nLocal2 = *pArg1->p10;
    ++pArg1->p10;
    return sub_0000000145366F80(nLocal2);
}
