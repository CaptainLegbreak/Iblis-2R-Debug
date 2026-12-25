// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353D530;
struct Object_14353D530_1;
struct Object_14353D530_1
{
    char _unk0x00[0x18];
};
struct Object_14353D530
{
    char _unk0x00[0x8];
    Object_14353D530_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    unsigned int n14;                       // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014352F5D0(void*, int);   // 0x000000014352F5D0
void* sub_0000000143541850(void*, void*);   // 0x0000000143541850
void sub_00000001435479B0(void*, unsigned int);   // 0x00000001435479B0

// 0x000000014353D530
void sub_000000014353D530(Object_14353D530* pArg1, unsigned int nArg2, void* pArg3)
{
    if (nArg2 < pArg1->n10)
        sub_000000014352F5D0(&pArg1->p08[(unsigned long long)nArg2], pArg1->n10 - nArg2);
    else
    {
        if (nArg2 > pArg1->n14)
            sub_00000001435479B0(pArg1, nArg2);
        for (unsigned int nLocal1 = pArg1->n10; nLocal1 < nArg2; ++nLocal1)
        {
            void* pLocal2 = sub_0000000140335550((void*)24, &pArg1->p08[(unsigned long long)nLocal1]);
            sub_0000000143541850(pLocal2, pArg3);
        }
    }
    pArg1->n10 = nArg2;
}
