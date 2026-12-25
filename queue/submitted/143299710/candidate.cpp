// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143299710;
struct Object_143299710_1;
struct Object_143299710_2;
struct Object_143299710_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(int, void*, void*);
};
struct Object_143299710_1
{
    char _unk0x00[0x20];
    Object_143299710_2 t20;                 // 0x20
};
struct Object_143299710
{
    char _unk0x00[0x10];
    Object_143299710_1* p10;                // 0x10
};

// 0x0000000143299710
void sub_0000000143299710(Object_143299710* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    (&pArg1->p10->t20)->Slot7(nArg2, pArg3, pArg4);
}
