// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143635830;
struct Object_143635830_1;
struct Object_143635830_1
{
    char _unk0x00[0x48];
};
struct Object_143635830
{
    char _unk0x00[0x8];
    Object_143635830_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    unsigned int n14;                       // 0x14
};

void sub_000000014362F090(void*, int);   // 0x000000014362F090
void* sub_0000000143630730(void*, void*, void*);   // 0x0000000143630730
void sub_0000000143635D90(void*, unsigned int);   // 0x0000000143635D90

// 0x0000000143635830
void sub_0000000143635830(Object_143635830* pArg1, unsigned int nArg2, void* pArg3)
{
    if (nArg2 < pArg1->n10)
        sub_000000014362F090(&pArg1->p08[(unsigned long long)nArg2], pArg1->n10 - nArg2);
    else
    {
        if (nArg2 > pArg1->n14)
            sub_0000000143635D90(pArg1, nArg2);
        for (unsigned int nLocal1 = pArg1->n10; nLocal1 < nArg2; ++nLocal1)
        {
            sub_0000000143630730(&pArg1->p08[(unsigned long long)nLocal1], pArg3, (void*)1);
        }
    }
    pArg1->n10 = nArg2;
}
