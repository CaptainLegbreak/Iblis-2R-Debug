// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14053F390;
struct Object_14053F390_1;
struct Object_14053F390_2;
struct Object_14053F390_3;
struct UNIT;
struct Object_14053F390_3
{
    UNIT* p00;                              // 0x00
    Object_14053F390_1* p08;                // 0x08
};
struct Object_14053F390_2
{
    char _unk0x00[0x440];
    Object_14053F390_1* p440;               // 0x440
};
struct Object_14053F390_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x2C];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0x70];
    Object_14053F390_1* pB0;                // 0xB0
};
struct Object_14053F390
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x2C];
    int n38;                                // 0x38
};

void sub_000000014054A950(void*, void*);   // 0x000000014054A950
void* sub_000000014054ACB0(void*);   // 0x000000014054ACB0
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409D25F0(void*);   // 0x00000001409D25F0
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x000000014053F390
void sub_000000014053F390(UNIT* pArg1, Object_14053F390_2* pArg2, Object_14053F390* pArg3)
{
    int nLocal1 = pArg3->n38;
    int nLocal2 = StatsGetState(pArg1, nLocal1);
    if (nLocal2 != 0)
        STATES_ToggleState(pArg1, nLocal1, 0);
    if (!sub_00000001409D25F0(pArg1))
    {
        pArg3->n08 = 0;
        if (nLocal2 != 0)
            STATES_ToggleState(pArg1, nLocal1, 1);
    }
    if (nLocal2 != 0)
        STATES_ToggleState(pArg1, nLocal1, 1);
    Object_14053F390_1* pLocal3 = pArg2->p440;
    while (pLocal3)
    {
        if (pLocal3->n38 == nLocal1 && pLocal3->n00 == 8)
        {
            pLocal3->n3C = 0;
            pLocal3->n08 = -1;
        }
        pLocal3 = pLocal3->pB0;
    }
    int nLocal4 = 0;
    int nLocal5 = 0;
    pLocal3 = pArg2->p440;
    while (pLocal3)
    {
        if (pLocal3->n00 == 8)
        {
            if ((nLocal4 == 0 || pLocal3->n38 < nLocal4) && pLocal3->n38 > nLocal1)
                nLocal4 = pLocal3->n38;
            if (nLocal5 == 0 || pLocal3->n38 < nLocal5)
                nLocal5 = pLocal3->n38;
        }
        pLocal3 = pLocal3->pB0;
    }
    if (nLocal4 == 0)
        nLocal4 = nLocal5;
    pLocal3 = pArg2->p440;
    while (pLocal3)
    {
        if (pLocal3->n38 == nLocal4 && pLocal3->n00 == 8)
        {
            pLocal3->n3C = 1;
            pLocal3->n08 = 0;
        }
        pLocal3 = pLocal3->pB0;
    }
    if (pArg2->p440)
    {
        void* pLocal6 = sub_000000014054ACB0(sub_0000000140A2E750());
        Object_14053F390_3 tLocal7;
        tLocal7.p00 = pArg1;
        tLocal7.p08 = pArg2->p440;
        sub_000000014054A950(pLocal6, &tLocal7);
    }
}
