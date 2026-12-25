// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144EDF720;
struct Object_144EDF720
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(int, int, int, void*, void*);
};

void* sub_0000000144B0C690();   // 0x0000000144B0C690

// 0x0000000144EDF720
void sub_0000000144EDF720(int nArg1, void* pArg2, void* pArg3)
{
    Object_144EDF720* pLocal1 = (Object_144EDF720*)sub_0000000144B0C690();
    pLocal1->Slot5(0xC12828F9, 6, nArg1, pArg2, pArg3);
}
