// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_1431FD090;
struct Object_143201310;
struct Object_143201400;
struct Object_143264A40;
struct Object_14325F930;
struct Object_14325F930_1;
struct Object_14325F930_2;
struct Object_14325F930_3;
struct Object_14325F930
{
    char _unk0x00[0x98];
    void* p98;                          // 0x98
    char _unk0xA0[0x130];
    unsigned short n1D0;                // 0x1D0
    char _unk0x1D2[0x16];
    void* p1E8;                         // 0x1E8
    char _unk0x1F0[0x10];
    void* p200;                         // 0x200
};
struct Object_14325F930_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x2];
    unsigned int n0C;                   // 0x0C
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_14325F930_2
{
    long long _unk0x00[3];
};
struct Object_14325F930_3
{
    void* p00;                          // 0x00
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
int sub_0000000143201310(Object_143201310*, unsigned int);   // 0x0000000143201310
int sub_0000000143201400(Object_143201400*, void*, int);   // 0x0000000143201400
void sub_0000000143264910(void*, void*);   // 0x0000000143264910
void* sub_0000000143264A40(Object_143264A40*, FT_MemoryRec_FT*);   // 0x0000000143264A40

// 0x000000014325F930
int sub_000000014325F930(Object_14325F930* pArg1, unsigned short nArg2, Object_14325F930_3* pArg3)
{
    void* pLocal2 = pArg1->p98;
    int nLocal1 = 0;
    void* pLocal3 = 0;
    int nLocal4 = -1;
    int nLocal5 = -1;
    int nLocal6 = -1;
    int nLocal7 = -1;
    int nLocal8 = -1;
    unsigned char nLocal9 = 0;
    do
    {
    } while (false);
    Object_14325F930_1* pLocal10 = (Object_14325F930_1*)pArg1->p1E8;
    unsigned short nLocal11 = 0;
    for (; nLocal11 < pArg1->n1D0; ++nLocal11, pLocal10 = (Object_14325F930_1*)(&pLocal10->n18))
    {
        if (pLocal10->n06 == nArg2 && pLocal10->n08 > 0)
        {
            switch ((int)pLocal10->n00)
            {
            case 0:
            case 2:
            {
                nLocal8 = nLocal11;
                break;
            }
            case 1:
            {
                if (!pLocal10->n04)
                {
                    nLocal6 = nLocal11;
                }
                else
                {
                    if (!pLocal10->n02)
                    {
                        nLocal5 = nLocal11;
                    }
                }
                break;
            }
            case 3:
            {
                if (nLocal7 == -1 || (pLocal10->n04 & 1023) == 9)
                {
                    switch ((int)pLocal10->n02)
                    {
                    case 0:
                    case 1:
                    case 10:
                    {
                        nLocal9 = (pLocal10->n04 & 1023) == 9 ? true : false;
                        nLocal7 = nLocal11;
                    }
                    }
                }
            }
            }
        }
    }
    nLocal4 = nLocal5;
    if (nLocal6 >= 0)
    {
        nLocal4 = nLocal6;
    }
    void* pLocal12 = 0;
    if (nLocal7 >= 0 && (nLocal4 < 0 || nLocal9))
    {
        pLocal10 = (Object_14325F930_1*)((Object_14325F930_2*)pArg1->p1E8 + nLocal7);
        switch ((int)pLocal10->n02)
        {
        case 0:
        case 1:
        {
            pLocal12 = (void*)sub_0000000143264910;
            break;
        }
        case 10:
        {
            pLocal12 = (void*)sub_0000000143264910;
        }
        }
    }
    else
    {
        if (nLocal4 >= 0)
        {
            pLocal10 = (Object_14325F930_1*)((Object_14325F930_2*)pArg1->p1E8 + nLocal4);
            pLocal12 = (void*)sub_0000000143264A40;
        }
        else
        {
            if (nLocal8 >= 0)
            {
                pLocal10 = (Object_14325F930_1*)((Object_14325F930_2*)pArg1->p1E8 + nLocal8);
                pLocal12 = (void*)sub_0000000143264910;
            }
        }
    }
    if (pLocal10 && pLocal12)
    {
        void* pLocal13;
        if (!pLocal10->p10 && ((pLocal13 = pArg1->p200, pLocal10->p10 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal2, 1, 0, pLocal10->n08, 0, &nLocal1), nLocal1) || (nLocal1 = sub_0000000143201310((Object_143201310*)pLocal13, pLocal10->n0C), nLocal1) || (nLocal1 = sub_0000000143201400((Object_143201400*)pLocal13, pLocal10->p10, pLocal10->n08), nLocal1)))
        {
            do
            {
                sub_00000001431FD090((Object_1431FD090*)pLocal2, pLocal10->p10);
                pLocal10->p10 = 0;
            } while (false);
            pLocal10->n08 = 0;
            pLocal3 = 0;
        }
        else
        {
            pLocal3 = ((void* (*)(void*, void*))pLocal12)(pLocal10, pLocal2);
        }
    }
    pArg3->p00 = pLocal3;
    return nLocal1;
}
