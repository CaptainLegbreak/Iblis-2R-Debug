// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14301D0D0;
struct Object_14301D0D0_1;
struct Object_14301D0D0_1
{
    char _unk0x00[0x418];
};
struct Object_14301D0D0
{
    char _unk0x00[0x8];
    Object_14301D0D0_1* p08;                // 0x08
    char _unk0x10[0x8];
    Object_14301D0D0_1* p18;                // 0x18
};

// 0x000000014301D0D0
void* sub_000000014301D0D0(Object_14301D0D0* pArg1)
{
    Object_14301D0D0* pLocal1 = pArg1;
    return (void*)(pLocal1->p18 - pLocal1->p08);
}
