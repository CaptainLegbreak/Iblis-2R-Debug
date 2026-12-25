// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B42110;
struct Object_144B42110
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(int, int, void*);
};

// 0x0000000144B42110
void* sub_0000000144B42110(Object_144B42110* pArg1)
{
    void* pLocal1 = nullptr;
    pArg1->Slot4(0, 0, &pLocal1);
    return pLocal1;
}
