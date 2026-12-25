// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143155550;
struct Object_143155550_1;
struct Object_143155550_2;
struct Object_143155550_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void* Slot8();
};
struct Object_143155550_1
{
    char _unk0x00[0x20];
    Object_143155550_2 t20;                 // 0x20
};
struct Object_143155550
{
    char _unk0x00[0x8];
    Object_143155550_1* p08;                // 0x08
};

// 0x0000000143155550
void* sub_0000000143155550(Object_143155550* pArg1)
{
    return (&pArg1->p08->t20)->Slot8();
}
