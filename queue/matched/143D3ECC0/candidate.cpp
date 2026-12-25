// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D3ECC0;
struct Object_143D3ECC0_1;
struct Object_143D3ECC0_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x57];
    void* pC0;                              // 0xC0
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
    int nD0;                                // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xF];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x11F];
    int n208;                               // 0x208
    int n20C;                               // 0x20C
    unsigned char n210;                     // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                     // 0x218
};
struct Object_143D3ECC0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x57];
    void* pC0;                              // 0xC0
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
    int nD0;                                // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xF];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x11F];
    int n208;                               // 0x208
    int n20C;                               // 0x20C
    unsigned char n210;                     // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                     // 0x218
};

void* sub_00000001403852F0(void*, void*);   // 0x00000001403852F0
void* sub_00000001403FBFC0(void*, void*);   // 0x00000001403FBFC0
void* sub_0000000141574830(void*, void*);   // 0x0000000141574830
void* sub_0000000141981050(void*, void*);   // 0x0000000141981050

// 0x0000000143D3ECC0
void* sub_0000000143D3ECC0(Object_143D3ECC0* pArg1, Object_143D3ECC0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    void* pLocal1 = &pArg1->n10;
    sub_0000000141981050(pLocal1, &pArg2->n10);
    void* pLocal2 = &pArg1->n68;
    sub_0000000141981050(pLocal2, &pArg2->n68);
    pArg1->pC0 = pArg2->pC0;
    pArg1->nC8 = pArg2->nC8;
    pArg1->nCC = pArg2->nCC;
    pArg1->nD0 = pArg2->nD0;
    void* pLocal3 = &pArg1->nD8;
    sub_00000001403852F0(pLocal3, &pArg2->nD8);
    void* pLocal4 = &pArg1->nE8;
    sub_00000001403FBFC0(pLocal4, &pArg2->nE8);
    pArg1->n208 = pArg2->n208;
    pArg1->n20C = pArg2->n20C;
    void* pLocal5 = &pArg1->n210;
    sub_0000000141574830(pLocal5, &pArg2->n210);
    pArg1->n218 = pArg2->n218;
    return pArg1;
}
