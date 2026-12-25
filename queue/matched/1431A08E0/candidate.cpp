// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431A08E0;
struct Object_1431A08E0_1;
struct Object_1431A08E0_1
{
    char _unk0x00[0x10];
};
struct Object_1431A08E0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void* sub_000000014319F9B0(void*);   // 0x000000014319F9B0
void* sub_00000001431A08A0(void*, void*, int);   // 0x00000001431A08A0

// 0x00000001431A08E0
void* sub_00000001431A08E0(Object_1431A08E0* pArg1, Object_1431A08E0_1* pArg2, int nArg3)
{
    sub_00000001431A08A0(pArg1, pArg2, nArg3);
    pArg1->n10 = (int)((unsigned long long)(unsigned int)nArg3 * 16);
    for (unsigned int nLocal1 = 0; nLocal1 < nArg3; ++nLocal1)
    {
        sub_000000014319F9B0(&pArg2[(unsigned long long)nLocal1]);
    }
    return pArg1;
}
