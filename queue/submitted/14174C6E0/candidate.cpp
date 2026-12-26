// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14174C6E0;
struct Object_14174C6E0_1;
struct Object_14174C6E0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x17];
};
struct Object_14174C6E0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

struct Element_1411C44A0
{
    ~Element_1411C44A0();   // 0x00000001412CDFA0
    void* _unk0x00[1];
};
void* sub_00000001404262F0(void*);   // 0x00000001404262F0
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001413D16C0(void*);   // 0x00000001413D16C0
void* sub_00000001417983F0(void*, void*);   // 0x00000001417983F0

// 0x000000014174C6E0
void* sub_000000014174C6E0(Object_14174C6E0_1* pArg1, int nArg2)
{
    Object_14174C6E0 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n48), 0, 24);
    sub_00000001404262F0(&tLocal1);
    void* pLocal2 = &pArg1->n48;
    sub_00000001417983F0(pLocal2, &tLocal1);
    ((Element_1411C44A0*)(&tLocal1))->Element_1411C44A0::~Element_1411C44A0();
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D16C0(&pArg1->n48);
}
