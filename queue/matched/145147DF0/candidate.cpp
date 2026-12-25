// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145147DF0;
struct Object_145147DF0_1;
struct Object_145147DF0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x27];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x1F];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0xF];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x1F];
    unsigned char n118;                     // 0x118
    unsigned char n119;                     // 0x119
    unsigned char n11A;                     // 0x11A
    char _unk0x11B[0x5];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x27];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x27];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x27];
    unsigned char n198;                     // 0x198
    char _unk0x199[0x3];
    int n19C;                               // 0x19C
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x7];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_145147DF0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x27];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x1F];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0xF];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x1F];
    unsigned char n118;                     // 0x118
    unsigned char n119;                     // 0x119
    unsigned char n11A;                     // 0x11A
    char _unk0x11B[0x5];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x27];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x27];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x27];
    unsigned char n198;                     // 0x198
    char _unk0x199[0x3];
    int n19C;                               // 0x19C
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x7];
    unsigned char n1A8;                     // 0x1A8
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000145147BC0(void*, void*);   // 0x0000000145147BC0
void* sub_0000000145147C00(void*, void*);   // 0x0000000145147C00
void* sub_0000000145147C40(void*, void*);   // 0x0000000145147C40
void sub_0000000145147C80(void*, void*);   // 0x0000000145147C80
void* sub_0000000145147D00(void*, void*);   // 0x0000000145147D00
void* sub_0000000145147DC0(void*, void*);   // 0x0000000145147DC0

// 0x0000000145147DF0
void* sub_0000000145147DF0(Object_145147DF0* pArg1, Object_145147DF0_1* pArg2)
{
    sub_0000000145147C40(&pArg1->n00, &pArg2->n00);
    sub_0000000145147BC0(&pArg1->n28, &pArg2->n28);
    sub_0000000145147C00(&pArg1->n50, &pArg2->n50);
    sub_0000000145147C00(&pArg1->n78, &pArg2->n78);
    Erase(&pArg1->nA0, &pArg2->nA0);
    sub_0000000145147DC0(&pArg1->nC8, &pArg2->nC8);
    sub_0000000145147D00(&pArg1->nE8, &pArg2->nE8);
    sub_0000000145147DC0(&pArg1->nF8, &pArg2->nF8);
    pArg1->n118 = pArg2->n118;
    pArg1->n119 = pArg2->n119;
    pArg1->n11A = pArg2->n11A;
    Erase(&pArg1->n120, &pArg2->n120);
    Erase(&pArg1->n148, &pArg2->n148);
    Erase(&pArg1->n170, &pArg2->n170);
    pArg1->n198 = pArg2->n198;
    pArg1->n19C = pArg2->n19C;
    sub_0000000145147C80(&pArg1->n1A0, &pArg2->n1A0);
    sub_0000000145147C80(&pArg1->n1A8, &pArg2->n1A8);
    return pArg1;
}
