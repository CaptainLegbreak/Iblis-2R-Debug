// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_141109EC0;
struct Object_142A82AB0;
struct Object_142A82AB0_1;
struct Object_142A82AB0_2;
struct Object_142A82AB0_3;
struct Object_142A82AB0
{
    void* _unk0x00[10];
};
struct Object_142A82AB0_1
{
    void* _unk0x00[4];
};
struct Object_142A82AB0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
};
struct Object_142A82AB0_3
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

struct Element_1411C4A70
{
    ~Element_1411C4A70();   // 0x00000001412CE470
    void* _unk0x00[1];
};
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141109EC0(Object_141109EC0*);   // 0x0000000141109EC0
void sub_00000001413D2D80(void*);   // 0x00000001413D2D80
void sub_0000000142A99890(void*);   // 0x0000000142A99890
void sub_0000000142AB44C0(void*, void*);   // 0x0000000142AB44C0

// 0x0000000142A82AB0
void sub_0000000142A82AB0(Object_142A82AB0_3* pArg1, int nArg2)
{
    Object_142A82AB0 tLocal1;
    sub_0000000141109EC0((Object_141109EC0*)(&tLocal1));
    Object_142A82AB0_1 tLocal2;
    sub_0000000142A99890(&tLocal2);
    Object_142A82AB0_2 tLocal3;
    __stosb((unsigned char*)(&tLocal3), 0, 8);
    tLocal3.n08 = 1;
    tLocal3.n09 = 1;
    void* pLocal4 = &pArg1->n48;
    sub_0000000142AB44C0(pLocal4, &tLocal1);
    ((Element_1411C4A70*)(&tLocal1))->Element_1411C4A70::~Element_1411C4A70();
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D2D80(&pArg1->n48);
}
