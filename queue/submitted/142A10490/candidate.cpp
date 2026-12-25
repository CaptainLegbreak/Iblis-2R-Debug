// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1403D4670;
struct Object_142A103B0;
struct Object_142A10490;
struct Object_142A10490_1;
struct Object_142A10490_2;
struct Object_142A10490_3;
struct Object_142A10490_3
{
    char _unk0x00[0x8];
};
struct Object_142A10490_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0xC];
    float f14;                              // 0x14
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    float f28;                              // 0x28
    float f2C;                              // 0x2C
    float f30;                              // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x57];
    float f8C;                              // 0x8C
    float f90;                              // 0x90
    char _unk0x94[0x4];
    void* p98;                              // 0x98
    char _unk0xA0[0x8];
    float fA8;                              // 0xA8
    unsigned char nAC;                      // 0xAC
    char _unk0xAD[0x3];
    void* pB0;                              // 0xB0
    Object_142A10490_3 tB8;                 // 0xB8
    unsigned char nC0;                      // 0xC0
    unsigned char nC1;                      // 0xC1
    unsigned char nC2;                      // 0xC2
    unsigned char nC3;                      // 0xC3
    unsigned char nC4;                      // 0xC4
    char _unk0xC5[0x3];
    float fC8;                              // 0xC8
    char _unk0xCC[0x4];
    void* pD0;                              // 0xD0
    void* pD8;                              // 0xD8
    void* pE0;                              // 0xE0
    void* pE8;                              // 0xE8
    void* pF0;                              // 0xF0
};
struct Object_142A10490_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0xC];
    float f14;                              // 0x14
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    float f28;                              // 0x28
    float f2C;                              // 0x2C
    float f30;                              // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x57];
    float f8C;                              // 0x8C
    float f90;                              // 0x90
    char _unk0x94[0x4];
    void* p98;                              // 0x98
    char _unk0xA0[0x8];
    float fA8;                              // 0xA8
    unsigned char nAC;                      // 0xAC
    char _unk0xAD[0x3];
    void* pB0;                              // 0xB0
    char _unk0xB8[0x9];
    unsigned char nC1;                      // 0xC1
    unsigned char nC2;                      // 0xC2
    unsigned char nC3;                      // 0xC3
    unsigned char nC4;                      // 0xC4
    char _unk0xC5[0x3];
    float fC8;                              // 0xC8
    char _unk0xCC[0x14];
    void* pE0;                              // 0xE0
    void* pE8;                              // 0xE8
    void* pF0;                              // 0xF0
};
struct Object_142A10490
{
    char _unk0x00[0xA0];
    void* pA0;                              // 0xA0
};
struct Object_1403D4670
{
    void* _unk0x00[2];
};
struct Object_142A103B0
{
    char _unk0x00[0x8C8];
    void* p8C8;                             // 0x8C8
};

extern Object_142A103B0* g_000000014AFBF2A8;   // 0x000000014AFBF2A8
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014298EA50(void*);   // 0x000000014298EA50
void sub_000000014298EAF0(void*);   // 0x000000014298EAF0
void* sub_000000014298EB50();   // 0x000000014298EB50
void sub_000000014298EB60(void*);   // 0x000000014298EB60
void* sub_000000014298EB80();   // 0x000000014298EB80
void* sub_000000014298EBD0();   // 0x000000014298EBD0

// 0x0000000142A10490
void sub_0000000142A10490()
{
    Object_142A103B0* pLocal1 = g_000000014AFBF2A8;
    if (pLocal1->p8C8)
    {
        sub_000000014298EAF0(pLocal1->p8C8);
        pLocal1->p8C8 = nullptr;
    }
    pLocal1->p8C8 = sub_000000014298EA50(((Object_142A10490*)sub_000000014298EB80())->pA0);
    void* pLocal2 = sub_000000014298EB50();
    Object_142A10490_1* pLocal3 = (Object_142A10490_1*)sub_000000014298EB80();
    void* pLocal4 = sub_000000014298EBD0();
    sub_000000014298EB60(pLocal1->p8C8);
    Object_142A10490_2* pLocal5 = (Object_142A10490_2*)sub_000000014298EB80();
    void* pLocal6 = sub_000000014298EBD0();
    memcpy(pLocal6, pLocal4, 952);
    memcpy(&pLocal5->n34, (const void*)(&pLocal3->n34), 88);
    pLocal5->n00 = pLocal3->n00;
    pLocal5->n04 = pLocal3->n04;
    pLocal5->f14 = pLocal3->f14;
    pLocal5->p18 = pLocal3->p18;
    pLocal5->p20 = pLocal3->p20;
    pLocal5->f28 = pLocal3->f28;
    pLocal5->f2C = pLocal3->f2C;
    pLocal5->f30 = pLocal3->f30;
    pLocal5->f8C = pLocal3->f8C;
    pLocal5->f90 = pLocal3->f90;
    pLocal5->p98 = pLocal3->p98;
    pLocal5->fA8 = pLocal3->fA8;
    pLocal5->nAC = pLocal3->nAC;
    pLocal5->pB0 = pLocal3->pB0;
    Object_1403D4670 tLocal7;
    pLocal5->tB8 = *(Object_142A10490_3*)sub_00000001403D4670(&tLocal7, 1.0f, 1.0f);
    pLocal5->nC0 = 0;
    pLocal5->nC1 = pLocal3->nC1;
    pLocal5->nC2 = pLocal3->nC2;
    pLocal5->nC3 = pLocal3->nC3;
    pLocal5->nC4 = pLocal3->nC4;
    pLocal5->fC8 = pLocal3->fC8;
    pLocal5->pE0 = pLocal3->pE0;
    pLocal5->pE8 = pLocal3->pE8;
    pLocal5->pF0 = pLocal3->pF0;
    pLocal5->pD0 = (void*)"netImgui";
    pLocal5->pD8 = (void*)"DirectX11";
    sub_000000014298EB60(pLocal2);
}
