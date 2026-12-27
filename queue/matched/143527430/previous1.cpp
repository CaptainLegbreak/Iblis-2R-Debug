// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143527430;
struct Object_143527430
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    int* p08;                               // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void sub_0000000143528310(void*, unsigned int, int);   // 0x0000000143528310

// 0x0000000143527430
void sub_0000000143527430(Object_143527430* pArg1, long long nArg2, int nArg3)
{
    if (nArg2 < (unsigned long long)pArg1->n00)
        return;
    sub_0000000143528310(pArg1, (int)nArg2 + 1 - pArg1->n00, 1);
    if (nArg3 != 0)
        sub_00000001403361E0(&pArg1->p08[(unsigned long long)pArg1->n00], (void*)(nArg2 + 1 - (unsigned long long)pArg1->n00 << 2));
    for (unsigned int nLocal1 = pArg1->n00; (unsigned long long)nLocal1 <= nArg2; ++nLocal1)
    {
        void* pLocal2 = sub_0000000140335550((void*)4, &pArg1->p08[(unsigned long long)nLocal1]);
    }
    pArg1->n00 = (int)nArg2 + 1;
}
