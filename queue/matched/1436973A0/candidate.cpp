// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1436976E0;
struct Object_1436976E0_1;
struct Object_1436973A0;
struct Object_1436973A0_1;
struct Object_1436973A0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2E];
};
struct Object_1436973A0_1
{
    char _unk0x00[0x94];
    int n94;                            // 0x94
    char _unk0x98[0x312];
    unsigned char n3AA;                 // 0x3AA
    char _unk0x3AB[0xF];
    unsigned char n3BA;                 // 0x3BA
};

extern unsigned char g_000000014B07C059;   // 0x000000014B07C059
void sub_0000000143697480(void*, void*, void*);   // 0x0000000143697480
void sub_00000001436975B0(void*, void*, void*, void*);   // 0x00000001436975B0
void sub_00000001436976E0(Object_1436976E0*, Object_1436976E0_1*, char*, int);   // 0x00000001436976E0

// 0x00000001436973A0
void sub_00000001436973A0(void* pArg1, Object_1436973A0_1* pArg2, void* pArg3)
{
    Object_1436973A0 tLocal1;
    tLocal1.n00 = g_000000014B07C059;
    __stosb((unsigned char*)(&tLocal1.n01), 0, 45);
    int nLocal2 = -1;
    if (pArg2->n94 == 3 && !pArg2->n3AA && !pArg2->n3BA)
    {
        sub_0000000143697480(pArg1, pArg2, pArg3);
        sub_00000001436975B0(pArg1, pArg3, &tLocal1, &nLocal2);
    }
    sub_00000001436976E0((Object_1436976E0*)pArg1, (Object_1436976E0_1*)pArg2, (char*)(&tLocal1), nLocal2);
}
