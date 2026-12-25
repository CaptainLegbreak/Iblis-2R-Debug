// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F975B0;
struct Object_143F983C0;
struct Object_143F983C0_1;
struct Object_143F983C0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_143F983C0
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    float fC0;                              // 0xC0
    float fC4;                              // 0xC4
    float fC8;                              // 0xC8
    float fCC;                              // 0xCC
    float fD0;                              // 0xD0
    float fD4;                              // 0xD4
    float fD8;                              // 0xD8
    float fDC;                              // 0xDC
    float fE0;                              // 0xE0
    int nE4;                                // 0xE4
    int nE8;                                // 0xE8
    unsigned char nEC;                      // 0xEC
};

float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60
void sub_00000001415B9470(void*);   // 0x00000001415B9470
void sub_0000000143F97510(void*);   // 0x0000000143F97510
void sub_0000000143F975B0(Object_143F975B0*, float);   // 0x0000000143F975B0
float sub_0000000143F97690(void*);   // 0x0000000143F97690
int sub_0000000143F97D10(void*);   // 0x0000000143F97D10
int sub_0000000143F97D60(void*);   // 0x0000000143F97D60
void sub_0000000143F983C0(Object_143F983C0*, Object_143F983C0_1*);   // 0x0000000143F983C0

// 0x0000000143F97730
void sub_0000000143F97730(Object_143F983C0* pArg1)
{
    int nLocal1 = sub_0000000143F97D10(pArg1);
    int nLocal2 = sub_0000000143F97D60(pArg1);
    if (nLocal1 < pArg1->nE4)
    {
        if (pArg1->nEC)
            pArg1->nEC = 0;
        else if (nLocal2 == pArg1->nE8 && !pArg1->nEC)
            sub_0000000143F97510(&pArg1->nB0);
    }
    if (nLocal2 < pArg1->nE8)
        pArg1->nEC = 1;
    Object_143F975B0* pLocal3 = (Object_143F975B0*)(&pArg1->nB0);
    sub_0000000143F975B0(pLocal3, pArg1->fE0);
    float fLocal4 = 1.0f - sub_0000000143F97690(&pArg1->nB0);
    float fLocal5 = pArg1->fD0;
    float fLocal6 = pArg1->fC0;
    Object_143F983C0_1 tLocal7;
    tLocal7.f00 = sub_000000014057FE60(fLocal6, fLocal5, fLocal4);
    float fLocal8 = 1.0f - sub_0000000143F97690(&pArg1->nB0);
    float fLocal9 = pArg1->fD4;
    float fLocal10 = pArg1->fC4;
    tLocal7.f04 = sub_000000014057FE60(fLocal10, fLocal9, fLocal8);
    float fLocal11 = 1.0f - sub_0000000143F97690(&pArg1->nB0);
    float fLocal12 = pArg1->fD8;
    float fLocal13 = pArg1->fC8;
    tLocal7.f08 = sub_000000014057FE60(fLocal13, fLocal12, fLocal11);
    float fLocal14 = 1.0f - sub_0000000143F97690(&pArg1->nB0);
    float fLocal15 = pArg1->fDC;
    float fLocal16 = pArg1->fCC;
    tLocal7.f0C = sub_000000014057FE60(fLocal16, fLocal15, fLocal14);
    sub_0000000143F983C0(pArg1, &tLocal7);
    pArg1->nE4 = nLocal1;
    pArg1->nE8 = nLocal2;
    sub_00000001415B9470(pArg1);
}
