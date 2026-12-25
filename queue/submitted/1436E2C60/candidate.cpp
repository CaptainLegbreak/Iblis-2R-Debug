// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E2C60;
struct Object_1436E2C60_1;
struct Object_1436E2C60_2;
struct Object_1436E2C60_3;
struct Object_1436E2C60
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    unsigned long long n30;             // 0x30
    char _unk0x38[0x8];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x1F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x1F];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x1F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x7];
    void* p128;                         // 0x128
    void* p130;                         // 0x130
    char _unk0x138[0x8];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x1F];
    unsigned char n160;                 // 0x160
    char _unk0x161[0x1F];
    void* p180;                         // 0x180
    void* p188;                         // 0x188
    void* p190;                         // 0x190
    char _unk0x198[0x1];
    unsigned char n199;                 // 0x199
    char _unk0x19A[0x6];
    void* p1A0;                         // 0x1A0
    void* p1A8;                         // 0x1A8
    void* p1B0;                         // 0x1B0
    char _unk0x1B8[0x1];
    unsigned char n1B9;                 // 0x1B9
    char _unk0x1BA[0x6];
    void* p1C0;                         // 0x1C0
    void* p1C8;                         // 0x1C8
    void* p1D0;                         // 0x1D0
    char _unk0x1D8[0x1];
    unsigned char n1D9;                 // 0x1D9
};
struct Object_1436E2C60_1
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char _unk0x18;
    unsigned char n19;                  // 0x19
    unsigned short _unk0x1A;
    int _unk0x1C;
};
struct Object_1436E2C60_2
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* _unk0x18[2];
};
struct Object_1436E2C60_3
{
    long long _unk0x00[4];
};

extern char g_0000000148248F62[];   // 0x0000000148248F62
extern char g_000000014B07C1E8[];   // 0x000000014B07C1E8
extern char g_000000014B07C1E9[];   // 0x000000014B07C1E9
extern char g_000000014B07C1EA[];   // 0x000000014B07C1EA
void* sub_00000001436E3AE0(void*, void*, void*);   // 0x00000001436E3AE0

// 0x00000001436E2C60
int sub_00000001436E2C60(Object_1436E2C60* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = 0;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    Object_1436E2C60_1 tLocal1;
    if (!sub_00000001436E3AE0(&tLocal1, pArg2, pArg3))
    {
        return -1;
    }
    pArg2 = tLocal1.p08;
    pArg3 = tLocal1.p10;
    Object_1436E2C60_2 tLocal2;
    pArg2 = sub_00000001436E3AE0(&tLocal2, pArg2, pArg3);
    if (!pArg2)
    {
        return -1;
    }
    pArg2 = sub_00000001436E3AE0(&pArg1->n60, pArg2, pArg3);
    if (!pArg2)
    {
        return -1;
    }
    if (!sub_00000001436E3AE0(&pArg1->n80, pArg2, pArg3))
    {
        return -1;
    }
    pArg2 = tLocal2.p08;
    pArg3 = tLocal2.p10;
    pArg1->p20 = 0;
    pArg1->p28 = g_0000000148248F62;
    pArg1->n30 = (unsigned long long)((char*)g_0000000148248F62 + 1);
    pArg2 = sub_00000001436E3AE0(&tLocal1, pArg2, pArg3);
    if (!pArg2)
    {
        return -1;
    }
    if (!tLocal1.n19)
    {
        if (!sub_00000001436E3AE0(&pArg1->p20, tLocal1.p08, tLocal1.p10))
        {
            return -1;
        }
        pArg2 = sub_00000001436E3AE0(&tLocal1, pArg2, pArg3);
        if (!pArg2)
        {
            return -1;
        }
    }
    *(Object_1436E2C60_3*)(&pArg1->n40) = *(Object_1436E2C60_3*)(&tLocal1);
    pArg2 = sub_00000001436E3AE0(&pArg1->n60, pArg2, pArg3);
    pArg2 = sub_00000001436E3AE0(&pArg1->nA0, pArg2, pArg3);
    if (!pArg2)
    {
        return -1;
    }
    pArg2 = sub_00000001436E3AE0(&tLocal1, pArg2, pArg3);
    if (!pArg2)
    {
        return -1;
    }
    void* pLocal3 = sub_00000001436E3AE0(&pArg1->nC0, tLocal1.p08, tLocal1.p10);
    if (!pLocal3)
    {
        return -1;
    }
    if (!sub_00000001436E3AE0(&pArg1->nE0, pLocal3, tLocal1.p10))
    {
        return -1;
    }
    pArg2 = sub_00000001436E3AE0(&pArg1->n100, pArg2, pArg3);
    if (!pArg2)
    {
        return -1;
    }
    pArg2 = sub_00000001436E3AE0(&pArg1->n120, pArg2, pArg3);
    if (!pArg2)
    {
        return -1;
    }
    pLocal3 = sub_00000001436E3AE0(&pArg1->n140, pArg1->p128, pArg1->p130);
    if (!pLocal3)
    {
        return -1;
    }
    if (!sub_00000001436E3AE0(&pArg1->n160, pLocal3, pArg1->p130))
    {
        return -1;
    }
    pArg1->n1B9 = 0;
    pArg1->n199 = 0;
    tLocal1.n19 = 0;
    pArg1->n1D9 = tLocal1.n19;
    pArg1->p1A0 = 0;
    pArg1->p180 = 0;
    pArg1->p190 = g_000000014B07C1E8;
    pArg1->p188 = pArg1->p190;
    pArg1->p1B0 = g_000000014B07C1E9;
    pArg1->p1A8 = pArg1->p1B0;
    pArg1->p1C0 = 0;
    pArg1->p1D0 = g_000000014B07C1EA;
    pArg1->p1C8 = pArg1->p1D0;
    if (pArg2 < pArg3)
    {
        pArg2 = sub_00000001436E3AE0(&tLocal1, pArg2, pArg3);
        if (!pArg2)
        {
            return -1;
        }
    }
    if (tLocal1.n19 == 1)
    {
        *(Object_1436E2C60_3*)(&pArg1->p180) = *(Object_1436E2C60_3*)(&tLocal1);
        if (pArg2 < pArg3)
        {
            pArg2 = sub_00000001436E3AE0(&tLocal1, pArg2, pArg3);
            if (!pArg2)
            {
                return -1;
            }
        }
    }
    if (tLocal1.n19 == 2)
    {
        *(Object_1436E2C60_3*)(&pArg1->p1A0) = *(Object_1436E2C60_3*)(&tLocal1);
        if (pArg2 < pArg3)
        {
            pArg2 = sub_00000001436E3AE0(&tLocal1, pArg2, pArg3);
            if (!pArg2)
            {
                return -1;
            }
        }
    }
    if (tLocal1.n19 == 3 && !sub_00000001436E3AE0(&pArg1->p1C0, tLocal1.p08, tLocal1.p10))
    {
        return -1;
    }
    return 0;
}
