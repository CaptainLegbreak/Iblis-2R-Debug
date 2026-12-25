// iblis: lang:c
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
typedef unsigned char bool;
typedef struct FT_MemoryRec_FT FT_MemoryRec_FT;
typedef struct Object_143201310 Object_143201310;
typedef struct Object_143219E20 Object_143219E20;
typedef struct Object_143219E20_1 Object_143219E20_1;
typedef struct Object_143219E20_2 Object_143219E20_2;
typedef struct Object_143219E20_3 Object_143219E20_3;
typedef struct Object_143219E20_4 Object_143219E20_4;

struct Object_143219E20
{
    char _unk0x00[0xA0];
    void* pA0;                          // 0xA0
};
struct Object_143219E20_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_143219E20_2
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_143219E20_3
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_143219E20_4
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x14];
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
int sub_0000000143201310(Object_143201310*, unsigned int);   // 0x0000000143201310
bool sub_0000000143201CD0(void*, void*);   // 0x0000000143201CD0
short sub_0000000143201D90(void*, void*);   // 0x0000000143201D90

// 0x0000000143219E20
int sub_0000000143219E20(Object_143219E20* pArg1, unsigned int nArg2, Object_143219E20_2* pArg3, Object_143219E20_3* pArg4)
{
    Object_143219E20_1* pLocal2 = (Object_143219E20_1*)pArg1->pA0;
    void* pLocal3 = pLocal2->p30;
    int nLocal1 = sub_0000000143201310((Object_143201310*)pLocal2, nArg2);
    unsigned short nLocal4;
    if (nLocal1 || (nLocal4 = (unsigned short)sub_0000000143201D90(pLocal2, &nLocal1), nLocal1) || (pArg3->n00 = (unsigned short)sub_0000000143201D90(pLocal2, &nLocal1), nLocal1))
    {
    }
    else
    {
        if (nLocal4 & 0xFFC0)
        {
            do
            {
            } while (0);
            nLocal1 = 8;
        }
        else
        {
            unsigned int nLocal5 = ((nLocal4 & 48) >> 4) + 1;
            int nLocal6 = (nLocal4 & 15) + 1;
            int nLocal8 = (1 << nLocal6) - 1;
            pArg3->p10 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal3, 4, 0, pArg3->n00, 0, &nLocal1);
            if (nLocal1)
            {
            }
            else
            {
                pArg3->p08 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal3, 4, 0, pArg3->n00, 0, &nLocal1);
                if (nLocal1)
                {
                }
                else
                {
                    unsigned int nLocal9 = 0;
                    for (; nLocal9 < pArg3->n00; ++nLocal9)
                    {
                        unsigned int nLocal10 = 0;
                        unsigned int nLocal11 = 0;
                        for (; nLocal11 < nLocal5; ++nLocal11)
                        {
                            unsigned char nLocal12 = (unsigned char)sub_0000000143201CD0(pLocal2, &nLocal1);
                            if (nLocal1)
                            {
                                goto L_321A0C9;
                            }
                            nLocal10 = nLocal10 << 8 | nLocal12;
                        }
                        unsigned int nLocal13 = nLocal10 >> nLocal6;
                        if (nLocal13 >= pArg4->n00)
                        {
                            do
                            {
                            } while (0);
                            nLocal1 = 8;
                            break;
                        }
                        ((int*)pArg3->p08)[nLocal9] = nLocal13;
                        unsigned int nLocal14 = nLocal10 & nLocal8;
                        if (nLocal14 >= ((Object_143219E20_4*)pArg4->p08)[nLocal13].n00)
                        {
                            do
                            {
                            } while (0);
                            nLocal1 = 8;
                            break;
                        }
                        ((int*)pArg3->p10)[nLocal9] = nLocal14;
                    }
                }
            }
        }
    }
L_321A0C9:;
    return nLocal1;
}
