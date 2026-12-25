// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442CD440_1;
struct Object_1442CD500;
struct Object_1442CD500_1;
struct Object_1442CD500_2;
struct Object_1442CD500_3;
struct Object_1442CD500_4;
struct Object_1442CD500_4
{
    char _unk0x00[0x18];
    Object_1442CD500_3** p18;               // 0x18
};
struct Object_1442CD500_3
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
};
struct Object_1442CD500_2
{
    char _unk0x00[0x4820];
    Object_1442CD500* p4820;                // 0x4820
};
struct Object_1442CD500_1
{
    Object_1442CD500_2* p00;                // 0x00
    char _unk0x08[0x40];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
};
struct Object_1442CD500
{
    char _unk0x00[0xB8];
    int nB8;                                // 0xB8
    char _unk0xBC[0x4];
    Object_1442CD440_1* pC0;                // 0xC0
    int nC8;                                // 0xC8
};
struct Object_1442CD440_1
{
    char _unk0x00[0x18];
    Object_1442CD500_1* p18;                // 0x18
};

extern char g_0000000149CAB808[];   // 0x0000000149CAB808
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
int sub_00000001442CD3F0(void*, void*);   // 0x00000001442CD3F0
int sub_00000001442CD440(Object_1442CD440_1*);   // 0x00000001442CD440
int sub_00000001442CD480(void*);   // 0x00000001442CD480

// 0x00000001442CD500
void sub_00000001442CD500(Object_1442CD500_4* pArg1, Object_1442CD500* pArg2, int nArg3)
{
    if (!pArg2)
        return;
    if (pArg2->nC8 >= nArg3 && pArg2->nB8 != 1)
        return;
    Object_1442CD440_1* pLocal1 = pArg2->pC0;
    Object_1442CD500_1* pLocal2 = pLocal1->p18;
    Object_1442CD500_2* pLocal3 = pLocal2->p00;
    sub_00000001442CD440(pLocal1);
    while (pArg2->nC8 < nArg3 && pLocal3->p4820 == pArg2 && pArg2->nB8 != 1)
    {
        sub_00000001442CD3F0(&pLocal2->n70, &pLocal2->n48);
    }
    if (pArg2->nB8 == 1)
    {
        Object_1442CD500_3** pLocal4 = pArg1->p18;
        sub_00000001442CD480(pLocal1);
        sub_00000001442AECE0(&(*pLocal4)->n270, 7, g_0000000149CAB808, pArg1);
    }
    sub_00000001442CD480(pLocal1);
}
