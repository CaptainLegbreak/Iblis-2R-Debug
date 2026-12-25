// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1418B2410;
struct Object_1418B2410_1;
struct Object_1418B2410_2;
struct Object_1418B2410_3;
struct Object_1418B2410_4;
struct Object_1418B2410_4
{
    Object_1418B2410_1* p00;                // 0x00
    int* p08;                               // 0x08
    int n10;                                // 0x10
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_1418B2410_3
{
    char _unk0x00[0x40];
};
struct Object_1418B2410_2
{
    Object_1418B2410_3 t00;                 // 0x00
    Object_1418B2410_1* p40;                // 0x40
    void* p48;                              // 0x48
    int n50;                                // 0x50
    char _unk0x54[0x4];
    void* p58;                              // 0x58
    int n60;                                // 0x60
    char _unk0x64[0x4];
    void* p68;                              // 0x68
    int n70;                                // 0x70
};
struct Object_1418B2410_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1418B2410
{
    Object_1418B2410_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x47];
    Object_1418B2410_3 t50;                 // 0x50
    int* p90;                               // 0x90
    int* p98;                               // 0x98
    void* pA0;                              // 0xA0
    void* pA8;                              // 0xA8
    void* pB0;                              // 0xB0
    void* pB8;                              // 0xB8
    int nC0;                                // 0xC0
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
    char _unk0xCC[0xC];
    unsigned char nD8;                      // 0xD8
};

void* sub_00000001418CC660(void*, int);   // 0x00000001418CC660
void sub_00000001419364F0(void*, void*, void*);   // 0x00000001419364F0

// 0x00000001418B2410
void sub_00000001418B2410(Object_1418B2410* pArg1, Object_1418B2410_2* pArg2)
{
    pArg1->p00 = pArg2->p40;
    pArg1->t50 = pArg2->t00;
    pArg1->nC0 = pArg2->n50;
    pArg1->nC8 = pArg2->n60;
    pArg1->nC4 = pArg2->n70;
    void* pLocal1 = &pArg1->p00->n88;
    pArg1->p90 = (int*)sub_00000001418CC660(pLocal1, (int)((long long)(pArg1->nC0 + pArg1->nC8 + pArg1->nC4) << 2));
    pArg1->p98 = &pArg1->p90[pArg1->nC0];
    pArg1->pA0 = &pArg1->p98[pArg1->nC8];
    memcpy(pArg1->p90, pArg2->p48, (long long)pArg1->nC0 << 2);
    memcpy(pArg1->p98, pArg2->p58, (long long)pArg1->nC8 << 2);
    memcpy(pArg1->pA0, pArg2->p68, (long long)pArg1->nC4 << 2);
    pArg1->pA8 = sub_00000001418CC660(pLocal1, (int)((long long)pArg1->nC0 * 32));
    pArg1->pB0 = sub_00000001418CC660(pLocal1, (int)((long long)pArg1->nC0 * 32));
    pArg1->pB8 = sub_00000001418CC660(pLocal1, (int)((long long)pArg1->nC0 * 64));
    Object_1418B2410_4 tLocal2;
    tLocal2.p00 = pArg2->p40;
    tLocal2.p08 = pArg1->p98;
    tLocal2.n10 = pArg1->nC8;
    void* pLocal3 = &pArg1->n08;
    sub_00000001419364F0(pLocal3, &tLocal2, pLocal1);
    pArg1->nD8 = 1;
}
