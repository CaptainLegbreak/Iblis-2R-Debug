// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143291F00;
struct Object_143291F00_1;
struct Object_143291F00_2;
struct Object_143291F00_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual bool Slot2();
};
struct Object_143291F00_1
{
    char _unk0x00[0x20];
    Object_143291F00_2 t20;                 // 0x20
};
struct Object_143291F00
{
    char _unk0x00[0x10];
    Object_143291F00_1* p10;                // 0x10
};

// 0x0000000143291F00
bool sub_0000000143291F00(Object_143291F00* pArg1)
{
    return (&pArg1->p10->t20)->Slot2();
}
