// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143241D00;
struct Object_143241D20;
struct Object_143241D80;
struct Object_143241E00;
struct Object_143241E30;
struct Object_143241E60;
struct Object_14324A6E0;
struct Object_14324A6E0_1;
struct Object_14324A6E0_2;
struct Object_14324A6E0_3;
struct Object_14324A6E0_4;
struct Object_14324A6E0_5;
struct Object_14324A6E0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    int n24;                            // 0x24
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x17];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    char _unk0x54[0x8];
    int n5C;                            // 0x5C
    char _unk0x60[0x1];
    unsigned char n61;                  // 0x61
    char _unk0x62[0x6];
    void* p68;                          // 0x68
    char _unk0x70[0x20];
    int n90;                            // 0x90
    int n94;                            // 0x94
    void* p98;                          // 0x98
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    char _unk0xAC[0x44];
    void* pF0;                          // 0xF0
    void* pF8;                          // 0xF8
    unsigned char n100;                 // 0x100
    unsigned char n101;                 // 0x101
    unsigned char n102;                 // 0x102
    char _unk0x103[0x1];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1F];
    int n124;                           // 0x124
    int n128;                           // 0x128
    int n12C;                           // 0x12C
    int n130;                           // 0x130
    unsigned char n134;                 // 0x134
    char _unk0x135[0x3];
    unsigned char n138;                 // 0x138
    char _unk0x139[0x14F];
    void* p288;                         // 0x288
};
struct Object_14324A6E0_1
{
    int n00;                            // 0x00
};
struct Object_14324A6E0_2
{
    char _unk0x00[0x228];
    int n228;                           // 0x228
    char _unk0x22C[0xC];
    unsigned char n238;                 // 0x238
    char _unk0x239[0x7];
    void* p240;                         // 0x240
};
struct Object_14324A6E0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
};
struct Object_14324A6E0_4
{
    char _unk0x00[0x320];
    void* p320;                         // 0x320
};
struct Object_14324A6E0_5
{
    long long _unk0x00[3];
};

long FT_DivFix(long, long);   // 0x00000001431FBA80
void* sub_0000000143241D00(Object_143241D00*);   // 0x0000000143241D00
void* sub_0000000143241D20(Object_143241D20*);   // 0x0000000143241D20
int sub_0000000143241D80(Object_143241D80*, void*, void*);   // 0x0000000143241D80
// iblis: differs the result is used here
int sub_0000000143241E00(Object_143241E00*);   // 0x0000000143241E00
int sub_0000000143241E30(Object_143241E30*);   // 0x0000000143241E30
int sub_0000000143241E60(Object_143241E60*);   // 0x0000000143241E60
void sub_0000000143243D10(void*, void*);   // 0x0000000143243D10
void sub_000000014324A2D0(int, int, int, void*, int, unsigned char, void*);   // 0x000000014324A2D0
extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x000000014324A6E0
void sub_000000014324A6E0(Object_14324A6E0* pArg1, void* pArg2)
{
    Object_14324A6E0_4* pLocal1 = (Object_14324A6E0_4*)pArg1->pF0;
    unsigned char nLocal2 = 0;
    bool nLocal3 = 0;
    int nLocal4 = pArg1->nA4;
    int nLocal5 = pArg1->nA8;
    int nLocal6 = 0;
    void* pLocal7 = 0;
    pArg1->n08 = 0;
    Object_14324A6E0_2* pLocal8 = (Object_14324A6E0_2*)sub_0000000143241D00((Object_143241D00*)pLocal1);
    if (pArg1->pF8 != pLocal8)
    {
        pArg1->pF8 = pLocal8;
        nLocal2 = 1;
    }
    if (!pArg1->n0C)
    {
        Object_14324A6E0_3* pLocal9 = (Object_14324A6E0_3*)pArg1->p288;
        Object_14324A6E0_1* pLocal10 = (Object_14324A6E0_1*)sub_0000000143241D20((Object_143241D20*)pLocal1);
        nLocal3 = pLocal10->n00 != 0;
        if (nLocal3)
        {
            pArg1->n08 = sub_0000000143241D80((Object_143241D80*)pLocal1, &nLocal6, &pLocal7);
            if (pArg1->n08)
            {
                return;
            }
            if (((bool (*)(void*, int, int, void*))pLocal9->p18)(&pLocal8->n238, pLocal8->n228, nLocal6, pLocal7))
            {
                ((void (*)(void*, void*, int, void*))pLocal9->p08)(pLocal1->p320, pLocal8, nLocal6, pLocal7);
                nLocal2 = 1;
            }
            pArg1->p68 = pLocal8->p240;
            pArg1->n61 = 0;
            pArg1->n90 = pLocal8->n228;
            pArg1->n94 = nLocal6;
            pArg1->p98 = pLocal7;
        }
    }
    int nLocal11 = sub_0000000143241E00((Object_143241E00*)pLocal1);
    if (pArg1->n5C != nLocal11)
    {
        pArg1->n5C = nLocal11;
        nLocal2 = 1;
    }
    pArg1->n100 = (unsigned char)(pArg1->n10 & 1);
    if (memcmp(pArg2, &pArg1->n14, 16))
    {
        *(Object_14324A6E0_5*)(&pArg1->n14) = *(Object_14324A6E0_5*)pArg2;
        pArg1->n28 = 0;
        pArg1->n24 = 0;
        *(Object_14324A6E0_5*)(&pArg1->n2C) = *(Object_14324A6E0_5*)pArg2;
        pArg1->n50 = 0x10000;
        pArg1->n44 = 0x10000;
        pArg1->n4C = 0;
        pArg1->n48 = 0;
        nLocal2 = 1;
    }
    if (pArg1->n102 != (pArg1->n10 & 2))
    {
        pArg1->n102 = (unsigned char)(pArg1->n10 & 2);
        nLocal2 = 1;
    }
    if (nLocal2)
    {
        int nLocal12 = pArg1->nA0;
        if (!nLocal12)
        {
            nLocal12 = 1000;
        }
        nLocal11 = pArg1->n5C < 0x40000 ? 0x40000 : pArg1->n5C;
        int nLocal13 = 0x3E80000 / nLocal12;
        pArg1->n124 = sub_0000000143241E30((Object_143241E30*)pLocal1);
        if (pArg1->n124 <= 0)
        {
            pArg1->n124 = FT_DivFix(0x4B0000, nLocal13);
        }
        if (nLocal4 > 0)
        {
            nLocal4 = nLocal4 > (int)FT_DivFix(nLocal12 << 16, nLocal11) ? nLocal4 : (int)FT_DivFix(nLocal12 << 16, nLocal11);
            sub_000000014324A2D0(nLocal13, nLocal11, pArg1->n124, &pArg1->n12C, nLocal4, 0, &pArg1->n104);
        }
        else
        {
            sub_000000014324A2D0(nLocal13, nLocal11, pArg1->n124, &pArg1->n12C, 0, pArg1->n102, &pArg1->n104);
        }
        int nLocal14 = sub_0000000143241E60((Object_143241E60*)pLocal1);
        if (nLocal14 > 0 && pArg1->n124 > nLocal14 << 1)
        {
            pArg1->n128 = FT_DivFix(0x4B0000, nLocal13);
        }
        else
        {
            pArg1->n128 = FT_DivFix(0x6E0000, nLocal13);
        }
        sub_000000014324A2D0(nLocal13, nLocal11, pArg1->n128, &pArg1->n130, nLocal5, pArg1->n102, &pArg1->n104);
        if (pArg1->n12C || pArg1->n130)
        {
            pArg1->n101 = 1;
        }
        else
        {
            pArg1->n101 = 0;
        }
        pArg1->n134 = 0;
        sub_0000000143243D10(&pArg1->n138, pArg1);
    }
}
