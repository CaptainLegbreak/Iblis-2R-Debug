// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14387F5B0;
struct Object_14387F5B0_1;
struct Object_14387F5B0_2;
struct Object_14387F5B0_2
{
    void* ap00[1];                          // 0x00
    void* ap08[1];                          // 0x08
};
struct Object_14387F5B0_1
{
    char _unk0x00[0x8];
};
struct Object_14387F5B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140884DA0(void*);   // 0x0000000140884DA0
void* sub_00000001438823C0(void*);   // 0x00000001438823C0
void sub_0000000143883190(void*, void*, void*);   // 0x0000000143883190
void* sub_000000014391B5B0(void*, void*);   // 0x000000014391B5B0
void sub_000000014391BC70(void*, void*, void*, void*);   // 0x000000014391BC70
void sub_000000014391C960(void*, void*, void*);   // 0x000000014391C960
void* sub_000000014391CFA0(void*);   // 0x000000014391CFA0
void* sub_000000014391F320(void*, void*, void*, void*);   // 0x000000014391F320
void* sub_000000014391F820(void*, void*, void*, void*);   // 0x000000014391F820
void sub_000000014391FF60();   // 0x000000014391FF60
void* sub_00000001439202B0(void*, void*);   // 0x00000001439202B0
void sub_00000001439209F0(void*, void*, void*);   // 0x00000001439209F0
void* sub_00000001439212B0(void*);   // 0x00000001439212B0

// 0x000000014387F5B0
void* sub_000000014387F5B0(Object_14387F5B0* pArg1, Object_14387F5B0_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014391CFA0(pArg1);
    Object_14387F5B0* pLocal2 = pArg1;
    Object_14387F5B0_1** pLocal3 = (Object_14387F5B0_1**)(&pLocal2->n08);
    Object_14387F5B0_1** pLocal4 = (Object_14387F5B0_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001439212B0(pArg1))
        sub_000000014391FF60();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_000000014391B5B0(pArg1, pLocal7);
    Object_14387F5B0_2* pLocal9 = (Object_14387F5B0_2*)sub_00000001439202B0(pLocal1, pLocal8);
    Object_14387F5B0_2* pLocal10 = (Object_14387F5B0_2*)(&pLocal9->ap08[nLocal5]);
    Object_14387F5B0_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        sub_0000000143883190(pLocal1, sub_00000001438823C0(&pLocal9->ap00[nLocal5]), sub_0000000140884DA0(pArg3));
        pLocal11 = (Object_14387F5B0_2*)(&pLocal9->ap00[nLocal5]);
        if (pArg2 == *pLocal4)
            sub_000000014391F820(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_000000014391F320(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_000000014391F320(pArg1, pArg2, *pLocal4, &pLocal9->ap08[nLocal5]);
        }
    }
    else if (0)
    {
        sub_000000014391C960(pArg1, pLocal11, pLocal10);
        sub_00000001439209F0(pLocal1, pLocal9, pLocal8);
    }
    sub_000000014391BC70(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9->ap00[nLocal5];
}
