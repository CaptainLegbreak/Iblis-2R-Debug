// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_143408960 Object_143408960;
typedef struct Object_143408960_1 Object_143408960_1;
typedef struct Object_143408960_2 Object_143408960_2;
typedef struct Object_143408960_3 Object_143408960_3;
typedef struct Object_143408960_4 Object_143408960_4;
struct Object_143408960
{
    int n00;                            // 0x00
};
struct Object_143408960_1
{
    int n00;                            // 0x00
};
struct Object_143408960_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143408960_3
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143408960_4
{
    int n00;                            // 0x00
};

int sub_00000001434064F0(short*, int, int, int*);   // 0x00000001434064F0
int sub_000000014340BA10(unsigned char**, int);   // 0x000000014340BA10
int sub_000000014340BD30(void*, void*, int);   // 0x000000014340BD30
bool sub_000000014340D4A0(int);   // 0x000000014340D4A0

// 0x0000000143408960
void* sub_0000000143408960(void* pArg1, int nArg2, Object_143408960_4* pArg3, void* pArg4, int nArg5, int nArg6, Object_143408960_1* pArg7, Object_143408960* pArg8)
{
    Object_143408960_3* pLocal1 = (Object_143408960_3*)pArg1;
    void* pLocal2 = (short*)pArg1 + nArg2;
    int nLocal3 = 0;
    unsigned long long nLocal4 = (unsigned long long)pArg4;
    if (pArg8 == 0 || (char)sub_000000014340D4A0(pArg8->n00))
    {
        return 0;
    }
    if ((pArg4 == 0 && nArg5) || nArg5 < -1 || nArg2 < 0 || (pArg1 == 0 && nArg2 > 0) || nArg6 > 0x10FFFF || (nArg6 & 0xFFFFF800) == 0xD800)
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
    unsigned char nLocal8;
    unsigned char nLocal7;
    if (nArg5 < 0)
    {
        while ((nLocal6 = ((Object_143408960_2*)nLocal4)->n00, nLocal6) && pLocal1 < pLocal2)
        {
            if (nLocal6 <= 127)
            {
                pLocal1->n00 = *(unsigned short*)((char*)&nLocal6 + 0);
                pLocal1 = (Object_143408960_3*)(&pLocal1->n02);
                ++nLocal4;
            }
            else
            {
                if (nLocal6 > 224)
                {
                    if (nLocal6 <= 236 && (nLocal7 = (unsigned char)(((unsigned char*)((void*)nLocal4))[1] - 128), nLocal7 <= 63) && (nLocal8 = (unsigned char)(((unsigned char*)((void*)nLocal4))[2] - 128), nLocal8 <= 63))
                    {
                        pLocal1->n00 = (unsigned short)(nLocal6 << 12 | nLocal7 << 6 | nLocal8);
                        pLocal1 = (Object_143408960_3*)(&pLocal1->n02);
                        nLocal4 += 3;
                        continue;
                    }
                }
                else
                {
                    if (nLocal6 < 224 && nLocal6 >= 194 && (nLocal7 = (unsigned char)(((unsigned char*)((void*)nLocal4))[1] - 128), nLocal7 <= 63))
                    {
                        pLocal1->n00 = (unsigned short)((nLocal6 & 31) << 6 | nLocal7);
                        pLocal1 = (Object_143408960_3*)(&pLocal1->n02);
                        nLocal4 += 2;
                        continue;
                    }
                }
                ++nLocal4;
                nLocal6 = sub_000000014340BA10((unsigned char**)(&nLocal4), nLocal6);
                if (nLocal6 < 0 && (++nLocal5, nLocal6 = nArg6, nLocal6 < 0))
                {
                    pArg8->n00 = 10;
                    return 0;
                }
                else
                {
                    if (nLocal6 <= 0xFFFF)
                    {
                        pLocal1->n00 = *(unsigned short*)((char*)&nLocal6 + 0);
                        pLocal1 = (Object_143408960_3*)(&pLocal1->n02);
                    }
                    else
                    {
                        pLocal1->n00 = (unsigned short)((nLocal6 >> 10) + 0xD7C0);
                        pLocal1 = (Object_143408960_3*)(&pLocal1->n02);
                        if (pLocal1 < pLocal2)
                        {
                            pLocal1->n00 = (unsigned short)(nLocal6 & 1023 | 0xDC00);
                            pLocal1 = (Object_143408960_3*)(&pLocal1->n02);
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
        while ((nLocal6 = ((Object_143408960_2*)nLocal4)->n00, nLocal6))
        {
            if (nLocal6 <= 127)
            {
                ++nLocal3;
                ++nLocal4;
            }
            else
            {
                if (nLocal6 > 224)
                {
                    if (nLocal6 <= 236 && (unsigned char)(((unsigned char*)((void*)nLocal4))[1] - 128) <= 63 && (unsigned char)(((unsigned char*)((void*)nLocal4))[2] - 128) <= 63)
                    {
                        ++nLocal3;
                        nLocal4 += 3;
                        continue;
                    }
                }
                else
                {
                    if (nLocal6 < 224 && nLocal6 >= 194 && (unsigned char)(((unsigned char*)((void*)nLocal4))[1] - 128) <= 63)
                    {
                        ++nLocal3;
                        nLocal4 += 2;
                        continue;
                    }
                }
                ++nLocal4;
                nLocal6 = sub_000000014340BA10((unsigned char**)(&nLocal4), nLocal6);
                if (nLocal6 < 0 && (++nLocal5, nLocal6 = nArg6, nLocal6 < 0))
                {
                    pArg8->n00 = 10;
                    return 0;
                }
                nLocal3 += (unsigned int)nLocal6 <= 0xFFFF ? 1 : 2;
            }
        }
    }
    else
    {
        void* pLocal9 = (void*)(nLocal4 + (long long)nArg5);
        for (;;)
        {
            int nLocal10 = (int)((long long)((char*)pLocal2 - (char*)pLocal1) >> 1);
            if (nLocal10 > (nArg5 = (int)((long long)((char*)pLocal9 - nLocal4) / 3)))
            {
                nLocal10 = nArg5;
            }
            if (nLocal10 < 3)
            {
                break;
            }
            do
            {
                nLocal6 = ((Object_143408960_2*)nLocal4)->n00;
                if (nLocal6 <= 127)
                {
                    pLocal1->n00 = *(unsigned short*)((char*)&nLocal6 + 0);
                    pLocal1 = (Object_143408960_3*)(&pLocal1->n02);
                    ++nLocal4;
                }
                else
                {
                    if (nLocal6 > 224)
                    {
                        if (nLocal6 <= 236 && (nLocal7 = (unsigned char)(((unsigned char*)((void*)nLocal4))[1] - 128), nLocal7 <= 63) && (nLocal8 = (unsigned char)(((unsigned char*)((void*)nLocal4))[2] - 128), nLocal8 <= 63))
                        {
                            pLocal1->n00 = (unsigned short)(nLocal6 << 12 | nLocal7 << 6 | nLocal8);
                            pLocal1 = (Object_143408960_3*)(&pLocal1->n02);
                            nLocal4 += 3;
                            goto L_340912C;
                        }
                    }
                    else
                    {
                        if (nLocal6 < 224 && nLocal6 >= 194 && (nLocal7 = (unsigned char)(((unsigned char*)((void*)nLocal4))[1] - 128), nLocal7 <= 63))
                        {
                            pLocal1->n00 = (unsigned short)((nLocal6 & 31) << 6 | nLocal7);
                            pLocal1 = (Object_143408960_3*)(&pLocal1->n02);
                            nLocal4 += 2;
                            goto L_340912C;
                        }
                    }
                    if ((nLocal6 >= 240 || nArg6 > 0xFFFF) && (--nLocal10, nLocal10 == 0))
                    {
                        break;
                    }
                    ++nLocal4;
                    nLocal6 = sub_000000014340BD30(&nLocal4, pLocal9, nLocal6);
                    if (nLocal6 < 0 && (++nLocal5, nLocal6 = nArg6, nLocal6 < 0))
                    {
                        pArg8->n00 = 10;
                        return 0;
                    }
                    else
                    {
                        if (nLocal6 <= 0xFFFF)
                        {
                            pLocal1->n00 = *(unsigned short*)((char*)&nLocal6 + 0);
                            pLocal1 = (Object_143408960_3*)(&pLocal1->n02);
                        }
                        else
                        {
                            pLocal1->n00 = (unsigned short)((nLocal6 >> 10) + 0xD7C0);
                            pLocal1 = (Object_143408960_3*)(&pLocal1->n02);
                            pLocal1->n00 = (unsigned short)(nLocal6 & 1023 | 0xDC00);
                            pLocal1 = (Object_143408960_3*)(&pLocal1->n02);
                        }
                    }
                }
L_340912C:;
                --nLocal10;
            } while (nLocal10 > 0);
        }
        while ((void*)nLocal4 < pLocal9 && pLocal1 < pLocal2)
        {
            nLocal6 = ((Object_143408960_2*)nLocal4)->n00;
            if (nLocal6 <= 127)
            {
                pLocal1->n00 = *(unsigned short*)((char*)&nLocal6 + 0);
                pLocal1 = (Object_143408960_3*)(&pLocal1->n02);
                ++nLocal4;
            }
            else
            {
                if (nLocal6 > 224)
                {
                    if (nLocal6 <= 236 && (long long)((char*)pLocal9 - nLocal4) >= 3 && (nLocal7 = (unsigned char)(((unsigned char*)((void*)nLocal4))[1] - 128), nLocal7 <= 63) && (nLocal8 = (unsigned char)(((unsigned char*)((void*)nLocal4))[2] - 128), nLocal8 <= 63))
                    {
                        pLocal1->n00 = (unsigned short)(nLocal6 << 12 | nLocal7 << 6 | nLocal8);
                        pLocal1 = (Object_143408960_3*)(&pLocal1->n02);
                        nLocal4 += 3;
                        continue;
                    }
                }
                else
                {
                    if (nLocal6 < 224 && nLocal6 >= 194 && (long long)((char*)pLocal9 - nLocal4) >= 2 && (nLocal7 = (unsigned char)(((unsigned char*)((void*)nLocal4))[1] - 128), nLocal7 <= 63))
                    {
                        pLocal1->n00 = (unsigned short)((nLocal6 & 31) << 6 | nLocal7);
                        pLocal1 = (Object_143408960_3*)(&pLocal1->n02);
                        nLocal4 += 2;
                        continue;
                    }
                }
                ++nLocal4;
                nLocal6 = sub_000000014340BD30(&nLocal4, pLocal9, nLocal6);
                if (nLocal6 < 0 && (++nLocal5, nLocal6 = nArg6, nLocal6 < 0))
                {
                    pArg8->n00 = 10;
                    return 0;
                }
                else
                {
                    if (nLocal6 <= 0xFFFF)
                    {
                        pLocal1->n00 = *(unsigned short*)((char*)&nLocal6 + 0);
                        pLocal1 = (Object_143408960_3*)(&pLocal1->n02);
                    }
                    else
                    {
                        pLocal1->n00 = (unsigned short)((nLocal6 >> 10) + 0xD7C0);
                        pLocal1 = (Object_143408960_3*)(&pLocal1->n02);
                        if (pLocal1 < pLocal2)
                        {
                            pLocal1->n00 = (unsigned short)(nLocal6 & 1023 | 0xDC00);
                            pLocal1 = (Object_143408960_3*)(&pLocal1->n02);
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
        while ((void*)nLocal4 < pLocal9)
        {
            nLocal6 = ((Object_143408960_2*)nLocal4)->n00;
            if (nLocal6 <= 127)
            {
                ++nLocal3;
                ++nLocal4;
            }
            else
            {
                if (nLocal6 > 224)
                {
                    if (nLocal6 <= 236 && (long long)((char*)pLocal9 - nLocal4) >= 3 && (unsigned char)(((unsigned char*)((void*)nLocal4))[1] - 128) <= 63 && (unsigned char)(((unsigned char*)((void*)nLocal4))[2] - 128) <= 63)
                    {
                        ++nLocal3;
                        nLocal4 += 3;
                        continue;
                    }
                }
                else
                {
                    if (nLocal6 < 224 && nLocal6 >= 194 && (long long)((char*)pLocal9 - nLocal4) >= 2 && (unsigned char)(((unsigned char*)((void*)nLocal4))[1] - 128) <= 63)
                    {
                        ++nLocal3;
                        nLocal4 += 2;
                        continue;
                    }
                }
                ++nLocal4;
                nLocal6 = sub_000000014340BD30(&nLocal4, pLocal9, nLocal6);
                if (nLocal6 < 0 && (++nLocal5, nLocal6 = nArg6, nLocal6 < 0))
                {
                    pArg8->n00 = 10;
                    return 0;
                }
                nLocal3 += (unsigned int)nLocal6 <= 0xFFFF ? 1 : 2;
            }
        }
    }
    nLocal3 += (int)((long long)((char*)pLocal1 - (char*)pArg1) >> 1);
    if (pArg7)
    {
        pArg7->n00 = nLocal5;
    }
    if (pArg3)
    {
        pArg3->n00 = nLocal3;
    }
    sub_00000001434064F0((short*)pArg1, nArg2, nLocal3, (int*)pArg8);
    return pArg1;
}
