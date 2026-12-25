// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436438D0;
struct Object_1436438D0_1;
struct Object_1436438D0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1436438D0
{
    Object_1436438D0_1* p00;                // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};

// 0x00000001436438D0
void sub_00000001436438D0(Object_1436438D0* pArg1)
{
    if (pArg1->p10)
        pArg1->p00->Slot4(pArg1->p10);
}
