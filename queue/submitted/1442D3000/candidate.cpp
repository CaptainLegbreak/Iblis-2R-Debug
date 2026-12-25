// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

typedef void (*Fn_1442D3000)();
struct Object_1442D3000;
struct Object_1442D3000_1;
struct Object_1442D3000_2;
struct Object_1442D3000_3;
struct Object_1442D3000_3
{
    char _unk0x00[0x13];
    unsigned char n13;                      // 0x13
};
struct Object_1442D3000_2
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
};
struct Object_1442D3000_1
{
    char _unk0x00[0x76B8];
    int an76B8[1];                          // 0x76B8
    char _unk0x76BC[0x50];
    int an770C[1];                          // 0x770C
};
struct Object_1442D3000
{
    char _unk0x00[0x14358];
    int n14358;                             // 0x14358
    char _unk0x1435C[0x6C];
    void* p143C8;                           // 0x143C8
    char _unk0x143D0[0x539C];
    int n1976C;                             // 0x1976C
    char _unk0x19770[0x1BD4];
    int n1B344;                             // 0x1B344
    char _unk0x1B348[0xD88];
    int n1C0D0;                             // 0x1C0D0
    int n1C0D4;                             // 0x1C0D4
    char _unk0x1C0D8[0xE40];
    int an1CF18[1];                         // 0x1CF18
    char _unk0x1CF1C[0x4C];
    int n1CF68;                             // 0x1CF68
    int n1CF6C;                             // 0x1CF6C
    char _unk0x1CF70[0x6B40];
    int n23AB0;                             // 0x23AB0
    char _unk0x23AB4[0x68];
    int an23B1C[1];                         // 0x23B1C
    char _unk0x23B20[0x558];
    unsigned char n24078;                   // 0x24078
    char _unk0x24079[0x458];
    unsigned char n244D1;                   // 0x244D1
    char _unk0x244D2[0x458];
    unsigned char n2492A;                   // 0x2492A
    char _unk0x2492B[0x46D];
    unsigned int n24D98;                    // 0x24D98
};

extern int g_0000000148A2C600[];   // 0x0000000148A2C600
extern Fn_1442D3000 g_000000014B8A1810;   // 0x000000014B8A1810
void sub_00000001442D6D30(void*, void*);   // 0x00000001442D6D30
void sub_00000001443D7450(void*);   // 0x00000001443D7450
void sub_00000001443E3370(void*);   // 0x00000001443E3370

// 0x00000001442D3000
void sub_00000001442D3000(Object_1442D3000* pArg1, Object_1442D3000_1* pArg2, int nArg3)
{
    double dLocal1 = nArg3 < 160 ? (double)nArg3 : 160.0;
    double dLocal2 = 2.8;
    g_000000014B8A1810();
    pArg1->n1CF68 = (int)(dLocal2 * (dLocal1 * dLocal1));
    if (pArg1->n1976C > 0)
    {
        double dLocal3 = 1.0 + 0.0015625 * (double)pArg1->n1976C;
        double dLocal4 = (double)(int)(dLocal1 * dLocal3);
        pArg1->n1CF68 = (int)(dLocal2 * (dLocal4 * dLocal4));
    }
    if (pArg1->n23AB0 == 2 && pArg1->n1B344 != 0)
    {
        if (pArg1->n24D98 > 31)
            pArg1->n1CF68 = (pArg1->n1CF68 * g_0000000148A2C600[31] >> 4) + pArg1->n1CF68;
        else
            pArg1->n1CF68 = (pArg1->n1CF68 * g_0000000148A2C600[(unsigned long long)pArg1->n24D98] >> 4) + pArg1->n1CF68;
    }
    pArg1->n14358 = pArg1->n1CF68 / 110;
    pArg1->n14358 += pArg1->n14358 == 0 ? 1 : 0;
    sub_00000001443D7450(pArg1);
    int nLocal5 = 0;
    for (; nLocal5 < 20; ++nLocal5)
    {
        pArg2->an770C[nLocal5] = 0;
    }
    int nLocal6 = (int)pow((double)nArg3, 1.25);
    if (nLocal6 < 8)
        nLocal6 = 8;
    if (pArg1->n1CF68 > 1000)
    {
        pArg1->n1CF6C = 1;
        pArg1->n1CF68 /= 100;
        nLocal5 = 0;
        for (; nLocal5 < 20; ++nLocal5)
        {
            if (pArg1->an23B1C[nLocal5] < 0x7FFFFFFF)
                pArg2->an76B8[nLocal5] = pArg1->an23B1C[nLocal5] * nLocal6 / 100;
            else
                pArg2->an76B8[nLocal5] = 0x7FFFFFFF;
            pArg1->an1CF18[nLocal5] = pArg2->an76B8[nLocal5];
        }
    }
    else
    {
        pArg1->n1CF6C = 100;
        nLocal5 = 0;
        for (; nLocal5 < 20; ++nLocal5)
        {
            Object_1442D3000_2 tLocal7;
            if (pArg1->an23B1C[(long long)(tLocal7.p00 = (void*)(long long)nLocal5)] < 0x7FFFFFFF / nLocal6)
                pArg2->an76B8[nLocal5] = pArg1->an23B1C[nLocal5] * nLocal6;
            else
                pArg2->an76B8[nLocal5] = 0x7FFFFFFF;
            pArg1->an1CF18[nLocal5] = pArg2->an76B8[nLocal5];
        }
    }
    Object_1442D3000_3* pLocal8 = (Object_1442D3000_3*)(&pArg1->n24078);
    if (pArg1->n1C0D4 != 0)
        pLocal8 = (Object_1442D3000_3*)(&pArg1->n244D1);
    else if (pArg1->n1C0D0 != 0)
        pLocal8 = (Object_1442D3000_3*)(&pArg1->n2492A);
    sub_00000001442D6D30(pArg1->p143C8, &pLocal8->n13);
    sub_00000001443E3370(pArg1);
}
