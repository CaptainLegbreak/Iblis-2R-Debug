// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1433A3830;
struct Object_1433A3830_1;
struct Object_1433A3830_2;
struct Object_1433A3830
{
    unsigned int n00;                   // 0x00
};
struct Object_1433A3830_2
{
    long long _unk0x00[1];
};
struct Object_1433A3830_1
{
    char _unk0x00[0x28];
    Object_1433A3830_2 a28[1];
};


// 0x00000001433A3830
void sub_00000001433A3830(Object_1433A3830* pArg1, Object_1433A3830_1* pObject)
{
    unsigned int dwQwordIndex = pArg1->n00 / 64;
    int dwBitIndex = pArg1->n00 % 64;
    void* qwBitMask = (void*)(1ULL << dwBitIndex);
    _InterlockedAnd64((volatile long long*)(&pObject->a28[dwQwordIndex]), ~(long long)qwBitMask);
}
