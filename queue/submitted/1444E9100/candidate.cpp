// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442AECE0;
struct Object_1443A7820;
struct Object_1443A7820_1;
struct Object_1444E9100;
struct Object_1444E9100_1;
struct Object_1444E9100_2;
struct Object_1444E9100_3;
struct Object_1444E9100_4;
struct Object_1444E9100_5;
struct Object_1444E9100_6;
struct Object_1444E9100
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
    char _unk0x28E11[0x17F];
    int n28F90;                         // 0x28F90
    int n28F94;                         // 0x28F94
    char _unk0x28F98[0x1D4];
    int n2916C;                         // 0x2916C
    char _unk0x29170[0x4];
    int n29174;                         // 0x29174
    char _unk0x29178[0x41DC];
    int n2D354;                         // 0x2D354
    char _unk0x2D358[0x58];
    unsigned char n2D3B0;               // 0x2D3B0
    char _unk0x2D3B1[0x43];
    int n2D3F4;                         // 0x2D3F4
    char _unk0x2D3F8[0xC];
    int n2D404;                         // 0x2D404
    char _unk0x2D408[0xD4];
    int n2D4DC;                         // 0x2D4DC
    char _unk0x2D4E0[0x85938];
    unsigned char nB2E18;               // 0xB2E18
    char _unk0xB2E19[0x1F];
    unsigned char nB2E38;               // 0xB2E38
    char _unk0xB2E39[0x57];
    void* pB2E90;                       // 0xB2E90
    int nB2E98;                         // 0xB2E98
    char _unk0xB2E9C[0x7E58];
    int aBACF4[12];
    int aBAD24[12];
    int aBAD54[12];
    int aBAD84[1];
};
struct Object_1444E9100_3
{
    char _unk0x00[0x8BC];
    int n8BC;                           // 0x8BC
    char _unk0x8C0[0x88];
};
struct Object_1444E9100_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0xF54];
    int nF70;                           // 0xF70
    int nF74;                           // 0xF74
    Object_1444E9100_3 aF78[12];
    char _unk0x7ED8[0xC4];
    int a7F9C[8];
    int n7FBC;                          // 0x7FBC
    int n7FC0;                          // 0x7FC0
    int n7FC4;                          // 0x7FC4
};
struct Object_1444E9100_2
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
    char _unk0x68[0x18];
    int n80;                            // 0x80
    int n84;                            // 0x84
    char _unk0x88[0x28];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    int aB8[17];
    int aFC[1];
};
struct Object_1444E9100_4
{
    char _unk0x00[0x268];
    int n268;                           // 0x268
    char _unk0x26C[0x634];
    int n8A0;                           // 0x8A0
    char _unk0x8A4[0x4];
    int n8A8;                           // 0x8A8
    int n8AC;                           // 0x8AC
    char _unk0x8B0[0x8];
    int n8B8;                           // 0x8B8
    int n8BC;                           // 0x8BC
    char _unk0x8C0[0x8];
    void* p8C8;                         // 0x8C8
    char _unk0x8D0[0x50];
    int n920;                           // 0x920
    char _unk0x924[0x4];
    void* p928;                         // 0x928
    void* p930;                         // 0x930
    void* p938;                         // 0x938
};
struct Object_1444E9100_5
{
    char _unk0x00[0x10];
    int a10[8];
    double a30[13];
    char _unk0x98[0x4];
    int n9C;                            // 0x9C
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    int aA8[2];
    double fB0;                         // 0xB0
    double fB8;                         // 0xB8
    void* pC0;                          // 0xC0
    void* pC8;                          // 0xC8
    char _unk0xD0[0x10];
    int nE0;                            // 0xE0
    int nE4;                            // 0xE4
    char _unk0xE8[0x18];
    void* p100;                         // 0x100
    char _unk0x108[0x8];
    void* p110;                         // 0x110
};
struct Object_1444E9100_6
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149CBDD38[];   // 0x0000000149CBDD38
extern char g_0000000149CBDD78[];   // 0x0000000149CBDD78
extern char g_0000000149CBDD98[];   // 0x0000000149CBDD98
extern char g_0000000149CBDDC0[];   // 0x0000000149CBDDC0
extern "C" void* memset(void*, int, unsigned long long);
void sub_00000001442AECE0(Object_1442AECE0*, int, void*, ...);   // 0x00000001442AECE0
void* sub_00000001442BA5A0(void*);   // 0x00000001442BA5A0
int sub_00000001443A7820(Object_1443A7820*, int, int, int, int, int, int, Object_1443A7820_1*, int(*)(void*,void*,void*), void*);   // 0x00000001443A7820

// 0x00000001444E9100
void sub_00000001444E9100(Object_1444E9100* pArg1)
{
    Object_1444E9100_1* pLocal1 = (Object_1444E9100_1*)(&pArg1->nB2E18);
    Object_1444E9100_2* pLocal2 = (Object_1444E9100_2*)(&pArg1->n2D3B0);
    int nLocal3 = pArg1->n2916C;
    int nLocal4 = pArg1->n29174;
    int nLocal5 = pLocal1->n08;
    pLocal1->n00 = 0;
    pLocal1->n04 = 0;
    pLocal1->n14 = 0;
    pLocal1->n18 = 0;
    pLocal1->n7FBC = 0;
    pLocal1->n7FC4 = 0;
    pLocal1->nF74 = 0;
    pLocal1->nF70 = 0;
    pLocal1->n7FC0 = 0;
    int nLocal6 = 0;
    for (; nLocal6 < 8; ++nLocal6)
    {
        pLocal1->a7F9C[nLocal6] = -1;
    }
    int nLocal7 = 0;
    for (; nLocal7 < pLocal2->nB0; ++nLocal7)
    {
        pArg1->aBACF4[nLocal7] = 0;
        pArg1->aBAD24[nLocal7] = 0;
        pArg1->aBAD54[nLocal7] = 1;
        pArg1->aBAD84[nLocal7] = 2;
    }
    if (!pArg1->n2D4DC && pArg1->n2D3F4 == 2)
    {
        if (sub_00000001443A7820((Object_1443A7820*)(&pArg1->nB2E38), 32, 16, pArg1->n28F90, pArg1->n28F94, 160, pArg1->n2D354, 0, 0, 0))
        {
            sub_00000001442AECE0((Object_1442AECE0*)(&pArg1->n28E10), 2, g_0000000149CBDD38);
        }
        memset(pArg1->pB2E90, 128, (long long)pArg1->nB2E98);
    }
    nLocal7 = 0;
    for (; nLocal7 < pLocal2->nB0; ++nLocal7)
    {
        int nLocal8 = 0;
        for (; nLocal8 < pLocal2->nB4; ++nLocal8)
        {
            int nLocal9 = nLocal7 * pLocal2->nB4 + nLocal8;
            Object_1444E9100_4* pLocal10 = (Object_1444E9100_4*)(&pLocal1->aF78[nLocal9]);
            Object_1444E9100_5* pLocal11 = (Object_1444E9100_5*)pLocal10;
            pLocal10->n8A0 = 0;
            pLocal10->p8C8 = 0;
            pLocal10->n8A8 = 0;
            pLocal10->n8AC = 2;
            pLocal11->n9C = pLocal2->n80;
            pLocal11->p100 = 0;
            pLocal11->p110 = 0;
            pLocal11->nA0 = 0;
            pLocal11->fB0 = 0.0f;
            pLocal11->fB8 = 0.0f;
            pLocal11->nA4 = 0;
            pLocal11->nE4 = 0;
            pLocal11->nE0 = 0;
            int nLocal12 = 0;
            for (; nLocal12 < 5; ++nLocal12)
            {
                pLocal11->a30[nLocal12] = 1.0;
            }
            if (pArg1->n2D404 == 1)
            {
                pLocal10->n268 = pLocal2->aB8[nLocal9];
                pLocal11->a10[1] = pLocal2->n80;
                pLocal11->aA8[1] = pLocal2->n80;
                pLocal11->aA8[0] = pLocal2->n80;
            }
            else
            {
                pLocal10->n268 = pLocal2->aB8[nLocal9];
                pLocal11->a10[0] = pLocal2->n84;
                pLocal11->a10[1] = pLocal2->n84;
                pLocal11->aA8[0] = (pLocal2->n80 + pLocal2->n84) / 2;
                pLocal11->aA8[1] = (pLocal2->n80 + pLocal2->n84) / 2;
                if (pLocal2->aFC[nLocal7])
                {
                    pLocal10->n8B8 = nLocal5;
                    ++nLocal5;
                }
                else
                {
                    pLocal10->n8B8 = -1;
                }
                pLocal10->n8BC = -1;
            }
            pLocal11->pC0 = (void*)((long long)pLocal2->p60 * (long long)pLocal10->n268 / 1000);
            pLocal11->pC8 = pLocal11->pC0;
            if (pLocal2->nB0 > 1 && !nLocal8)
            {
                Object_1444E9100_6* pLocal13 = (Object_1444E9100_6*)(&pArg1->n28E10);
                pLocal10->n920 = 0;
                do
                {
                    pLocal10->p928 = sub_00000001442BA5A0((void*)(long long)(nLocal3 * nLocal4));
                    if (!pLocal10->p928)
                    {
                        sub_00000001442AECE0((Object_1442AECE0*)(&pLocal13->n00), 2, g_0000000149CBDD78);
                    }
                } while (false);
                memset(pLocal10->p928, 0, (long long)(nLocal3 * nLocal4));
                void* pLocal14 = (void*)(long long)(nLocal3 * nLocal4);
                do
                {
                    pLocal10->p930 = sub_00000001442BA5A0(pLocal14);
                    if (!pLocal10->p930)
                    {
                        sub_00000001442AECE0((Object_1442AECE0*)(&pLocal13->n00), 2, g_0000000149CBDD98);
                    }
                } while (false);
                memset(pLocal10->p930, 255, (unsigned long long)pLocal14);
                void* pLocal15 = (void*)(long long)(nLocal3 * nLocal4);
                do
                {
                    pLocal10->p938 = sub_00000001442BA5A0(pLocal15);
                    if (!pLocal10->p938)
                    {
                        sub_00000001442AECE0((Object_1442AECE0*)(&pLocal13->n00), 2, g_0000000149CBDDC0);
                    }
                } while (false);
                memset(pLocal10->p938, 0, (unsigned long long)pLocal15);
            }
        }
    }
    if ((pLocal1->n0C <= 1 || pArg1->n2D404 != 1) && nLocal5 < 8)
    {
        pLocal1->aF78[0].n8BC = nLocal5;
    }
}
