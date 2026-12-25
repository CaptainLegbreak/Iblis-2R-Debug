// The code of 0x0000000140D97710 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_1414C0DF0;
struct Object_1414C0DF0_1;
struct Object_1414C0DF0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_1414C0DF0_1
{
    int n00;                            // 0x00
};


// 0x00000001414C0DF0
void* sub_00000001414C0DF0(Object_1414C0DF0* pArg1, unsigned char nArg2, Object_1414C0DF0_1* pArg3)
{
    pArg1->n00 = pArg3->n00;
    __stosb((unsigned char*)(&pArg1->n08), 0, 64);
    return pArg1;
}
