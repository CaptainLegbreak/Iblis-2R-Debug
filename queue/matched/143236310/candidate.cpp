// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_143236310;
struct Object_143236310_1;
struct Object_143236310_2;
struct Object_143236310_3;
struct Object_143236310_4;
struct Object_143236310
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_143236310_1
{
    Object_143236310* p00;              // 0x00
    char _unk0x08[0x8];
    unsigned int n10;                   // 0x10
    char _unk0x14[0x8];
    unsigned int n1C;                   // 0x1C
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_143236310_2
{
    void* p00;                          // 0x00
};
struct Object_143236310_3
{
    void* p00;                          // 0x00
};
struct Object_143236310_4
{
    int n00;                            // 0x00
};

void* sub_00000001431FCDB0(void*, int, void*);   // 0x00000001431FCDB0
void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
int sub_0000000143235F80(void*);   // 0x0000000143235F80
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143236310
int sub_0000000143236310(Object_143236310_1* pArg1, Object_143236310_2* pArg2, Object_143236310_3* pArg3, Object_143236310_4* pArg4)
{
    int nLocal1 = 0;
    void* pLocal2 = pArg1->p00->p30;
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    pArg2->p00 = 0;
    if (!pArg1->p20 && (nLocal1 = sub_0000000143235F80(pArg1), nLocal1))
    {
    }
    else
    {
        int nLocal5 = pArg1->n1C + pArg1->n10;
        if (pArg1->n10 > 0 && (pLocal3 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal2, 8, 0, pArg1->n10 + 1, 0, &nLocal1), !nLocal1) && (!pArg3 || (pLocal4 = sub_00000001431FCDB0(pLocal2, nLocal5, &nLocal1), !nLocal1)))
        {
            unsigned int nLocal6 = 0;
            void* pLocal7 = pArg1->p28;
            unsigned int nLocal8 = ((int*)pArg1->p20)[0] - 1;
            if (nLocal8)
            {
                do
                {
                } while (false);
                nLocal8 = 0;
            }
            if (!pArg3)
            {
                ((long long*)pLocal3)[0] = (long long)(&((char*)pLocal7)[nLocal8]);
            }
            else
            {
                ((long long*)pLocal3)[0] = (long long)(&((char*)pLocal4)[nLocal8]);
            }
            unsigned int nLocal9 = 1;
            for (; nLocal9 <= pArg1->n10; ++nLocal9)
            {
                unsigned int nLocal10 = ((int*)pArg1->p20)[nLocal9] - 1;
                if (nLocal10 < nLocal8)
                {
                    nLocal10 = nLocal8;
                }
                else
                {
                    if (nLocal10 > pArg1->n1C)
                    {
                        nLocal10 = pArg1->n1C;
                    }
                }
                if (!pArg3)
                {
                    ((long long*)pLocal3)[nLocal9] = (long long)(&((char*)pLocal7)[nLocal10]);
                }
                else
                {
                    ((long long*)pLocal3)[nLocal9] = (long long)((char*)(&((char*)pLocal4)[nLocal10]) + nLocal6);
                    if (nLocal10 != nLocal8)
                    {
                        memcpy((void*)((long long*)pLocal3)[nLocal9 - 1], &((char*)pLocal7)[nLocal8], ((long long*)pLocal3)[nLocal9] - ((long long*)pLocal3)[nLocal9 - 1]);
                        ((unsigned char*)((void*)((long long*)pLocal3)[nLocal9]))[0] = 0;
                        ++((long long*)pLocal3)[nLocal9];
                        ++nLocal6;
                    }
                }
                nLocal8 = nLocal10;
            }
            pArg2->p00 = pLocal3;
            if (pArg3)
            {
                pArg3->p00 = pLocal4;
            }
            if (pArg4)
            {
                pArg4->n00 = nLocal5;
            }
        }
    }
    return nLocal1;
}
