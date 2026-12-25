// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1430CFA20;
struct Object_1430CFA20
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
};


// 0x00000001430CFA20
void* sub_00000001430CFA20(Object_1430CFA20* pArg1)
{
    pArg1->p00 = 0;
    __stosb((unsigned char*)(&pArg1->n08), 0, 32);
    __stosb((unsigned char*)(&pArg1->n28), 0, 32);
    return pArg1;
}
