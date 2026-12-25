// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1413D3480;
struct Object_142A82D00;
struct Object_142A82D00_1;
struct Object_142A82D00
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    unsigned short _unk0x16;
};
struct Object_142A82D00_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

struct Element_1411C4D10
{
    ~Element_1411C4D10();   // 0x00000001412CE5E0
    void* _unk0x00[1];
};
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D3480(Object_1413D3480*);   // 0x00000001413D3480
void sub_0000000142A9AE40(void*);   // 0x0000000142A9AE40
void sub_0000000142AB4580(void*, void*);   // 0x0000000142AB4580

// 0x0000000142A82D00
void* sub_0000000142A82D00(Object_142A82D00_1* pArg1, int nArg2)
{
    Object_142A82D00 tLocal1;
    sub_0000000142A9AE40(&tLocal1);
    __stosb((unsigned char*)(&tLocal1.n10), 0, 4);
    tLocal1.n14 = 1;
    tLocal1.n15 = 0;
    void* pLocal2 = &pArg1->n48;
    sub_0000000142AB4580(pLocal2, &tLocal1);
    ((Element_1411C4D10*)(&tLocal1))->Element_1411C4D10::~Element_1411C4D10();
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D3480((Object_1413D3480*)(&pArg1->n48));
}
