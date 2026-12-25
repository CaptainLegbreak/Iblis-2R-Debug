// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439220D0;
struct Object_1439220D0_1;
struct Object_1439220D0_1
{
    unsigned long long n00;                 // 0x00
    void* _unk0x08[1];
};
struct Object_1439220D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    int* p18;                               // 0x18
};

void sub_000000014384C460(void*, void*, void*);   // 0x000000014384C460
void sub_0000000143922290(void*, void*, void*);   // 0x0000000143922290
void sub_0000000143922910(void*, void*, void*);   // 0x0000000143922910
void* sub_00000001439229F0(void*, void*, void*, unsigned char);   // 0x00000001439229F0

// 0x00000001439220D0
void sub_00000001439220D0(Object_1439220D0* pArg1, unsigned long long nArg2, unsigned char* pArg3)
{
    Object_1439220D0* pLocal1 = pArg1;
    int** pLocal2 = (int**)(&pLocal1->n08);
    int** pLocal3 = (int**)(&pLocal1->n10);
    unsigned long long nLocal4 = *pLocal3 - *pLocal2;
    if (nArg2 < nLocal4)
    {
        int* pLocal5 = &(*pLocal2)[nArg2];
        sub_0000000143922910(pArg1, pLocal5, *pLocal3);
        sub_000000014384C460(pArg1, pLocal5, *pLocal3);
        *pLocal3 = pLocal5;
        return;
    }
    if (nArg2 > nLocal4)
    {
        Object_1439220D0_1 tLocal6;
        if (nArg2 > (tLocal6.n00 = pLocal1->p18 - *pLocal2))
        {
            sub_0000000143922290(pArg1, (void*)nArg2, pArg3);
            return;
        }
        int* pLocal7 = *pLocal3;
        *pLocal3 = (int*)sub_00000001439229F0(pArg1, pLocal7, (void*)(nArg2 - nLocal4), *pArg3);
        sub_0000000143922910(pArg1, pLocal7, pLocal7);
    }
}
