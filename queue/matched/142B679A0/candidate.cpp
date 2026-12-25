// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142B679A0;
struct Object_142B679A0_1;
struct Object_142B679A0_2;
struct Object_142B679A0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int n04;                            // 0x04
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int _unk0x24;
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
};
struct Object_142B679A0_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x6];
    unsigned char n08;                  // 0x08
};
struct Object_142B679A0_2
{
    long long _unk0x00[6];
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0
bool sub_0000000142B6F770(void*);   // 0x0000000142B6F770
void* sub_0000000142B6F830(void*);   // 0x0000000142B6F830

// 0x0000000142B679A0
void* sub_0000000142B679A0(void* pArg1, Object_142B679A0_1* pArg2)
{
    Object_142B679A0 tLocal1;
    tLocal1.n00 = 48;
    tLocal1.n01 = 8;
    tLocal1.n04 = 0;
    tLocal1.p08 = 0;
    tLocal1.n10 = 0;
    tLocal1.p18 = 0;
    tLocal1.n20 = 0;
    __stosb((unsigned char*)(&tLocal1.n28), 0, 8);
    sub_000000014101D1C0(&tLocal1.n28);
    tLocal1.n00 = pArg2->n01;
    tLocal1.n01 = pArg2->n00;
    tLocal1.n10 = 0;
    if (sub_0000000142B6F770(&pArg2->n08) && sub_000000014039A0F0(sub_0000000142B6F830(&pArg2->n08)))
    {
        tLocal1.p08 = sub_0000000140486430(sub_0000000142B6F830(&pArg2->n08));
        tLocal1.n10 = sub_00000001403D26B0(sub_000000014039A0F0(sub_0000000142B6F830(&pArg2->n08)));
    }
    *(Object_142B679A0_2*)pArg1 = *(Object_142B679A0_2*)(&tLocal1);
    return pArg1;
}
