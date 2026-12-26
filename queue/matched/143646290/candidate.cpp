// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143620160;
struct Object_143646290;
struct Object_143646290_1;
struct Object_143646290_2;
struct Object_143646290_1
{
    char _unk0x00[5];
};
struct Object_143646290_2
{
    char _unk0x00[0x5];
};
struct Object_143646290
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    unsigned long long n10;             // 0x10
    unsigned long long n18;             // 0x18
    Object_143646290_2 a20[1090];
    Object_143646290_1 a156A[1];
};

void* Write40_140AF7BB0(Object_143620160*, unsigned long long);   // 0x0000000143620160

// 0x0000000143646290
void sub_0000000143646290(Object_143646290* pArg1)
{
    if (pArg1->n00 != 2)
    {
        return;
    }
    Write40_140AF7BB0((Object_143620160*)(&pArg1->a156A[pArg1->n08]), pArg1->n10);
    Write40_140AF7BB0((Object_143620160*)(&pArg1->a20[pArg1->n08]), pArg1->n18);
    _mm_mfence();
    pArg1->n00 = 1;
    _mm_mfence();
}
