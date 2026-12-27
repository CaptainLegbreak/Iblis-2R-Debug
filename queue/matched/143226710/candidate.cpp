// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_1431FD090;
struct Object_14320BFE0;
struct Object_14320D3C0;
struct Object_143226540;
struct TT_ExecContextRec_;
struct TT_SizeRec_;
struct Object_143226710;
struct Object_143226710_1;
struct Object_143226710_2;
struct Object_143226710_3;
struct Object_143226710_4;
struct Object_143226710_5;
struct Object_143226710_6;
struct Object_143226710_7;
struct Object_143226710
{
    void* p00;                          // 0x00
};
struct Object_143226710_1
{
    char _unk0x00[0x90];
    Object_143226710_6* p90;            // 0x90
    void* p98;                          // 0x98
    char _unk0xA0[0xD0];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x21F];
    int n390;                           // 0x390
    char _unk0x394[0xC];
    void* p3A0;                         // 0x3A0
};
struct Object_143226710_2
{
    char _unk0x00[0x64];
    unsigned char n64;                  // 0x64
    char _unk0x65[0x2F];
    int n94;                            // 0x94
    int n98;                            // 0x98
    char _unk0x9C[0x4];
    void* pA0;                          // 0xA0
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    void* pB0;                          // 0xB0
    int nB8;                            // 0xB8
    int nBC;                            // 0xBC
    char _unk0xC0[0x30];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x43];
    int n134;                           // 0x134
    void* p138;                         // 0x138
    unsigned short n140;                // 0x140
    char _unk0x142[0x6];
    void* p148;                         // 0x148
    unsigned char n150;                 // 0x150
    char _unk0x151[0xB];
    unsigned short n15C;                // 0x15C
    char _unk0x15E[0x32];
    void* p190;                         // 0x190
    int n198;                           // 0x198
    int n19C;                           // 0x19C
};
struct Object_143226710_3
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
    unsigned short n14;                 // 0x14
    unsigned short n16;                 // 0x16
};
struct Object_143226710_4
{
    char _unk0x00[0x14];
    int a14[4];
    char _unk0x24[0x1];
    unsigned char n25;                  // 0x25
    unsigned char n26;                  // 0x26
};
struct Object_143226710_5
{
    int _unk0x00[17];
};
struct Object_143226710_6
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143226710_7
{
    char _unk0x00[0x138];
    long long a138[1];
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
void sub_000000014320BFE0(Object_14320BFE0*);   // 0x000000014320BFE0
int sub_000000014320C110(void*, unsigned short, unsigned short, void*);   // 0x000000014320C110
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_000000014320C830(TT_SizeRec_*, unsigned char);   // 0x000000014320C830
void* sub_000000014320D340(void*);   // 0x000000014320D340
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014320D3C0(Object_14320D3C0*);   // 0x000000014320D3C0
int sub_000000014320DB30(TT_ExecContextRec_*);   // 0x000000014320DB30
void sub_0000000143226540(Object_143226540*);   // 0x0000000143226540

extern Object_143226710_5 g_0000000148176E40;   // 0x0000000148176E40
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143226710
int sub_0000000143226710(Object_143226710* pArg1, unsigned char nArg2)
{
    Object_143226710_2* pLocal1 = (Object_143226710_2*)pArg1;
    Object_143226710_1* pLocal2 = (Object_143226710_1*)pArg1->p00;
    void* pLocal3 = pLocal2->p98;
    Object_143226710_3* pLocal4 = (Object_143226710_3*)(&pLocal2->n170);
    do
    {
        sub_00000001431FD090((Object_1431FD090*)pLocal3, pLocal1->pA0);
        pLocal1->pA0 = 0;
    } while (false);
    do
    {
        sub_00000001431FD090((Object_1431FD090*)pLocal3, pLocal1->pB0);
        pLocal1->pB0 = 0;
    } while (false);
    do
    {
        sub_00000001431FD090((Object_1431FD090*)pLocal3, pLocal1->p138);
        pLocal1->p138 = 0;
    } while (false);
    do
    {
        sub_00000001431FD090((Object_1431FD090*)pLocal3, pLocal1->p148);
        pLocal1->p148 = 0;
    } while (false);
    if (pLocal1->p190)
    {
        sub_000000014320D3C0((Object_14320D3C0*)pLocal1->p190);
    }
    sub_000000014320BFE0((Object_14320BFE0*)(&pLocal1->n150));
    pLocal1->n198 = -1;
    pLocal1->n19C = -1;
    pLocal1->p190 = sub_000000014320D340(pLocal2->p90);
    pLocal1->n98 = pLocal4->n14;
    pLocal1->nAC = pLocal4->n16;
    pLocal1->n94 = 0;
    pLocal1->nA8 = 0;
    pLocal1->nB8 = 0;
    pLocal1->nBC = 0;
    pLocal1->n134 = pLocal2->n390;
    pLocal1->n140 = pLocal4->n12;
    Object_143226710_4* pLocal5 = (Object_143226710_4*)(&pLocal1->n64);
    pLocal5->n25 = 0;
    pLocal5->n26 = 0;
    pLocal5->a14[0] = 0;
    pLocal5->a14[1] = 0;
    pLocal5->a14[2] = 0;
    pLocal5->a14[3] = 0;
    int nLocal6;
    pLocal1->pA0 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal3, 24, 0, pLocal1->n98, 0, &nLocal6);
    if (nLocal6 || (pLocal1->pB0 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal3, 24, 0, pLocal1->nAC, 0, &nLocal6), nLocal6) || (pLocal1->p138 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal3, 4, 0, pLocal1->n134, 0, &nLocal6), nLocal6) || (pLocal1->p148 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal3, 4, 0, pLocal1->n140, 0, &nLocal6), nLocal6))
    {
    }
    else
    {
        unsigned short nLocal7 = pLocal4->n10;
        nLocal7 = (unsigned short)(nLocal7 + 4);
        nLocal6 = sub_000000014320C110(pLocal3, nLocal7, 0, &pLocal1->n150);
        if (nLocal6)
        {
        }
        else
        {
        {
            pLocal1->n15C = nLocal7;
            *(Object_143226710_5*)(&pLocal1->nF0) = g_0000000148176E40;
            Object_143226710_7* pLocal8 = (Object_143226710_7*)pLocal2->p90->p08;
            pLocal2->p3A0 = (void*)pLocal8->a138[0];
            if (!pLocal2->p3A0)
            {
                pLocal2->p3A0 = (void*)sub_000000014320DB30;
            }
            nLocal6 = sub_000000014320C830((TT_SizeRec_*)pLocal1, nArg2);
            return nLocal6;
        }
        }
    }
    if (nLocal6)
    {
        sub_0000000143226540((Object_143226540*)pArg1);
    }
    return nLocal6;
}
