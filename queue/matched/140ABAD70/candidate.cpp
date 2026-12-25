// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140ABAD70;
struct Object_140ABAD70
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
};


// 0x0000000140ABAD70
void* sub_0000000140ABAD70(Object_140ABAD70* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0xFFFF;
    pArg1->n0A = 0;
    pArg1->n0C = 0;
    pArg1->n0D = 0;
    __stosb((unsigned char*)(&pArg1->n0E), 0, 12);
    return pArg1;
}
