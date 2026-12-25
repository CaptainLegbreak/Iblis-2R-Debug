// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E121F0;
struct Object_143E121F0_1;
struct Object_143E121F0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*, void*);
};
struct Object_143E121F0
{
    char _unk0x00[0x10];
    Object_143E121F0_1* p10;                // 0x10
};

// 0x0000000143E121F0
void sub_0000000143E121F0(Object_143E121F0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p10->Slot5(pArg2, pArg3);
}
