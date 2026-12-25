// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EF4000;
struct Object_142EF4000_1;
struct Object_142EF4000_2;
struct Object_142EF4000_2
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Object_142EF4000_1
{
    char _unk0x00[0x8];
    Object_142EF4000* p08;                  // 0x08
};
struct Object_142EF4000
{
    char _unk0x00[0x20];
    Object_142EF4000_2 t20;                 // 0x20
};

// 0x0000000142EF4000
void* sub_0000000142EF4000(Object_142EF4000_1* pArg1, void* pArg2)
{
    (&pArg1->p08->t20)->Slot1(pArg2);
    return pArg2;
}
