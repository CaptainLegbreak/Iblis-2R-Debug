// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_1431FD090;
struct Object_1432573D0;
struct Object_1432573D0_1;
struct Object_1432573D0_2;
struct Object_1432573D0_3;
struct Object_1432573D0_4;
struct Object_1432573D0_5;
struct Object_1432573D0_6;
struct Object_1432573D0_7;
struct Object_1432573D0_8;
struct Object_1432573D0_9;
struct Object_1432573D0_10;
struct Object_1432573D0_11;
struct Object_1432573D0_12;
struct Object_1432573D0
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    Object_1432573D0_1* p28;            // 0x28
};
struct Object_1432573D0_2
{
    int _unk0x00[51];
};
struct Object_1432573D0_1
{
    char _unk0x00[0x8];
    Object_1432573D0_2 a08[1];
};
struct Object_1432573D0_3
{
    char _unk0x00[0xC4];
    int nC4;                            // 0xC4
};
struct Object_1432573D0_4
{
    long long _unk0x00[8];
};
struct Object_1432573D0_5
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char n20;                           // 0x20
    char n21;                           // 0x21
    char _unk0x22[0xE];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                  // 0x40
};
struct Object_1432573D0_6
{
    long long _unk0x00[16];
};
struct Object_1432573D0_7
{
    int n00;                            // 0x00
};
struct Object_1432573D0_8
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Object_1432573D0_9
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Object_1432573D0_10
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    int n38;                            // 0x38
};
struct Object_1432573D0_11
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Object_1432573D0_12
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    int n38;                            // 0x38
};

int sub_00000001431FB910(int, int, int);   // 0x00000001431FB910
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x00000001432573D0
void sub_00000001432573D0(Object_1432573D0* pArg1, int nArg2)
{
    Object_1432573D0_3* pLocal1 = (Object_1432573D0_3*)(&pArg1->p28->a08[nArg2]);
    int nLocal2 = pLocal1->nC4;
    void* pLocal3 = pArg1->p18;
    void* pLocal4 = 0;
    unsigned int nLocal5 = 0;
    void* pLocal6 = pArg1->p08;
    void* pLocal7 = &((Object_1432573D0_4*)pLocal6)[pArg1->n00];
    Object_1432573D0_5* pLocal8 = (Object_1432573D0_5*)pLocal6;
    for (; pLocal8 < pLocal7; pLocal8 = (Object_1432573D0_5*)(&pLocal8->n40))
    {
        if (pLocal8->n1C & 16)
        {
            ++nLocal5;
        }
    }
    if (!nLocal5)
    {
        return;
    }
    Object_1432573D0_6 tLocal9;
    if (nLocal5 <= 16)
    {
        pLocal4 = &tLocal9;
    }
    else
    {
        Object_1432573D0_7 tLocal10;
        pLocal4 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal3, 8, 0, nLocal5, 0, (int*)(&tLocal10));
        if (tLocal10.n00)
        {
            return;
        }
    }
    nLocal5 = 0;
    pLocal8 = (Object_1432573D0_5*)pLocal6;
    for (; pLocal8 < pLocal7; pLocal8 = (Object_1432573D0_5*)(&pLocal8->n40))
    {
        if (!(pLocal8->n1C & 16))
        {
            continue;
        }
        void* pLocal11 = (void**)pLocal4 + nLocal5;
        for (; pLocal11 > pLocal4; pLocal11 = (char*)pLocal11 - 8)
        {
            if (((Object_1432573D0_8*)((long long*)pLocal11)[-1])->n30 <= pLocal8->n30)
            {
                break;
            }
            ((long long*)pLocal11)[0] = ((long long*)pLocal11)[-1];
        }
        ((long long*)pLocal11)[0] = (long long)pLocal8;
        ++nLocal5;
    }
    pLocal8 = (Object_1432573D0_5*)pLocal6;
    for (; pLocal8 < pLocal7; pLocal8 = (Object_1432573D0_5*)(&pLocal8->n40))
    {
        if (pLocal8->n1C & 16)
        {
            continue;
        }
        if (pLocal8->n18 & 2)
        {
            if (pLocal8->n20 == 4 || pLocal8->n20 != pLocal8->n21)
            {
                continue;
            }
            if (!(pLocal8->n1C & 64) && !(pLocal8->n18 & 4))
            {
                continue;
            }
            pLocal8->n18 &= 0xFFFFFFFD;
        }
        unsigned int nLocal12 = 0;
        for (; nLocal12 < nLocal5; ++nLocal12)
        {
            if (((Object_1432573D0_9*)((long long*)pLocal4)[nLocal12])->n30 > pLocal8->n30)
            {
                break;
            }
        }
        Object_1432573D0_10* pLocal13;
        if (!nLocal12)
        {
            pLocal13 = (Object_1432573D0_10*)((long long*)pLocal4)[0];
            pLocal8->n38 = (int)(long long)sub_00000001431FBA20(pLocal8->n30 - pLocal13->n30, nLocal2) + pLocal13->n38;
        }
        else
        {
            Object_1432573D0_12* pLocal14 = (Object_1432573D0_12*)((long long*)pLocal4)[nLocal12 - 1];
            nLocal12 = nLocal5;
            for (; nLocal12 > 0; --nLocal12)
            {
                if (((Object_1432573D0_11*)((long long*)pLocal4)[nLocal12 - 1])->n30 < pLocal8->n30)
                {
                    break;
                }
            }
            if (nLocal12 == nLocal5)
            {
                pLocal14 = (Object_1432573D0_12*)((long long*)pLocal4)[nLocal12 - 1];
                pLocal8->n38 = (int)(long long)sub_00000001431FBA20(pLocal8->n30 - pLocal14->n30, nLocal2) + pLocal14->n38;
            }
            else
            {
                pLocal13 = (Object_1432573D0_10*)((long long*)pLocal4)[nLocal12];
                int nLocal15 = pLocal8->n30;
                if (nLocal15 == pLocal14->n30)
                {
                    pLocal8->n38 = pLocal14->n38;
                }
                else
                {
                    if (nLocal15 == pLocal13->n30)
                    {
                        pLocal8->n38 = pLocal13->n38;
                    }
                    else
                    {
                        pLocal8->n38 = sub_00000001431FB910(nLocal15 - pLocal14->n30, pLocal13->n38 - pLocal14->n38, pLocal13->n30 - pLocal14->n30) + pLocal14->n38;
                    }
                }
            }
        }
        pLocal8->n1C |= 32;
    }
    if (pLocal4 != &tLocal9)
    {
        do
        {
            sub_00000001431FD090((Object_1431FD090*)pLocal3, pLocal4);
            pLocal4 = 0;
        } while (false);
    }
}
