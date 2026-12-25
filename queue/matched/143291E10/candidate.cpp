// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143291E10;
struct Object_143291E10_1;
struct Object_143291E10_2;
struct Object_143291E10_2
{
    virtual void Slot0(void*);
};
struct Object_143291E10_1
{
    char _unk0x00[0x20];
    Object_143291E10_2 t20;                 // 0x20
};
struct Object_143291E10
{
    char _unk0x00[0x10];
    Object_143291E10_1* p10;                // 0x10
};

// 0x0000000143291E10
void sub_0000000143291E10(Object_143291E10* pArg1, void* pArg2)
{
    (&pArg1->p10->t20)->Slot0(pArg2);
}
