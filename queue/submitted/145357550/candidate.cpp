// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145357550;
struct Object_145357550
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
    virtual void Slot9();
    virtual void Slot10();
    virtual bool Slot11();
};

void* sub_00000001453619B0(void*, void*);   // 0x00000001453619B0

// 0x0000000145357550
void* sub_0000000145357550(Object_145357550* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->Slot11())
        return nullptr;
    void* pLocal1 = sub_00000001453619B0(pArg2, pArg3);
    if (pLocal1 > nullptr)
        return nullptr;
    return pArg4;
}
