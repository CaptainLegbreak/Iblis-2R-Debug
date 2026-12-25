// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143880170;
struct Object_143880170_1;
struct Object_143880170_2;
struct sub_00000001412DD310Strc;
struct Object_143880170_2
{
    char _unk0x00[0x20];
};
struct Object_143880170_1
{
    char _unk0x00[0x20];
};
struct Object_143880170
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct sub_00000001412DD310Strc
{
    void Free(void*, unsigned long long);   // 0x0000000143920C30
};

void* sub_0000000143882440(void*);   // 0x0000000143882440
void* sub_0000000143883680(void*, void*, void*);   // 0x0000000143883680
void* sub_0000000143915330(void*);   // 0x0000000143915330
void* sub_000000014391BA30(void*, void*);   // 0x000000014391BA30
void sub_000000014391C420(void*, void*, void*, void*);   // 0x000000014391C420
void sub_000000014391CBE0(void*, void*, void*);   // 0x000000014391CBE0
void* sub_000000014391D2A0(void*);   // 0x000000014391D2A0
void* sub_000000014391F460(void*, void*, void*, void*);   // 0x000000014391F460
void* sub_000000014391FAC0(void*, void*, void*, void*);   // 0x000000014391FAC0
void sub_0000000143920060();   // 0x0000000143920060
void* sub_0000000143920460(void*, void*);   // 0x0000000143920460
void* sub_00000001439215B0(void*);   // 0x00000001439215B0

// 0x0000000143880170
void* sub_0000000143880170(Object_143880170* pArg1, Object_143880170_1* pArg2, void* pArg3)
{
    sub_00000001412DD310Strc* pLocal1 = (sub_00000001412DD310Strc*)sub_000000014391D2A0(pArg1);
    Object_143880170* pLocal2 = pArg1;
    Object_143880170_1** pLocal3 = (Object_143880170_1**)(&pLocal2->n08);
    Object_143880170_1** pLocal4 = (Object_143880170_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001439215B0(pArg1))
        sub_0000000143920060();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_000000014391BA30(pArg1, pLocal7);
    Object_143880170_2* pLocal9 = (Object_143880170_2*)sub_0000000143920460(pLocal1, pLocal8);
    Object_143880170_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_143880170_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        sub_0000000143883680(pLocal1, sub_0000000143882440(&pLocal9[nLocal5]), sub_0000000143915330(pArg3));
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_000000014391FAC0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_000000014391F460(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_000000014391F460(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_000000014391CBE0(pArg1, pLocal11, pLocal10);
        pLocal1->Free(pLocal9, (unsigned long long)pLocal8);
    }
    sub_000000014391C420(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
