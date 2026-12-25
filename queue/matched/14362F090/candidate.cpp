// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14362F090;
struct Object_14362F090
{
    char _unk0x00[0x48];
};

void sub_00000001436305E0(void*);   // 0x00000001436305E0
void* sub_0000000143634DB0(void*, int);   // 0x0000000143634DB0

// 0x000000014362F090
void sub_000000014362F090(Object_14362F090* pArg1, int nArg2)
{
    if (0)
        sub_00000001436305E0(&pArg1);
    for (unsigned int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        Object_14362F090* pLocal2 = &pArg1[(unsigned long long)nLocal1];
        sub_0000000143634DB0(pLocal2, 0);
    }
}
