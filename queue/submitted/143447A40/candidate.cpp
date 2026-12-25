// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143447A40;
struct Object_143447A40_1;
struct Object_143447A40_2;
struct Object_143447A40_3;
struct Object_143447A40_3
{
    char _unk0x00[0xF];
    unsigned char n0F;                      // 0x0F
};
struct Object_143447A40_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143447A40_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};
struct Object_143447A40
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
    Object_143447A40_2* p10;                // 0x10
    Object_143447A40_1* p18;                // 0x18
    Object_143447A40_3* p20;                // 0x20
    char _unk0x28[0x8];
    long long n30;                          // 0x30
    long long n38;                          // 0x38
};

int sub_00000001434189F0(void*, void*, void*, void*, int, void*);   // 0x00000001434189F0
char sub_00000001434519A0(int);   // 0x00000001434519A0

// 0x0000000143447A40
int sub_0000000143447A40(Object_143447A40* pArg1, int nArg2)
{
    if (sub_00000001434519A0(*pArg1->p08))
    {
        *pArg1->p08 = nArg2;
        if (pArg1->n30 > 0x7FFFFFFF)
        {
            pArg1->p18->n00 = 0;
            pArg1->p18->n04 = -1;
        }
        else if (pArg1->n38 > 0x7FFFFFFF)
        {
            pArg1->p18->n00 = (int)pArg1->n30;
            pArg1->p18->n04 = -1;
        }
        else
        {
            pArg1->p18->n00 = (int)pArg1->n30;
            pArg1->p18->n04 = (int)pArg1->n38;
        }
        int nLocal1 = 0;
        memset(&pArg1->p18->n08, 0, 32);
        memset(&pArg1->p18->n28, 0, 32);
        sub_00000001434189F0(pArg1->p10->p08, (char*)pArg1->p20 - 15, pArg1->p20, &pArg1->p18->n08, 16, &nLocal1);
        return sub_00000001434189F0(pArg1->p10->p08, pArg1->p20, &pArg1->p20->n0F, &pArg1->p18->n28, 16, &nLocal1);
    }
}
