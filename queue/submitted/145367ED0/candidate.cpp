// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


typedef struct Object_145367ED0 Object_145367ED0;
typedef struct Object_145367ED0_1 Object_145367ED0_1;
typedef struct Object_145367ED0_2 Object_145367ED0_2;
typedef struct Object_145367ED0_3 Object_145367ED0_3;
typedef struct Object_145367ED0_4 Object_145367ED0_4;
typedef struct Object_145367ED0_5 Object_145367ED0_5;
typedef struct Object_145367ED0_6 Object_145367ED0_6;
struct Object_145367ED0
{
    unsigned char n00;                  // 0x00
};
struct Object_145367ED0_1
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    char _unk0x12[0x2];
    int n14;                            // 0x14
    char _unk0x18[0xC];
    int n24;                            // 0x24
};
struct Object_145367ED0_2
{
    char n00;                           // 0x00
};
struct Object_145367ED0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_145367ED0_4
{
    char n00;                           // 0x00
};
struct Object_145367ED0_5
{
    char n00;                           // 0x00
};
struct Object_145367ED0_6
{
    char n00;                           // 0x00
};

extern char g_0000000149CFA424[];   // 0x0000000149CFA424
extern char g_0000000149CFA454[];   // 0x0000000149CFA454
extern char g_0000000149CFA4AC[];   // 0x0000000149CFA4AC
extern char g_0000000149CFA7D0[];   // 0x0000000149CFA7D0
extern char g_0000000149CFA7E0[];   // 0x0000000149CFA7E0
extern char g_0000000149CFA7F0[];   // 0x0000000149CFA7F0
void sub_0000000142074940(void*, void*, void*, void*, int);   // 0x0000000142074940
// iblis: differs the code passes 5 arguments

// 0x0000000145367ED0
void* sub_0000000145367ED0(Object_145367ED0_1* pArg1, Object_145367ED0* pArg2, void* pArg3)
{
    if (pArg1 == 0 || pArg2 == 0)
    {
        return 0;
    }
    if (pArg3 < (void*)4)
    {
        return 0;
    }
    pArg2->n00 = 0;
    void* pLocal1 = pArg1;
    unsigned long long nLocal2 = (unsigned long long)pArg2;
    void* pLocal3 = (char*)pArg2 - 1 + (long long)pArg3;
    unsigned char aLocal4[22];
    aLocal4[0] = 0;
    if (pArg1->n24 & 8)
    {
        unsigned int nLocal5 = ((unsigned short*)pLocal1)[0] << 16 | ((unsigned short*)pLocal1)[1];
        if (pArg1->n24 & 1)
        {
            sub_0000000142074940(aLocal4, (void*)22, (void*)0xFFFFFFFFFFFFFFFFULL, g_0000000149CFA7D0, (unsigned char)(nLocal5 >> 24), (unsigned char)(nLocal5 >> 16), (unsigned char)(nLocal5 >> 8), *(unsigned char*)((char*)&nLocal5 + 0), pArg1->n10);
        }
        else
        {
            sub_0000000142074940(aLocal4, (void*)22, (void*)0xFFFFFFFFFFFFFFFFULL, g_0000000149CFA7E0, (unsigned char)(nLocal5 >> 24), (unsigned char)(nLocal5 >> 16), (unsigned char)(nLocal5 >> 8), *(unsigned char*)((char*)&nLocal5 + 0));
        }
        unsigned long long nLocal6 = (unsigned long long)aLocal4;
        while ((void*)nLocal2 < pLocal3 && ((Object_145367ED0_2*)nLocal6)->n00)
        {
            ((Object_145367ED0_3*)nLocal2)->n00 = (unsigned char)((Object_145367ED0_2*)nLocal6)->n00;
            ++nLocal2;
            ++nLocal6;
        }
        pArg3 = (void*)(nLocal2 - (long long)pArg2);
        ((Object_145367ED0_3*)nLocal2)->n00 = 0;
        ++nLocal2;
        return pArg3;
    }
    unsigned int nLocal7 = 0;
    unsigned int nLocal8 = 0;
    unsigned int nLocal9 = 0;
    unsigned char aLocal10[8];
    __stosb((unsigned char*)aLocal10, 0, 8);
    unsigned int nLocal11 = 0;
    for (; nLocal11 < 8; ++nLocal11)
    {
        if (((unsigned short*)pLocal1)[nLocal11])
        {
            if ((unsigned int)aLocal10[nLocal7] > nLocal8)
            {
                nLocal9 = nLocal7;
                nLocal8 = aLocal10[nLocal7];
            }
            nLocal7 = nLocal11 + 1;
        }
        else
        {
            ++aLocal10[nLocal7];
        }
    }
    if (nLocal7 < 8 && (unsigned int)aLocal10[nLocal7] > nLocal8)
    {
        nLocal9 = nLocal7;
        nLocal8 = aLocal10[nLocal7];
    }
    if (pArg1->n24 & 1)
    {
        ((Object_145367ED0_3*)nLocal2)->n00 = 91;
        ++nLocal2;
    }
    unsigned int nLocal12 = 0;
    for (; nLocal12 < 8; ++nLocal12)
    {
        unsigned long long nLocal13 = (unsigned long long)aLocal4;
        if (nLocal12 == 6 && pArg1->n24 & 4)
        {
            unsigned int nLocal14 = ((unsigned short*)pLocal1)[6] << 16 | ((unsigned short*)pLocal1)[7];
            sub_0000000142074940(aLocal4, (void*)22, (void*)0xFFFFFFFFFFFFFFFFULL, g_0000000149CFA7F0, (unsigned char)(nLocal14 >> 24), (unsigned char)(nLocal14 >> 16), (unsigned char)(nLocal14 >> 8), *(unsigned char*)((char*)&nLocal14 + 0));
            ++nLocal12;
        }
        else
        {
            sub_0000000142074940(aLocal4, (void*)22, (void*)0xFFFFFFFFFFFFFFFFULL, g_0000000149CFA424, ((unsigned short*)pLocal1)[nLocal12]);
        }
        if (nLocal12 == nLocal9 && nLocal8 > 1)
        {
            if ((void*)(nLocal2 + 2) >= pLocal3)
            {
                pArg3 = 0;
                pArg2->n00 = 0;
                return pArg3;
            }
            if (nLocal12 > 0)
            {
                ((Object_145367ED0_3*)nLocal2)->n00 = 58;
                ++nLocal2;
            }
            else
            {
                ((Object_145367ED0_3*)nLocal2)->n00 = 58;
                ++nLocal2;
                ((Object_145367ED0_3*)nLocal2)->n00 = 58;
                ++nLocal2;
            }
            nLocal12 = nLocal12 + nLocal8 - 1;
            continue;
        }
        else
        {
            while ((void*)nLocal2 < pLocal3 && ((Object_145367ED0_4*)nLocal13)->n00)
            {
                ((Object_145367ED0_3*)nLocal2)->n00 = (unsigned char)((Object_145367ED0_4*)nLocal13)->n00;
                ++nLocal2;
                ++nLocal13;
            }
            if (nLocal12 < 7 && (void*)nLocal2 < pLocal3)
            {
                ((Object_145367ED0_3*)nLocal2)->n00 = 58;
                ++nLocal2;
            }
        }
        if ((void*)nLocal2 == pLocal3)
        {
            pArg3 = 0;
            pArg2->n00 = 0;
            return pArg3;
        }
    }
    if (pArg1->n24 & 2)
    {
        sub_0000000142074940(aLocal4, (void*)22, (void*)0xFFFFFFFFFFFFFFFFULL, g_0000000149CFA454, pArg1->n14);
        unsigned long long nLocal15 = (unsigned long long)aLocal4;
        while ((void*)nLocal2 < pLocal3 && ((Object_145367ED0_5*)nLocal15)->n00)
        {
            ((Object_145367ED0_3*)nLocal2)->n00 = (unsigned char)((Object_145367ED0_5*)nLocal15)->n00;
            ++nLocal2;
            ++nLocal15;
        }
    }
    if (pArg1->n24 & 1)
    {
        sub_0000000142074940(aLocal4, (void*)22, (void*)0xFFFFFFFFFFFFFFFFULL, g_0000000149CFA4AC, pArg1->n10);
        unsigned long long nLocal16 = (unsigned long long)aLocal4;
        while ((void*)nLocal2 < pLocal3 && ((Object_145367ED0_6*)nLocal16)->n00)
        {
            ((Object_145367ED0_3*)nLocal2)->n00 = (unsigned char)((Object_145367ED0_6*)nLocal16)->n00;
            ++nLocal2;
            ++nLocal16;
        }
    }
    if ((void*)nLocal2 == pLocal3)
    {
        pArg3 = 0;
        pArg2->n00 = 0;
    }
    else
    {
        pArg3 = (void*)(nLocal2 - (long long)pArg2);
        ((Object_145367ED0_3*)nLocal2)->n00 = 0;
    }
    return pArg3;
}
