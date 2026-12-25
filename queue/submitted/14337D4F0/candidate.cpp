// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14337D4F0;
struct Object_14337D4F0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x27];
    void* p68;                          // 0x68
};

extern char g_00000001481A7DB0[];   // 0x00000001481A7DB0
void sub_00000001432E7590(void*);   // 0x00000001432E7590
namespace pmPersistentName { 
void* pmPersistentName(void*);   // 0x0000000143321CA0
}

// 0x000000014337D4F0
void* sub_000000014337D4F0(Object_14337D4F0* pArg1)
{
    sub_00000001432E7590(pArg1);
    pArg1->p00 = g_00000001481A7DB0;
    pArg1->p10 = 0;
    __stosb((unsigned char*)(&pArg1->n18), 0, 16);
    __stosb((unsigned char*)(&pArg1->n28), 0, 16);
    pArg1->n38 = 0;
    pmPersistentName::pmPersistentName(&pArg1->n40);
    pArg1->p68 = 0;
    return pArg1;
}
