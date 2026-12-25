// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140A1A970;
struct Object_140A1A970
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
};


// 0x0000000140A1A970
void* Item_1410733B0_Ctor(Object_140A1A970* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    __stosb((unsigned char*)(&pArg1->n08), 0, 24);
    __stosb((unsigned char*)(&pArg1->n20), 0, 24);
    return pArg1;
}
