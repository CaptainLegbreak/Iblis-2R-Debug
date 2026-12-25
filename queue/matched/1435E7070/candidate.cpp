// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435E7070;
struct Object_1435E7070_1;
struct Object_1435E7070_1
{
    char _unk0x00[0x48];
};
struct Object_1435E7070
{
    char _unk0x00[0x8];
    Object_1435E7070_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    unsigned int n14;                       // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014352F440(void*, int);   // 0x000000014352F440
void* sub_000000014355FAF0(void*);   // 0x000000014355FAF0
void sub_0000000143560DB0(void*, unsigned int);   // 0x0000000143560DB0

// 0x00000001435E7070
void sub_00000001435E7070(Object_1435E7070* pArg1, unsigned int nArg2)
{
    if (nArg2 < pArg1->n10)
        sub_000000014352F440(&pArg1->p08[(unsigned long long)nArg2], pArg1->n10 - nArg2);
    else
    {
        if (nArg2 > pArg1->n14)
            sub_0000000143560DB0(pArg1, nArg2);
        for (unsigned int nLocal1 = pArg1->n10; nLocal1 < nArg2; ++nLocal1)
        {
            void* pLocal2 = sub_0000000140335550((void*)72, &pArg1->p08[(unsigned long long)nLocal1]);
            sub_000000014355FAF0(pLocal2);
        }
    }
    pArg1->n10 = nArg2;
}
