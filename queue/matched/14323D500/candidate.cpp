// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_1431FD090;
struct Object_14323D500;
struct Object_14323D500_1;
struct Object_14323D500
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
};
struct Object_14323D500_1
{
    long long _unk0x00[4];
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

extern Object_14323D500_1 g_00000001481790A0;   // 0x00000001481790A0

// 0x000000014323D500
int sub_000000014323D500(Object_14323D500* pArg1, int nArg2, void* pArg3)
{
    pArg1->p38 = pArg3;
    int nLocal1;
    pArg1->p28 = ft_mem_realloc((FT_MemoryRec_FT*)pArg3, 8, 0, nArg2, 0, &nLocal1);
    if (nLocal1 || (pArg1->p30 = ft_mem_realloc((FT_MemoryRec_FT*)pArg3, 4, 0, nArg2, 0, &nLocal1), nLocal1))
    {
    }
    else
    {
        pArg1->n1C = nArg2;
        pArg1->n18 = -0x21524111;
        pArg1->n20 = 0;
        pArg1->p00 = 0;
        pArg1->p10 = 0;
        pArg1->p08 = 0;
        *(Object_14323D500_1*)(&pArg1->n40) = g_00000001481790A0;
    }
    if (nLocal1)
    {
        do
        {
            sub_00000001431FD090((Object_1431FD090*)pArg3, pArg1->p28);
            pArg1->p28 = 0;
        } while (false);
    }
    return nLocal1;
}
