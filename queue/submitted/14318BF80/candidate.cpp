// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143195620;
struct Object_14318BF80;
struct Object_14318BF80_1;
struct Object_14318BF80_2;
struct Object_14318BF80_3;
struct Object_14318BF80_4;
struct Object_14318BF80
{
    char _unk0x00[0x90];
    int n90;                            // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
    int nBC;                            // 0xBC
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    int nD0;                            // 0xD0
    int nD4;                            // 0xD4
    int nD8;                            // 0xD8
    int nDC;                            // 0xDC
    int nE0;                            // 0xE0
    int nE4;                            // 0xE4
    int nE8;                            // 0xE8
    int nEC;                            // 0xEC
    int nF0;                            // 0xF0
    int nF4;                            // 0xF4
    int nF8;                            // 0xF8
    int nFC;                            // 0xFC
    int n100;                           // 0x100
    int n104;                           // 0x104
    int n108;                           // 0x108
    int n10C;                           // 0x10C
    int n110;                           // 0x110
    int n114;                           // 0x114
    int n118;                           // 0x118
    int n11C;                           // 0x11C
    int n120;                           // 0x120
    int n124;                           // 0x124
};
struct Object_14318BF80_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xE7];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x3];
    int n16C;                           // 0x16C
    char _unk0x170[0x10];
    unsigned char n180;                 // 0x180
};
struct Object_14318BF80_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14318BF80_3
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0xC];
    int n18;                            // 0x18
    unsigned int n1C;                   // 0x1C
};
struct Object_14318BF80_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

int sub_000000014318D2E0(void*, void*);   // 0x000000014318D2E0
void* sub_0000000143191FE0(void*);   // 0x0000000143191FE0
bool sub_0000000143195620(Object_143195620*);   // 0x0000000143195620
void* sub_0000000143196B10(void*);   // 0x0000000143196B10
void* sub_0000000143196E00(void*);   // 0x0000000143196E00

// 0x000000014318BF80
void sub_000000014318BF80(Object_14318BF80_1* pArg1, Object_14318BF80* pArg2)
{
    int nLocal1 = -1;
    pArg2->n118 = -1;
    pArg2->n108 = -1;
    pArg2->n104 = -1;
    pArg2->n100 = -1;
    pArg2->n10C = -1;
    pArg2->n110 = -1;
    pArg2->n114 = -1;
    pArg2->n90 = -1;
    pArg2->n94 = -1;
    pArg2->n98 = -1;
    pArg2->n9C = -1;
    pArg2->nA0 = -1;
    pArg2->nA4 = -1;
    pArg2->nD8 = -1;
    pArg2->nDC = -1;
    pArg2->nE0 = -1;
    pArg2->nE4 = -1;
    pArg2->nE8 = -1;
    pArg2->nF0 = -1;
    pArg2->nEC = -1;
    pArg2->n120 = -1;
    pArg2->n124 = -1;
    pArg2->nFC = -1;
    pArg2->n11C = -1;
    pArg2->nA8 = -1;
    pArg2->nAC = -1;
    pArg2->nB0 = -1;
    pArg2->nB4 = -1;
    pArg2->nB8 = -1;
    pArg2->nBC = -1;
    pArg2->nC0 = -1;
    pArg2->nC4 = -1;
    pArg2->nC8 = -1;
    pArg2->nCC = -1;
    pArg2->nD0 = -1;
    pArg2->nD4 = -1;
    pArg2->nF4 = -1;
    pArg2->nF8 = -1;
    pArg2->n118 = sub_000000014318D2E0(&pArg1->n168, &pArg1->n180);
    void* pLocal2 = pArg2;
    void* pLocal3 = &pArg1->n80;
    Object_14318BF80_2* pLocal4 = (Object_14318BF80_2*)sub_0000000143196B10(pLocal3);
    void* pLocal5 = sub_0000000143196E00(pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_14318BF80_2*)(&pLocal4->n10))
    {
        void* pLocal6 = pLocal4;
        if (!sub_0000000143195620((Object_143195620*)sub_0000000143191FE0(pLocal6)))
        {
            continue;
        }
        int nLocal7 = ((Object_14318BF80_3*)sub_0000000143191FE0(pLocal6))->n18;
        unsigned int nLocal8 = pArg1->n16C + nLocal7;
        unsigned int nLocal9 = nLocal8;
        if ((unsigned long long)((Object_14318BF80_3*)sub_0000000143191FE0(pLocal6))->n08 == 16)
        {
            Object_14318BF80_4* pLocal10 = (Object_14318BF80_4*)sub_0000000143191FE0(pLocal6);
            int nLocal11 = nLocal9 / (unsigned int)pLocal10->n08;
            *(int*)((char*)pLocal2 + (unsigned long long)((Object_14318BF80_3*)sub_0000000143191FE0(pLocal6))->n1C) = nLocal11;
        }
        else
        {
            *(int*)((char*)pLocal2 + (unsigned long long)((Object_14318BF80_3*)sub_0000000143191FE0(pLocal6))->n1C) = nLocal9;
        }
    }
}
