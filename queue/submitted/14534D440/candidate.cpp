// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_14534DF00 Object_14534DF00;
typedef struct Object_14534E5E0 Object_14534E5E0;
typedef struct Object_14534EA10 Object_14534EA10;
typedef struct Object_14534EC00 Object_14534EC00;
typedef struct Object_14534EE80 Object_14534EE80;
typedef struct Object_14534D440 Object_14534D440;
typedef struct Object_14534D440_1 Object_14534D440_1;
typedef struct Object_14534D440_2 Object_14534D440_2;
typedef struct Object_14534D440_3 Object_14534D440_3;
typedef struct Object_14534D440_4 Object_14534D440_4;
typedef struct Object_14534D440_5 Object_14534D440_5;
typedef struct Object_14534D440_6 Object_14534D440_6;
typedef struct Object_14534D440_7 Object_14534D440_7;
typedef struct Object_14534D440_8 Object_14534D440_8;
typedef struct Object_14534D440_9 Object_14534D440_9;
struct Object_14534D440
{
    int n00;                            // 0x00
};
struct Object_14534D440_1
{
    int n00;                            // 0x00
};
struct Object_14534D440_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    long long a10[3];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    void* p48;                          // 0x48
};
struct Object_14534D440_3
{
    char n00;                           // 0x00
};
struct Object_14534D440_4
{
    char n00;                           // 0x00
};
struct Object_14534D440_5
{
    void* p00;                          // 0x00
};
struct Object_14534D440_6
{
    unsigned char n00;                  // 0x00
};
struct Object_14534D440_7
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14534D440_8
{
    unsigned char n00;                  // 0x00
};
struct Object_14534D440_9
{
    unsigned char n00;                  // 0x00
};

extern char g_00000001494022A0[];   // 0x00000001494022A0
void* memcpy(void*, const void*, unsigned long long);
unsigned long long strlen(const char*);
char* strcpy(char*, const char*);
int strncmp(const char*, const char*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30
bool sub_00000001453458E0(char);   // 0x00000001453458E0
bool sub_0000000145345910(char);   // 0x0000000145345910
void* sub_0000000145345AB0(unsigned long long);   // 0x0000000145345AB0
void* sub_0000000145345B10(void*);   // 0x0000000145345B10
int sub_0000000145345F10(unsigned long long, unsigned long long);   // 0x0000000145345F10
void sub_000000014534DF00(Object_14534DF00*);   // 0x000000014534DF00
char sub_000000014534E470(void*, int);   // 0x000000014534E470
unsigned char sub_000000014534E4D0(void*, int);   // 0x000000014534E4D0
unsigned char sub_000000014534E520(void*, int);   // 0x000000014534E520
char sub_000000014534E570(void*, int);   // 0x000000014534E570
bool sub_000000014534E5E0(Object_14534E5E0*, int);   // 0x000000014534E5E0
unsigned char sub_000000014534E680(void*, int);   // 0x000000014534E680
unsigned char sub_000000014534E6E0(unsigned char*, int);   // 0x000000014534E6E0
bool sub_000000014534E750(void*, int);   // 0x000000014534E750
bool sub_000000014534E8B0(void*, int);   // 0x000000014534E8B0
bool sub_000000014534EA10(Object_14534EA10**, Object_14534EA10*);   // 0x000000014534EA10
bool sub_000000014534EC00(Object_14534EC00**, Object_14534EC00*, char);   // 0x000000014534EC00
void sub_000000014534EE80(Object_14534EE80*);   // 0x000000014534EE80

// 0x000000014534D440
void* sub_000000014534D440(void* pArg1, int nArg2, Object_14534D440* pArg3, Object_14534D440_1* pArg4)
{
    char nLocal1 = 0;
    int nLocal2 = 0;
    if (pArg3)
    {
        pArg3->n00 = 0;
    }
    if (pArg4->n00 > 0)
    {
        return 0;
    }
    if (nArg2 < 0)
    {
        nArg2 = (int)strlen((const char*)pArg1);
    }
    void* pLocal3 = sub_000000014533DA20((void*)(long long)(nArg2 + 1));
    if (pLocal3 == 0)
    {
        pArg4->n00 = 7;
        return 0;
    }
    sub_000000014533D970(pArg1, (void*)1);
    memcpy(pLocal3, pArg1, (long long)nArg2);
    ((unsigned char*)pLocal3)[nArg2] = 0;
    Object_14534D440_2* pLocal4 = (Object_14534D440_2*)sub_000000014533DA20((void*)88);
    if (pLocal4 == 0)
    {
        sub_000000014533DB30(pLocal3);
        pArg4->n00 = 7;
        return 0;
    }
    sub_000000014534EE80((Object_14534EE80*)pLocal4);
    pLocal4->p00 = pLocal3;
    if (nArg2 < 2)
    {
        return pLocal4;
    }
    int nLocal5 = 0;
    for (; ((long long*)g_00000001494022A0)[nLocal5]; nLocal5 += 2)
    {
        if (sub_0000000145345F10((unsigned long long)((long long*)g_00000001494022A0)[nLocal5], (unsigned long long)pLocal3) == 0)
        {
            nLocal2 = nArg2;
            int nLocal6;
            if (nArg2 < (nLocal6 = (int)strlen((const char*)((long long*)g_00000001494022A0)[nLocal5 + 1])))
            {
                sub_000000014533DB30(pLocal3);
                pLocal3 = sub_000000014533DA20((void*)(long long)(nLocal6 + 1));
                if (pLocal3 == 0)
                {
                    pArg4->n00 = 7;
                    sub_000000014534DF00((Object_14534DF00*)pLocal4);
                    return 0;
                }
                pLocal4->p00 = pLocal3;
                nArg2 = nLocal6;
            }
            strcpy((char*)pLocal4->p00, (const char*)((long long*)g_00000001494022A0)[nLocal5 + 1]);
            break;
        }
    }
    short nLocal7 = 129;
    Object_14534D440_9* pLocal8 = (Object_14534D440_9*)pLocal3;
    unsigned long long nLocal9 = (unsigned long long)pLocal8;
    int nLocal10 = 0;
    Object_14534D440_7* pLocal11 = 0;
    void* pLocal12 = 0;
    Object_14534D440_6* pLocal13 = 0;
    while (nLocal9)
    {
        Object_14534D440_8* pLocal14 = (Object_14534D440_8*)nLocal9;
        unsigned long long nLocal15 = (unsigned long long)pLocal14;
        while (((Object_14534D440_3*)nLocal15)->n00)
        {
            if (((Object_14534D440_3*)nLocal15)->n00 == 45)
            {
                break;
            }
            ++nLocal15;
        }
        if (((Object_14534D440_3*)nLocal15)->n00 == 0)
        {
            nLocal9 = 0;
        }
        else
        {
            nLocal9 = nLocal15 + 1;
        }
        int nLocal16 = (int)(nLocal15 - (long long)pLocal14);
        if (nLocal7 & 1 && sub_000000014534E470(pLocal14, nLocal16))
        {
            ((Object_14534D440_3*)nLocal15)->n00 = 0;
            pLocal4->p08 = sub_0000000145345AB0((unsigned long long)pLocal14);
            pLocal8 = (Object_14534D440_9*)nLocal15;
            nLocal7 = 190;
            continue;
        }
        if (nLocal7 & 2 && (char)sub_000000014534E4D0(pLocal14, nLocal16))
        {
            ((Object_14534D440_3*)nLocal15)->n00 = 0;
            pLocal4->a10[nLocal10] = (long long)sub_0000000145345AB0((unsigned long long)pLocal14);
            ++nLocal10;
            pLocal8 = (Object_14534D440_9*)nLocal15;
            if (nLocal10 < 3)
            {
                nLocal7 = 190;
            }
            else
            {
                nLocal7 = 188;
            }
            continue;
        }
        if (nLocal7 & 4 && (char)sub_000000014534E520(pLocal14, nLocal16))
        {
            unsigned long long nLocal17 = (unsigned long long)pLocal14;
            ((Object_14534D440_3*)nLocal15)->n00 = 0;
            ((Object_14534D440_4*)nLocal17)->n00 = (char)sub_00000001453458E0(((Object_14534D440_4*)nLocal17)->n00);
            ++nLocal17;
            for (; ((Object_14534D440_4*)nLocal17)->n00; ++nLocal17)
            {
                ((Object_14534D440_4*)nLocal17)->n00 = (char)sub_0000000145345910(((Object_14534D440_4*)nLocal17)->n00);
            }
            pLocal4->p28 = pLocal14;
            pLocal8 = (Object_14534D440_9*)nLocal15;
            nLocal7 = 184;
            continue;
        }
        if (nLocal7 & 8 && sub_000000014534E570(pLocal14, nLocal16))
        {
            ((Object_14534D440_3*)nLocal15)->n00 = 0;
            pLocal4->p30 = sub_0000000145345B10(pLocal14);
            pLocal8 = (Object_14534D440_9*)nLocal15;
            nLocal7 = 176;
            continue;
        }
        if (nLocal7 & 16 && ((char)sub_000000014534E5E0((Object_14534E5E0*)pLocal14, nLocal16) || (nLocal1 && (char)sub_000000014534E680(pLocal14, nLocal16))))
        {
            Object_14534D440_5* pLocal18 = (Object_14534D440_5*)sub_000000014533DA20((void*)16);
            if (pLocal18 == 0)
            {
                pArg4->n00 = 7;
                goto L_534DEE1;
            }
            ((Object_14534D440_3*)nLocal15)->n00 = 0;
            pLocal18->p00 = sub_0000000145345B10(pLocal14);
            char nLocal19 = (char)sub_000000014534EA10((Object_14534EA10**)(&pLocal4->n38), (Object_14534EA10*)pLocal18);
            if (nLocal19 == 0)
            {
                sub_000000014533DB30(pLocal18);
                break;
            }
            pLocal8 = (Object_14534D440_9*)nLocal15;
            nLocal7 = 176;
            continue;
        }
        if (nLocal7 & 32 && (char)sub_000000014534E6E0((unsigned char*)pLocal14, nLocal16))
        {
            if (pLocal11)
            {
                if (pLocal12 == 0 || pLocal13 == 0)
                {
                    sub_000000014533DB30(pLocal11);
                    pLocal11 = 0;
                    break;
                }
                pLocal13->n00 = 0;
                pLocal11->p08 = sub_0000000145345AB0((unsigned long long)pLocal12);
                if ((char)sub_000000014534EC00((Object_14534EC00**)(&pLocal4->n40), (Object_14534EC00*)pLocal11, 0))
                {
                    pLocal8 = (Object_14534D440_9*)pLocal13;
                }
                else
                {
                    sub_000000014533DB30(pLocal11);
                    pLocal11 = 0;
                    break;
                }
            }
            pLocal11 = (Object_14534D440_7*)sub_000000014533DA20((void*)24);
            if (pLocal11 == 0)
            {
                pArg4->n00 = 7;
                goto L_534DEE1;
            }
            ((Object_14534D440_3*)nLocal15)->n00 = 0;
            pLocal11->p00 = sub_0000000145345AB0((unsigned long long)pLocal14);
            pLocal11->p08 = 0;
            pLocal12 = 0;
            pLocal13 = 0;
            nLocal7 = 64;
            continue;
        }
        if (nLocal7 & 64 && (char)sub_000000014534E750(pLocal14, nLocal16))
        {
            if (pLocal12 == 0)
            {
                pLocal12 = pLocal14;
            }
            pLocal13 = (Object_14534D440_6*)nLocal15;
            nLocal7 = 224;
            continue;
        }
        if (nLocal7 & 128)
        {
            if ((char)sub_0000000145345910((char)pLocal14->n00) == 120)
            {
                if (pLocal11)
                {
                    if (pLocal12 == 0 || pLocal13 == 0)
                    {
                        sub_000000014533DB30(pLocal11);
                        pLocal11 = 0;
                        break;
                    }
                    else
                    {
                        pLocal13->n00 = 0;
                        pLocal11->p08 = sub_0000000145345AB0((unsigned long long)pLocal12);
                        if ((char)sub_000000014534EC00((Object_14534EC00**)(&pLocal4->n40), (Object_14534EC00*)pLocal11, 0))
                        {
                            pLocal8 = (Object_14534D440_9*)pLocal13;
                            pLocal11 = 0;
                        }
                        else
                        {
                            sub_000000014533DB30(pLocal11);
                            pLocal11 = 0;
                            break;
                        }
                    }
                }
                if (nLocal9 == 0)
                {
                    break;
                }
                void* pLocal20 = (void*)nLocal9;
                while (nLocal9)
                {
                    pLocal14 = (Object_14534D440_8*)nLocal9;
                    nLocal15 = (unsigned long long)pLocal14;
                    while (((Object_14534D440_3*)nLocal15)->n00)
                    {
                        if (((Object_14534D440_3*)nLocal15)->n00 == 45)
                        {
                            break;
                        }
                        ++nLocal15;
                    }
                    if (((Object_14534D440_3*)nLocal15)->n00 == 0)
                    {
                        nLocal9 = 0;
                    }
                    else
                    {
                        nLocal9 = nLocal15 + 1;
                    }
                    nLocal16 = (int)(nLocal15 - (long long)pLocal14);
                    sub_000000014533D970(pLocal14, (void*)1);
                    sub_000000014533D970((void*)"lvariant", (void*)1);
                    if (strncmp((const char*)pLocal14, "lvariant", strlen("lvariant")) == 0)
                    {
                        ((Object_14534D440_3*)nLocal15)->n00 = 0;
                        nLocal7 = 16;
                        nLocal1 = 1;
                        break;
                    }
                    else
                    {
                        if ((char)sub_000000014534E8B0(pLocal14, nLocal16))
                        {
                            pLocal8 = (Object_14534D440_9*)nLocal15;
                        }
                        else
                        {
                            break;
                        }
                    }
                }
                if (nLocal7 == 16)
                {
                    continue;
                }
                if ((long long)((char*)pLocal8 - (char*)pLocal20) > 0)
                {
                    pLocal8->n00 = 0;
                    pLocal4->p48 = sub_0000000145345AB0((unsigned long long)pLocal20);
                }
                break;
            }
            break;
        }
        break;
    }
    if (pLocal11)
    {
        if (pLocal12 == 0 || pLocal13 == 0)
        {
            sub_000000014533DB30(pLocal11);
        }
        else
        {
            pLocal13->n00 = 0;
            pLocal11->p08 = sub_0000000145345AB0((unsigned long long)pLocal12);
            if ((char)sub_000000014534EC00((Object_14534EC00**)(&pLocal4->n40), (Object_14534EC00*)pLocal11, 0))
            {
                pLocal8 = (Object_14534D440_9*)pLocal13;
            }
            else
            {
                sub_000000014533DB30(pLocal11);
            }
        }
    }
    if (pArg3)
    {
        pArg3->n00 = nLocal2 > 0 ? nLocal2 : (int)(long long)((char*)pLocal8 - (char*)pLocal4->p00);
    }
    return pLocal4;
L_534DEE1:;
    sub_000000014534DF00((Object_14534DF00*)pLocal4);
    return 0;
}
