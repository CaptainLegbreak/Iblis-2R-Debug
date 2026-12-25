// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct FT_MemoryRec_FT FT_MemoryRec_FT;
typedef struct Object_1431FD090 Object_1431FD090;
typedef struct Object_143201400 Object_143201400;
typedef struct Object_143201610 Object_143201610;
typedef struct Object_1432017C0 Object_1432017C0;
typedef struct Object_143201980 Object_143201980;
typedef struct Object_143201CD0 Object_143201CD0;
typedef struct Object_143201CD0_1 Object_143201CD0_1;
typedef struct Object_143201D90 Object_143201D90;
typedef struct Object_143201D90_1 Object_143201D90_1;
typedef struct Object_14326DEF0 Object_14326DEF0;
typedef struct Object_14326DEF0_1 Object_14326DEF0_1;
typedef struct Object_14326DEF0_2 Object_14326DEF0_2;
struct Object_14326DEF0
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_14326DEF0_1
{
    char _unk0x00[0x174];
    unsigned short n174;                // 0x174
    char _unk0x176[0x1E2];
    unsigned char n358;                 // 0x358
};
struct Object_14326DEF0_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
void* sub_00000001432013E0(void*);   // 0x00000001432013E0
int sub_0000000143201400(Object_143201400*, void*, int);   // 0x0000000143201400
int sub_0000000143201610(Object_143201610*, unsigned int);   // 0x0000000143201610
void FT_Stream_ExitFrame(Object_1432017C0*);   // 0x00000001432017C0
unsigned short sub_0000000143201980(Object_143201980*);   // 0x0000000143201980
unsigned char sub_0000000143201CD0(Object_143201CD0_1*, Object_143201CD0*);   // 0x0000000143201CD0
short sub_0000000143201D90(Object_143201D90_1*, Object_143201D90*);   // 0x0000000143201D90

// 0x000000014326DEF0
int sub_000000014326DEF0(Object_14326DEF0_1* pArg1, Object_14326DEF0* pArg2, unsigned int nArg3)
{
    void* pLocal1 = pArg2->p30;
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    int nLocal5;
    int nLocal4 = (unsigned short)sub_0000000143201D90((Object_143201D90_1*)pArg2, (Object_143201D90*)(&nLocal5));
    if (nLocal5)
    {
    }
    else
    {
        if (nLocal4 > pArg1->n174)
        {
            nLocal5 = 3;
        }
        else
        {
            pLocal2 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal1, 2, 0, nLocal4, 0, &nLocal5);
            if (nLocal5 || (nLocal5 = sub_0000000143201610((Object_143201610*)pArg2, nLocal4 << 1), nLocal5))
            {
            }
            else
            {
                int nLocal6 = 0;
                for (; nLocal6 < nLocal4; ++nLocal6)
                {
                    ((unsigned short*)pLocal2)[nLocal6] = sub_0000000143201980((Object_143201980*)pArg2);
                }
                FT_Stream_ExitFrame((Object_1432017C0*)pArg2);
                unsigned short nLocal7 = 0;
                int nLocal8 = 0;
                for (; nLocal8 < nLocal4; ++nLocal8)
                {
                    int nLocal9 = ((unsigned short*)pLocal2)[nLocal8];
                    if (nLocal9 >= 258 && (nLocal9 -= 257, nLocal9 > nLocal7))
                    {
                        nLocal7 = *(unsigned short*)((char*)&nLocal9 + 0);
                    }
                }
                pLocal3 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal1, 8, 0, nLocal7, 0, &nLocal5);
                if (nLocal5)
                {
                }
                else
                {
                    unsigned short nLocal10 = 0;
                    for (; nLocal10 < nLocal7; ++nLocal10)
                    {
                        unsigned int nLocal11;
                        if ((unsigned int)(long long)sub_00000001432013E0(pArg2) >= nArg3)
                        {
                            break;
                        }
                        else
                        {
                            do
                            {
                            } while (false);
                            nLocal11 = sub_0000000143201CD0((Object_143201CD0_1*)pArg2, (Object_143201CD0*)(&nLocal5));
                            if (nLocal5)
                            {
                                goto L_326E30B;
                            }
                        }
                        if (nLocal11 > nArg3 || (unsigned int)(long long)sub_00000001432013E0(pArg2) > nArg3 - nLocal11)
                        {
                            int nLocal12 = nArg3 - (int)(long long)sub_00000001432013E0(pArg2);
                            do
                            {
                            } while (false);
                            nLocal11 = nLocal12 < 0 ? 0 : (unsigned int)nLocal12;
                        }
                        ((long long*)pLocal3)[(unsigned int)nLocal10] = (long long)ft_mem_realloc((FT_MemoryRec_FT*)pLocal1, 1, 0, nLocal11 + 1, 0, &nLocal5);
                        if (nLocal5 || (nLocal5 = sub_0000000143201400((Object_143201400*)pArg2, (void*)((long long*)pLocal3)[(unsigned int)nLocal10], nLocal11), nLocal5))
                        {
                            goto L_326E30B;
                        }
                        ((unsigned char*)((void*)((long long*)pLocal3)[(unsigned int)nLocal10]))[nLocal11] = 0;
                    }
                    if (nLocal10 < nLocal7)
                    {
                        do
                        {
                        } while (false);
                        for (; nLocal10 < nLocal7; ++nLocal10)
                        {
                            ((long long*)pLocal3)[(unsigned int)nLocal10] = (long long)ft_mem_realloc((FT_MemoryRec_FT*)pLocal1, 1, 0, 1, 0, &nLocal5);
                            if (nLocal5)
                            {
                                goto L_326E30B;
                            }
                            else
                            {
                                ((unsigned char*)((void*)((long long*)pLocal3)[(unsigned int)nLocal10]))[0] = 0;
                            }
                        }
                    }
                    Object_14326DEF0_2* pLocal13 = (Object_14326DEF0_2*)(&pArg1->n358);
                    pLocal13->n00 = *(unsigned short*)((char*)&nLocal4 + 0);
                    pLocal13->n02 = nLocal7;
                    pLocal13->p08 = pLocal2;
                    pLocal13->p10 = pLocal3;
                    return 0;
L_326E30B:;
                    unsigned short nLocal14 = 0;
                    for (; nLocal14 < nLocal7; ++nLocal14)
                    {
                        do
                        {
                            sub_00000001431FD090((Object_1431FD090*)pLocal1, (void*)((long long*)pLocal3)[(unsigned int)nLocal14]);
                            ((long long*)pLocal3)[(unsigned int)nLocal14] = 0;
                        } while (false);
                    }
                }
            }
            do
            {
                sub_00000001431FD090((Object_1431FD090*)pLocal1, pLocal3);
                pLocal3 = 0;
            } while (false);
            do
            {
                sub_00000001431FD090((Object_1431FD090*)pLocal1, pLocal2);
                pLocal2 = 0;
            } while (false);
        }
    }
    return nLocal5;
}
