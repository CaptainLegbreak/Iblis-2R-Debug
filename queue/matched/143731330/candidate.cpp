// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143731330;
struct Object_143731330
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
    char _unk0x08[0x520];
    unsigned char n528;                     // 0x528
};

int sub_00000001437324D0(void*, void*, int, int);   // 0x00000001437324D0

// 0x0000000143731330
int sub_0000000143731330(Object_143731330* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = sub_00000001437324D0(&pArg1->n528, pArg2, nArg3, 0);
    if (nLocal1 < 0 && nLocal1 != -9)
        pArg1->Slot8();
    return nLocal1;
}
