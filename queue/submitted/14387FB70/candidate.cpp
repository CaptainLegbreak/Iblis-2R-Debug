// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14387FB70;
struct Object_14387FB70_1;
struct Object_14387FB70_2;
struct Object_14387FB70_2
{
    char _unk0x00[0x38];
};
struct Object_14387FB70_1
{
    char _unk0x00[0x38];
};
struct Object_14387FB70
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000143882400(void*);   // 0x0000000143882400
void* sub_00000001438833F0(void*, void*, void*);   // 0x00000001438833F0
void* sub_00000001439152C0(void*);   // 0x00000001439152C0
void* sub_000000014391B7F0(void*, void*);   // 0x000000014391B7F0
void sub_000000014391C040(void*, void*, void*, void*);   // 0x000000014391C040
void sub_000000014391CAA0(void*, void*, void*);   // 0x000000014391CAA0
void* sub_000000014391D120(void*);   // 0x000000014391D120
void* sub_000000014391F3C0(void*, void*, void*, void*);   // 0x000000014391F3C0
void* sub_000000014391F970(void*, void*, void*, void*);   // 0x000000014391F970
void sub_000000014391FFE0();   // 0x000000014391FFE0
void* sub_00000001439203A0(void*, void*);   // 0x00000001439203A0
void sub_0000000143920B30(void*, void*, void*);   // 0x0000000143920B30
void* sub_0000000143921430(void*);   // 0x0000000143921430

// 0x000000014387FB70
void* sub_000000014387FB70(Object_14387FB70* pArg1, Object_14387FB70_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014391D120(pArg1);
    Object_14387FB70* pLocal2 = pArg1;
    Object_14387FB70_1** pLocal3 = (Object_14387FB70_1**)(&pLocal2->n08);
    Object_14387FB70_1** pLocal4 = (Object_14387FB70_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000143921430(pArg1))
        sub_000000014391FFE0();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_000000014391B7F0(pArg1, pLocal7);
    Object_14387FB70_2* pLocal9 = (Object_14387FB70_2*)sub_00000001439203A0(pLocal1, pLocal8);
    Object_14387FB70_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_14387FB70_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        sub_00000001438833F0(pLocal1, sub_0000000143882400(&pLocal9[nLocal5]), sub_00000001439152C0(pArg3));
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_000000014391F970(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_000000014391F3C0(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_000000014391F3C0(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_000000014391CAA0(pArg1, pLocal11, pLocal10);
        sub_0000000143920B30(pLocal1, pLocal9, pLocal8);
    }
    sub_000000014391C040(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
