// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D41C10;
struct Object_143D41C10_1;
struct Object_143D41C10_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x5F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x5F];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x37];
    int n100;                               // 0x100
    unsigned char n104;                     // 0x104
    char _unk0x105[0x7];
    int n10C;                               // 0x10C
    int n110;                               // 0x110
    unsigned char n114;                     // 0x114
    char _unk0x115[0x7];
    unsigned char n11C;                     // 0x11C
    char _unk0x11D[0x7];
    unsigned char n124;                     // 0x124
    char _unk0x125[0x7];
    unsigned char n12C;                     // 0x12C
};
struct Object_143D41C10
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x5F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x5F];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x37];
    int n100;                               // 0x100
    unsigned char n104;                     // 0x104
    char _unk0x105[0x7];
    int n10C;                               // 0x10C
    int n110;                               // 0x110
    unsigned char n114;                     // 0x114
    char _unk0x115[0x7];
    unsigned char n11C;                     // 0x11C
    char _unk0x11D[0x7];
    unsigned char n124;                     // 0x124
    char _unk0x125[0x7];
    unsigned char n12C;                     // 0x12C
};

void sub_0000000143D41190(void*, void*);   // 0x0000000143D41190
void sub_0000000143D41540(void*, void*);   // 0x0000000143D41540
void sub_0000000143D41670(void*, void*);   // 0x0000000143D41670

// 0x0000000143D41C10
void* sub_0000000143D41C10(Object_143D41C10* pArg1, Object_143D41C10_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    sub_0000000143D41670(&pArg1->n08, &pArg2->n08);
    sub_0000000143D41670(&pArg1->n68, &pArg2->n68);
    sub_0000000143D41540(&pArg1->nC8, &pArg2->nC8);
    pArg1->n100 = pArg2->n100;
    sub_0000000143D41190(&pArg1->n104, &pArg2->n104);
    pArg1->n10C = pArg2->n10C;
    pArg1->n110 = pArg2->n110;
    sub_0000000143D41190(&pArg1->n114, &pArg2->n114);
    sub_0000000143D41190(&pArg1->n11C, &pArg2->n11C);
    sub_0000000143D41190(&pArg1->n124, &pArg2->n124);
    sub_0000000143D41190(&pArg1->n12C, &pArg2->n12C);
    return pArg1;
}
