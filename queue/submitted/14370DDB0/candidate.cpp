// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14370DDB0;
struct Object_14370DDB0_1;
struct Object_14370DDB0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_14370DDB0_1
{
    int n00;                            // 0x00
};

void sub_000000014370DE70(void*);   // 0x000000014370DE70

// 0x000000014370DDB0
void* sub_000000014370DDB0(Object_14370DDB0* pArg1, unsigned char nArg2, Object_14370DDB0_1* pArg3)
{
    pArg1->n00 = pArg3->n00;
    __stosb((unsigned char*)(&pArg1->n08), 0, 1056664);
    sub_000000014370DE70(&pArg1->n08);
    return pArg1;
}
