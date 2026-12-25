// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D1D50;
struct Object_1412D1D50_1;
struct Object_1412D1D50_2;
struct Object_1412D1D50_3;
struct Object_1412D1D50_3
{
    char _unk0x00[0x40];
};
struct Object_1412D1D50_1
{
    char _unk0x00[0x8];
};
struct Object_1412D1D50_2
{
    Object_1412D1D50_1 t00;                 // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x57];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x57];
    Object_1412D1D50_3 t170;                // 0x170
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0xB7];
    unsigned char n268;                     // 0x268
    char _unk0x269[0xF];
    unsigned char n278;                     // 0x278
    char _unk0x279[0xF];
    unsigned char n288;                     // 0x288
};
struct Object_1412D1D50
{
    Object_1412D1D50_1 t00;                 // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x57];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x57];
    Object_1412D1D50_3 t170;                // 0x170
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0xB7];
    unsigned char n268;                     // 0x268
    char _unk0x269[0xF];
    unsigned char n278;                     // 0x278
    char _unk0x279[0xF];
    unsigned char n288;                     // 0x288
};

void* Inner_1404B0A80(void*, void*);   // 0x00000001405D9CC0
void* MoveFrom(void*, void*);   // 0x0000000140FA5040
void* sub_0000000141068610(void*, void*);   // 0x0000000141068610
void* sub_00000001410686D0(void*, void*);   // 0x00000001410686D0

// 0x00000001412D1D50
void* sub_00000001412D1D50(Object_1412D1D50* pArg1, Object_1412D1D50_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    MoveFrom(&pArg1->n08, &pArg2->n08);
    Inner_1404B0A80(&pArg1->nC0, &pArg2->nC0);
    Inner_1404B0A80(&pArg1->n118, &pArg2->n118);
    pArg1->t170 = pArg2->t170;
    MoveFrom(&pArg1->n1B0, &pArg2->n1B0);
    sub_0000000141068610(&pArg1->n268, &pArg2->n268);
    sub_00000001410686D0(&pArg1->n278, &pArg2->n278);
    pArg1->n288 = pArg2->n288;
    return pArg1;
}
