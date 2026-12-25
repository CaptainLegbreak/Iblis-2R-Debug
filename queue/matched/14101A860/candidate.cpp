// The code of 0x0000000145805070 with other addresses and constants; the names are placeholders.
#include <intrin.h>

struct Object_14101A860;
struct Object_14101A860
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_000000014101D2A0(void*);   // 0x000000014101D2A0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014101A860
void* sub_000000014101A860(Object_14101A860* pArg1)
{
    sub_000000014101D2A0(pArg1);
    __stosb((unsigned char*)(&pArg1->n10), 0, 16);
    return pArg1;
}
