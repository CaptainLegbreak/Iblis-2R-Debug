// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_14340AFD0 Object_14340AFD0;
typedef struct Object_14340AFD0_1 Object_14340AFD0_1;
typedef struct Object_14340AFD0_2 Object_14340AFD0_2;
typedef struct Object_14340AFD0_3 Object_14340AFD0_3;
typedef struct Object_14340AFD0_4 Object_14340AFD0_4;
struct Object_14340AFD0
{
    int n00;                            // 0x00
};
struct Object_14340AFD0_1
{
    int n00;                            // 0x00
};
struct Object_14340AFD0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14340AFD0_3
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14340AFD0_4
{
    int n00;                            // 0x00
};

int sub_00000001434064F0(short*, int, int, int*);   // 0x00000001434064F0
void sub_000000014340BD30(void*, void*, int);   // 0x000000014340BD30
bool sub_000000014340D4A0(int);   // 0x000000014340D4A0
unsigned long long strlen(const char*);

// 0x000000014340AFD0
void* sub_000000014340AFD0(void* pArg1, int nArg2, Object_14340AFD0_4* pArg3, void* pArg4, int nArg5, int nArg6, Object_14340AFD0_1* pArg7, Object_14340AFD0* pArg8)
{
    Object_14340AFD0_3* pLocal1 = (Object_14340AFD0_3*)pArg1;
    void* pLocal2 = (short*)pArg1 + nArg2;
    int nLocal3 = 0;
    unsigned long long nLocal4 = (unsigned long long)pArg4;
    if ((char)sub_000000014340D4A0(pArg8->n00))
    {
        return 0;
    }
    if ((pArg4 == 0 && nArg5) || nArg5 < -1 || (pArg1 == 0 && nArg2) || nArg2 < 0 || nArg6 > 0x10FFFF || (nArg6 & 0xFFFFF800) == 0xD800)
    {
        pArg8->n00 = 1;
        return 0;
    }
    if (pArg7)
    {
        pArg7->n00 = 0;
    }
    int nLocal5 = 0;
    int nLocal6;
    if (nArg5 < 0)
    {
        while ((nLocal6 = ((Object_14340AFD0_2*)nLocal4)->n00, nLocal6) && nLocal6 <= 127 && pLocal1 < pLocal2)
        {
            pLocal1->n00 = *(unsigned short*)((char*)&nLocal6 + 0);
            pLocal1 = (Object_14340AFD0_3*)(&pLocal1->n02);
            ++nLocal4;
        }
        if (nLocal6 == 0)
        {
            nLocal3 = (int)((long long)((char*)pLocal1 - (char*)pArg1) >> 1);
            if (pArg3)
            {
                pArg3->n00 = nLocal3;
            }
            sub_00000001434064F0((short*)pArg1, nArg2, nLocal3, (int*)pArg8);
            return pArg1;
        }
        nArg5 = (int)strlen((const char*)nLocal4);
    }
    void* pLocal7 = nLocal4 == 0 ? 0 : (void*)(nLocal4 + (long long)nArg5);
    unsigned char nLocal11;
    unsigned char nLocal12;
    for (;;)
    {
        int nLocal8 = (int)((long long)((char*)pLocal2 - (char*)pLocal1) >> 1);
        if (nLocal8 >= (nArg5 = (int)(long long)((char*)pLocal7 - nLocal4)) && nArg5 > 0 && ((Object_14340AFD0_2*)nLocal4)->n00 <= 127)
        {
            void* pLocal9 = (void*)nLocal4;
            while ((void*)nLocal4 < pLocal7 && (nLocal6 = ((Object_14340AFD0_2*)nLocal4)->n00, nLocal6 <= 127))
            {
                pLocal1->n00 = *(unsigned short*)((char*)&nLocal6 + 0);
                pLocal1 = (Object_14340AFD0_3*)(&pLocal1->n02);
                ++nLocal4;
            }
            int nLocal10 = (int)(nLocal4 - (long long)pLocal9);
            nLocal8 -= nLocal10;
            nArg5 -= nLocal10;
        }
        if (nLocal8 > (nArg5 = nArg5 / 3))
        {
            nLocal8 = nArg5;
        }
        if (nLocal8 < 3)
        {
            break;
        }
        do
        {
            nLocal6 = ((Object_14340AFD0_2*)nLocal4)->n00;
            if (nLocal6 <= 127)
            {
                pLocal1->n00 = *(unsigned short*)((char*)&nLocal6 + 0);
                pLocal1 = (Object_14340AFD0_3*)(&pLocal1->n02);
                ++nLocal4;
            }
            else
            {
                if (nLocal6 >= 224)
                {
                    if (nLocal6 <= 239 && (nLocal11 = (unsigned char)(((unsigned char*)((void*)nLocal4))[1] - 128), nLocal11 <= 63) && (nLocal12 = (unsigned char)(((unsigned char*)((void*)nLocal4))[2] - 128), nLocal12 <= 63))
                    {
                        pLocal1->n00 = (unsigned short)(nLocal6 << 12 | nLocal11 << 6 | nLocal12);
                        pLocal1 = (Object_14340AFD0_3*)(&pLocal1->n02);
                        nLocal4 += 3;
                        goto L_340B546;
                    }
                }
                else
                {
                    if (nLocal6 >= 192 && (nLocal11 = (unsigned char)(((unsigned char*)((void*)nLocal4))[1] - 128), nLocal11 <= 63))
                    {
                        pLocal1->n00 = (unsigned short)((nLocal6 & 31) << 6 | nLocal11);
                        pLocal1 = (Object_14340AFD0_3*)(&pLocal1->n02);
                        nLocal4 += 2;
                        goto L_340B546;
                    }
                }
                if (nArg6 < 0)
                {
                    pArg8->n00 = 10;
                    return 0;
                }
                else
                {
                    if (nArg6 > 0xFFFF && (--nLocal8, nLocal8 == 0))
                    {
                        break;
                    }
                    else
                    {
                        ++nLocal4;
                        sub_000000014340BD30(&nLocal4, pLocal7, nLocal6);
                        ++nLocal5;
                        if (nArg6 <= 0xFFFF)
                        {
                            pLocal1->n00 = *(unsigned short*)&nArg6;
                            pLocal1 = (Object_14340AFD0_3*)(&pLocal1->n02);
                        }
                        else
                        {
                            pLocal1->n00 = (unsigned short)((nArg6 >> 10) + 0xD7C0);
                            pLocal1 = (Object_14340AFD0_3*)(&pLocal1->n02);
                            pLocal1->n00 = (unsigned short)(nArg6 & 1023 | 0xDC00);
                            pLocal1 = (Object_14340AFD0_3*)(&pLocal1->n02);
                        }
                    }
                }
            }
L_340B546:;
            --nLocal8;
        } while (nLocal8 > 0);
    }
    while ((void*)nLocal4 < pLocal7 && pLocal1 < pLocal2)
    {
        nLocal6 = ((Object_14340AFD0_2*)nLocal4)->n00;
        if (nLocal6 <= 127)
        {
            pLocal1->n00 = *(unsigned short*)((char*)&nLocal6 + 0);
            pLocal1 = (Object_14340AFD0_3*)(&pLocal1->n02);
            ++nLocal4;
        }
        else
        {
            if (nLocal6 >= 224)
            {
                if (nLocal6 <= 239 && (long long)((char*)pLocal7 - nLocal4) >= 3 && (nLocal11 = (unsigned char)(((unsigned char*)((void*)nLocal4))[1] - 128), nLocal11 <= 63) && (nLocal12 = (unsigned char)(((unsigned char*)((void*)nLocal4))[2] - 128), nLocal12 <= 63))
                {
                    pLocal1->n00 = (unsigned short)(nLocal6 << 12 | nLocal11 << 6 | nLocal12);
                    pLocal1 = (Object_14340AFD0_3*)(&pLocal1->n02);
                    nLocal4 += 3;
                    continue;
                }
            }
            else
            {
                if (nLocal6 >= 192 && (long long)((char*)pLocal7 - nLocal4) >= 2 && (nLocal11 = (unsigned char)(((unsigned char*)((void*)nLocal4))[1] - 128), nLocal11 <= 63))
                {
                    pLocal1->n00 = (unsigned short)((nLocal6 & 31) << 6 | nLocal11);
                    pLocal1 = (Object_14340AFD0_3*)(&pLocal1->n02);
                    nLocal4 += 2;
                    continue;
                }
            }
            if (nArg6 < 0)
            {
                pArg8->n00 = 10;
                return 0;
            }
            else
            {
                ++nLocal4;
                sub_000000014340BD30(&nLocal4, pLocal7, nLocal6);
                ++nLocal5;
                if (nArg6 <= 0xFFFF)
                {
                    pLocal1->n00 = *(unsigned short*)&nArg6;
                    pLocal1 = (Object_14340AFD0_3*)(&pLocal1->n02);
                }
                else
                {
                    pLocal1->n00 = (unsigned short)((nArg6 >> 10) + 0xD7C0);
                    pLocal1 = (Object_14340AFD0_3*)(&pLocal1->n02);
                    if (pLocal1 < pLocal2)
                    {
                        pLocal1->n00 = (unsigned short)(nArg6 & 1023 | 0xDC00);
                        pLocal1 = (Object_14340AFD0_3*)(&pLocal1->n02);
                    }
                    else
                    {
                        ++nLocal3;
                        break;
                    }
                }
            }
        }
    }
    while ((void*)nLocal4 < pLocal7)
    {
        nLocal6 = ((Object_14340AFD0_2*)nLocal4)->n00;
        if (nLocal6 <= 127)
        {
            ++nLocal3;
            ++nLocal4;
        }
        else
        {
            if (nLocal6 >= 224)
            {
                if (nLocal6 <= 239 && (long long)((char*)pLocal7 - nLocal4) >= 3 && (unsigned char)(((unsigned char*)((void*)nLocal4))[1] - 128) <= 63 && (unsigned char)(((unsigned char*)((void*)nLocal4))[2] - 128) <= 63)
                {
                    ++nLocal3;
                    nLocal4 += 3;
                    continue;
                }
            }
            else
            {
                if (nLocal6 >= 192 && (long long)((char*)pLocal7 - nLocal4) >= 2 && (unsigned char)(((unsigned char*)((void*)nLocal4))[1] - 128) <= 63)
                {
                    ++nLocal3;
                    nLocal4 += 2;
                    continue;
                }
            }
            if (nArg6 < 0)
            {
                pArg8->n00 = 10;
                return 0;
            }
            else
            {
                ++nLocal4;
                sub_000000014340BD30(&nLocal4, pLocal7, nLocal6);
                ++nLocal5;
                nLocal3 += (unsigned int)nLocal6 <= 0xFFFF ? 1 : 2;
            }
        }
    }
    if (pArg7)
    {
        pArg7->n00 = nLocal5;
    }
    nLocal3 += (int)((long long)((char*)pLocal1 - (char*)pArg1) >> 1);
    if (pArg3)
    {
        pArg3->n00 = nLocal3;
    }
    sub_00000001434064F0((short*)pArg1, nArg2, nLocal3, (int*)pArg8);
    return pArg1;
}
