// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C47C0;
struct Object_1403C47C0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual int Slot7();
    char _unk0x08[0x8];
    unsigned char* p10;                     // 0x10
};

int sub_00000001403C2E40();   // 0x00000001403C2E40
int sub_00000001403C4720(unsigned char);   // 0x00000001403C4720

// 0x00000001403C47C0
int sub_00000001403C47C0(Object_1403C47C0* pArg1)
{
    int nLocal1 = pArg1->Slot7();
    if (nLocal1 == sub_00000001403C2E40())
        return nLocal1;
    unsigned char nLocal2 = *pArg1->p10;
    ++pArg1->p10;
    return sub_00000001403C4720(nLocal2);
}
