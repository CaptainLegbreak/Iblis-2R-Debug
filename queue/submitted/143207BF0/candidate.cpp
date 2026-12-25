// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_1431FD090;
struct Object_143201400;
struct Object_143207BF0;
struct Object_143207BF0_1;
struct Object_143207BF0_2;
struct Object_143207BF0_3;
struct Object_143207BF0_4;
struct Object_143207BF0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x8C];
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
};
struct Object_143207BF0_1
{
    char _unk0x00[0x1D8];
    unsigned short n1D8;                // 0x1D8
    char _unk0x1DA[0x16];
    unsigned int n1F0;                  // 0x1F0
    char _unk0x1F4[0x4];
    void* p1F8;                         // 0x1F8
};
struct Object_143207BF0_2
{
    void* _unk0x00[2];
};
struct Object_143207BF0_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    unsigned int n04;                   // 0x04
    void* p08;                          // 0x08
};
struct Object_143207BF0_4
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
int sub_0000000143201310(void*, unsigned int);   // 0x0000000143201310
int sub_0000000143201400(Object_143201400*, void*, int);   // 0x0000000143201400

// 0x0000000143207BF0
int sub_0000000143207BF0(Object_143207BF0* pArg1, unsigned int nArg2, Object_143207BF0_4* pArg3)
{
    int nLocal1 = 6;
    if (pArg3 && pArg1 && pArg1->n08 & 8)
    {
        Object_143207BF0_1* pLocal2 = (Object_143207BF0_1*)pArg1;
        if (pLocal2->n1D8 != 1)
        {
            return 8;
        }
        if (nArg2 > 0x8000 && nArg2 - 0x8000 < pLocal2->n1F0)
        {
            Object_143207BF0_3* pLocal3 = (Object_143207BF0_3*)((Object_143207BF0_2*)pLocal2->p1F8 + (nArg2 - 0x8000));
            void* pLocal5;
            void* pLocal4;
            if (pLocal3->n00 > 0 && !pLocal3->p08 && ((pLocal4 = pArg1->p98, pLocal5 = pArg1->pA0, pLocal3->p08 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal4, 1, 0, pLocal3->n00, 0, &nLocal1), nLocal1) || (nLocal1 = sub_0000000143201310(pLocal5, pLocal3->n04), nLocal1) || (nLocal1 = sub_0000000143201400((Object_143201400*)pLocal5, pLocal3->p08, pLocal3->n00), nLocal1)))
            {
                do
                {
                    sub_00000001431FD090((Object_1431FD090*)pLocal4, pLocal3->p08);
                    pLocal3->p08 = 0;
                } while (false);
                pLocal3->n00 = 0;
            }
            pArg3->p00 = pLocal3->p08;
            pArg3->n08 = pLocal3->n00;
            nLocal1 = 0;
        }
    }
    return nLocal1;
}
