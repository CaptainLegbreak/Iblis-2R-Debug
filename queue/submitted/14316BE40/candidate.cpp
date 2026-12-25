// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14316BE40;
struct Object_14316BE40_1;
struct Object_14316BE40_2;
struct Object_14316BE40_2
{
    char _unk0x00[0x84];
};
struct Object_14316BE40_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    Object_14316BE40_2 t20;                 // 0x20
    float fA4;                              // 0xA4
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    unsigned char nB0;                      // 0xB0
};
struct Object_14316BE40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    Object_14316BE40_2 t20;                 // 0x20
    float fA4;                              // 0xA4
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    unsigned char nB0;                      // 0xB0
};

void* sub_0000000141068550(void*, void*);   // 0x0000000141068550
void* sub_00000001412CFD10(void*, void*);   // 0x00000001412CFD10
void* sub_0000000142B13AC0(void*, void*);   // 0x0000000142B13AC0
void* sub_000000014316BE00(void*, void*);   // 0x000000014316BE00

// 0x000000014316BE40
void* sub_000000014316BE40(Object_14316BE40* pArg1, Object_14316BE40_1* pArg2)
{
    sub_00000001412CFD10(&pArg1->n00, &pArg2->n00);
    sub_0000000141068550(&pArg1->n08, &pArg2->n08);
    sub_0000000142B13AC0(&pArg1->n18, &pArg2->n18);
    pArg1->t20 = pArg2->t20;
    pArg1->fA4 = pArg2->fA4;
    pArg1->nA8 = pArg2->nA8;
    sub_000000014316BE00(&pArg1->nB0, &pArg2->nB0);
    return pArg1;
}
