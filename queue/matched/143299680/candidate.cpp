// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143299680;
struct Object_143299680_1;
struct Object_143299680_2;
struct Object_143299680_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(int, void*, void*);
};
struct Object_143299680_1
{
    char _unk0x00[0x20];
    Object_143299680_2 t20;                 // 0x20
};
struct Object_143299680
{
    char _unk0x00[0x10];
    Object_143299680_1* p10;                // 0x10
};

// 0x0000000143299680
void sub_0000000143299680(Object_143299680* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    (&pArg1->p10->t20)->Slot5(nArg2, pArg3, pArg4);
}
