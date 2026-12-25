// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353E700;
struct Object_14353E700
{
    char _unk0x00[0x20];
};

void* sub_00000001435328B0(void*, int);   // 0x00000001435328B0
void* sub_000000014353E620(void*, void*, int);   // 0x000000014353E620

// 0x000000014353E700
void sub_000000014353E700(Object_14353E700* pArg1, Object_14353E700* pArg2, int nArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 1;
    if (pArg1 > pArg2)
    {
        nLocal1 = nArg3 - 1;
        nLocal2 = -1;
    }
    for (unsigned int nLocal3 = 0; nLocal3 < nArg3; ++nLocal3)
    {
        unsigned int nLocal4 = nLocal1 + nLocal3 * nLocal2;
        sub_000000014353E620(&pArg1[(unsigned long long)nLocal4], &pArg2[(unsigned long long)nLocal4], 1);
        sub_00000001435328B0(&pArg2[(unsigned long long)nLocal4], 0);
    }
}
