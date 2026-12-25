// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1415C17D0;
struct Object_1415C17D0_1;
struct Object_1415C17D0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1415C17D0_1
{
    int n00;                            // 0x00
};


// 0x00000001415C17D0
void* sub_00000001415C17D0(Object_1415C17D0* pArg1, unsigned char nArg2, Object_1415C17D0_1* pArg3)
{
    pArg1->n00 = pArg3->n00;
    __stosb((unsigned char*)(&pArg1->n04), 0, 20);
    return pArg1;
}
