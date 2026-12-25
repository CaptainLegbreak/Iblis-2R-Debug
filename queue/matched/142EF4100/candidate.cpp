// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EF4100;
struct Object_142EF4100_1;
struct Object_142EF4100_2;
struct Object_142EF4100_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*, void*);
};
struct Object_142EF4100_1
{
    char _unk0x00[0x8];
    Object_142EF4100* p08;                  // 0x08
};
struct Object_142EF4100
{
    char _unk0x00[0x20];
    Object_142EF4100_2 t20;                 // 0x20
};

// 0x0000000142EF4100
void sub_0000000142EF4100(Object_142EF4100_1* pArg1, void* pArg2, void* pArg3)
{
    (&pArg1->p08->t20)->Slot4(pArg2, pArg3);
}
