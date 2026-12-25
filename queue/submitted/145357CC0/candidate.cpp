// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145357CC0;
struct Object_145357CC0
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
    int n64;                                // 0x64
    unsigned int n68;                       // 0x68
};

void* sub_00000001404856B0(void*, void*);   // 0x00000001404856B0

// 0x0000000145357CC0
void* sub_0000000145357CC0(Object_145357CC0* pArg1, unsigned long long nArg2)
{
    unsigned long long nLocal1 = (unsigned long long)(unsigned int)(pArg1->n60 + pArg1->n64);
    void* pLocal2;
    if (nArg2 <= nLocal1)
        pLocal2 = nullptr;
    else
    {
        void* pLocal3 = (void*)(unsigned long long)pArg1->n68;
        long long nLocal4 = nArg2 - nLocal1;
        pLocal2 = *(void**)sub_00000001404856B0(&nLocal4, &pLocal3);
    }
    return pLocal2;
}
