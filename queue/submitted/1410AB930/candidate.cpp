// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_1410AB930;
struct Object_1410AB930_1;
struct Object_1410AB930_10;
struct Object_1410AB930_11;
struct Object_1410AB930_12;
struct Object_1410AB930_2;
struct Object_1410AB930_3;
struct Object_1410AB930_4;
struct Object_1410AB930_5;
struct Object_1410AB930_6;
struct Object_1410AB930_7;
struct Object_1410AB930_8;
struct Object_1410AB930_9;
struct UNIT;
struct Object_1410AB930_12
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};
struct Object_1410AB930_11
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1410AB930_10
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x38];
};
struct Object_1410AB930_9
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};
struct Object_1410AB930_8
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1410AB930_7
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1410AB930_6
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_1410AB930_5
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1410AB930_6* p08;                // 0x08
};
struct Object_1410AB930_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x28];
    int n38;                                // 0x38
    char _unk0x3C[0xC];
};
struct Object_1410AB930_3
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
};
struct Object_1410AB930_2
{
    char _unk0x00[0x48];
    Object_1410AB930_5* p48;                // 0x48
    char _unk0x50[0x18];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    char _unk0x70[0xC];
    int n7C;                                // 0x7C
    char _unk0x80[0x10];
    Object_1410AB930_3* p90;                // 0x90
};
struct Object_1410AB930_1
{
    char _unk0x00[0x8];
    Object_1410AB930_2* p08;                // 0x08
    char _unk0x10[0x2A0];
};
struct Object_1410AB930
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x37];
    unsigned char n2E8;                     // 0x2E8
    char _unk0x2E9[0x1A7];
    unsigned char n490;                     // 0x490
    char _unk0x491[0x1997];
    int n1E28;                              // 0x1E28
    int n1E2C;                              // 0x1E2C
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_000000014051AD20(void*);   // 0x000000014051AD20
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_000000014051B590(void*);   // 0x000000014051B590
// iblis: differs the pointer types here are ours, and the code is the same
bool sub_00000001409AC8F0(void*);   // 0x00000001409AC8F0
void* sub_0000000140B4C780(void*);   // 0x0000000140B4C780
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140B4C9B0(void*);   // 0x0000000140B4C9B0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_00000001410E99C0(void*, void*, void*);   // 0x00000001410E99C0
void* sub_000000014110DFE0(void*, void*);   // 0x000000014110DFE0
void* sub_000000014110F0C0(void*, void*);   // 0x000000014110F0C0
void* sub_0000000141124940(void*);   // 0x0000000141124940
void* sub_0000000141124B80(void*);   // 0x0000000141124B80
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000141128480(void*);   // 0x0000000141128480
void* sub_0000000141128720(void*);   // 0x0000000141128720
// iblis: differs the pointer types here are ours, and the code is the same

// 0x00000001410AB930
void sub_00000001410AB930(Object_1410AB930* pArg1)
{
    int nLocal1 = -1;
    void* pLocal2 = sub_000000014051B590(&pArg1->n2E8);
    void* pLocal3 = sub_000000014051AD20(&pArg1->n2E8);
    sub_00000001410E99C0(pLocal3, pLocal2, &nLocal1);
    UNIT* pLocal4 = UnitGetControl(sub_0000000140367E00());
    int nLocal5 = (unsigned int)UnitGetGameX(pLocal4) / 5;
    int nLocal6 = (unsigned int)UnitGetGameY(pLocal4) / 5;
    pArg1->n1E28 = nLocal5 - 10;
    pArg1->n1E2C = nLocal6 - 10;
    void* pLocal7 = &pArg1->n2B0;
    Object_1410AB930_1* pLocal8 = (Object_1410AB930_1*)sub_0000000141124B80(pLocal7);
    for (Object_1410AB930_1* pLocal9 = (Object_1410AB930_1*)sub_0000000141128720(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        Object_1410AB930_1* pLocal10 = pLocal8;
        Object_1410AB930_2* pLocal11 = pLocal10->p08;
        if (!pLocal11 || !pLocal11->p90)
            continue;
        void* pLocal12 = &pLocal11->p90->n20;
        if (sub_00000001409AC8F0(pLocal12))
            continue;
        void* pLocal13 = pLocal12;
        Object_1410AB930_4* pLocal14 = (Object_1410AB930_4*)sub_0000000141124940(pLocal13);
        int nLocal16;
        int nLocal17;
        for (Object_1410AB930_4* pLocal15 = (Object_1410AB930_4*)sub_0000000141128480(pLocal13); pLocal14 != pLocal15; ++pLocal14)
        {
            Object_1410AB930_4* pLocal18 = pLocal14;
            nLocal17 = pLocal11->n68 - pArg1->n1E28 + pLocal18->n08;
            nLocal16 = pLocal11->n6C - pArg1->n1E2C + pLocal18->n0C;
            if (nLocal17 >= 0 && nLocal17 < 20 && nLocal16 >= 0 && nLocal16 < 20)
            {
                int nLocal19 = nLocal17 * 20 + nLocal16;
                void* pLocal20 = &pArg1->n2E8;
                if (*(char*)sub_000000014110DFE0(pLocal20, (void*)(long long)nLocal19) != 1)
                {
                    int nLocal21;
                    if (pLocal18->n38 & 1)
                        nLocal21 = 1;
                    else
                        nLocal21 = 0;
                    void* pLocal22 = &pArg1->n2E8;
                    *(unsigned char*)sub_000000014110DFE0(pLocal22, (void*)(long long)nLocal19) = (unsigned char)nLocal21;
                }
                if (pLocal11->n7C == 2 && pLocal11->p48->n00 != 0)
                {
                    int nLocal23 = pLocal11->p48->p08->n18;
                    int nLocal24 = pLocal11->p48->p08->n1C;
                    int nLocal25 = pLocal18->n08 + pLocal11->n68 - nLocal23;
                    void* pLocal26 = &pArg1->n490;
                    *(int*)sub_000000014110F0C0(pLocal26, (void*)(long long)nLocal19) = nLocal25;
                    int nLocal27 = pLocal18->n0C + pLocal11->n6C - nLocal24;
                    void* pLocal28 = &pArg1->n490;
                    ((Object_1410AB930_7*)sub_000000014110F0C0(pLocal28, (void*)(long long)nLocal19))->n04 = nLocal27;
                    Object_1410AB930_8 tLocal29;
                    tLocal29.n00 = nLocal23;
                    tLocal29.n04 = nLocal24;
                    long long nLocal30 = *(long long*)&tLocal29;
                    void* pLocal31 = &pArg1->n490;
                    ((Object_1410AB930_9*)sub_000000014110F0C0(pLocal31, (void*)(long long)nLocal19))->n08 = nLocal30;
                }
            }
        }
        if (pLocal11->n7C == 2 && pLocal11->p48->n00 != 0)
        {
            void* pLocal32 = &pLocal11->p90->n40;
            Object_1410AB930_10* pLocal33 = (Object_1410AB930_10*)sub_0000000140B4C780(pLocal32);
            for (Object_1410AB930_10* pLocal34 = (Object_1410AB930_10*)sub_0000000140B4C9B0(pLocal32); pLocal33 != pLocal34; ++pLocal33)
            {
                Object_1410AB930_10* pLocal35 = pLocal33;
                nLocal17 = pLocal11->n68 - pArg1->n1E28 + pLocal35->n08;
                nLocal16 = pLocal11->n6C - pArg1->n1E2C + pLocal35->n0C;
                if (nLocal17 >= 0 && nLocal17 < 20 && nLocal16 >= 0 && nLocal16 < 20)
                {
                    Object_1410AB930_11 tLocal36;
                    tLocal36.n00 = pLocal11->p48->p08->n18;
                    tLocal36.n04 = pLocal11->p48->p08->n1C;
                    long long nLocal37 = *(long long*)&tLocal36;
                    void* pLocal38 = &pArg1->n490;
                    ((Object_1410AB930_12*)sub_000000014110F0C0(pLocal38, (void*)(long long)(nLocal17 * 20 + nLocal16)))->n08 = nLocal37;
                }
            }
        }
    }
}
