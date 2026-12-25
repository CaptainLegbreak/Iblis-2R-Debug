// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DE4D0;
struct Object_14343D870;
struct Object_14343D870_1;
struct Object_1434C3960;
struct sub_0000000143440100_Self;
struct Object_1434C3960
{
    void* p00;                              // 0x00
    char _unk0x08[0x60];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x57];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x57];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x57];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x57];
    void* p1C8;                             // 0x1C8
    void* p1D0;                             // 0x1D0
};
struct Object_14343D870_1
{
    void* _unk0x00[12];
};
struct Object_1433DE4D0
{
    char _unk0x00[0x40];
};

extern char g_0000000148205110[];   // 0x0000000148205110
void* sub_00000001433D9EE0(Object_1433DE4D0*, char, unsigned short*, int);   // 0x00000001433D9EE0
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_00000001434379F0(void*);   // 0x00000001434379F0
void* sub_0000000143439DC0(void*);   // 0x0000000143439DC0
void sub_000000014343A540(sub_0000000143440100_Self*);   // 0x000000014343A540
void* sub_000000014343C920(void*, int);   // 0x000000014343C920
void* sub_000000014343D870(Object_14343D870_1*, Object_14343D870*);   // 0x000000014343D870
void* sub_000000014347D2A0(void*, void*, int*);   // 0x000000014347D2A0
void* sub_00000001434C0110(void*, int);   // 0x00000001434C0110
void sub_00000001434C0510(void*, void*);   // 0x00000001434C0510
char sub_00000001434C6D00(int);   // 0x00000001434C6D00

// 0x00000001434C3960
void* sub_00000001434C3960(Object_1434C3960* pArg1, void* pArg2, int nArg3, int* pArg4)
{
    sub_00000001434C0110(pArg1, 2);
    pArg1->p00 = g_0000000148205110;
    sub_0000000143439DC0(&pArg1->n68);
    sub_0000000143439DC0(&pArg1->nC0);
    sub_0000000143439DC0(&pArg1->n118);
    sub_0000000143439DC0(&pArg1->n170);
    pArg1->p1C8 = pArg2;
    void* pLocal1 = &pArg1->n68;
    Object_1433DE4D0 tLocal2;
    sub_000000014347D2A0(pLocal1, sub_00000001433D9EE0(&tLocal2, 1, (unsigned short*)L"[\\uac00-\\ud7a3]", -1), pArg4);
    sub_00000001433DA3A0(&tLocal2);
    void* pLocal3 = &pArg1->nC0;
    Object_1433DE4D0 tLocal4;
    sub_000000014347D2A0(pLocal3, sub_00000001433D9EE0(&tLocal4, 1, (unsigned short*)L"[:Han:]", -1), pArg4);
    sub_00000001433DA3A0(&tLocal4);
    void* pLocal5 = &pArg1->n118;
    Object_1433DE4D0 tLocal6;
    sub_000000014347D2A0(pLocal5, sub_00000001433D9EE0(&tLocal6, 1, (unsigned short*)L"[[:Katakana:]\\uff9e\\uff9f]", -1), pArg4);
    sub_00000001433DA3A0(&tLocal6);
    void* pLocal7 = &pArg1->n170;
    Object_1433DE4D0 tLocal8;
    sub_000000014347D2A0(pLocal7, sub_00000001433D9EE0(&tLocal8, 1, (unsigned short*)L"[:Hiragana:]", -1), pArg4);
    sub_00000001433DA3A0(&tLocal8);
    pArg1->p1D0 = sub_00000001434379F0(pArg4);
    if (sub_00000001434C6D00(*pArg4))
    {
        if (nArg3 == 0)
            sub_00000001434C0510(pArg1, &pArg1->n68);
        else
        {
            Object_14343D870_1 tLocal9;
            sub_0000000143439DC0(&tLocal9);
            sub_000000014343D870(&tLocal9, (Object_14343D870*)(&pArg1->nC0));
            sub_000000014343D870(&tLocal9, (Object_14343D870*)(&pArg1->n118));
            sub_000000014343D870(&tLocal9, (Object_14343D870*)(&pArg1->n170));
            sub_000000014343C920(&tLocal9, 0xFF70);
            sub_000000014343C920(&tLocal9, 0x30FC);
            sub_00000001434C0510(pArg1, &tLocal9);
            sub_000000014343A540((sub_0000000143440100_Self*)(&tLocal9));
        }
    }
    return pArg1;
}
