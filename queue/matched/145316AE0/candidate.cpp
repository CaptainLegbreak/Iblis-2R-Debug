// The code of 0x0000000142D16200 with other addresses and constants; the names are placeholders.
#include <intrin.h>

struct Object_145316AE0;
struct Object_145316AE0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_0000000145167DB0(void*, void*);   // 0x0000000145167DB0
void* sub_0000000145245460(void*);   // 0x0000000145245460
void* sub_0000000145167E40(void*);   // 0x0000000145167E40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145316AE0
void* sub_0000000145316AE0(Object_145316AE0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    Object_145316AE0* pLocal1 = pArg1;
    sub_0000000145167DB0(pLocal1, sub_0000000145245460(pArg3));
    __stosb((unsigned char*)(&pArg1->n38), 0, 56);
    sub_0000000145167E40(&pArg1->n38);
    return pArg1;
}
