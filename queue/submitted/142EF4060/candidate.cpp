// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EF4060;
struct Object_142EF4060_1;
struct Object_142EF4060_2;
struct Object_142EF4060_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual bool Slot2();
};
struct Object_142EF4060_1
{
    char _unk0x00[0x20];
    Object_142EF4060_2 t20;                 // 0x20
};
struct Object_142EF4060
{
    char _unk0x00[0x8];
    Object_142EF4060_1* p08;                // 0x08
};

// 0x0000000142EF4060
bool sub_0000000142EF4060(Object_142EF4060* pArg1)
{
    return (&pArg1->p08->t20)->Slot2();
}
