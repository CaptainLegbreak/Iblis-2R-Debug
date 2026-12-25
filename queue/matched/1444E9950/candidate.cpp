// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444E9950;
struct Object_1444E9950_1;
struct Object_1444E9950_2;
struct Object_1444E9950_3;
struct Object_1444E9950_4;
struct Object_1444E9950_5;
struct Object_1444E9950_6;
struct Object_1444E9950_7;
struct Object_1444E9950_8;
struct Object_1444E9950
{
    char _unk0x00[0x2D3B0];
    unsigned char n2D3B0;               // 0x2D3B0
    char _unk0x2D3B1[0x53];
    int n2D404;                         // 0x2D404
    char _unk0x2D408[0x84A20];
    unsigned char nB1E28;               // 0xB1E28
    char _unk0xB1E29[0x267];
    double fB2090;                      // 0xB2090
    char _unk0xB2098[0xD80];
    unsigned char nB2E18;               // 0xB2E18
};
struct Object_1444E9950_3
{
    long long _unk0x00[297];
};
struct Object_1444E9950_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0xF68];
    Object_1444E9950_3 aF78[12];
    int n7ED8;                          // 0x7ED8
};
struct Object_1444E9950_2
{
    char _unk0x00[0xB0];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    int aB8[22];
    int a110[1];
};
struct Object_1444E9950_4
{
    char _unk0x00[0x268];
    int n268;                           // 0x268
    int n26C;                           // 0x26C
    double f270;                        // 0x270
};
struct Object_1444E9950_5
{
    char _unk0x00[0x90];
    int n90;                            // 0x90
    char _unk0x94[0x4];
    int n98;                            // 0x98
    char _unk0x9C[0x24];
    void* pC0;                          // 0xC0
    void* pC8;                          // 0xC8
    char _unk0xD0[0x48];
    int n118;                           // 0x118
    int n11C;                           // 0x11C
    void* p120;                         // 0x120
    void* p128;                         // 0x128
    void* p130;                         // 0x130
};
struct Object_1444E9950_6
{
    char _unk0x00[0x98];
    int n98;                            // 0x98
    char _unk0x9C[0x7C];
    int n118;                           // 0x118
    int n11C;                           // 0x11C
    void* p120;                         // 0x120
    void* p128;                         // 0x128
    void* p130;                         // 0x130
};
struct Object_1444E9950_7
{
    char _unk0x00[0x268];
    int n268;                           // 0x268
    char _unk0x26C[0x4];
    double f270;                        // 0x270
};
struct Object_1444E9950_8
{
    char _unk0x00[0x90];
    int n90;                            // 0x90
    char _unk0x94[0x4];
    int n98;                            // 0x98
    char _unk0x9C[0x24];
    void* pC0;                          // 0xC0
    void* pC8;                          // 0xC8
    char _unk0xD0[0x48];
    int n118;                           // 0x118
    int n11C;                           // 0x11C
    void* p120;                         // 0x120
    void* p128;                         // 0x128
    void* p130;                         // 0x130
};


// 0x00000001444E9950
void sub_00000001444E9950(Object_1444E9950* pArg1, int nArg2)
{
    Object_1444E9950_1* pLocal1 = (Object_1444E9950_1*)(&pArg1->nB2E18);
    Object_1444E9950_2* pLocal2 = (Object_1444E9950_2*)(&pArg1->n2D3B0);
    Object_1444E9950_6* pLocal3 = (Object_1444E9950_6*)(&pArg1->nB1E28);
    int nLocal4 = 0;
    float fLocal5 = 1.0f;
    if (pLocal1->n7ED8)
    {
        int nLocal6 = 0;
        for (; nLocal6 < pLocal2->nB0; ++nLocal6)
        {
            int nLocal7 = 0;
            for (; nLocal7 < pLocal2->nB4; ++nLocal7)
            {
                nLocal4 = nLocal6 * pLocal2->nB4 + nLocal7;
                *(int*)((char*)pLocal1 + (long long)nLocal4 * 0x948 + 4576) = pLocal2->aB8[nLocal4];
            }
            nLocal4 = nLocal6 * pLocal2->nB4 + (pLocal2->nB4 - 1 < 0 ? 0 : pLocal2->nB4 - 1);
            *(int*)((char*)pLocal1 + (long long)nLocal4 * 0x948 + 4576) = pLocal2->aB8[nLocal4];
            int nLocal8 = *(int*)((char*)pLocal1 + (long long)nLocal4 * 0x948 + 4576);
            nLocal7 = 0;
            for (; nLocal7 < pLocal2->nB4; ++nLocal7)
            {
                Object_1444E9950_4* pLocal9 = (Object_1444E9950_4*)(&pLocal1->aF78[nLocal6 * pLocal2->nB4 + nLocal7]);
                Object_1444E9950_5* pLocal10 = (Object_1444E9950_5*)pLocal9;
                pLocal9->n26C = nLocal8;
                fLocal5 = (float)pLocal9->n268 / (float)nLocal8;
                pLocal10->p120 = (void*)(long long)((float)(long long)pLocal3->p120 * fLocal5);
                pLocal10->p128 = (void*)(long long)((float)(long long)pLocal3->p128 * fLocal5);
                pLocal10->p130 = (void*)(long long)((float)(long long)pLocal3->p130 * fLocal5);
                pLocal10->pC8 = (long long)pLocal10->pC8 < (long long)pLocal10->p130 ? pLocal10->pC8 : pLocal10->p130;
                pLocal10->pC0 = (long long)pLocal10->pC0 < (long long)pLocal10->p130 ? pLocal10->pC0 : pLocal10->p130;
                pLocal9->f270 = pArg1->fB2090 / (double)pLocal2->a110[nLocal7];
                pLocal10->n90 = (int)((double)pLocal9->n268 / pLocal9->f270);
                pLocal10->n98 = pLocal3->n98;
                pLocal10->n118 = pLocal3->n118;
                pLocal10->n11C = pLocal3->n11C;
            }
        }
        return;
    }
    int nLocal11;
    if (pLocal1->n0C > 1 && pArg1->n2D404 == 1)
    {
        nLocal11 = pLocal1->n0C;
    }
    else
    {
        nLocal11 = pLocal1->n08;
    }
    nLocal4 = 0;
    for (; nLocal4 < nLocal11; ++nLocal4)
    {
        Object_1444E9950_7* pLocal12 = (Object_1444E9950_7*)(&pLocal1->aF78[nLocal4]);
        Object_1444E9950_8* pLocal13 = (Object_1444E9950_8*)pLocal12;
        pLocal12->n268 = pLocal2->aB8[nLocal4];
        fLocal5 = (float)pLocal12->n268 / (float)nArg2;
        pLocal13->p120 = (void*)(long long)((float)(long long)pLocal3->p120 * fLocal5);
        pLocal13->p128 = (void*)(long long)((float)(long long)pLocal3->p128 * fLocal5);
        pLocal13->p130 = (void*)(long long)((float)(long long)pLocal3->p130 * fLocal5);
        pLocal13->pC8 = (long long)pLocal13->pC8 < (long long)pLocal13->p130 ? pLocal13->pC8 : pLocal13->p130;
        pLocal13->pC0 = (long long)pLocal13->pC0 < (long long)pLocal13->p130 ? pLocal13->pC0 : pLocal13->p130;
        if (pLocal1->n0C > 1 && pArg1->n2D404 == 1)
        {
            pLocal12->f270 = pArg1->fB2090 / (double)pLocal2->a110[nLocal4];
        }
        else
        {
            pLocal12->f270 = pArg1->fB2090;
        }
        pLocal13->n90 = (int)((double)pLocal12->n268 / pLocal12->f270);
        pLocal13->n98 = pLocal3->n98;
        pLocal13->n118 = pLocal3->n118;
        pLocal13->n11C = pLocal3->n11C;
    }
}
