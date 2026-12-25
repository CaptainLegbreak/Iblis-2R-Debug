// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1432405B0;
struct Object_1432405B0_1;
struct Object_1432405B0_2;
struct Object_1432405B0_3;
struct Object_1432405B0_4;
struct Object_1432405B0_4
{
    char _unk0x00[0x54];
    unsigned int n54;                       // 0x54
};
struct Object_1432405B0_3
{
    char _unk0x00[0xD0];
    Object_1432405B0_4* pD0;                // 0xD0
};
struct Object_1432405B0_2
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
    unsigned short an78[1];                 // 0x78
    unsigned short an7A[1];                 // 0x7A
    unsigned char n7C;                      // 0x7C
    unsigned char n7D;                      // 0x7D
    unsigned char n7E;                      // 0x7E
    char _unk0x7F[0x1];
    short an80[1];                          // 0x80
    char _unk0x82[0x18];
    short an9A[1];                          // 0x9A
    char _unk0x9C[0x18];
    int nB4;                                // 0xB4
    int nB8;                                // 0xB8
};
struct Object_1432405B0_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x207];
    unsigned int n2C8;                      // 0x2C8
};
struct Object_1432405B0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int an04[1];                            // 0x04
    char _unk0x08[0x34];
    int an3C[1];                            // 0x3C
    char _unk0x40[0x24];
    int an64[1];                            // 0x64
    char _unk0x68[0x34];
    int an9C[1];                            // 0x9C
    char _unk0xA0[0x24];
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
    int nD0;                                // 0xD0
    int nD4;                                // 0xD4
    unsigned char nD8;                      // 0xD8
    unsigned char nD9;                      // 0xD9
    char _unk0xDA[0x2];
    int anDC[1];                            // 0xDC
    char _unk0xE0[0x30];
    int an110[1];                           // 0x110
    char _unk0x114[0x30];
    unsigned char n144;                     // 0x144
    char _unk0x145[0x7];
    int n14C;                               // 0x14C
    int n150;                               // 0x150
    int n154;                               // 0x154
    char _unk0x158[0x18];
    Object_1432405B0_1* p170;               // 0x170
};

unsigned int sub_0000000143240A30(unsigned int);   // 0x0000000143240A30

// 0x00000001432405B0
void sub_00000001432405B0(Object_1432405B0_3* pArg1, Object_1432405B0_2* pArg2, Object_1432405B0_1* pArg3)
{
    Object_1432405B0* pLocal1 = (Object_1432405B0*)(&pArg3->nC0);
    memset(pArg3, 0, 720);
    memset(pLocal1, 0, 376);
    pLocal1->n00 = pArg2->n08;
    unsigned int nLocal2 = pLocal1->n00;
    unsigned int nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        pLocal1->an04[(unsigned long long)nLocal3] = pArg2->an0C[(unsigned long long)nLocal3];
    }
    pLocal1->n01 = pArg2->n09;
    nLocal2 = pLocal1->n01;
    nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        pLocal1->an3C[(unsigned long long)nLocal3] = pArg2->an28[(unsigned long long)nLocal3];
    }
    pLocal1->n02 = pArg2->n0A;
    nLocal2 = pLocal1->n02;
    nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        pLocal1->an64[(unsigned long long)nLocal3] = pArg2->an3C[(unsigned long long)nLocal3];
    }
    pLocal1->n03 = pArg2->n0B;
    nLocal2 = pLocal1->n03;
    nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        pLocal1->an9C[(unsigned long long)nLocal3] = pArg2->an58[(unsigned long long)nLocal3];
    }
    pLocal1->nC4 = pArg2->n6C;
    pLocal1->nC8 = pArg2->n70;
    pLocal1->nCC = pArg2->n74;
    pLocal1->nD0 = pArg2->an78[0];
    pLocal1->nD4 = pArg2->an7A[0];
    pLocal1->nD8 = pArg2->n7C;
    nLocal2 = pLocal1->nD8;
    nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        pLocal1->anDC[(unsigned long long)nLocal3] = pArg2->an80[(unsigned long long)nLocal3];
    }
    pLocal1->nD9 = pArg2->n7D;
    nLocal2 = pLocal1->nD9;
    nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        pLocal1->an110[(unsigned long long)nLocal3] = pArg2->an9A[(unsigned long long)nLocal3];
    }
    pLocal1->n144 = pArg2->n7E;
    pLocal1->n14C = pArg2->n04;
    pLocal1->n150 = pArg2->nB8;
    pLocal1->n154 = pArg2->nB4;
    pLocal1->p170 = pArg3;
    if (pArg1->pD0->n54 != -1)
    {
        pArg3->n2C8 = pArg1->pD0->n54;
        if (pArg1->pD0->n54 != 0)
        {
            do
            {
                pArg1->pD0->n54 = sub_0000000143240A30(pArg1->pD0->n54);
            } while ((int)pArg1->pD0->n54 < 0);
        }
    }
    if (pArg3->n2C8 == 0)
    {
        unsigned int nLocal4 = (unsigned int)((long long)(&nLocal4) ^ (long long)(&pArg1) ^ (long long)(&pArg3));
        nLocal4 = nLocal4 ^ nLocal4 >> 10 ^ nLocal4 >> 20;
        if (nLocal4 == 0)
            nLocal4 = 0x7384;
        pArg3->n2C8 = nLocal4;
    }
}
