// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1436BD1A0 Object_1436BD1A0;
typedef struct Object_1436D2130 Object_1436D2130;
typedef struct Object_1436D2130_1 Object_1436D2130_1;
typedef struct Object_1436D2130_2 Object_1436D2130_2;
typedef struct Object_1436D2130_3 Object_1436D2130_3;
typedef struct Object_1436D2130_4 Object_1436D2130_4;
typedef struct Object_1436D2130_5 Object_1436D2130_5;
typedef struct Object_1436D2130_6 Object_1436D2130_6;
typedef struct Object_1436D2130_7 Object_1436D2130_7;
struct Object_1436D2130
{
    void* p00;                          // 0x00
};
struct Object_1436D2130_1
{
    void* p00;                          // 0x00
};
struct Object_1436D2130_2
{
    char n00;                           // 0x00
};
struct Object_1436D2130_3
{
    long long _unk0x00[512];
};
struct Object_1436D2130_4
{
    char n00;                           // 0x00
};
struct Object_1436D2130_5
{
    char n00;                           // 0x00
};
struct Object_1436D2130_6
{
    unsigned char n00;                  // 0x00
};
struct Object_1436D2130_7
{
    unsigned char n00;                  // 0x00
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
extern char g_0000000149AE38B0[];   // 0x0000000149AE38B0
extern char g_0000000149AE38B4[];   // 0x0000000149AE38B4
extern char g_0000000149AE38B8[];   // 0x0000000149AE38B8
extern char g_0000000149AE38C0[];   // 0x0000000149AE38C0
extern char g_0000000149AE38C8[];   // 0x0000000149AE38C8
extern char g_0000000149AE38D0[];   // 0x0000000149AE38D0
extern char g_0000000149AE38DC[];   // 0x0000000149AE38DC
extern char g_0000000149AE38E0[];   // 0x0000000149AE38E0
int sub_000000014369FAA0(unsigned long long, unsigned long long);   // 0x000000014369FAA0
void* sub_00000001436BCF00(void*, void*);   // 0x00000001436BCF00
void* sub_00000001436BD1A0(unsigned long long, void*, Object_1436BD1A0*);   // 0x00000001436BD1A0
int strcmp(const char*, const char*);
int fclose(void*);
void* sub_0000000143AD8C50(void*, int, void*);   // 0x0000000143AD8C50

// 0x00000001436D2130
int sub_00000001436D2130(unsigned long long nArg1, Object_1436D2130* pArg2, Object_1436D2130_1* pArg3, Object_1436D2130_6* pArg4, Object_1436D2130_7* pArg5, void* pArg6)
{
    int nLocal1 = 1;
    Object_1436D2130_2* pLocal2 = (Object_1436D2130_2*)pArg2->p00;
    Object_1436D2130_5* pLocal3 = (Object_1436D2130_5*)pArg3->p00;
    unsigned char nLocal4 = (pLocal2 && pLocal2->n00) == false ? 0 : 1;
    unsigned char nLocal5 = 0;
    unsigned char nLocal6 = 0;
    int nLocal7 = 0;
    char nLocal8 = 0;
    char nLocal9 = 0;
    int nLocal10 = 0;
    do
    {
    } while (false);
    void* pLocal11 = sub_00000001436BCF00(pArg6, g_0000000149AE38B0);
    if (pLocal11)
    {
        unsigned char nLocal12 = 0;
        int nLocal13 = 0x1000;
        Object_1436D2130_3 tLocal14;
        while (nLocal12 == 0 && sub_0000000143AD8C50(&tLocal14, nLocal13, pLocal11))
        {
            void* pLocal16;
            Object_1436D2130_4* pLocal15 = (Object_1436D2130_4*)sub_00000001436BD1A0((unsigned long long)(&tLocal14), g_0000000149AE38B4, (Object_1436BD1A0*)(&pLocal16));
            if (pLocal15 && pLocal15->n00 == 35)
            {
                continue;
            }
            while (pLocal15)
            {
                if (pLocal2 && pLocal2->n00 && pLocal3 && pLocal3->n00)
                {
                    nLocal12 = 1;
                    break;
                }
                switch (nLocal7)
                {
                case 0:
                {
                    if (sub_000000014369FAA0((unsigned long long)g_0000000149AE38B8, (unsigned long long)pLocal15))
                    {
                        nLocal7 = 1;
                    }
                    else
                    {
                        if (sub_000000014369FAA0((unsigned long long)g_0000000149AE38C0, (unsigned long long)pLocal15))
                        {
                            nLocal7 = 2;
                            nLocal1 = 0;
                        }
                    }
                    break;
                }
                case 1:
                {
                    if (sub_000000014369FAA0(nArg1, (unsigned long long)pLocal15))
                    {
                        nLocal7 = 2;
                        nLocal1 = 0;
                    }
                    else
                    {
                        nLocal7 = 0;
                    }
                    break;
                }
                case 2:
                {
                    if (nLocal8)
                    {
                        if (nLocal4)
                        {
                            nLocal10 = sub_000000014369FAA0((unsigned long long)pLocal2, (unsigned long long)pLocal15);
                        }
                        else
                        {
                            if (pLocal2 == 0 || strcmp((const char*)pLocal2, (const char*)pLocal15))
                            {
                                if (nLocal5)
                                {
                                    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal2);
                                    nLocal5 = 0;
                                }
                                pLocal2 = (Object_1436D2130_2*)((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pLocal15);
                                if (pLocal2 == 0)
                                {
                                    nLocal1 = -1;
                                    goto L_36D24FC;
                                }
                                nLocal5 = 1;
                            }
                        }
                        nLocal8 = 0;
                        break;
                    }
                    if (nLocal9)
                    {
                        if ((nLocal10 || nLocal4 == 0) && (pLocal3 == 0 || strcmp((const char*)pLocal3, (const char*)pLocal15)))
                        {
                            if (nLocal6)
                            {
                                ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal3);
                                nLocal6 = 0;
                            }
                            pLocal3 = (Object_1436D2130_5*)((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pLocal15);
                            if (pLocal3 == 0)
                            {
                                nLocal1 = -1;
                                goto L_36D24FC;
                            }
                            nLocal6 = 1;
                        }
                        nLocal9 = 0;
                        break;
                    }
                    if (sub_000000014369FAA0((unsigned long long)g_0000000149AE38C8, (unsigned long long)pLocal15))
                    {
                        nLocal8 = 1;
                        break;
                    }
                    if (sub_000000014369FAA0((unsigned long long)g_0000000149AE38D0, (unsigned long long)pLocal15))
                    {
                        nLocal9 = 1;
                        break;
                    }
                    if (sub_000000014369FAA0((unsigned long long)g_0000000149AE38E0, (unsigned long long)pLocal15))
                    {
                        nLocal7 = 1;
                        nLocal10 = 0;
                    }
                }
                }
                pLocal15 = (Object_1436D2130_4*)sub_00000001436BD1A0(0, g_0000000149AE38DC, (Object_1436BD1A0*)(&pLocal16));
            }
        }
L_36D24FC:;
        if (nLocal1 == 0)
        {
            pArg4->n00 = 0;
            pArg5->n00 = 0;
            if (nLocal5)
            {
                if (pArg2->p00)
                {
                    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg2->p00);
                }
                pArg2->p00 = pLocal2;
                pArg4->n00 = 1;
            }
            if (nLocal6)
            {
                if (pArg3->p00)
                {
                    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg3->p00);
                }
                pArg3->p00 = pLocal3;
                pArg5->n00 = 1;
            }
        }
        else
        {
            if (nLocal5)
            {
                ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal2);
            }
            if (nLocal6)
            {
                ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal3);
            }
        }
        fclose(pLocal11);
    }
    return nLocal1;
}
