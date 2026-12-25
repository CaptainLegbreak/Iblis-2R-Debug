// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409AAD00;
struct Object_1409AAD00_1;
struct Object_1409AAD00_2;
struct Object_1409AAD00_3;
struct Object_1409AAD00_4;
struct Object_1409AAD00_5;
struct Object_1409AAD00_5
{
    char _unk0x00[0x100];
};
struct Object_1409AAD00_4
{
    char _unk0x00[0x10];
};
struct Object_1409AAD00_3
{
    char _unk0x00[0x8];
};
struct Object_1409AAD00_2
{
    char _unk0x00[0xC];
};
struct Object_1409AAD00_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    short an28[1];                          // 0x28
    char _unk0x2A[0x6];
    Object_1409AAD00_2 t30;                 // 0x30
    char _unk0x3C[0x4];
    void* p40;                              // 0x40
    Object_1409AAD00_3 t48;                 // 0x48
    void* p50;                              // 0x50
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
    Object_1409AAD00_4 t68;                 // 0x68
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3];
    int n7C;                                // 0x7C
    void* p80;                              // 0x80
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    void* pB0;                              // 0xB0
    Object_1409AAD00_5 tB8;                 // 0xB8
    void* p1B8;                             // 0x1B8
    void* p1C0;                             // 0x1C0
};
struct Object_1409AAD00
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    short an28[1];                          // 0x28
    char _unk0x2A[0x6];
    Object_1409AAD00_2 t30;                 // 0x30
    char _unk0x3C[0x4];
    void* p40;                              // 0x40
    Object_1409AAD00_3 t48;                 // 0x48
    void* p50;                              // 0x50
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
    Object_1409AAD00_4 t68;                 // 0x68
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3];
    int n7C;                                // 0x7C
    void* p80;                              // 0x80
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    void* pB0;                              // 0xB0
    Object_1409AAD00_5 tB8;                 // 0xB8
    void* p1B8;                             // 0x1B8
    void* p1C0;                             // 0x1C0
};

void* sub_00000001409AA9C0(void*, void*);   // 0x00000001409AA9C0

// 0x00000001409AAD00
void* sub_00000001409AAD00(Object_1409AAD00* pArg1, Object_1409AAD00_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    sub_00000001409AA9C0(&pArg1->n10, &pArg2->n10);
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 4; ++nLocal1)
    {
        pArg1->an28[nLocal1] = pArg2->an28[nLocal1];
    }
    pArg1->t30 = pArg2->t30;
    pArg1->p40 = pArg2->p40;
    pArg1->t48 = pArg2->t48;
    pArg1->p50 = pArg2->p50;
    pArg1->n58 = pArg2->n58;
    pArg1->p60 = pArg2->p60;
    pArg1->t68 = pArg2->t68;
    pArg1->n78 = pArg2->n78;
    pArg1->n7C = pArg2->n7C;
    pArg1->p80 = pArg2->p80;
    pArg1->n88 = pArg2->n88;
    pArg1->p90 = pArg2->p90;
    pArg1->p98 = pArg2->p98;
    pArg1->pA0 = pArg2->pA0;
    pArg1->nA8 = pArg2->nA8;
    pArg1->pB0 = pArg2->pB0;
    pArg1->tB8 = pArg2->tB8;
    pArg1->p1B8 = pArg2->p1B8;
    pArg1->p1C0 = pArg2->p1C0;
    return pArg1;
}
