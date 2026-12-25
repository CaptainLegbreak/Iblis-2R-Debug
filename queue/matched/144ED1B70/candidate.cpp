// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ED1B70;
struct Object_144ED1B70
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(int, int, int, void*, void*);
};

void* sub_0000000144B0C690();   // 0x0000000144B0C690

// 0x0000000144ED1B70
void sub_0000000144ED1B70(int nArg1, void* pArg2, void* pArg3)
{
    Object_144ED1B70* pLocal1 = (Object_144ED1B70*)sub_0000000144B0C690();
    pLocal1->Slot5(0x890AB85F, 1, nArg1, pArg2, pArg3);
}
