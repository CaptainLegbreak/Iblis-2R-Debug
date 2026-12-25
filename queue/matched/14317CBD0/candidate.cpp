// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317CBD0;
struct Object_14317CBD0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

bool sub_000000014317A820(void*);   // 0x000000014317A820

// 0x000000014317CBD0
int sub_000000014317CBD0(Object_14317CBD0* pArg1)
{
    if (!sub_000000014317A820(pArg1))
        return 16;
    return pArg1->n10;
}
