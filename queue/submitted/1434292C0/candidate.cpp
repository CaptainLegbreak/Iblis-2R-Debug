// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434292C0;
struct Object_1434292C0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};

char sub_00000001434298E0(int);   // 0x00000001434298E0
void* sub_000000014533DA80(void*, void*);   // 0x000000014533DA80

// 0x00000001434292C0
bool sub_00000001434292C0(Object_1434292C0* pArg1, int nArg2, int* pArg3)
{
    if (sub_00000001434298E0(*pArg3))
        return false;
    if (nArg2 < 0)
    {
        *pArg3 = 1;
        return false;
    }
    if (pArg1->n0C >= nArg2)
        return true;
    if (pArg1->n10 > 0 && nArg2 > pArg1->n10)
    {
        *pArg3 = 15;
        return false;
    }
    if (pArg1->n0C > 0x3FFFFFFF)
    {
        *pArg3 = 1;
        return false;
    }
    int nLocal1 = pArg1->n0C << 1;
    if (nLocal1 < nArg2)
        nLocal1 = nArg2;
    if (pArg1->n10 > 0 && nLocal1 > pArg1->n10)
        nLocal1 = pArg1->n10;
    if (nLocal1 > 0xFFFFFFF)
    {
        *pArg3 = 1;
        return false;
    }
    void* pLocal2 = sub_000000014533DA80(pArg1->p18, (void*)((long long)nLocal1 << 3));
    if (!pLocal2)
    {
        *pArg3 = 7;
        return false;
    }
    pArg1->p18 = pLocal2;
    pArg1->n0C = nLocal1;
    return true;
}
