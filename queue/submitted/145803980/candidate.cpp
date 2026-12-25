// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_145803980;
struct Object_145803980_1;
struct Object_145803980
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
};
struct Object_145803980_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern char g_00000001494B0928[];   // 0x00000001494B0928
void sub_0000000145803CF0(void*);   // 0x0000000145803CF0

// 0x0000000145803980
void* sub_0000000145803980(Object_145803980* pArg1, Object_145803980_1* pArg2)
{
    sub_0000000145803CF0(pArg1);
    pArg1->p00 = g_00000001494B0928;
    pArg1->n08 = pArg2->n04;
    pArg1->n0C = pArg2->n08;
    pArg1->n10 = pArg2->n0C;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    __stosb((unsigned char*)(&pArg1->n20), 0, 8);
    return pArg1;
}
