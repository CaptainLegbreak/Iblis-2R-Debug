// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143FC6C10;
struct Object_143FC5540;
struct Object_143FC5540
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000143FC6C10(Object_143FC6C10*);   // 0x0000000143FC6C10

// 0x0000000143FC5540
void* sub_0000000143FC5540(Object_143FC5540* pArg1)
{
    __stosb((unsigned char*)(&pArg1->n10), 0, 24);
    sub_0000000143FC6C10((Object_143FC6C10*)(&pArg1->n10));
    return pArg1;
}
