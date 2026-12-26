// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142CDFF30;
struct Object_142C2A4C0;
struct Object_142C2A4C0_1;
struct Object_142C2A4C0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0xB7];
    unsigned char n170;                 // 0x170
    char _unk0x171[0xB7];
    unsigned char n228;                 // 0x228
    char _unk0x229[0x27];
};
struct Object_142C2A4C0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

struct Object_141321170_142C9EFB0
{
    ~Object_141321170_142C9EFB0();   // 0x0000000142C9EFB0
    void* _unk0x00[1];
};
void* Class_1435009C0_0(void*);   // 0x000000014052EE80
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000142CDFF30(Object_142CDFF30*);   // 0x0000000142CDFF30
void sub_0000000142CF4700(void*, void*);   // 0x0000000142CF4700

// 0x0000000142C2A4C0
void* sub_0000000142C2A4C0(Object_142C2A4C0_1* pArg1, int nArg2)
{
    Object_142C2A4C0 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n228), 0, 40);
    Class_1435009C0_0(&tLocal1);
    Class_1435009C0_0(&tLocal1.nB8);
    Class_1435009C0_0(&tLocal1.n170);
    void* pLocal2 = &pArg1->n48;
    sub_0000000142CF4700(pLocal2, &tLocal1);
    ((Object_141321170_142C9EFB0*)(&tLocal1))->Object_141321170_142C9EFB0::~Object_141321170_142C9EFB0();
    sub_0000000141079F10(pArg1, nArg2);
    return sub_0000000142CDFF30((Object_142CDFF30*)(&pArg1->n48));
}
