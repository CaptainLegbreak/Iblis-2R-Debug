// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14165B2B0;
struct Object_14165B2B0_1;
struct Object_14165B2B0_1
{
    char _unk0x00[0x30];
    unsigned char nC0;                      // 0x30
};
struct Object_14165B2B0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145FB4292[];   // 0x0000000145FB4292
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141651660(void*, void*, void*, void*);   // 0x0000000141651660
void* sub_0000000141651710(void*, void*);   // 0x0000000141651710
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_0000000141668840(void*, void*);   // 0x0000000141668840
bool sub_0000000141668BF0(void*);   // 0x0000000141668BF0
void* sub_000000014166ACA0(void*, void*, void*);   // 0x000000014166ACA0
void* sub_000000014166C1A0(void*, void*);   // 0x000000014166C1A0
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void sub_000000014166D440(void*);   // 0x000000014166D440
void* sub_000000014166DB70(void*, void*);   // 0x000000014166DB70

// 0x000000014165B2B0
void* sub_000000014165B2B0(Object_14165B2B0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000141651710(&nLocal3, sub_0000000141668840(pArg1, &nLocal2));
    sub_000000014166D440(pArg1);
    Object_14165B2B0_1** pLocal4 = (Object_14165B2B0_1**)sub_000000014166C1A0(pArg1, sub_000000014035A7E0(&nLocal1, pArg2));
    Object_14165B2B0_1** pLocal5 = (Object_14165B2B0_1**)sub_000000014166ACA0(pArg1, pLocal4, pArg2);
    Object_14165B2B0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_14165B2B0_1*)sub_000000014166DB70(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)64, pLocal6);
        sub_0000000141651660(pLocal7, *pLocal4, g_0000000145FB4292, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000141668BF0(pArg1);
    }
    return &pLocal6->nC0;
}
