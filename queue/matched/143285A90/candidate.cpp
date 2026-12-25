// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143285A90;
struct Object_143285A90
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2F];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    unsigned char n40;                  // 0x40
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void sub_0000000143286EF0(void*);   // 0x0000000143286EF0
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650

// 0x0000000143285A90
void* sub_0000000143285A90(Object_143285A90* pArg1)
{
    pArg1->p00 = 0;
    __stosb((unsigned char*)(&pArg1->n08), 0, 48);
    VectorConstructorIterator(&pArg1->n08, 16, 3, (void(*)(void*))sub_0000000143286EF0);
    pArg1->n38 = 0;
    pArg1->n3C = 3;
    sub_000000014378F650(&pArg1->n40);
    return pArg1;
}
