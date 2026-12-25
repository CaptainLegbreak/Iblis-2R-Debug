// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143427E90;
struct Object_143427E90
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
};

void* sub_000000014533DA80(void*, void*);   // 0x000000014533DA80

// 0x0000000143427E90
char sub_0000000143427E90(Object_143427E90* pArg1, int nArg2, int* pArg3)
{
    if (nArg2 < 0)
    {
        *pArg3 = 1;
        return 0;
    }
    if (pArg1->n0C < nArg2)
    {
        if (pArg1->n0C > 0x3FFFFFFF)
        {
            *pArg3 = 1;
            return 0;
        }
        int nLocal1 = pArg1->n0C << 1;
        if (nLocal1 < nArg2)
            nLocal1 = nArg2;
        if (nLocal1 > 0xFFFFFFF)
        {
            *pArg3 = 1;
            return 0;
        }
        void* pLocal2 = sub_000000014533DA80(pArg1->p10, (void*)((long long)nLocal1 << 3));
        if (!pLocal2)
        {
            *pArg3 = 7;
            return 0;
        }
        pArg1->p10 = pLocal2;
        pArg1->n0C = nLocal1;
    }
    return 1;
}
