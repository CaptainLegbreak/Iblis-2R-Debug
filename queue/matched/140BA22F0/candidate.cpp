// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140BA2DD0;
struct Object_140BA22F0;
struct Object_140BA22F0_1;
struct Object_140BA22F0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140BA22F0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140BA2DD0(Object_140BA2DD0*);   // 0x0000000140BA2DD0

// 0x0000000140BA22F0
void* sub_0000000140BA22F0(Object_140BA22F0* pArg1, unsigned char nArg2, Object_140BA22F0_1* pArg3)
{
    pArg1->p00 = pArg3->p00;
    __stosb((unsigned char*)(&pArg1->n08), 0, 109304);
    sub_0000000140BA2DD0((Object_140BA2DD0*)(&pArg1->n08));
    return pArg1;
}
