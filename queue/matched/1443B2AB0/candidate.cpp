// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443B2AB0;
struct Object_1443B2AB0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x10];
    int n24;                                // 0x24
};

// 0x00000001443B2AB0
void sub_00000001443B2AB0(Object_1443B2AB0* pArg1, unsigned char* pArg2, unsigned char* pArg3, unsigned char* pArg4)
{
    pArg2 = (unsigned char*)((long long)pArg2 + (long long)(pArg1->n10 * 14));
    pArg3 = (unsigned char*)((long long)pArg3 + (long long)(pArg1->n24 * 6));
    pArg4 = (unsigned char*)((long long)pArg4 + (long long)(pArg1->n24 * 6));
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        pArg2[nLocal1] = pArg2[-1];
        pArg3[nLocal1] = pArg3[-1];
        pArg4[nLocal1] = pArg4[-1];
    }
    pArg2 = (unsigned char*)((long long)pArg2 + (long long)pArg1->n10);
    pArg3 = (unsigned char*)((long long)pArg3 + (long long)pArg1->n24);
    pArg4 = (unsigned char*)((long long)pArg4 + (long long)pArg1->n24);
    nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        pArg2[nLocal1] = pArg2[-1];
        pArg3[nLocal1] = pArg3[-1];
        pArg4[nLocal1] = pArg4[-1];
    }
}
