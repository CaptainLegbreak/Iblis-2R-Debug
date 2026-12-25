// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341BF50;
struct Object_14341BF50
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    char _unk0x38[0x10];
    void* p48;                              // 0x48
};

int sub_00000001433D8460(void*, unsigned int);   // 0x00000001433D8460
void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
int Length(void*);   // 0x00000001433DE010
char sub_0000000143417290(int);   // 0x0000000143417290
int sub_0000000143419000(void*, void*);   // 0x0000000143419000
void sub_000000014341EBD0(void*, int, int, void*, int);   // 0x000000014341EBD0

// 0x000000014341BF50
int sub_000000014341BF50(Object_14341BF50* pArg1, long long nArg2, long long nArg3, void* pArg4, int nArg5, int* pArg6)
{
    void* pLocal1 = pArg1->p48;
    if (sub_0000000143417290(*pArg6))
        return 0;
    if (!pArg4 && nArg5 != 0)
        *pArg6 = 1;
    if (nArg2 > nArg3)
    {
        *pArg6 = 8;
        return 0;
    }
    int nLocal2 = Length(pLocal1);
    int nLocal3 = sub_0000000143419000(&nArg2, (void*)(long long)nLocal2);
    int nLocal4 = sub_0000000143419000(&nArg3, (void*)(long long)nLocal2);
    if (nLocal3 < nLocal2)
        nLocal3 = sub_00000001433D8460(pLocal1, nLocal3);
    if (nLocal4 < nLocal2)
        nLocal4 = sub_00000001433D8460(pLocal1, nLocal4);
    sub_000000014341EBD0(pLocal1, nLocal3, nLocal4 - nLocal3, pArg4, nArg5);
    int nLocal5 = Length(pLocal1);
    pArg1->p30 = sub_00000001433DDCB0(pLocal1);
    pArg1->n2C = nLocal5;
    pArg1->p10 = (void*)(long long)nLocal5;
    pArg1->n1C = nLocal5;
    int nLocal6 = nLocal5 - nLocal2;
    pArg1->n28 = nLocal4 + nLocal6;
    return nLocal6;
}
