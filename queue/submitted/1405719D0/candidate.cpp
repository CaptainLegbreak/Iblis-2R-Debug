// The code of 0x0000000140571960 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_140571E80;
struct Object_1405719D0;
struct Object_1405719D0_1;
struct Object_1405719D0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1405719D0_1
{
    int n00;                            // 0x00
};

void* sub_0000000140571E80(Object_140571E80*);   // 0x0000000140571E80

// 0x00000001405719D0
void* sub_00000001405719D0(Object_1405719D0* pArg1, unsigned char nArg2, Object_1405719D0_1* pArg3)
{
    pArg1->n00 = pArg3->n00;
    __stosb((unsigned char*)(&pArg1->n04), 0, 16);
    sub_0000000140571E80((Object_140571E80*)(&pArg1->n04));
    return pArg1;
}
