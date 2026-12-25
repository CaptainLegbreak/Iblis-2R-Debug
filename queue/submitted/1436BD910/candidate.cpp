// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1436BD910;
struct Object_1436BD910_1;
struct Object_1436BD910_2;
struct Object_1436BD910_3;
struct Object_1436BD910
{
    unsigned char n00;                  // 0x00
};
struct Object_1436BD910_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x1E];
};
struct Object_1436BD910_2
{
    int n00;                            // 0x00
};
struct Object_1436BD910_3
{
    void* p00;                          // 0x00
};

extern char g_0000000149AE1A98[];   // 0x0000000149AE1A98
extern char g_0000000149AE1AD8[];   // 0x0000000149AE1AD8
extern char g_0000000149AE1AF0[];   // 0x0000000149AE1AF0
extern unsigned char g_000000014B07C0C1;   // 0x000000014B07C0C1
int sub_0000000140451140(void*, void*, ...);   // 0x0000000140451140
int sub_0000000143699BC0(int);   // 0x0000000143699BC0
int sub_00000001436BDFD0(void*, void*);   // 0x00000001436BDFD0
int sub_00000001436BE0A0(void*);   // 0x00000001436BE0A0
int sub_00000001436BE150(void*);   // 0x00000001436BE150
void sub_00000001436BE1F0(void*);   // 0x00000001436BE1F0
void* sub_00000001436BE240(int, int, int, int, int, int);   // 0x00000001436BE240
int sub_00000001436D3ED0(int);   // 0x00000001436D3ED0
int sub_00000001436D4010(int);   // 0x00000001436D4010
extern "C" unsigned long long strlen(const char*);
int sub_0000000143AAF760(void*, void*, int);   // 0x0000000143AAF760
extern "C" int* _errno();

// 0x00000001436BD910
int sub_00000001436BD910(Object_1436BD910* pArg1, Object_1436BD910_3* pArg2)
{
    void* pLocal1 = 0;
    int nLocal2 = -1;
    int nLocal3 = -1;
    int nLocal4 = -1;
    int nLocal5 = -1;
    int nLocal6 = -1;
    int nLocal7 = -1;
    int nLocal8 = -1;
    int nLocal9 = -1;
    int nLocal10 = 0;
    void* pLocal11 = pArg1;
    int nLocal12 = 0;
    while ((char)pArg1->n00 && nLocal12 < 6)
    {
        unsigned char nLocal13 = 0;
        sub_00000001436BE1F0(&pArg1);
        if (sub_00000001436D4010(pArg1->n00))
        {
            Object_1436BD910_1 tLocal14;
            tLocal14.n00 = g_000000014B07C0C1;
            __stosb((unsigned char*)(&tLocal14.n01), 0, 31);
            unsigned long long nLocal15;
            if (sub_0000000140451140(pArg1, g_0000000149AE1A98, &tLocal14))
            {
                nLocal15 = strlen((const char*)(&tLocal14));
            }
            else
            {
                nLocal15 = 0;
            }
            if (nLocal2 == -1)
            {
                nLocal2 = sub_00000001436BDFD0(&tLocal14, (void*)nLocal15);
                if (nLocal2 != -1)
                {
                    nLocal13 = 1;
                }
            }
            if (!nLocal13 && nLocal3 == -1)
            {
                nLocal3 = sub_00000001436BE0A0(&tLocal14);
                if (nLocal3 != -1)
                {
                    nLocal13 = 1;
                }
            }
            if (!nLocal13 && nLocal9 == -1)
            {
                nLocal9 = sub_00000001436BE150(&tLocal14);
                if (nLocal9 != -1)
                {
                    nLocal13 = 1;
                }
            }
            if (!nLocal13)
            {
                return -1;
            }
            pArg1 = (Object_1436BD910*)((char*)pArg1 + nLocal15);
        }
        else
        {
            if (sub_00000001436D3ED0(pArg1->n00))
            {
                int nLocal16 = 0;
                if (nLocal7 == -1 && sub_0000000140451140(pArg1, g_0000000149AE1AD8, &nLocal5, &nLocal6, &nLocal7, &nLocal16) == 3)
                {
                    pArg1 = (Object_1436BD910*)(&((char*)pArg1)[nLocal16]);
                }
                else
                {
                    if (nLocal7 == -1 && sub_0000000140451140(pArg1, g_0000000149AE1AF0, &nLocal5, &nLocal6, &nLocal16) == 2)
                    {
                        pArg1 = (Object_1436BD910*)(&((char*)pArg1)[nLocal16]);
                        nLocal7 = 0;
                    }
                    else
                    {
                        int nLocal17 = ((Object_1436BD910_2*)_errno())->n00;
                        ((Object_1436BD910_2*)_errno())->n00 = 0;
                        void* pLocal19;
                        int nLocal18 = sub_0000000143AAF760(pArg1, &pLocal19, 10);
                        int nLocal20 = ((Object_1436BD910_2*)_errno())->n00;
                        if (((Object_1436BD910_2*)_errno())->n00 != nLocal17)
                        {
                            ((Object_1436BD910_2*)_errno())->n00 = nLocal17;
                        }
                        if (nLocal20)
                        {
                            return -1;
                        }
                        int nLocal21 = sub_0000000143699BC0(nLocal18);
                        if (nLocal9 == -1 && (void*)((char*)pLocal19 - (char*)pArg1) == (void*)4 && nLocal21 <= 0x578 && pLocal11 < pArg1 && ((char)((unsigned char*)pArg1)[-1] == 43 || (char)((unsigned char*)pArg1)[-1] == 45))
                        {
                            nLocal13 = 1;
                            int nLocal22 = nLocal21 / 100 * 60;
                            nLocal9 = (nLocal22 + nLocal21 % 100) * 60;
                            nLocal9 = (char)((unsigned char*)pArg1)[-1] == 43 ? -nLocal9 : nLocal9;
                        }
                        if ((void*)((char*)pLocal19 - (char*)pArg1) == (void*)8 && nLocal8 == -1 && nLocal3 == -1 && nLocal4 == -1)
                        {
                            nLocal13 = 1;
                            nLocal8 = nLocal21 / 0x2710;
                            nLocal3 = nLocal21 % 0x2710 / 100 - 1;
                            nLocal4 = nLocal21 % 100;
                        }
                        if (!nLocal13 && !nLocal10 && nLocal4 == -1)
                        {
                            if (nLocal21 > 0 && nLocal21 < 32)
                            {
                                nLocal4 = nLocal21;
                                nLocal13 = 1;
                            }
                            nLocal10 = 1;
                        }
                        if (!nLocal13 && nLocal10 == 1 && nLocal8 == -1)
                        {
                            nLocal8 = nLocal21;
                            nLocal13 = 1;
                            if (nLocal8 < 100)
                            {
                                if (nLocal8 > 70)
                                {
                                    nLocal8 += 0x76C;
                                }
                                else
                                {
                                    nLocal8 += 0x7D0;
                                }
                            }
                            if (nLocal4 == -1)
                            {
                                nLocal10 = 0;
                            }
                        }
                        if (!nLocal13)
                        {
                            return -1;
                        }
                        pArg1 = (Object_1436BD910*)pLocal19;
                    }
                }
            }
        }
        ++nLocal12;
    }
    if (nLocal7 == -1)
    {
        nLocal5 = 0;
        nLocal6 = nLocal5;
        nLocal7 = nLocal6;
    }
    if (nLocal4 == -1 || nLocal3 == -1 || nLocal8 == -1)
    {
        return -1;
    }
    if (nLocal8 < 0x62F)
    {
        return -1;
    }
    if (nLocal4 > 31 || nLocal3 > 11 || nLocal5 > 23 || nLocal6 > 59 || nLocal7 > 60)
    {
        return -1;
    }
    pLocal1 = sub_00000001436BE240(nLocal7, nLocal6, nLocal5, nLocal4, nLocal3, nLocal8);
    if (nLocal9 == -1)
    {
        nLocal9 = 0;
    }
    if (nLocal9 > 0 && (long long)pLocal1 > 0x7FFFFFFFFFFFFFFFLL - (long long)nLocal9)
    {
        pArg2->p00 = (void*)0x7FFFFFFFFFFFFFFFULL;
        return 1;
    }
    pLocal1 = &((char*)pLocal1)[nLocal9];
    pArg2->p00 = pLocal1;
    return 0;
}
