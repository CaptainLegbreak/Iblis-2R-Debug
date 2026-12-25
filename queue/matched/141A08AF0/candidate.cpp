// The code of 0x0000000141682690 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_141A08AF0;
struct Object_141A08AF0_1;
struct Object_141A08AF0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_141A08AF0_1
{
    int n00;                            // 0x00
};

void sub_0000000141A08BB0(void*);   // 0x0000000141A08BB0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141A08AF0
void* sub_0000000141A08AF0(Object_141A08AF0* pArg1, unsigned char nArg2, Object_141A08AF0_1* pArg3)
{
    pArg1->n00 = pArg3->n00;
    __stosb((unsigned char*)(&pArg1->n08), 0, 0x190);
    sub_0000000141A08BB0(&pArg1->n08);
    return pArg1;
}
