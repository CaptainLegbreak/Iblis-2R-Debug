// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_1431FD090;
struct Object_143201310;
struct Object_143201400;
struct Object_1432079E0;
struct Object_1432079E0_1;
struct Object_1432079E0_2;
struct Object_1432079E0_3;
struct Object_1432079E0_4;
struct Object_1432079E0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x8C];
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
};
struct Object_1432079E0_1
{
    char _unk0x00[0x1D0];
    unsigned short n1D0;                // 0x1D0
    char _unk0x1D2[0x16];
    void* p1E8;                         // 0x1E8
};
struct Object_1432079E0_2
{
    long long _unk0x00[3];
};
struct Object_1432079E0_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x2];
    unsigned int n0C;                   // 0x0C
    void* p10;                          // 0x10
};
struct Object_1432079E0_4
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    void* p08;                          // 0x08
    int n10;                            // 0x10
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
int sub_0000000143201310(Object_143201310*, unsigned int);   // 0x0000000143201310
int sub_0000000143201400(Object_143201400*, void*, int);   // 0x0000000143201400

// 0x00000001432079E0
int sub_00000001432079E0(Object_1432079E0* pArg1, unsigned int nArg2, Object_1432079E0_4* pArg3)
{
    int nLocal1 = 6;
    Object_1432079E0_1* pLocal2;
    if (pArg3 && pArg1 && pArg1->n08 & 8 && (pLocal2 = (Object_1432079E0_1*)pArg1, nArg2 < (unsigned int)pLocal2->n1D0))
    {
        Object_1432079E0_3* pLocal3 = (Object_1432079E0_3*)((Object_1432079E0_2*)pLocal2->p1E8 + nArg2);
        void* pLocal5;
        void* pLocal4;
        if (pLocal3->n08 > 0 && !pLocal3->p10 && ((pLocal4 = pArg1->p98, pLocal5 = pArg1->pA0, pLocal3->p10 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal4, 1, 0, pLocal3->n08, 0, &nLocal1), nLocal1) || (nLocal1 = sub_0000000143201310((Object_143201310*)pLocal5, pLocal3->n0C), nLocal1) || (nLocal1 = sub_0000000143201400((Object_143201400*)pLocal5, pLocal3->p10, pLocal3->n08), nLocal1)))
        {
            do
            {
                sub_00000001431FD090((Object_1431FD090*)pLocal4, pLocal3->p10);
                pLocal3->p10 = 0;
            } while (false);
            pLocal3->n08 = 0;
        }
        pArg3->n00 = pLocal3->n00;
        pArg3->n02 = pLocal3->n02;
        pArg3->n04 = pLocal3->n04;
        pArg3->n06 = pLocal3->n06;
        pArg3->p08 = pLocal3->p10;
        pArg3->n10 = pLocal3->n08;
        nLocal1 = 0;
    }
    return nLocal1;
}
