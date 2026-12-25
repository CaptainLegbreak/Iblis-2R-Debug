// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14362F570;
struct Object_14362F570
{
    char _unk0x00[0x48];
};

void* sub_000000014362F3B0(void*, void*, int);   // 0x000000014362F3B0
void* sub_0000000143634DB0(void*, int);   // 0x0000000143634DB0

// 0x000000014362F570
void sub_000000014362F570(Object_14362F570* pArg1, Object_14362F570* pArg2, int nArg3)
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
        sub_000000014362F3B0(&pArg1[(unsigned long long)nLocal4], &pArg2[(unsigned long long)nLocal4], 1);
        Object_14362F570* pLocal5 = &pArg2[(unsigned long long)nLocal4];
        sub_0000000143634DB0(pLocal5, 0);
    }
}
