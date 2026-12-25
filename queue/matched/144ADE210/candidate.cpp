// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ADE210;
struct Object_144ADE210
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2(int);
};

void sub_0000000144AC3F80(void*, void*);   // 0x0000000144AC3F80

// 0x0000000144ADE210
void sub_0000000144ADE210(Object_144ADE210* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = pArg1->Slot2(nArg2);
    if (pLocal1)
        sub_0000000144AC3F80(pLocal1, pArg3);
}
