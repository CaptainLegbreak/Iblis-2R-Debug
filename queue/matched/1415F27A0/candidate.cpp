// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1415F27A0;
struct Object_1415F27A0_1;
struct Object_1415F27A0_2;
struct Object_1415F27A0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned short n20;                 // 0x20
    unsigned char n22;                  // 0x22
    unsigned char n23;                  // 0x23
    unsigned char n24;                  // 0x24
    char _unk0x25[0x40B];
};
struct Object_1415F27A0_1
{
    int _unk0x00[257];
};
struct Object_1415F27A0_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};

int sub_0000000140A4B2F0(void*, void*, void*, int, int, int, void*);   // 0x0000000140A4B2F0
void* sub_0000000140BC1730(void*);   // 0x0000000140BC1730
void* sub_00000001415F5FF0(void*);   // 0x00000001415F5FF0
void* sub_00000001415F6570(void*);   // 0x00000001415F6570

// 0x00000001415F27A0
void sub_00000001415F27A0(unsigned char nArg1, void* pArg2, Object_1415F27A0_2* pArg3)
{
    Object_1415F27A0 tLocal1;
    tLocal1.n20 = 0;
    tLocal1.n22 = 0;
    tLocal1.n23 = 0;
    __stosb((unsigned char*)(&tLocal1.n24), 0, 1024);
    *(Object_1415F27A0_1*)pArg3 = *(Object_1415F27A0_1*)(&tLocal1.n20);
    pArg3->n02 = nArg1;
    sub_0000000140BC1730(&tLocal1);
    tLocal1.p08 = sub_00000001415F6570(&pArg3->n04);
    tLocal1.p10 = sub_00000001415F5FF0(&pArg3->n04);
    pArg3->n00 = (unsigned short)sub_0000000140A4B2F0(pArg2, tLocal1.p10, tLocal1.p08, 1, 1, 0, &tLocal1);
}
