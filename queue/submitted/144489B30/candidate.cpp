// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_144489B30)();
struct Object_144489B30;
struct Object_144489B30_1;
struct Object_144489B30_2;
struct Object_144490C30;
struct Object_144489B30_2
{
    char _unk0x00[0x8];
    double d08;                             // 0x08
    double d10;                             // 0x10
    char _unk0x18[0x78];
};
struct Object_144489B30_1
{
    char _unk0x00[0x90];
};
struct Object_144489B30
{
    char _unk0x00[0x8];
    double d08;                             // 0x08
    double d10;                             // 0x10
    char _unk0x18[0x78];
};
struct Object_144490C30
{
    char _unk0x00[0x1B344];
    int n1B344;                             // 0x1B344
    char _unk0x1B348[0x1674];
    unsigned int n1C9BC;                    // 0x1C9BC
    char _unk0x1C9C0[0x1E8];
    int n1CBA8;                             // 0x1CBA8
    char _unk0x1CBAC[0x48];
    int n1CBF4;                             // 0x1CBF4
    char _unk0x1CBF8[0x40];
    int n1CC38;                             // 0x1CC38
    char _unk0x1CC3C[0x1C0];
    int n1CDFC;                             // 0x1CDFC
    char _unk0x1CE00[0x4244];
    int n21044;                             // 0x21044
    char _unk0x21048[0x18];
    int n21060;                             // 0x21060
    char _unk0x21064[0x20];
    int n21084;                             // 0x21084
    char _unk0x21088[0x10];
    double d21098;                          // 0x21098
    char _unk0x210A0[0x18];
    int n210B8;                             // 0x210B8
    char _unk0x210BC[0x58];
    int n21114;                             // 0x21114
    int n21118;                             // 0x21118
    int n2111C;                             // 0x2111C
    char _unk0x21120[0x4];
    int n21124;                             // 0x21124
    char _unk0x21128[0x2954];
    int n23A7C;                             // 0x23A7C
    char _unk0x23A80[0x1318];
    int n24D98;                             // 0x24D98
    int n24D9C;                             // 0x24D9C
    char _unk0x24DA0[0x88];
    double d24E28;                          // 0x24E28
    char _unk0x24E30[0x90];
    void* p24EC0;                           // 0x24EC0
    char _unk0x24EC8[0x10];
    unsigned char n24ED8;                   // 0x24ED8
    char _unk0x24ED9[0x97];
    long long n24F70;                       // 0x24F70
    char _unk0x24F78[0x38];
    int n24FB0;                             // 0x24FB0
    int n24FB4;                             // 0x24FB4
    int n24FB8;                             // 0x24FB8
    char _unk0x24FBC[0xC];
    int n24FC8;                             // 0x24FC8
    char _unk0x24FCC[0x4];
    void* p24FD0;                           // 0x24FD0
    int n24FD8;                             // 0x24FD8
    char _unk0x24FDC[0x4];
    void* p24FE0;                           // 0x24FE0
    char _unk0x24FE8[0x8];
    double d24FF0;                          // 0x24FF0
};

extern Fn_144489B30 g_000000014B8A1810;   // 0x000000014B8A1810
void sub_000000014448A350(void*, void*);   // 0x000000014448A350
int sub_000000014448C210(void*, void*);   // 0x000000014448C210
int sub_000000014448C330(void*, void*);   // 0x000000014448C330
void sub_000000014448C770(void*, void*);   // 0x000000014448C770
void* sub_000000014448D4F0(void*, void*);   // 0x000000014448D4F0
int sub_000000014448D740(void*, void*, int, int);   // 0x000000014448D740
int sub_000000014448DC80(void*, void*, int, int);   // 0x000000014448DC80
void sub_000000014448F2C0(void*, void*);   // 0x000000014448F2C0
void sub_0000000144490C30(Object_144490C30*, void*);   // 0x0000000144490C30

// 0x0000000144489B30
void sub_0000000144489B30(Object_144490C30* pArg1)
{
    int nLocal1 = (int)(pArg1->d24E28 - (double)pArg1->n1C9BC);
    Object_144489B30 tLocal2;
    memset(&tLocal2, 0, 144);
    if (!pArg1->p24EC0)
        return;
    g_000000014B8A1810();
    if (sub_000000014448C330(pArg1, &tLocal2) == -1)
        return;
    double dLocal3 = tLocal2.d08;
    double dLocal4 = tLocal2.d10;
    Object_144489B30_1 tLocal5;
    if (pArg1->n24FB0 == 0)
    {
        memcpy(&tLocal5, (const void*)(&tLocal2), 144);
        sub_000000014448A350(pArg1, &tLocal5);
        if (pArg1->n1CC38 != 0)
        {
            pArg1->p24FE0 = pArg1->p24FD0;
            pArg1->n24FC8 = pArg1->n24FD8;
            pArg1->n21060 = pArg1->n24FB0;
            pArg1->n21044 = pArg1->n21060;
            pArg1->n1CDFC = 0;
        }
    }
    if (pArg1->n21044 == 0)
    {
        memcpy(&tLocal5, (const void*)(&tLocal2), 144);
        sub_000000014448F2C0(pArg1, &tLocal5);
        if (pArg1->n1CDFC != 0 && pArg1->n1B344 != 0)
        {
            int nLocal6 = pArg1->n21084;
            memcpy(&tLocal5, (const void*)(&tLocal2), 144);
            sub_0000000144490C30(pArg1, &tLocal5);
            pArg1->n21084 = nLocal6;
        }
    }
    else if (pArg1->n1CC38 != 0)
    {
        pArg1->n21044 = pArg1->n24FB0;
        if (pArg1->n1B344 != 0)
        {
            memcpy(&tLocal5, (const void*)(&tLocal2), 144);
            sub_0000000144490C30(pArg1, &tLocal5);
        }
    }
    else
    {
        memcpy(&tLocal5, (const void*)(&tLocal2), 144);
        sub_0000000144490C30(pArg1, &tLocal5);
    }
    pArg1->n24D9C = (int)(long long)(dLocal3 / (0.0 > dLocal4 ? dLocal4 - 1e-06 : dLocal4 + 1e-06));
    Object_144489B30_2 tLocal7;
    if (sub_000000014448C210(pArg1, &tLocal7) != -1)
        pArg1->n24D98 = (int)(long long)(tLocal7.d08 / (0.0 > tLocal7.d10 ? tLocal7.d10 - 1e-06 : tLocal7.d10 + 1e-06));
    pArg1->n23A7C = (int)((double)pArg1->n21084 * pArg1->d21098);
    if (pArg1->n23A7C < 0)
        pArg1->n23A7C = 0;
    int nLocal8 = (int)sub_000000014448D4F0(pArg1, &pArg1->n24ED8);
    int nLocal9;
    if (pArg1->n1C9BC == 0)
    {
        pArg1->d24FF0 = 1.0;
        if (pArg1->n1CBA8 == 2)
        {
            int nLocal10 = sub_000000014448DC80(pArg1, &pArg1->n24ED8, (int)(pArg1->n24F70 / (long long)nLocal1), nLocal8);
            pArg1->n21124 = pArg1->n1CBF4;
            if (nLocal10 > pArg1->n21124)
                pArg1->n21124 = nLocal10;
        }
        pArg1->n24FB4 = pArg1->n21114;
        pArg1->n24FB8 = pArg1->n2111C;
        nLocal9 = sub_000000014448D740(pArg1, &pArg1->n24ED8, (int)(pArg1->n24F70 / (long long)nLocal1), nLocal8);
        pArg1->n24FB4 = nLocal9 + 32 < pArg1->n21114 ? nLocal9 + 32 : pArg1->n21114;
        pArg1->n24FB8 = nLocal9 - 32 > pArg1->n2111C ? nLocal9 - 32 : pArg1->n2111C;
        pArg1->n21118 = nLocal9;
        pArg1->n210B8 = nLocal9;
    }
    else if (pArg1->n1C9BC < (unsigned int)((int)(long long)pArg1->d24E28 * 255) >> 8 && pArg1->n1C9BC + pArg1->n21060 < (int)(long long)pArg1->d24E28)
    {
        if (nLocal1 < 1)
            nLocal1 = 1;
        nLocal9 = sub_000000014448D740(pArg1, &pArg1->n24ED8, (int)(pArg1->n24F70 / (long long)nLocal1), nLocal8);
        if (nLocal9 > pArg1->n21118)
            ++pArg1->n21118;
        else if (nLocal9 < pArg1->n21118)
            --pArg1->n21118;
        pArg1->n21118 = (pArg1->n21118 * 3 + nLocal9 + 2) / 4;
    }
    --pArg1->n24FB0;
    sub_000000014448C770(&pArg1->n24ED8, &tLocal2);
}
