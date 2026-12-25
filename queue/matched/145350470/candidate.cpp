// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_14534EAE0 Object_14534EAE0;
typedef struct Object_14534EC00 Object_14534EC00;
typedef struct Object_145350470 Object_145350470;
typedef struct Object_145350470_1 Object_145350470_1;
typedef struct Object_145350470_2 Object_145350470_2;
typedef struct Object_145350470_3 Object_145350470_3;
typedef struct Object_145350470_4 Object_145350470_4;
struct Object_145350470
{
    unsigned char n00;                  // 0x00
};
struct Object_145350470_1
{
    char n00;                           // 0x00
};
struct Object_145350470_2
{
    int n00;                            // 0x00
};
struct Object_145350470_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_145350470_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void* sub_0000000143456020(void*);   // 0x0000000143456020
void* sub_0000000143456070(void*, void*);   // 0x0000000143456070
void* memcpy(void*, const void*, unsigned long long);
unsigned long long strlen(const char*);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int strcmp(const char*, const char*);
char* strncpy(char*, const char*, unsigned long long);
void uprv_checkValidMemory(void*, void*);   // 0x000000014533D970
void* uprv_malloc_58(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30
void* sub_0000000145345AB0(unsigned long long);   // 0x0000000145345AB0
bool sub_000000014534D300(void*, int);   // 0x000000014534D300
bool sub_000000014534EAE0(Object_14534EAE0**, Object_14534EAE0*);   // 0x000000014534EAE0
bool sub_000000014534EC00(Object_14534EC00**, Object_14534EC00*, char);   // 0x000000014534EC00

// 0x0000000145350470
void sub_0000000145350470(void* pArg1, void* pArg2, void* pArg3, int nArg4, Object_145350470* pArg5, Object_145350470_2* pArg6)
{
    char nLocal1 = (char)pArg5->n00;
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = 0;
    pArg5->n00 = 0;
    unsigned long long nLocal6 = (unsigned long long)pArg1;
    void* pLocal7 = 0;
    int nLocal8;
    Object_145350470_3* pLocal9;
    while (((Object_145350470_1*)nLocal6)->n00)
    {
        nLocal8 = 0;
        for (; (char)((unsigned char*)((void*)nLocal6))[nLocal8] && (char)((unsigned char*)((void*)nLocal6))[nLocal8] != 45; ++nLocal8)
        {
        }
        if ((char)sub_000000014534D300((void*)nLocal6, nLocal8))
        {
            pLocal7 = (void*)nLocal6;
            break;
        }
        pLocal9 = (Object_145350470_3*)uprv_malloc_58((void*)16);
        if (pLocal9 == 0)
        {
            pArg6->n00 = 7;
            goto L_5350ECA;
        }
        if (nLocal8 < 100 - nLocal5)
        {
            uprv_checkValidMemory((void*)nLocal6, (void*)1);
            unsigned char aLocal10[100];
            memcpy(&aLocal10[nLocal5], (const void*)nLocal6, (long long)nLocal8);
            aLocal10[nLocal5 + nLocal8] = 0;
            pLocal9->p00 = &aLocal10[nLocal5];
            nLocal5 = nLocal5 + nLocal8 + 1;
        }
        else
        {
            pArg6->n00 = 1;
            goto L_5350ECA;
        }
        if ((char)sub_000000014534EAE0((Object_14534EAE0**)(&pLocal3), (Object_14534EAE0*)pLocal9) == 0)
        {
            pArg6->n00 = 1;
            sub_000000014533DB30(pLocal9);
            goto L_5350ECA;
        }
        nLocal6 += (long long)nLocal8;
        if (((Object_145350470_1*)nLocal6)->n00)
        {
            ++nLocal6;
        }
    }
    Object_145350470_4* pLocal11;
    void* pLocal12;
    if (pLocal3)
    {
        if (nLocal5 > nArg4)
        {
            pArg6->n00 = 1;
            goto L_5350ECA;
        }
        pLocal11 = (Object_145350470_4*)uprv_malloc_58((void*)24);
        if (pLocal11 == 0)
        {
            pArg6->n00 = 7;
            goto L_5350ECA;
        }
        pLocal11->p00 = (void*)"attribute";
        pLocal11->p08 = pArg3;
        pLocal9 = (Object_145350470_3*)pLocal3;
        while (pLocal9)
        {
            pLocal12 = pLocal9->p08;
            if (pLocal9 != pLocal3)
            {
                ((unsigned char*)pArg3)[nLocal4] = 45;
                ++nLocal4;
            }
            nLocal8 = (int)strlen((const char*)pLocal9->p00);
            uprv_checkValidMemory(pLocal9->p00, (void*)1);
            memcpy(&((char*)pArg3)[nLocal4], pLocal9->p00, (long long)nLocal8);
            nLocal4 += nLocal8;
            pLocal9 = (Object_145350470_3*)pLocal12;
        }
        ((unsigned char*)pArg3)[nLocal4] = 0;
        ++nLocal4;
        if ((char)sub_000000014534EC00((Object_14534EC00**)(&pLocal2), (Object_14534EC00*)pLocal11, 0) == 0)
        {
            pArg6->n00 = 1;
            sub_000000014533DB30(pLocal11);
            goto L_5350ECA;
        }
        pLocal9 = (Object_145350470_3*)pLocal3;
        while (pLocal9)
        {
            pLocal12 = pLocal9->p08;
            sub_000000014533DB30(pLocal9);
            pLocal9 = (Object_145350470_3*)pLocal12;
        }
        pLocal3 = 0;
    }
    if (pLocal7)
    {
        void* pLocal13 = 0;
        void* pLocal14 = 0;
        int nLocal15 = 0;
        int nLocal16 = 0;
        char nLocal17 = 0;
        nLocal6 = (unsigned long long)pLocal7;
        while (nLocal17 == 0)
        {
            void* pLocal18 = 0;
            int nLocal19 = 0;
            char nLocal20 = 0;
            if (((Object_145350470_1*)nLocal6)->n00)
            {
                nLocal8 = 0;
                for (; (char)((unsigned char*)((void*)nLocal6))[nLocal8] && (char)((unsigned char*)((void*)nLocal6))[nLocal8] != 45; ++nLocal8)
                {
                }
                if ((char)sub_000000014534D300((void*)nLocal6, nLocal8))
                {
                    if (pLocal13)
                    {
                        nLocal20 = 1;
                        pLocal18 = (void*)nLocal6;
                        nLocal19 = nLocal8;
                    }
                    else
                    {
                        pLocal13 = (void*)nLocal6;
                        nLocal15 = nLocal8;
                    }
                }
                else
                {
                    pLocal13 || (_wassert(L"pBcpKey != ((void *)0)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uloc_tag.c", 0x540), 0);
                    if (pLocal14)
                    {
                        nLocal16 = nLocal16 + nLocal8 + 1;
                    }
                    else
                    {
                        pLocal14 = (void*)nLocal6;
                        nLocal16 = nLocal8;
                    }
                }
                nLocal6 += (long long)nLocal8;
                if (((Object_145350470_1*)nLocal6)->n00)
                {
                    ++nLocal6;
                }
            }
            else
            {
                nLocal20 = 1;
                nLocal17 = 1;
            }
            if (nLocal20)
            {
                void* pLocal21 = 0;
                void* pLocal22 = 0;
                pLocal13 || (_wassert(L"pBcpKey != ((void *)0)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uloc_tag.c", 0x55C), 0);
                if ((unsigned long long)(long long)nLocal15 >= 9)
                {
                    pArg6->n00 = 1;
                    goto L_5350ECA;
                }
                uprv_checkValidMemory(pLocal13, (void*)1);
                unsigned char aLocal23[9];
                strncpy((char*)aLocal23, (const char*)pLocal13, (long long)nLocal15);
                aLocal23[nLocal15] = 0;
                pLocal21 = sub_0000000143456020(aLocal23);
                if (pLocal21 == 0)
                {
                    pArg6->n00 = 1;
                    goto L_5350ECA;
                }
                if (pLocal21 == aLocal23)
                {
                    sub_0000000145345AB0((unsigned long long)aLocal23);
                    if (nArg4 - nLocal4 - 1 >= nLocal15)
                    {
                        uprv_checkValidMemory(aLocal23, (void*)1);
                        memcpy(&((char*)pArg3)[nLocal4], aLocal23, (long long)nLocal15);
                        pLocal21 = &((char*)pArg3)[nLocal4];
                        nLocal4 += nLocal15;
                        ((unsigned char*)pArg3)[nLocal4] = 0;
                        ++nLocal4;
                    }
                    else
                    {
                        pArg6->n00 = 15;
                        goto L_5350ECA;
                    }
                }
                if (pLocal14)
                {
                    if ((unsigned long long)(long long)nLocal16 >= 128)
                    {
                        pArg6->n00 = 1;
                        goto L_5350ECA;
                    }
                    uprv_checkValidMemory(pLocal14, (void*)1);
                    unsigned char aLocal24[128];
                    strncpy((char*)aLocal24, (const char*)pLocal14, (long long)nLocal16);
                    aLocal24[nLocal16] = 0;
                    pLocal22 = sub_0000000143456070(pLocal21, aLocal24);
                    if (pLocal22 == 0)
                    {
                        pArg6->n00 = 1;
                        goto L_5350ECA;
                    }
                    if (pLocal22 == aLocal24)
                    {
                        sub_0000000145345AB0((unsigned long long)aLocal24);
                        if (nArg4 - nLocal4 - 1 >= nLocal16)
                        {
                            uprv_checkValidMemory(aLocal24, (void*)1);
                            memcpy(&((char*)pArg3)[nLocal4], aLocal24, (long long)nLocal16);
                            pLocal22 = &((char*)pArg3)[nLocal4];
                            nLocal4 += nLocal16;
                            ((unsigned char*)pArg3)[nLocal4] = 0;
                            ++nLocal4;
                        }
                        else
                        {
                            pArg6->n00 = 15;
                            goto L_5350ECA;
                        }
                    }
                }
                else
                {
                    pLocal22 = (void*)"yes";
                }
                if (nLocal1 == 0 && strcmp((const char*)pLocal21, "va") == 0 && strcmp((const char*)pLocal22, "posix") == 0)
                {
                    pArg5->n00 = 1;
                }
                else
                {
                    pLocal11 = (Object_145350470_4*)uprv_malloc_58((void*)24);
                    if (pLocal11 == 0)
                    {
                        pArg6->n00 = 7;
                        goto L_5350ECA;
                    }
                    pLocal11->p00 = pLocal21;
                    pLocal11->p08 = pLocal22;
                    if ((char)sub_000000014534EC00((Object_14534EC00**)(&pLocal2), (Object_14534EC00*)pLocal11, 0) == 0)
                    {
                        pArg6->n00 = 1;
                        sub_000000014533DB30(pLocal11);
                        goto L_5350ECA;
                    }
                }
                pLocal13 = pLocal18;
                nLocal15 = pLocal18 ? nLocal19 : 0;
                pLocal14 = 0;
                nLocal16 = 0;
            }
        }
    }
    pLocal11 = (Object_145350470_4*)pLocal2;
    void* pLocal25;
    while (pLocal11)
    {
        pLocal25 = pLocal11->p10;
        sub_000000014534EC00((Object_14534EC00**)pArg2, (Object_14534EC00*)pLocal11, 0);
        pLocal11 = (Object_145350470_4*)pLocal25;
    }
    return;
L_5350ECA:;
    pLocal9 = (Object_145350470_3*)pLocal3;
    while (pLocal9)
    {
        pLocal12 = pLocal9->p08;
        sub_000000014533DB30(pLocal9);
        pLocal9 = (Object_145350470_3*)pLocal12;
    }
    pLocal11 = (Object_145350470_4*)pLocal2;
    while (pLocal11)
    {
        pLocal25 = pLocal11->p10;
        sub_000000014533DB30(pLocal11);
        pLocal11 = (Object_145350470_4*)pLocal25;
    }
}
