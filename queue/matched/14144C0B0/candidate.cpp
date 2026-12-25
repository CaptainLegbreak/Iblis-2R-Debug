// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14144C0B0;
struct Object_14144C0B0_1;
struct Object_14144C0B0_2;
struct Object_14144C0B0_2
{
    char _unk0x00[0x1A0];
};
struct Object_14144C0B0_1
{
    char _unk0x00[0x1A0];
};
struct Object_14144C0B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000141015260(void*);   // 0x0000000141015260
void sub_0000000141025430(void*, void*, void*);   // 0x0000000141025430
void* sub_00000001410254F0(void*);   // 0x00000001410254F0
void sub_0000000141029310(void*, void*, void*);   // 0x0000000141029310
void* sub_000000014144CC00(void*, void*, void*);   // 0x000000014144CC00
void* sub_000000014144D780(void*);   // 0x000000014144D780
void* sub_000000014144F2D0(void*, void*);   // 0x000000014144F2D0
void sub_000000014144F390(void*, void*, void*, void*);   // 0x000000014144F390
void* sub_000000014144F570(void*, void*, void*, void*);   // 0x000000014144F570
void* sub_000000014144F610(void*, void*, void*, void*);   // 0x000000014144F610
void sub_000000014144F680();   // 0x000000014144F680
void* sub_00000001414502C0(void*, void*);   // 0x00000001414502C0
void* sub_0000000141451130(void*);   // 0x0000000141451130

// 0x000000014144C0B0
void* sub_000000014144C0B0(Object_14144C0B0* pArg1, Object_14144C0B0_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001410254F0(pArg1);
    Object_14144C0B0* pLocal2 = pArg1;
    Object_14144C0B0_1** pLocal3 = (Object_14144C0B0_1**)(&pLocal2->n08);
    Object_14144C0B0_1** pLocal4 = (Object_14144C0B0_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000141451130(pArg1))
        sub_000000014144F680();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_000000014144F2D0(pArg1, pLocal7);
    Object_14144C0B0_2* pLocal9 = (Object_14144C0B0_2*)sub_00000001414502C0(pLocal1, pLocal8);
    Object_14144C0B0_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_14144C0B0_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_000000014144D780(pArg3);
        void* pLocal13 = sub_0000000141015260(&pLocal9[nLocal5]);
        sub_000000014144CC00(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_000000014144F610(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_000000014144F570(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_000000014144F570(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_0000000141025430(pArg1, pLocal11, pLocal10);
        sub_0000000141029310(pLocal1, pLocal9, pLocal8);
    }
    sub_000000014144F390(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
