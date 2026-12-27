// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144816530;
struct Object_144816530
{
    char _unk0x00[0x38];
};

bool sub_000000014481BBC0(void*, void*);   // 0x000000014481BBC0

// 0x0000000144816530
void* sub_0000000144816530(Object_144816530* pArg1, Object_144816530* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_000000014481BBC0(&pArg3, pArg1))
            break;
    }
    return pArg1;
}
