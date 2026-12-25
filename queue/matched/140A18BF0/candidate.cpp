// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140A18BF0;
struct Object_140A18BF0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};


// 0x0000000140A18BF0
void* sub_0000000140A18BF0(Object_140A18BF0* pArg1)
{
    pArg1->n00 = -0x7EE3623B;
    __stosb((unsigned char*)(&pArg1->n04), 0, 128);
    return pArg1;
}
