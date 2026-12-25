// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143238370;
struct Object_143238370_1;
struct Object_143238370_2;
struct Object_143238370_3;
struct Object_143238370_4;
struct Object_143238370_5;
struct Object_143238370_6;
struct Object_143238370_7;
struct Object_143238370_8;
struct Object_143238370_8
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
};
struct Object_143238370_7
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
};
struct Object_143238370_6
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
};
struct Object_143238370_5
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
};
struct Object_143238370_4
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
};
struct Object_143238370_3
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
};
struct Object_143238370_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    short an0C[1];                          // 0x0C
    char _unk0x0E[0x1A];
    short an28[1];                          // 0x28
    char _unk0x2A[0x12];
    short an3C[1];                          // 0x3C
    char _unk0x3E[0x1A];
    short an58[1];                          // 0x58
    char _unk0x5A[0x12];
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    int n74;                                // 0x74
    short an78[1];                          // 0x78
    short an7A[1];                          // 0x7A
    unsigned char n7C;                      // 0x7C
    unsigned char n7D;                      // 0x7D
    unsigned char n7E;                      // 0x7E
    char _unk0x7F[0x1];
    short an80[1];                          // 0x80
    char _unk0x82[0x18];
    short an9A[1];                          // 0x9A
    char _unk0x9C[0x1C];
    int nB8;                                // 0xB8
};
struct Object_143238370_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_143238370
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    Object_143238370_3 at04[1];             // 0x04
    char _unk0x08[0x34];
    Object_143238370_4 at3C[1];             // 0x3C
    char _unk0x40[0x24];
    Object_143238370_5 at64[1];             // 0x64
    char _unk0x68[0x34];
    Object_143238370_6 at9C[1];             // 0x9C
    char _unk0xA0[0x24];
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
    short nD0;                              // 0xD0
    char _unk0xD2[0x2];
    short nD4;                              // 0xD4
    char _unk0xD6[0x2];
    unsigned char nD8;                      // 0xD8
    unsigned char nD9;                      // 0xD9
    char _unk0xDA[0x2];
    Object_143238370_7 atDC[1];             // 0xDC
    char _unk0xE0[0x30];
    Object_143238370_8 at110[1];            // 0x110
    char _unk0x114[0x30];
    unsigned char n144;                     // 0x144
    char _unk0x145[0x7];
    int n14C;                               // 0x14C
    int n150;                               // 0x150
};

// 0x0000000143238370
void sub_0000000143238370(Object_143238370_1* pArg1, Object_143238370_2* pArg2)
{
    Object_143238370* pLocal1 = (Object_143238370*)(&pArg1->nC0);
    memset(pArg2, 0, 196);
    pArg2->n08 = pLocal1->n00;
    unsigned int nLocal2 = pArg2->n08;
    unsigned int nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        pArg2->an0C[(unsigned long long)nLocal3] = pLocal1->at04[(unsigned long long)nLocal3].n00;
    }
    pArg2->n09 = pLocal1->n01;
    nLocal2 = pArg2->n09;
    nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        pArg2->an28[(unsigned long long)nLocal3] = pLocal1->at3C[(unsigned long long)nLocal3].n00;
    }
    pArg2->n0A = pLocal1->n02;
    nLocal2 = pArg2->n0A;
    nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        pArg2->an3C[(unsigned long long)nLocal3] = pLocal1->at64[(unsigned long long)nLocal3].n00;
    }
    pArg2->n0B = pLocal1->n03;
    nLocal2 = pArg2->n0B;
    nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        pArg2->an58[(unsigned long long)nLocal3] = pLocal1->at9C[(unsigned long long)nLocal3].n00;
    }
    pArg2->n6C = pLocal1->nC4;
    pArg2->n70 = pLocal1->nC8;
    pArg2->n74 = pLocal1->nCC;
    pArg2->an78[0] = pLocal1->nD0;
    pArg2->an7A[0] = pLocal1->nD4;
    pArg2->n7C = pLocal1->nD8;
    nLocal2 = pArg2->n7C;
    nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        pArg2->an80[(unsigned long long)nLocal3] = pLocal1->atDC[(unsigned long long)nLocal3].n00;
    }
    pArg2->n7D = pLocal1->nD9;
    nLocal2 = pArg2->n7D;
    nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        pArg2->an9A[(unsigned long long)nLocal3] = pLocal1->at110[(unsigned long long)nLocal3].n00;
    }
    pArg2->n7E = pLocal1->n144;
    pArg2->nB8 = pLocal1->n150;
    pArg2->n04 = pLocal1->n14C;
}
