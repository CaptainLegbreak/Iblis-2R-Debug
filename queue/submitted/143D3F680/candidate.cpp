// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3F680;
struct Object_143D3F680_1;
struct Object_143D3F680_1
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
struct Object_143D3F680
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

void* sub_00000001408ECCD0(void*, void*);   // 0x00000001408ECCD0
void* sub_0000000143C98B90(void*, void*);   // 0x0000000143C98B90
void* sub_0000000143D3E2A0(void*, void*);   // 0x0000000143D3E2A0

// 0x0000000143D3F680
void* sub_0000000143D3F680(Object_143D3F680* pArg1, Object_143D3F680_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000143C98B90(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n68;
    sub_0000000143C98B90(pLocal2, &pArg2->n68);
    void* pLocal3 = &pArg1->nC8;
    sub_0000000143D3E2A0(pLocal3, &pArg2->nC8);
    pArg1->n100 = pArg2->n100;
    void* pLocal4 = &pArg1->n104;
    sub_00000001408ECCD0(pLocal4, &pArg2->n104);
    pArg1->n10C = pArg2->n10C;
    pArg1->n110 = pArg2->n110;
    void* pLocal5 = &pArg1->n114;
    sub_00000001408ECCD0(pLocal5, &pArg2->n114);
    void* pLocal6 = &pArg1->n11C;
    sub_00000001408ECCD0(pLocal6, &pArg2->n11C);
    void* pLocal7 = &pArg1->n124;
    sub_00000001408ECCD0(pLocal7, &pArg2->n124);
    void* pLocal8 = &pArg1->n12C;
    sub_00000001408ECCD0(pLocal8, &pArg2->n12C);
    return pArg1;
}
