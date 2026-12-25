// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438515C0;
struct Object_1438515C0_1;
struct Object_1438515C0_1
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
    virtual void Slot9(void*, void*, void*, bool, int);
};
struct Object_1438515C0
{
    void* _unk0x00[2];
};

// 0x00000001438515C0
void* sub_00000001438515C0(Object_1438515C0_1* pArg1, void* pArg2, Object_1438515C0* pArg3, void* pArg4, unsigned char nArg5, int nArg6)
{
    Object_1438515C0 tLocal1;
    tLocal1 = *pArg3;
    pArg1->Slot9(pArg2, &tLocal1, pArg4, *(bool*)&nArg5, nArg6);
    return pArg2;
}
