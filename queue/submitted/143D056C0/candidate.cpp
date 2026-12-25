// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D056C0;
struct Object_143D056C0_1;
struct Object_143D056C0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void* Slot6(void*);
};
struct Object_143D056C0
{
    char _unk0x00[0x40];
    Object_143D056C0_1 t40;                 // 0x40
};

// 0x0000000143D056C0
void* sub_0000000143D056C0(Object_143D056C0* pArg1, void* pArg2)
{
    return (&pArg1->t40)->Slot6(pArg2);
}
