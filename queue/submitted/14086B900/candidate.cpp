// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14086B900;
struct Object_14086B900_1;
struct Object_14086B900_2;
struct Object_14086B900_2
{
    char _unk0x00[0x10];
};
struct Object_14086B900_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x17];
    int n78;                                // 0x78
    char _unk0x7C[0x4];
    Object_14086B900_2 t80;                 // 0x80
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    unsigned char nA0;                      // 0xA0
    unsigned char nA1;                      // 0xA1
    unsigned char nA2;                      // 0xA2
    unsigned char nA3;                      // 0xA3
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x3];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                      // 0xD0
};
struct Object_14086B900
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x17];
    int n78;                                // 0x78
    char _unk0x7C[0x4];
    Object_14086B900_2 t80;                 // 0x80
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    unsigned char nA0;                      // 0xA0
    unsigned char nA1;                      // 0xA1
    unsigned char nA2;                      // 0xA2
    unsigned char nA3;                      // 0xA3
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x3];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                      // 0xD0
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014086B230(void*, void*);   // 0x000000014086B230
void* sub_000000014086B880(void*, void*);   // 0x000000014086B880

// 0x000000014086B900
void* sub_000000014086B900(Object_14086B900* pArg1, Object_14086B900_1* pArg2)
{
    Object_14086B900* pLocal1 = pArg1;
    sub_000000014086B230(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal2, &pArg2->n08);
    void* pLocal3 = &pArg1->n30;
    D2Value1414FAA90Strc(pLocal3, &pArg2->n30);
    pArg1->n58 = pArg2->n58;
    void* pLocal4 = &pArg1->n60;
    sub_000000014086B880(pLocal4, &pArg2->n60);
    pArg1->n78 = pArg2->n78;
    pArg1->t80 = pArg2->t80;
    pArg1->p90 = pArg2->p90;
    pArg1->p98 = pArg2->p98;
    pArg1->nA0 = pArg2->nA0;
    pArg1->nA1 = pArg2->nA1;
    pArg1->nA2 = pArg2->nA2;
    pArg1->nA3 = pArg2->nA3;
    pArg1->nA4 = pArg2->nA4;
    void* pLocal5 = &pArg1->nA8;
    D2Value1414FAA90Strc(pLocal5, &pArg2->nA8);
    pArg1->nD0 = pArg2->nD0;
    return pArg1;
}
