// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433E5290;
struct Object_1433E5290_1;
struct Object_1433E5290_2;
struct Object_143417BE0;
struct Object_1433E5290_2
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_1433E5290_1
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    short* p30;                             // 0x30
    Object_1433E5290_2* p38;                // 0x38
};
struct Object_1433E5290
{
    char _unk0x00[0x20];
    Object_1433E5290_1* p20;                // 0x20
    char _unk0x28[0x8];
    long long n30;                          // 0x30
    char _unk0x38[0x68];
    long long nA0;                          // 0xA0
    char _unk0xA8[0x94];
    int n13C;                               // 0x13C
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
void* sub_0000000143417BE0(Object_143417BE0*);   // 0x0000000143417BE0
int sub_00000001434189F0(void*, void*, void*, void*, int, void*);   // 0x00000001434189F0
int sub_0000000143418AD0(void*, void*, void*, void*, int, void*);   // 0x0000000143418AD0
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001433E5290
void* sub_00000001433E5290(Object_1433E5290* pArg1, Object_143417BE0* pArg2, int* pArg3)
{
    if (sub_00000001433DF1F0(*pArg3))
        return pArg2;
    if (sub_00000001433DF1F0(pArg1->n13C))
    {
        *pArg3 = pArg1->n13C;
        return pArg2;
    }
    if (pArg1->n30 > pArg1->nA0)
    {
        if (!pArg1->p20->p20 && pArg1->n30 == pArg1->p20->n10 && pArg1->n30 == (long long)pArg1->p20->n1C)
        {
            void* pLocal1 = sub_0000000143417BE0(pArg2);
            sub_0000000143418AD0(pArg2, pLocal1, pLocal1, &pArg1->p20->p30[pArg1->nA0], (int)(pArg1->n30 - pArg1->nA0), pArg3);
        }
        else
        {
            int nLocal2;
            if (!pArg1->p20->p38->p48)
                nLocal2 = (int)(pArg1->n30 - pArg1->nA0);
            else
            {
                nLocal2 = sub_00000001434189F0(pArg1->p20, (void*)pArg1->nA0, (void*)pArg1->n30, nullptr, 0, pArg3);
                *pArg3 = 0;
            }
            void* pLocal3 = sub_000000014533DA20((void*)((long long)nLocal2 << 1));
            if (!pLocal3)
                pArg1->n13C = 7;
            else
            {
                sub_00000001434189F0(pArg1->p20, (void*)pArg1->nA0, (void*)pArg1->n30, pLocal3, nLocal2, pArg3);
                void* pLocal4 = sub_0000000143417BE0(pArg2);
                sub_0000000143418AD0(pArg2, pLocal4, pLocal4, pLocal3, nLocal2, pArg3);
                sub_000000014533DB30(pLocal3);
            }
        }
    }
    return pArg2;
}
