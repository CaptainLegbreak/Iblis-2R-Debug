// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143476B30;
struct Object_143476B30_1;
struct Object_143476B30_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void* Slot6(void*, void*, void*);
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void* Slot12(void*, void*);
};
struct Object_143476B30
{
    virtual void* Slot0(int);
};

// 0x0000000143476B30
void* sub_0000000143476B30(Object_143476B30_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = nullptr;
    Object_143476B30* pLocal2 = (Object_143476B30*)pArg1->Slot12(pArg2, pArg4);
    if (pLocal2)
    {
        pLocal1 = pArg1->Slot6(pLocal2, pArg3, pArg4);
        Object_143476B30* pLocal3 = pLocal2;
        void* pLocal4;
        if (pLocal3)
            pLocal4 = pLocal3->Slot0(1);
        else
            pLocal4 = nullptr;
    }
    return pLocal1;
}
