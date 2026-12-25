// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341BD90;
struct Object_14341BD90
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x1C];
    void* p48;                              // 0x48
};

int sub_00000001433D8460(void*, unsigned int);   // 0x00000001433D8460
int Length(void*);   // 0x00000001433DE010
void* sub_00000001434017C0(void*, int, int, void*, int);   // 0x00000001434017C0
// iblis: differs its verified types are not declared in this unit
int sub_00000001434064F0(void*, int, int, void*);   // 0x00000001434064F0
char sub_0000000143417290(int);   // 0x0000000143417290

// 0x000000014341BD90
int sub_000000014341BD90(Object_14341BD90* pArg1, long long nArg2, long long nArg3, void* pArg4, int nArg5, int* pArg6)
{
    void* pLocal1 = pArg1->p48;
    int nLocal2 = Length(pLocal1);
    if (sub_0000000143417290(*pArg6))
        return 0;
    if (nArg5 < 0 || !pArg4 && nArg5 > 0)
        *pArg6 = 1;
    if (nArg2 < 0 || nArg2 > nArg3)
    {
        *pArg6 = 8;
        return 0;
    }
    int nLocal3 = nArg2 < (long long)nLocal2 ? sub_00000001433D8460(pLocal1, (unsigned int)nArg2) : nLocal2;
    int nLocal4 = nArg3 < (long long)nLocal2 ? sub_00000001433D8460(pLocal1, (unsigned int)nArg3) : nLocal2;
    nLocal2 = nLocal4 - nLocal3;
    if (nArg5 > 0 && pArg4)
    {
        int nLocal5 = nLocal2;
        if (nLocal5 > nArg5)
            nLocal5 = nArg5;
        sub_00000001434017C0(pLocal1, nLocal3, nLocal5, pArg4, 0);
        pArg1->n28 = nLocal3 + nLocal5;
    }
    else
        pArg1->n28 = nLocal3;
    sub_00000001434064F0(pArg4, nArg5, nLocal2, pArg6);
    return nLocal2;
}
