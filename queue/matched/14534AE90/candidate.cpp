// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_14534AE90 Object_14534AE90;
typedef struct Object_14534AE90_1 Object_14534AE90_1;
typedef struct Object_14534AE90_2 Object_14534AE90_2;
typedef struct Object_14534AE90_3 Object_14534AE90_3;
typedef struct Object_14534AE90_4 Object_14534AE90_4;
typedef struct Object_14534AE90_5 Object_14534AE90_5;
struct Object_14534AE90
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14534AE90_1
{
    char n00;                           // 0x00
};
struct Object_14534AE90_2
{
    short n00;                          // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14534AE90_3
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14534AE90_4
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14534AE90_5
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern char g_0000000149CF85D8[];   // 0x0000000149CF85D8
void sub_000000014534BB80(char, char*, int*, int, int);   // 0x000000014534BB80
void sub_000000014534BC90(long long, int, void*, void*, int);   // 0x000000014534BC90
void sub_000000014534BD20(void*, void*, void*, int);   // 0x000000014534BD20
void sub_000000014534BDD0(char*, void*, void*, int, int);   // 0x000000014534BDD0
void sub_000000014534BE60(unsigned short*, int, void*, void*, int, int);   // 0x000000014534BE60

// 0x000000014534AE90
int sub_000000014534AE90(void* pArg1, int nArg2, int nArg3, void* pArg4, Object_14534AE90* pArg5)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    void* pLocal3 = 0;
    for (;;)
    {
        char nLocal4;
        while ((nLocal4 = (char)((unsigned char*)pArg4)[nLocal2], ++nLocal2, nLocal4 != 37))
        {
            sub_000000014534BB80(nLocal4, (char*)pArg1, &nLocal1, nArg2, nArg3);
            if (nLocal4 == 0)
            {
                goto L_534B780;
            }
        }
        nLocal4 = (char)((unsigned char*)pArg4)[nLocal2];
        ++nLocal2;
        switch ((int)nLocal4)
        {
        case 99:
        {
            pArg5 = (Object_14534AE90*)(&pArg5->n08);
            unsigned char nLocal5 = *(unsigned char*)((char*)pArg5 + -8);
            sub_000000014534BB80((char)nLocal5, (char*)pArg1, &nLocal1, nArg2, nArg3);
            break;
        }
            void* pLocal6;
        case 115:
        {
            pArg5 = (Object_14534AE90*)(&pArg5->n08);
            pLocal6 = (void*)(*(long long*)((char*)pArg5 + -8));
            sub_000000014534BDD0((char*)pLocal6, pArg1, &nLocal1, nArg2, nArg3);
            break;
        }
            int nLocal7;
        case 83:
        {
            pArg5 = (Object_14534AE90*)(&pArg5->n08);
            pLocal6 = (void*)(*(long long*)((char*)pArg5 + -8));
            pArg5 = (Object_14534AE90*)(&pArg5->n08);
            nLocal7 = *(int*)((char*)pArg5 + -8);
            sub_000000014534BE60((unsigned short*)pLocal6, nLocal7, pArg1, &nLocal1, nArg2, nArg3);
            break;
        }
        case 98:
        {
            pArg5 = (Object_14534AE90*)(&pArg5->n08);
            nLocal7 = *(int*)((char*)pArg5 + -8);
            sub_000000014534BC90((long long)nLocal7, 2, pArg1, &nLocal1, nArg2);
            break;
        }
        case 104:
        {
            pArg5 = (Object_14534AE90*)(&pArg5->n08);
            nLocal7 = *(int*)((char*)pArg5 + -8);
            sub_000000014534BC90((long long)nLocal7, 4, pArg1, &nLocal1, nArg2);
            break;
        }
        case 100:
        {
            pArg5 = (Object_14534AE90*)(&pArg5->n08);
            nLocal7 = *(int*)((char*)pArg5 + -8);
            sub_000000014534BC90((long long)nLocal7, 8, pArg1, &nLocal1, nArg2);
            break;
        }
        case 108:
        {
            pArg5 = (Object_14534AE90*)(&pArg5->n08);
            pLocal3 = (void*)(*(long long*)((char*)pArg5 + -8));
            sub_000000014534BC90((long long)pLocal3, 16, pArg1, &nLocal1, nArg2);
            break;
        }
        case 112:
        {
            pArg5 = (Object_14534AE90*)(&pArg5->n08);
            pLocal6 = (void*)(*(long long*)((char*)pArg5 + -8));
            sub_000000014534BD20(pLocal6, pArg1, &nLocal1, nArg2);
            break;
        }
        case 0:
            sub_000000014534BB80(37, (char*)pArg1, &nLocal1, nArg2, nArg3);
            --nLocal2;
            break;
        case 118:
        {
            int nLocal8 = 0;
            char nLocal9 = (char)((unsigned char*)pArg4)[nLocal2];
            if (nLocal9)
            {
                ++nLocal2;
            }
            pArg5 = (Object_14534AE90*)(&pArg5->n08);
            unsigned long long nLocal10 = (unsigned long long)(*(long long*)((char*)pArg5 + -8));
            Object_14534AE90_2* pLocal11 = (Object_14534AE90_2*)nLocal10;
            Object_14534AE90_3* pLocal12 = (Object_14534AE90_3*)nLocal10;
            Object_14534AE90_4* pLocal13 = (Object_14534AE90_4*)nLocal10;
            Object_14534AE90_5* pLocal14 = (Object_14534AE90_5*)nLocal10;
            pArg5 = (Object_14534AE90*)(&pArg5->n08);
            int nLocal15 = *(int*)((char*)pArg5 + -8);
            if (pLocal14 == 0)
            {
                sub_000000014534BDD0(g_0000000149CF85D8, pArg1, &nLocal1, nArg2, nArg3);
            }
            else
            {
                int nLocal16 = 0;
                for (; nLocal16 < nLocal15 || nLocal15 == -1; ++nLocal16)
                {
                    switch ((int)nLocal9)
                    {
                    case 98:
                    {
                        nLocal8 = 2;
                        pLocal3 = (void*)(long long)((Object_14534AE90_1*)nLocal10)->n00;
                        ++nLocal10;
                        break;
                    }
                    case 104:
                    {
                        nLocal8 = 4;
                        pLocal3 = (void*)(long long)pLocal11->n00;
                        pLocal11 = (Object_14534AE90_2*)(&pLocal11->n02);
                        break;
                    }
                    case 100:
                    {
                        nLocal8 = 8;
                        pLocal3 = (void*)(long long)pLocal12->n00;
                        pLocal12 = (Object_14534AE90_3*)(&pLocal12->n04);
                        break;
                    }
                    case 108:
                    {
                        nLocal8 = 16;
                        pLocal3 = pLocal13->p00;
                        pLocal13 = (Object_14534AE90_4*)(&pLocal13->n08);
                        break;
                    }
                    case 112:
                    {
                        nLocal8 = 0;
                        sub_000000014534BD20(pLocal14->p00, pArg1, &nLocal1, nArg2);
                        pLocal3 = (void*)(long long)(pLocal14->p00 == 0 ? 0 : 1);
                        pLocal14 = (Object_14534AE90_5*)(&pLocal14->n08);
                        break;
                    }
                    case 99:
                    {
                        nLocal8 = 0;
                        sub_000000014534BB80(((Object_14534AE90_1*)nLocal10)->n00, (char*)pArg1, &nLocal1, nArg2, nArg3);
                        pLocal3 = (void*)(long long)((Object_14534AE90_1*)nLocal10)->n00;
                        ++nLocal10;
                        break;
                    }
                    case 115:
                    {
                        nLocal8 = 0;
                        sub_000000014534BDD0((char*)pLocal14->p00, pArg1, &nLocal1, nArg2, nArg3);
                        sub_000000014534BB80(10, (char*)pArg1, &nLocal1, nArg2, nArg3);
                        pLocal3 = (void*)(long long)(pLocal14->p00 == 0 ? 0 : 1);
                        pLocal14 = (Object_14534AE90_5*)(&pLocal14->n08);
                        break;
                    }
                    case 83:
                    {
                        nLocal8 = 0;
                        sub_000000014534BE60((unsigned short*)pLocal14->p00, -1, pArg1, &nLocal1, nArg2, nArg3);
                        sub_000000014534BB80(10, (char*)pArg1, &nLocal1, nArg2, nArg3);
                        pLocal3 = (void*)(long long)(pLocal14->p00 == 0 ? 0 : 1);
                        pLocal14 = (Object_14534AE90_5*)(&pLocal14->n08);
                    }
                    }
                    if (nLocal8 > 0)
                    {
                        sub_000000014534BC90((long long)pLocal3, nLocal8, pArg1, &nLocal1, nArg2);
                        sub_000000014534BB80(32, (char*)pArg1, &nLocal1, nArg2, nArg3);
                    }
                    if (nLocal15 == -1 && pLocal3 == 0)
                    {
                        break;
                    }
                }
            }
            sub_000000014534BB80(91, (char*)pArg1, &nLocal1, nArg2, nArg3);
            sub_000000014534BC90((long long)nLocal15, 8, pArg1, &nLocal1, nArg2);
            sub_000000014534BB80(93, (char*)pArg1, &nLocal1, nArg2, nArg3);
            break;
        }
        default:
            sub_000000014534BB80(nLocal4, (char*)pArg1, &nLocal1, nArg2, nArg3);
        }
    }
L_534B780:;
    sub_000000014534BB80(0, (char*)pArg1, &nLocal1, nArg2, nArg3);
    return nLocal1 + 1;
}
