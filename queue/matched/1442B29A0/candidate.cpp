// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442B29A0)(void*);
typedef int (*Fn_1442B29A0_1)(void*);
struct Object_1442B25F0;
struct Object_1442B2780;
struct Object_1442B29A0;
struct Object_1442B29A0_1;
struct Object_1442B29A0_2;
struct Object_1442B29A0_3;
struct Object_1442B29A0_4;
struct Object_1442B29A0_4
{
    char _unk0x00[0x13CC];
    int n13CC;                              // 0x13CC
    char _unk0x13D0[0x3448];
    int n4818;                              // 0x4818
    char _unk0x481C[0xC];
    Object_1442B29A0_2* p4828;              // 0x4828
    char _unk0x4830[0x688];
    int n4EB8;                              // 0x4EB8
    int n4EBC;                              // 0x4EBC
};
struct Object_1442B29A0_3
{
    Object_1442B29A0_4* p00;                // 0x00
    char _unk0x08[0x24];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    int n78;                                // 0x78
};
struct Object_1442B29A0_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    Object_1442B29A0_3* p18;                // 0x18
    char _unk0x20[0x10];
};
struct Object_1442B29A0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1442B29A0
{
    Fn_1442B29A0 p00;                       // 0x00
    Fn_1442B29A0_1 p08;                     // 0x08
};
struct Object_1442B25F0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xCC];
    int nD8;                                // 0xD8
    char _unk0xDC[0x18];
    int nF4;                                // 0xF4
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0xAB];
    int n1A4;                               // 0x1A4
    int n1A8;                               // 0x1A8
    int n1AC;                               // 0x1AC
    char _unk0x1B0[0x8];
    int n1B8;                               // 0x1B8
    char _unk0x1BC[0x4];
    Object_1442B29A0_2* p1C0;               // 0x1C0
    int n1C8;                               // 0x1C8
    int n1CC;                               // 0x1CC
    int n1D0;                               // 0x1D0
    int n1D4;                               // 0x1D4
    int n1D8;                               // 0x1D8
    char _unk0x1DC[0x364];
    int n540;                               // 0x540
    int n544;                               // 0x544
    int n548;                               // 0x548
    int n54C;                               // 0x54C
    Object_1442B29A0_1* p550;               // 0x550
};

extern char g_0000000149CA9808[];   // 0x0000000149CA9808
extern char g_0000000149CA9830[];   // 0x0000000149CA9830
extern char g_0000000149CA9858[];   // 0x0000000149CA9858
extern char g_0000000149CA9880[];   // 0x0000000149CA9880
extern char g_0000000149CA98A8[];   // 0x0000000149CA98A8
extern char g_0000000149CA98D8[];   // 0x0000000149CA98D8
extern char g_0000000149CA9908[];   // 0x0000000149CA9908
int sub_00000001442B1610(void*, void*);   // 0x00000001442B1610
int sub_00000001442B16B0(void*, void*);   // 0x00000001442B16B0
void sub_00000001442B2570(void*, void*);   // 0x00000001442B2570
void sub_00000001442B25F0(Object_1442B25F0*);   // 0x00000001442B25F0
void sub_00000001442B2780(Object_1442B2780*);   // 0x00000001442B2780
int sub_00000001442B2800(void*, void*);   // 0x00000001442B2800
void* sub_00000001442BA510(void*, void*);   // 0x00000001442BA510
void* sub_00000001442BA5A0(void*);   // 0x00000001442BA5A0
void* sub_00000001442BA5D0(void*, void*);   // 0x00000001442BA5D0
void* sub_00000001442C05F0();   // 0x00000001442C05F0
void* sub_00000001442CEA50(void*);   // 0x00000001442CEA50

// 0x00000001442B29A0
int sub_00000001442B29A0(Object_1442B25F0* pArg1)
{
    Object_1442B29A0* pLocal1 = (Object_1442B29A0*)sub_00000001442C05F0();
    pArg1->n1AC = -1;
    pArg1->n1CC = 0;
    pArg1->n1D0 = 0;
    pArg1->n1D4 = 0;
    pArg1->n544 = 0;
    pArg1->n540 = 0;
    pArg1->n548 = 0;
    pArg1->n54C = 1;
    pArg1->n1C8 = pArg1->n1B8 == 1 ? pArg1->nD8 : 1;
    if (pArg1->n1C8 > 8)
        pArg1->n1C8 = 8;
    pArg1->n1D8 = pArg1->n1C8;
    pArg1->n1A4 = 0;
    pArg1->p550 = (Object_1442B29A0_1*)sub_00000001442BA5D0((void*)1, (void*)0xC80);
    if (!pArg1->p550)
        return 2;
    if (sub_00000001442B1610(&pArg1->p550->n00, nullptr))
    {
        sub_00000001442B2570(pArg1, g_0000000149CA9808);
        return 2;
    }
    pArg1->p1C0 = (Object_1442B29A0_2*)sub_00000001442BA5A0((void*)((long long)pArg1->n1C8 * 48));
    if (!pArg1->p1C0)
    {
        sub_00000001442B2570(pArg1, g_0000000149CA9830);
        return 2;
    }
    for (int nLocal2 = 0; nLocal2 < pArg1->n1C8; ++nLocal2)
    {
        Object_1442B29A0_2* pLocal3 = &pArg1->p1C0[nLocal2];
        Object_1442B29A0_3* pLocal4 = nullptr;
        pLocal1->p00(pLocal3);
        pLocal3->p18 = (Object_1442B29A0_3*)sub_00000001442BA510((void*)32, (void*)128);
        if (!pLocal3->p18)
        {
            sub_00000001442B2570(pArg1, g_0000000149CA9858);
            return 2;
        }
        pLocal4 = pLocal3->p18;
        pLocal4->p00 = (Object_1442B29A0_4*)sub_00000001442CEA50(pArg1->p550);
        if (!pLocal4->p00)
        {
            sub_00000001442B2570(pArg1, g_0000000149CA9880);
            return 2;
        }
        pLocal4->p00->p4828 = pLocal3;
        pLocal4->n2C = nLocal2;
        pLocal4->p38 = nullptr;
        pLocal4->p40 = nullptr;
        pLocal4->n78 = 0;
        pLocal4->n30 = 0;
        if (sub_00000001442B1610(&pLocal4->n48, nullptr))
        {
            sub_00000001442B2570(pArg1, g_0000000149CA98A8);
            return 2;
        }
        if (sub_00000001442B16B0(&pLocal4->n70, nullptr))
        {
            sub_00000001442B2570(pArg1, g_0000000149CA98D8);
            return 2;
        }
        pLocal4->p00->n4EB8 = pArg1->n1B8 == 0 ? pArg1->nD8 : 0;
        pLocal4->p00->n4EBC = pArg1->n1A8;
        pLocal4->p00->n4818 = pArg1->n1B8;
        pLocal4->p00->n13CC = pArg1->n1B8;
        pLocal3->p10 = (void*)sub_00000001442B2800;
        if (!pLocal1->p08(pLocal3))
        {
            sub_00000001442B2570(pArg1, g_0000000149CA9908);
            return 2;
        }
    }
    if (pArg1->nF4 == 0 && pArg1->n08 & 0x10000)
        sub_00000001442B2780((Object_1442B2780*)(&pArg1->nF8));
    sub_00000001442B25F0(pArg1);
    return 0;
}
