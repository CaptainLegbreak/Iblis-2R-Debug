// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D0EE0;
struct Object_1412D0EE0_1;
struct Object_1412D0EE0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x57];
    int n60;                                // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x57];
    unsigned char nC0;                      // 0xC0
    unsigned char nC1;                      // 0xC1
    char _unk0xC2[0x6];
    unsigned char nC8;                      // 0xC8
};
struct Object_1412D0EE0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x57];
    int n60;                                // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x57];
    unsigned char nC0;                      // 0xC0
    unsigned char nC1;                      // 0xC1
    char _unk0xC2[0x6];
    unsigned char nC8;                      // 0xC8
};

void* Inner_1404B0A80(void*, void*);   // 0x00000001405D9CC0
void* sub_000000014101EBF0(void*, void*);   // 0x000000014101EBF0
void* sub_00000001412CFD70(void*, void*);   // 0x00000001412CFD70

// 0x00000001412D0EE0
void* sub_00000001412D0EE0(Object_1412D0EE0* pArg1, Object_1412D0EE0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    Inner_1404B0A80(&pArg1->n08, &pArg2->n08);
    pArg1->n60 = pArg2->n60;
    Inner_1404B0A80(&pArg1->n68, &pArg2->n68);
    pArg1->nC0 = pArg2->nC0;
    sub_00000001412CFD70(&pArg1->nC1, &pArg2->nC1);
    sub_000000014101EBF0(&pArg1->nC8, &pArg2->nC8);
    return pArg1;
}
