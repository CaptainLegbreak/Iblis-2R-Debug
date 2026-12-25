// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F03C0;
struct Object_1435F03C0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    unsigned int n10;                       // 0x10
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000

// 0x00000001435F03C0
void* sub_00000001435F03C0(Object_1435F03C0* pArg1, unsigned int nArg2, int nArg3)
{
    if (nArg2 < pArg1->n10)
    {
        int nLocal1 = pArg1->n10 - nArg2;
        nArg3 = *(int*)sub_0000000140344000(&nArg3, &nLocal1);
        return sub_00000001403361E0((void*)((unsigned long long)nArg2 + pArg1->n08), (void*)(unsigned long long)(unsigned int)nArg3);
    }
}
