// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1415F91F0;
struct Object_1415F91F0_1;
struct Object_1415F91F0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1415F91F0_1
{
    int n00;                            // 0x00
};

void* sub_00000001415F9670(void*);   // 0x00000001415F9670

// 0x00000001415F91F0
void* sub_00000001415F91F0(Object_1415F91F0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    pArg1->n00 = ((Object_1415F91F0_1*)sub_00000001415F9670(pArg3))->n00;
    __stosb((unsigned char*)(&pArg1->n04), 0, 20);
    return pArg1;
}
