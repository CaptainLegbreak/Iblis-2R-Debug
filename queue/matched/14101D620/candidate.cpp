// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14101CC50;
struct Object_14101D620;
struct Object_14101D620
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

void* sub_000000014101CC50(Object_14101CC50*);   // 0x000000014101CC50

namespace pmSlotDesc {
// 0x000000014101D620
void* pmSlotDesc(Object_14101D620* pArg1)
{
    pArg1->n00 = 2;
    __stosb((unsigned char*)(&pArg1->n08), 0, 24);
    sub_000000014101CC50((Object_14101CC50*)(&pArg1->n08));
    return pArg1;
}
}
