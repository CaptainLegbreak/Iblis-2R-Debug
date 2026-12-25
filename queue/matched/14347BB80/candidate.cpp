// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14347BB80;
struct Object_14347BB80_1;
struct Object_14347BB80_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8(void*, void*);
};
struct Object_14347BB80
{
    virtual void* Slot0(int);
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_00000001434AD5D0(void*, void*, void*, int, int);   // 0x00000001434AD5D0

// 0x000000014347BB80
int sub_000000014347BB80(Object_14347BB80_1* pArg1, Object_14347BB80* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6)
{
    void* pLocal1 = sub_00000001433D7BB0((void*)160);
    void* pLocal2 = pLocal1 ? sub_00000001434AD5D0(pLocal1, pArg2, pArg3, nArg4, nArg5) : nullptr;
    if (pLocal2)
        return pArg1->Slot8(pLocal2, pArg6);
    Object_14347BB80* pLocal3 = pArg2;
    void* pLocal4;
    if (pLocal3)
        pLocal4 = pLocal3->Slot0(1);
    else
        pLocal4 = nullptr;
    return 0;
}
