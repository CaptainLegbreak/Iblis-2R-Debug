// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_144FBDEA0;
struct Object_144FBDEA0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001493834A0[];   // 0x00000001493834A0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void sub_000000014500A140(void*);   // 0x000000014500A140

// 0x0000000144FBDEA0
void* sub_0000000144FBDEA0(Object_144FBDEA0* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493834A0;
    void* pLocal1 = sub_0000000140335550((void*)88, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 88);
    sub_000000014500A140(pLocal1);
    return pArg1;
}
