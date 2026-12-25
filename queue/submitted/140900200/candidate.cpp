// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140900200;
struct Object_140900200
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
    unsigned char n08;                      // 0x08
};

void* sub_0000000140904B50(void*, void*);   // 0x0000000140904B50

// 0x0000000140900200
int sub_0000000140900200(Object_140900200* pArg1, char* pArg2)
{
    if (!pArg2 || !pArg2[0] || !pArg1->Slot8())
        return 0;
    void* pLocal1 = &pArg1->n08;
    return sub_0000000140904B50(pLocal1, pArg2) ? 1 : 0;
}
