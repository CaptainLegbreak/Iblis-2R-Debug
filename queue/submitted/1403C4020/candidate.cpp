// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C4020;
struct Object_1403C4020
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
    char _unk0x08[0x8];
    unsigned char* p10;                     // 0x10
    unsigned char* p18;                     // 0x18
};

int sub_00000001403C4720(unsigned char);   // 0x00000001403C4720

// 0x00000001403C4020
int sub_00000001403C4020(Object_1403C4020* pArg1)
{
    if (pArg1->p10 == pArg1->p18)
        return pArg1->Slot8();
    unsigned char nLocal1 = *pArg1->p10;
    ++pArg1->p10;
    return sub_00000001403C4720(nLocal1);
}
