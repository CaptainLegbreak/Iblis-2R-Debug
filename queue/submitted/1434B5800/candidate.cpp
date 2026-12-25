// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B5800;
struct Object_1434B5800
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
};

void sub_00000001434B5EC0(void*);   // 0x00000001434B5EC0

// 0x00000001434B5800
void sub_00000001434B5800(Object_1434B5800* pArg1)
{
    sub_00000001434B5EC0(pArg1);
    pArg1->Slot4();
}
