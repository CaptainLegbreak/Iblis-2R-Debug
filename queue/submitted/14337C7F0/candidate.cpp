// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14337C7F0;
struct Object_14337C7F0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    void* p48;                          // 0x48
};

extern char g_00000001481A7CE0[];   // 0x00000001481A7CE0
void sub_00000001432E7330(void*);   // 0x00000001432E7330
namespace pmPersistentName { 
void* pmPersistentName(void*);   // 0x0000000143321CA0
}

// 0x000000014337C7F0
void* sub_000000014337C7F0(Object_14337C7F0* pArg1)
{
    sub_00000001432E7330(pArg1);
    pArg1->p00 = g_00000001481A7CE0;
    __stosb((unsigned char*)(&pArg1->n10), 0, 16);
    pmPersistentName::pmPersistentName(&pArg1->n20);
    pArg1->p48 = 0;
    return pArg1;
}
