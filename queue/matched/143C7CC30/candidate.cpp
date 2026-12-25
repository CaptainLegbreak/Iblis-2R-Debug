// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7CC30;
struct Object_143C7CC30_1;
struct Object_143C7CC30_2;
struct Object_143C7CC30_1
{
    char _unk0x00[0x8];
};
struct Object_143C7CC30_2
{
    Object_143C7CC30_1 t00;                 // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x2F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xF];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                      // 0xD8
};
struct Object_143C7CC30
{
    Object_143C7CC30_1 t00;                 // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x2F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xF];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                      // 0xD8
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001415C2CC0(void*, void*);   // 0x00000001415C2CC0
void sub_0000000143C6A9E0(void*, void*);   // 0x0000000143C6A9E0
void sub_0000000143C6AB00(void*, void*);   // 0x0000000143C6AB00

// 0x0000000143C7CC30
void* sub_0000000143C7CC30(Object_143C7CC30* pArg1, Object_143C7CC30_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->n08 = pArg2->n08;
    sub_00000001415C2CC0(&pArg1->n10, &pArg2->n10);
    Erase(&pArg1->n40, &pArg2->n40);
    sub_0000000143C6AB00(&pArg1->n68, &pArg2->n68);
    sub_0000000143C6A9E0(&pArg1->n78, &pArg2->n78);
    sub_0000000143C6AB00(&pArg1->nA8, &pArg2->nA8);
    sub_0000000143C6AB00(&pArg1->nB8, &pArg2->nB8);
    sub_0000000143C6AB00(&pArg1->nC8, &pArg2->nC8);
    sub_0000000143C6AB00(&pArg1->nD8, &pArg2->nD8);
    return pArg1;
}
