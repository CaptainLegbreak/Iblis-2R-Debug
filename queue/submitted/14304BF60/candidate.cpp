// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143058F40;
struct Object_14304BF60;
struct Object_14304BF60
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};

void* sub_0000000143058F40(Object_143058F40*);   // 0x0000000143058F40

// 0x000000014304BF60
void* sub_000000014304BF60(Object_14304BF60* pArg1)
{
    pArg1->n00 = 0;
    __stosb((unsigned char*)(&pArg1->n08), 0, 48);
    sub_0000000143058F40((Object_143058F40*)(&pArg1->n08));
    return pArg1;
}
