// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F370D0;
struct Object_142F370D0
{
    char _unk0x00[0x38];
};

bool sub_0000000142F2F1B0(void*, void*, void*);   // 0x0000000142F2F1B0
void* sub_0000000142F38BC0(void*);   // 0x0000000142F38BC0
void* sub_0000000142F44060(void*, void*);   // 0x0000000142F44060

// 0x0000000142F370D0
void* sub_0000000142F370D0(Object_142F370D0* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000142F2F1B0(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        sub_0000000142F44060(&pArg1[nArg3], sub_0000000142F38BC0(&pArg1[nLocal1]));
        nArg3 = nLocal1;
    }
    return sub_0000000142F44060(&pArg1[nArg3], sub_0000000142F38BC0(pArg4));
}
