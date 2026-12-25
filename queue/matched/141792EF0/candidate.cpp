// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141792EF0;
struct Object_141792EF0_1;
struct Object_141792EF0_1
{
    char _unk0x00[0xE0];
};
struct Object_141792EF0
{
    char _unk0x00[0x8];
    Object_141792EF0_1* p08;                // 0x08
    char _unk0x10[0x8];
    Object_141792EF0_1* p18;                // 0x18
};

// 0x0000000141792EF0
void* sub_0000000141792EF0(Object_141792EF0* pArg1)
{
    Object_141792EF0* pLocal1 = pArg1;
    return (void*)(pLocal1->p18 - pLocal1->p08);
}
