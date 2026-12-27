// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_144F1B610 Object_144F1B610;
typedef struct Object_144F1B610_1 Object_144F1B610_1;
typedef struct Object_144F1B610_2 Object_144F1B610_2;
typedef struct Object_144F1B610_3 Object_144F1B610_3;
typedef struct Object_144F1B610_4 Object_144F1B610_4;
typedef struct Object_144F1B610_5 Object_144F1B610_5;
typedef struct Object_144F1B610_6 Object_144F1B610_6;
struct Object_144F1B610
{
    void* p00;                          // 0x00
};
struct Object_144F1B610_1
{
    unsigned char n00;                  // 0x00
};
struct Object_144F1B610_2
{
    int n00;                            // 0x00
};
struct Object_144F1B610_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
};
struct Object_144F1B610_4
{
    int n00;                            // 0x00
};
struct Object_144F1B610_5
{
    int n00;                            // 0x00
};
struct Object_144F1B610_6
{
    int n00;                            // 0x00
};

extern int g_000000014935DEEC;   // 0x000000014935DEEC
int strcmp(const char*, const char*);

extern Object_144F1B610_3 g_000000014935E470[];   // 0x000000014935E470

// 0x0000000144F1B610
int sub_0000000144F1B610(Object_144F1B610* pArg1, Object_144F1B610_2* pArg2, Object_144F1B610_4* pArg3, Object_144F1B610_5* pArg4, Object_144F1B610_6* pArg5)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1->p00;
    ++nLocal1;
    unsigned char nLocal2 = ((Object_144F1B610_1*)nLocal1)->n00;
    if (nLocal2 == 0)
    {
    }
    else
    {
        pArg2->n00 = 0;
        int nLocal3;
        unsigned char aLocal4[32];
        if (nLocal2 == 123)
        {
            if (((unsigned char*)((void*)nLocal1))[1] == 94)
            {
                pArg2->n00 = 1;
                ++nLocal1;
            }
            nLocal3 = 0;
            for (; nLocal3 < 31; ++nLocal3)
            {
                ++nLocal1;
                nLocal2 = ((Object_144F1B610_1*)nLocal1)->n00;
                if (nLocal2 == 0)
                {
                    goto L_4F1B887;
                }
                if (nLocal2 == 125)
                {
                    break;
                }
                aLocal4[nLocal3] = nLocal2;
            }
            if (nLocal2 != 125)
            {
                goto L_4F1B887;
            }
            aLocal4[nLocal3] = 0;
        }
        else
        {
            aLocal4[0] = nLocal2;
            aLocal4[1] = 0;
        }
        pArg1->p00 = (void*)nLocal1;
        int nLocal5 = 0;
        int nLocal6 = g_000000014935DEEC;
        while (nLocal5 < nLocal6)
        {
            nLocal3 = nLocal5 + nLocal6 >> 1;
            int nLocal7 = strcmp((const char*)aLocal4, (const char*)((char*)(void*)"Any" + ((unsigned int)((Object_144F1B610_3*)((void*)""))[nLocal3].n00)));
            if (nLocal7 == 0)
            {
                pArg3->n00 = g_000000014935E470[nLocal3].n02;
                pArg4->n00 = g_000000014935E470[nLocal3].n04;
                return 1;
            }
            if (nLocal7 > 0)
            {
                nLocal5 = nLocal3 + 1;
            }
            else
            {
                nLocal6 = nLocal3;
            }
        }
        pArg5->n00 = 47;
        pArg1->p00 = (void*)nLocal1;
        return 0;
    }
L_4F1B887:;
    pArg5->n00 = 46;
    pArg1->p00 = (void*)nLocal1;
    return 0;
}
