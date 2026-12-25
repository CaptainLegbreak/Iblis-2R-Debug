// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1443BE000;
struct Object_1443BE000_2;
struct Object_1443BF660_4;
struct Object_1443BB9C0;
struct Object_1443BB9C0_1;
struct Object_1443BB9C0_2;
struct Object_1443BB9C0_3;
struct Object_1443BB9C0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
};
struct Object_1443BB9C0_1
{
    char _unk0x00[0x35C];
    int n35C;                           // 0x35C
    char _unk0x360[0x4];
    int n364;                           // 0x364
    int n368;                           // 0x368
    char _unk0x36C[0xF4];
    unsigned char n460;                 // 0x460
};
struct Object_1443BB9C0_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_1443BB9C0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2];
    char n03;                           // 0x03
    char _unk0x04[0x40];
};

extern unsigned char g_0000000148A32900[];   // 0x0000000148A32900
extern unsigned char g_0000000148A32910[];   // 0x0000000148A32910
extern unsigned char g_0000000148A32920[];   // 0x0000000148A32920
extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930
int sub_00000001443BA580(void*);   // 0x00000001443BA580
bool sub_00000001443BA660(void*, void*);   // 0x00000001443BA660
bool sub_00000001443BE000(Object_1443BE000*, Object_1443BE000_2*);   // 0x00000001443BE000
void sub_00000001443BE850(void*, int, int, int, int, int, void*, void*);   // 0x00000001443BE850
void sub_00000001443BF660(Object_1443BF660_4*, int, unsigned int, unsigned int, unsigned int, unsigned int, void*, unsigned long long);   // 0x00000001443BF660

// 0x00000001443BB9C0
void sub_00000001443BB9C0(Object_1443BB9C0_1* pArg1, Object_1443BB9C0* pArg2, void* pArg3, int nArg4, int nArg5)
{
    int nLocal1 = pArg2->n08;
    int nLocal2 = pArg2->n0C;
    int nLocal3 = 1 << nLocal2;
    int nLocal4 = 1 << nLocal1;
    int nLocal5 = pArg1->n368 * nLocal3;
    Object_1443BB9C0_2* pLocal6 = (Object_1443BB9C0_2*)(&pArg2->n10);
    void* pLocal7 = pLocal6->p00;
    int aLocal8[8];
    __stosb((unsigned char*)aLocal8, 0, 32);
    int aLocal9[8];
    __stosb((unsigned char*)aLocal9, 0, 32);
    int aLocal10[8];
    __stosb((unsigned char*)aLocal10, 0, 32);
    int aLocal11[8];
    __stosb((unsigned char*)aLocal11, 0, 32);
    int nLocal12 = 0;
    unsigned char aLocal28[64];
    for (; nLocal12 < 8 && nArg4 + nLocal12 < pArg1->n35C; nLocal12 += nLocal3)
    {
        int nLocal13 = 0;
        int nLocal14 = 0;
        int nLocal15 = 0;
        int nLocal16 = 0;
        for (; nLocal16 < 8 && nArg5 + nLocal16 < pArg1->n364; nLocal16 += nLocal4)
        {
            void* pLocal17 = (void*)((long long*)pArg3)[nLocal16];
            unsigned char nLocal18 = ((Object_1443BB9C0_3*)pLocal17)[0].n00;
            int nLocal19 = ((Object_1443BB9C0_3*)pLocal17)[0].n03 && sub_00000001443BA580(pLocal17);
            int nLocal20 = ((unsigned char*)g_0000000148A32930)[(unsigned int)nLocal18] > 1 ? !(nLocal16 & ((unsigned char*)g_0000000148A32900)[(unsigned int)nLocal18] - 1) : 1;
            int nLocal21 = nLocal19 && !nLocal20;
            int nLocal22 = ((unsigned char*)g_0000000148A32920)[(unsigned int)nLocal18] > 1 ? !(nLocal12 & ((unsigned char*)g_0000000148A32910)[(unsigned int)nLocal18] - 1) : 1;
            int nLocal23 = nLocal19 && !nLocal22;
            unsigned char nLocal24 = (unsigned char)sub_00000001443BA660(pLocal17, pArg2);
            int nLocal25 = nLocal1 && nArg5 + nLocal16 == pArg1->n364 - 1;
            int nLocal26 = nLocal2 && nArg4 + nLocal12 == pArg1->n35C - 1;
            unsigned char nLocal27 = (unsigned char)sub_00000001443BE000((Object_1443BE000*)(&pArg1->n460), (Object_1443BE000_2*)pLocal17);
            aLocal28[(nLocal16 >> nLocal1) + nLocal12 * 8] = nLocal27;
            if (!nLocal27)
            {
                continue;
            }
            if (nLocal24 == 3)
            {
                if (!nLocal21 && !(nLocal16 >> nLocal1 & 3))
                {
                    if (!nLocal25)
                    {
                        nLocal13 |= 1 << (nLocal16 >> nLocal1);
                    }
                    else
                    {
                        nLocal14 |= 1 << (nLocal16 >> nLocal1);
                    }
                }
                if (!nLocal23 && !(nLocal12 >> nLocal2 & 3))
                {
                    if (!nLocal26)
                    {
                        aLocal8[nLocal12] |= 1 << (nLocal16 >> nLocal1);
                    }
                    else
                    {
                        aLocal9[nLocal12] |= 1 << (nLocal16 >> nLocal1);
                    }
                }
            }
            else
            {
                if (nLocal24 == 2)
                {
                    if (!nLocal21 && !(nLocal16 >> nLocal1 & 1))
                    {
                        if (!nLocal25)
                        {
                            nLocal13 |= 1 << (nLocal16 >> nLocal1);
                        }
                        else
                        {
                            nLocal14 |= 1 << (nLocal16 >> nLocal1);
                        }
                    }
                    if (!nLocal23 && !(nLocal12 >> nLocal2 & 1))
                    {
                        if (!nLocal26)
                        {
                            aLocal8[nLocal12] |= 1 << (nLocal16 >> nLocal1);
                        }
                        else
                        {
                            aLocal9[nLocal12] |= 1 << (nLocal16 >> nLocal1);
                        }
                    }
                }
                else
                {
                    if (!nLocal21)
                    {
                        if (nLocal24 == 1 || !(nLocal16 >> nLocal1 & 3))
                        {
                            nLocal14 |= 1 << (nLocal16 >> nLocal1);
                        }
                        else
                        {
                            nLocal15 |= 1 << (nLocal16 >> nLocal1);
                        }
                    }
                    if (!nLocal23)
                    {
                        if (nLocal24 == 1 || !(nLocal12 >> nLocal2 & 3))
                        {
                            aLocal9[nLocal12] |= 1 << (nLocal16 >> nLocal1);
                        }
                        else
                        {
                            aLocal10[nLocal12] |= 1 << (nLocal16 >> nLocal1);
                        }
                    }
                    if (!nLocal19 && nLocal24 < 1 && !nLocal25)
                    {
                        aLocal11[nLocal12] |= 1 << (nLocal16 >> nLocal1);
                    }
                }
            }
        }
        int nLocal29 = ~!nArg5;
        sub_00000001443BF660((Object_1443BF660_4*)pLocal6->p00, pLocal6->n08, nLocal13 & nLocal29, nLocal14 & nLocal29, nLocal15 & nLocal29, aLocal11[nLocal12], &pArg1->n460, (unsigned long long)(&aLocal28[nLocal12 << 3]));
        pLocal6->p00 = (char*)pLocal6->p00 + (pLocal6->n08 << 3);
        pArg3 = (void**)pArg3 + nLocal5;
    }
    pLocal6->p00 = pLocal7;
    nLocal12 = 0;
    for (; nLocal12 < 8 && nArg4 + nLocal12 < pArg1->n35C; nLocal12 += nLocal3)
    {
        int nLocal30 = nLocal2 && nArg4 + nLocal12 == pArg1->n35C - 1;
        int nLocal31 = nLocal30 ? 0 : aLocal11[nLocal12];
        int nLocal32;
        int nLocal33;
        int nLocal34;
        if (!(nArg4 + nLocal12))
        {
            nLocal32 = 0;
            nLocal33 = 0;
            nLocal34 = 0;
        }
        else
        {
            nLocal32 = aLocal8[nLocal12];
            nLocal33 = aLocal9[nLocal12];
            nLocal34 = aLocal10[nLocal12];
        }
        sub_00000001443BE850(pLocal6->p00, pLocal6->n08, nLocal32, nLocal33, nLocal34, nLocal31, &pArg1->n460, &aLocal28[nLocal12 << 3]);
        pLocal6->p00 = (char*)pLocal6->p00 + (pLocal6->n08 << 3);
    }
}
