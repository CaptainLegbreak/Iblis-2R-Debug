// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143468C10;
struct Object_143468C10
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1F];
    unsigned char n24;                  // 0x24
};


// 0x0000000143468C10
void* sub_0000000143468C10(Object_143468C10* pArg1)
{
    pArg1->n00 = 0;
    __stosb((unsigned char*)(&pArg1->n04), 0, 32);
    __stosb((unsigned char*)(&pArg1->n24), 0, 16);
    return pArg1;
}
