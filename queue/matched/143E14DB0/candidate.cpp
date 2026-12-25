// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E14DB0;
struct Object_143E14DB0_1;
struct Object_143E14DB0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_143E14DB0
{
    char _unk0x00[0x8];
    Object_143E14DB0_1* p08;                // 0x08
};

// 0x0000000143E14DB0
void sub_0000000143E14DB0(Object_143E14DB0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p08->Slot2(pArg2, pArg3);
}
