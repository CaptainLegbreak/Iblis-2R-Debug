// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14367F5F0;
struct Object_14367F5F0
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x38];
    void* p58;                              // 0x58
};

void sub_0000000143666AD0(void*);   // 0x0000000143666AD0

// 0x000000014367F5F0
int sub_000000014367F5F0(Object_14367F5F0* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1)
        return 43;
    if (pArg1->n1C & 1)
    {
        if (pArg1->p58 != pArg2)
            sub_0000000143666AD0(pArg1->p58);
        pArg1->n1C &= -2;
    }
    pArg1->p58 = pArg2;
    if (pArg2 && nArg3 != 0)
        pArg1->n1C |= 1;
    return 0;
}
