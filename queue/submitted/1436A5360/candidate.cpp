// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143694BA0;
struct Object_1436A61A0;
struct Object_1436AD370_1;
struct Object_1436AD370_2;
struct Object_1436A5360;
struct Object_1436A5360_1;
struct Object_1436A5360_2;
struct Object_1436A5360_3;
struct Object_1436A5360_4;
struct Object_1436A5360_5;
struct Object_1436A5360_6;
struct Object_1436A5360
{
    char _unk0x00[0x18];
    Object_1436A5360_4* p18;            // 0x18
    char _unk0x20[0xD0];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0xBF];
    Object_1436A5360_2* p1B0;           // 0x1B0
    char _unk0x1B8[0x12];
    unsigned char n1CA;                 // 0x1CA
    char _unk0x1CB[0x3];
    unsigned char n1CE;                 // 0x1CE
    char _unk0x1CF[0x1];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0x8E7];
    void* pAB8;                         // 0xAB8
    void* pAC0;                         // 0xAC0
    char _unk0xAC8[0x6];
    unsigned char nACE;                 // 0xACE
    char _unk0xACF[0x6B1];
    void* p1180;                        // 0x1180
    void* p1188;                        // 0x1188
    char _unk0x1190[0x60];
    void* p11F0;                        // 0x11F0
    unsigned char n11F8;                // 0x11F8
    char _unk0x11F9[0x1F];
    int n1218;                          // 0x1218
};
struct Object_1436A5360_1
{
    void* p00;                          // 0x00
};
struct Object_1436A5360_2
{
    char _unk0x00[0xA];
    unsigned char n0A;                  // 0x0A
};
struct Object_1436A5360_3
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
};
struct Object_1436A5360_4
{
    char _unk0x00[0x3E8];
    Object_1436A5360_3* p3E8;           // 0x3E8
};
struct Object_1436A5360_5
{
    char _unk0x00[0x74];
    int n74;                            // 0x74
};
struct Object_1436A5360_6
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0xE];
};

extern char g_0000000149ADE9B0[];   // 0x0000000149ADE9B0
extern char g_0000000149ADE9EC[];   // 0x0000000149ADE9EC
extern char g_0000000149ADE9F0[];   // 0x0000000149ADE9F0
extern char g_0000000149ADEA20[];   // 0x0000000149ADEA20
extern char g_0000000149ADEA44[];   // 0x0000000149ADEA44
extern char g_0000000149ADEA48[];   // 0x0000000149ADEA48
extern char g_0000000149ADEA68[];   // 0x0000000149ADEA68
extern char g_0000000149ADEA9C[];   // 0x0000000149ADEA9C
extern char g_0000000149ADEAA0[];   // 0x0000000149ADEAA0
extern char g_0000000149ADEAC4[];   // 0x0000000149ADEAC4
extern char g_0000000149ADEAC8[];   // 0x0000000149ADEAC8
extern char g_0000000149ADEAD0[];   // 0x0000000149ADEAD0
extern char g_0000000149ADEB08[];   // 0x0000000149ADEB08
extern unsigned char g_000000014B07C088;   // 0x000000014B07C088
void sub_0000000143666AD0(void*);   // 0x0000000143666AD0
void sub_0000000143672BE0(void*, unsigned char);   // 0x0000000143672BE0
void sub_000000014367E7F0(void*, void*);   // 0x000000014367E7F0
void sub_000000014367E850(void*);   // 0x000000014367E850
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
int sub_000000014369C770(char*, unsigned long long, char const*, ...);   // 0x000000014369C770
void* sub_00000001436A61A0(void*, long long, long long, Object_1436A61A0*);   // 0x00000001436A61A0
void* sub_00000001436A6290(void*);   // 0x00000001436A6290
int sub_00000001436AD370(Object_1436AD370_2*, void*, Object_1436AD370_1*);   // 0x00000001436AD370
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x00000001436A5360
int sub_00000001436A5360(Object_1436A5360* pArg1, void* pArg2, Object_1436A5360_1* pArg3)
{
    void* pLocal2 = pArg2;
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    if (pArg1->n1218 == 1)
    {
        void* pLocal5 = 0;
        sub_0000000143694A40(pArg1, g_0000000149ADE9B0);
        pArg1->n1218 = 2;
        sub_000000014367E7F0(&pArg1->n11F8, (void*)65536);
        pArg1->p11F0 = 0;
        sub_0000000143672BE0(pArg1, 1);
        int nLocal6 = ((int (*)(void*, void*))pArg1->pAC0)(&pLocal5, pArg1->pAB8);
        sub_0000000143672BE0(pArg1, 0);
        int nLocal1;
        if (!nLocal6)
        {
            nLocal1 = sub_00000001436AD370((Object_1436AD370_2*)pLocal5, &pArg1->n11F8, (Object_1436AD370_1*)pArg1);
        }
        else
        {
            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149ADE9F0);
            pArg3->p00 = 0;
            nLocal1 = 42;
        }
        if (nLocal1)
        {
            sub_000000014367E850(&pArg1->n11F8);
            sub_0000000143666AD0(pLocal5);
            return nLocal1;
        }
        sub_0000000143694A40(pArg1, g_0000000149ADEA20);
        sub_0000000143666AD0(pLocal5);
    }
    if (pArg1->n1CE && !pArg1->n1218)
    {
        pLocal2 = (char*)pLocal2 - 12;
        pArg1->p1B0 = (Object_1436A5360_2*)(&pArg1->p1B0->n0A);
    }
    if (pArg1->n1218 == 2)
    {
        pLocal3 = (void*)sub_00000001436A61A0;
        pLocal4 = pArg1;
    }
    else
    {
        pLocal3 = pArg1->p1180;
        pLocal4 = pArg1->p1188;
    }
    sub_0000000143672BE0(pArg1, 1);
    unsigned long long nLocal7 = (unsigned long long)((void* (*)(void*, int, void*, void*))pLocal3)(pArg1->p1B0, 1, pLocal2, pLocal4);
    sub_0000000143672BE0(pArg1, 0);
    if (nLocal7 == 0x10000000)
    {
        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149ADEA48);
        pArg3->p00 = 0;
        return 42;
    }
    if (nLocal7 == 0x10000001)
    {
        Object_1436A5360_5* pLocal8 = (Object_1436A5360_5*)(&pArg1->nF0);
        if (pArg1->p18->p3E8->n84 & 16)
        {
            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149ADEA68);
            return 26;
        }
        pLocal8->n74 |= 32;
        if (pArg1->n1CE)
        {
            pArg1->p1B0 = (Object_1436A5360_2*)((char*)pArg1->p1B0 - 10);
        }
        pArg3->p00 = 0;
        return 0;
    }
    else
    {
        if ((void*)nLocal7 > pLocal2)
        {
            pArg3->p00 = 0;
            sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149ADEAA0);
            return 26;
        }
    }
    if (!pArg1->n1D0 && pArg1->n1CE)
    {
        unsigned char nLocal9 = 0;
        int nLocal10 = 0;
        void* pLocal11;
        void* pLocal12;
        if (pArg1->nACE)
        {
            pLocal11 = g_0000000149ADE9EC;
            pLocal12 = g_0000000149ADEA44;
        }
        else
        {
            pLocal11 = g_0000000149ADEA9C;
            pLocal12 = g_0000000149ADEAC4;
        }
        if (pArg1->n1218 != 2)
        {
            Object_1436A5360_6 tLocal13;
            tLocal13.n00 = g_000000014B07C088;
            __stosb((unsigned char*)(&tLocal13.n01), 0, 10);
            nLocal10 = sub_000000014369C770((char*)(&tLocal13), 11, (char const*)g_0000000149ADEAC8, (void*)nLocal7, pLocal11);
            pArg1->p1B0 = (Object_1436A5360_2*)((char*)pArg1->p1B0 - (long long)nLocal10);
            nLocal7 += (long long)nLocal10;
            memcpy(pArg1->p1B0, &tLocal13, (long long)nLocal10);
            if (!(nLocal7 - (long long)nLocal10) && pArg1->pAC0 && !pArg1->n1218)
            {
                pArg1->n1218 = 1;
            }
            else
            {
                memcpy((char*)pArg1->p1B0 + nLocal7, pLocal12, strlen((const char*)pLocal12));
                nLocal9 = 1;
            }
        }
        if (pArg1->n1218 == 2 && !sub_00000001436A6290(pArg1))
        {
            sub_000000014367E850(&pArg1->n11F8);
            pArg1->n1218 = 3;
            pArg1->pAB8 = 0;
            pArg1->pAC0 = 0;
            pArg1->n1CA = 1;
            sub_0000000143694A40(pArg1, g_0000000149ADEAD0);
        }
        else
        {
            if (!(nLocal7 - (long long)nLocal10) && pArg1->n1218 != 1)
            {
                pArg1->n1CA = 1;
                sub_0000000143694A40(pArg1, g_0000000149ADEB08);
            }
        }
        if (nLocal9)
        {
            nLocal7 += strlen((const char*)pLocal12);
        }
    }
    pArg3->p00 = (void*)nLocal7;
    return 0;
}
