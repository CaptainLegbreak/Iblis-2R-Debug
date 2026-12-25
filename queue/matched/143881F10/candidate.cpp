// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143881F10;
struct Object_143881F10_1;
struct Object_143881F10_2;
struct Object_143881F10_2
{
    char _unk0x00[0x10];
};
struct Object_143881F10_1
{
    char _unk0x00[0x10];
};
struct Object_143881F10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_000000014391B970(void*, void*);   // 0x000000014391B970
void sub_000000014391C2E0(void*, void*, void*, void*);   // 0x000000014391C2E0
void sub_000000014391CB90(void*, void*, void*);   // 0x000000014391CB90
void* sub_000000014391D240(void*);   // 0x000000014391D240
void* sub_000000014391F230(void*, void*, void*, unsigned char);   // 0x000000014391F230
void* sub_000000014391FA50(void*, void*, void*, void*);   // 0x000000014391FA50
void sub_0000000143920040();   // 0x0000000143920040
void* sub_0000000143920430(void*, void*);   // 0x0000000143920430
void sub_0000000143920BF0(void*, void*, void*);   // 0x0000000143920BF0
void* sub_0000000143921550(void*);   // 0x0000000143921550

// 0x0000000143881F10
void sub_0000000143881F10(Object_143881F10* pArg1, long long nArg2, unsigned char* pArg3)
{
    if ((unsigned long long)nArg2 > (unsigned long long)sub_0000000143921550(pArg1))
        sub_0000000143920040();
    Object_143881F10* pLocal1 = pArg1;
    Object_143881F10_1** pLocal2 = (Object_143881F10_1**)(&pLocal1->n08);
    Object_143881F10_1** pLocal3 = (Object_143881F10_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_000000014391B970(pArg1, (void*)nArg2);
    Object_143881F10_2* pLocal6 = (Object_143881F10_2*)sub_0000000143920430(sub_000000014391D240(pArg1), pLocal5);
    Object_143881F10_2* pLocal7 = &pLocal6[nLocal4];
    Object_143881F10_2* pLocal8 = pLocal7;
    if (0 != 1)
    {
        pLocal8 = (Object_143881F10_2*)sub_000000014391F230(pArg1, pLocal7, (void*)(nArg2 - nLocal4), *pArg3);
        sub_000000014391FA50(pArg1, *pLocal2, *pLocal3, pLocal6);
    }
    else if (0)
    {
        sub_000000014391CB90(pArg1, pLocal7, pLocal8);
        sub_0000000143920BF0(sub_000000014391D240(pArg1), pLocal6, pLocal5);
    }
    sub_000000014391C2E0(pArg1, pLocal6, (void*)nArg2, pLocal5);
}
