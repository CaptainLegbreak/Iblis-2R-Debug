// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457AD480;
struct Object_1457AD480
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void* Slot5();
    virtual void* Slot6();
};

void sub_00000001457FB2A0(void*, void*, void*);   // 0x00000001457FB2A0

// 0x00000001457AD480
void sub_00000001457AD480(Object_1457AD480** pArg1, void* pArg2)
{
    void* pLocal1 = (*pArg1)->Slot6();
    void* pLocal2 = (*pArg1)->Slot5();
    sub_00000001457FB2A0(pArg2, pLocal2, pLocal1);
}
