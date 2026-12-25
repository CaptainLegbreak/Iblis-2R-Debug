// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442D7500)(void*, void*, int);
typedef void (*Fn_1442D7500_1)(void*, void*);
typedef int (*Fn_1442D7500_2)(void*, int);
typedef int (*Fn_1442D7500_3)(void*, void*);
struct Object_1442D7500;
struct Object_1442D7500_1;
struct Object_1442D7500_2;
struct Object_1442D7500_3;
struct Object_1442D7500_4;
struct Object_1442D7500_5;
struct Object_1442D7500_6;
struct Object_1442D7500_6
{
    char _unk0x00[0x38];
};
struct Object_1442D7500_5
{
    void* p00;                              // 0x00
    short* p08;                             // 0x08
    char _unk0x10[0xA0];
};
struct Object_1442D7500_4
{
    char _unk0x00[0x48];
    void** p48;                             // 0x48
    char _unk0x50[0x4];
    int n54;                                // 0x54
};
struct Object_1442D7500_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1442D7500_2
{
    short* p00;                             // 0x00
    void* p08;                              // 0x08
};
struct Object_1442D7500_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x747];
    Object_1442D7500_4 at748[1];            // 0x748
    char _unk0x7A0[0x528];
    unsigned char nCC8;                     // 0xCC8
    char _unk0xCC9[0x2BF];
    unsigned char nF88;                     // 0xF88
    char _unk0xF89[0xF7];
    unsigned char n1080;                    // 0x1080
    char _unk0x1081[0x85F];
    Object_1442D7500_6 at18E0[1];           // 0x18E0
    char _unk0x1918[0x6E60];
    Fn_1442D7500 p8778;                     // 0x8778
    Fn_1442D7500 p8780;                     // 0x8780
    Fn_1442D7500_1 p8788;                   // 0x8788
};
struct Object_1442D7500
{
    char _unk0x00[0xDA0];
    unsigned char nDA0;                     // 0xDA0
};

extern Fn_1442D7500_2 g_000000014B8A1748;   // 0x000000014B8A1748
extern Fn_1442D7500_3 g_000000014B8A1818;   // 0x000000014B8A1818
int sub_00000001442D7350(void*);   // 0x00000001442D7350
void sub_00000001443CF940(void*, void*, int, void*, int);   // 0x00000001443CF940

// 0x00000001442D7500
void sub_00000001442D7500(Object_1442D7500_1* pArg1, int* pArg2, int* pArg3)
{
    Object_1442D7500* pLocal1 = (Object_1442D7500*)(&pArg1->n1080);
    Object_1442D7500_2* pLocal2 = (Object_1442D7500_2*)(&pArg1->nF88);
    Object_1442D7500_3* pLocal3 = (Object_1442D7500_3*)(&pLocal1->nDA0);
    short* pLocal4 = pLocal2->p00;
    sub_00000001443CF940(&pArg1->n00, *pArg1->at748[0].p48, pArg1->at748[0].n54, &pArg1->n1080, 16);
    for (Object_1442D7500_5* pLocal5 = (Object_1442D7500_5*)pArg1->at748; (void*)pLocal5 < (void*)(&pArg1->nCC8); ++pLocal5)
    {
        pArg1->p8778(pLocal5->p00, pLocal5->p08, 32);
        *pLocal4 = pLocal5->p08[0];
        ++pLocal4;
        *pLocal4 = pLocal5->p08[16];
        ++pLocal4;
    }
    pArg1->p8780(pLocal2->p00, pLocal2->p08, 8);
    for (int nLocal6 = 0; nLocal6 < 16; ++nLocal6)
    {
        pArg1->p8788(&pArg1->at748[nLocal6], &pArg1->at18E0[nLocal6]);
    }
    pArg1->p8788(pLocal2, pLocal3);
    int nLocal7 = g_000000014B8A1748(pArg1, 1) << 2;
    nLocal7 += g_000000014B8A1818(pLocal2->p08, pLocal3->p08);
    *pArg3 = nLocal7 >> 4;
    *pArg2 = sub_00000001442D7350(pArg1);
}
