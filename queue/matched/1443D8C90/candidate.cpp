// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443D8C90;
struct Object_1443D8C90_1;
struct Object_1443D8C90_2;
struct Object_1443D8C90_3;
struct Object_1443D8C90_1
{
    void* _unk0x00[25];
};
struct Object_1443D8C90
{
    char _unk0x00[0x1CBEC];
    int n1CBEC;                         // 0x1CBEC
    int n1CBF0;                         // 0x1CBF0
    char _unk0x1CBF4[0x74];
    int a1CC68[16];
    int a1CCA8[4348];
    double f21098;                      // 0x21098
    char _unk0x210A0[0x4CB0];
    Object_1443D8C90_1 a25D50[1];
};
struct Object_1443D8C90_2
{
    double f00;                         // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    int n40;                            // 0x40
    char _unk0x44[0x4];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    char _unk0x60[0x8];
    int n68;                            // 0x68
    char _unk0x6C[0x4];
    int n70;                            // 0x70
    int n74;                            // 0x74
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    char _unk0x84[0x4];
    double f88;                         // 0x88
    double f90;                         // 0x90
    double f98;                         // 0x98
    char _unk0xA0[0x4];
    int nA4;                            // 0xA4
};
struct Object_1443D8C90_3
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
};

int sub_00000001443D8C40(int, int, int);   // 0x00000001443D8C40

// 0x00000001443D8C90
void sub_00000001443D8C90(Object_1443D8C90* pArg1, Object_1443D8C90_3* pArg2, int nArg3, double fArg4)
{
    Object_1443D8C90_2* pLocal1 = (Object_1443D8C90_2*)(&pArg1->a25D50[nArg3]);
    pLocal1->f00 = pArg1->f21098 / (double)(unsigned int)pArg1->a1CCA8[nArg3];
    pLocal1->n08 = pArg1->a1CC68[nArg3] * 1000;
    pLocal1->p28 = pArg2->p50;
    pLocal1->p30 = pArg2->p58;
    pLocal1->p38 = pArg2->p60;
    pLocal1->p10 = (void*)(long long)sub_00000001443D8C40(*(int*)((char*)pArg2 + 80), pLocal1->n08, 1000);
    if (!pArg2->p58)
    {
        pLocal1->p18 = (void*)(long long)(pLocal1->n08 / 8);
    }
    else
    {
        pLocal1->p18 = (void*)(long long)sub_00000001443D8C40(*(int*)((char*)pArg2 + 88), pLocal1->n08, 1000);
    }
    if (!pArg2->p60)
    {
        pLocal1->p20 = (void*)(long long)(pLocal1->n08 / 8);
    }
    else
    {
        pLocal1->p20 = (void*)(long long)sub_00000001443D8C40(*(int*)((char*)pArg2 + 96), pLocal1->n08, 1000);
    }
    if (nArg3 > 0)
    {
        pLocal1->n40 = (int)((double)(unsigned int)((pArg1->a1CC68[nArg3] - pArg1->a1CC68[nArg3 - 1]) * 1000) / (pLocal1->f00 - fArg4));
    }
    pLocal1->n68 = pArg1->n1CBEC;
    pLocal1->n70 = pArg1->n1CBF0;
    pLocal1->n80 = pArg1->n1CBEC;
    pLocal1->p48 = pLocal1->p10;
    pLocal1->p50 = pLocal1->p10;
    pLocal1->p58 = 0;
    pLocal1->n74 = 0;
    pLocal1->n78 = 0;
    pLocal1->n7C = 0;
    pLocal1->f88 = 1.0;
    pLocal1->f90 = 1.0;
    pLocal1->f98 = 1.0;
    pLocal1->nA4 = 0;
}
