// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F2200;
struct Object_1457F2200
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};

// 0x00000001457F2200
void sub_00000001457F2200(Object_1457F2200** pArg1)
{
    Object_1457F2200* pLocal1 = *pArg1;
    if (pLocal1)
    {
        *pArg1 = nullptr;
        pLocal1->Slot2();
    }
}
