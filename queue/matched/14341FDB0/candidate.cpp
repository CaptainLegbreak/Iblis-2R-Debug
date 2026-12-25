// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341FDB0;
struct Object_14341FDB0_1;
struct Object_14341FDB0_1
{
    virtual void* Slot0(int);
    virtual void Slot1();
    virtual void Slot2();
    virtual bool Slot3(void*);
};
struct Object_14341FDB0
{
    virtual void* Slot0(int);
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void* Slot5(void*, void*);
};

char sub_000000014341EC50(int);   // 0x000000014341EC50
void* sub_000000014341F6E0(void*, int, void*, void*);   // 0x000000014341F6E0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014341FDB0
bool sub_000000014341FDB0(void* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    if (sub_000000014341EC50(*pArg4))
        return false;
    Object_14341FDB0* pLocal1 = nullptr;
    Object_14341FDB0_1* pLocal2 = nullptr;
    pLocal1 = (Object_14341FDB0*)sub_000000014341F6E0(pArg1, 0, pArg3, pArg4);
    pLocal2 = (Object_14341FDB0_1*)pLocal1->Slot5(pArg2, pArg4);
    bool bLocal3 = pLocal2->Slot3(pArg4);
    Object_14341FDB0_1* pLocal4 = pLocal2;
    void* pLocal5;
    if (pLocal4)
        pLocal5 = pLocal4->Slot0(1);
    else
        pLocal5 = nullptr;
    Object_14341FDB0* pLocal6 = pLocal1;
    void* pLocal7;
    if (pLocal6)
        pLocal7 = pLocal6->Slot0(1);
    else
        pLocal7 = nullptr;
    return bLocal3;
}
