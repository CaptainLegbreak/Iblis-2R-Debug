// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1406C7890;
struct Object_1406C7890
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    int n10;                            // 0x10
    float f14;                          // 0x14
};


// 0x00000001406C7890
void* sub_00000001406C7890(Object_1406C7890* pArg1)
{
    __stosb((unsigned char*)(&pArg1->n04), 0, 12);
    pArg1->n10 = 0;
    pArg1->f14 = 0.0f;
    return pArg1;
}
