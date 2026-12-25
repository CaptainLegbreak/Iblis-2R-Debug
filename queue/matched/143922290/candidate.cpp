// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143922290;
struct Object_143922290_1;
struct Object_143922290_1
{
    char _unk0x00[0x4];
};
struct Object_143922290
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_000000014384BE80(void*, void*);   // 0x000000014384BE80
void sub_000000014384C460(void*, void*, void*);   // 0x000000014384C460
void* sub_000000014384CE60(void*);   // 0x000000014384CE60
void sub_000000014384D990();   // 0x000000014384D990
void* sub_000000014384D9B0(void*, void*);   // 0x000000014384D9B0
void sub_0000000143850820(void*, void*, void*);   // 0x0000000143850820
void* sub_00000001438514F0(void*);   // 0x00000001438514F0
void sub_00000001439227D0(void*, void*, void*, void*);   // 0x00000001439227D0
void* sub_00000001439229F0(void*, void*, void*, unsigned char);   // 0x00000001439229F0
void* sub_0000000143922A90(void*, void*, void*, void*);   // 0x0000000143922A90

// 0x0000000143922290
void sub_0000000143922290(Object_143922290* pArg1, long long nArg2, unsigned char* pArg3)
{
    if ((unsigned long long)nArg2 > (unsigned long long)sub_00000001438514F0(pArg1))
        sub_000000014384D990();
    Object_143922290* pLocal1 = pArg1;
    Object_143922290_1** pLocal2 = (Object_143922290_1**)(&pLocal1->n08);
    Object_143922290_1** pLocal3 = (Object_143922290_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_000000014384BE80(pArg1, (void*)nArg2);
    int* pLocal6 = (int*)sub_000000014384D9B0(sub_000000014384CE60(pArg1), pLocal5);
    void* pLocal7 = &pLocal6[nLocal4];
    void* pLocal8 = pLocal7;
    if (0 != 1)
    {
        pLocal8 = sub_00000001439229F0(pArg1, pLocal7, (void*)(nArg2 - nLocal4), *pArg3);
        sub_0000000143922A90(pArg1, *pLocal2, *pLocal3, pLocal6);
    }
    else if (0)
    {
        sub_000000014384C460(pArg1, pLocal7, pLocal8);
        sub_0000000143850820(sub_000000014384CE60(pArg1), pLocal6, pLocal5);
    }
    sub_00000001439227D0(pArg1, pLocal6, (void*)nArg2, pLocal5);
}
