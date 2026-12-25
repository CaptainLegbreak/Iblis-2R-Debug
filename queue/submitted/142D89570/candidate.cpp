// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D89570;
struct Object_142D89570
{
    char _unk0x00[0x84];
};

bool sub_0000000140A105E0(void*, void*);   // 0x0000000140A105E0

// 0x0000000142D89570
void* sub_0000000142D89570(Object_142D89570* pArg1, Object_142D89570* pArg2, void* pArg3)
{
    long long nLocal1 = 0;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000140A105E0(pArg1, pArg3))
            ++nLocal1;
    }
    return (void*)nLocal1;
}
