// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1433A3510;
struct Object_1433A01C0;
struct Object_1433A01C0_1;
struct Object_1433A01C0_2;
struct Object_1433A01C0
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x1];
    unsigned char n19;                  // 0x19
};
struct Object_1433A01C0_1
{
    char _unk0x00[0x28];
    long long a28[1];
};
struct Object_1433A01C0_2
{
    long long _unk0x00[1];
};

void sub_00000001433A3510(Object_1433A3510*);   // 0x00000001433A3510

// 0x00000001433A01C0
bool sub_00000001433A01C0(Object_1433A01C0* pArg1, Object_1433A01C0_1* pArg2)
{
    unsigned int nLocal1 = pArg1->n00 / 64;
    int nLocal2 = pArg1->n00 % 64;
    long long nLocal3 = 1ULL << nLocal2;
    if (!(pArg2->a28[nLocal1] & nLocal3))
    {
        _InterlockedOr64((volatile long long*)(&pArg2->a28[nLocal1]), nLocal3);
        if (!pArg1->p08 || pArg1->n14 >= pArg1->n10)
        {
            sub_00000001433A3510((Object_1433A3510*)pArg1);
        }
        if (!pArg1->p08)
        {
            pArg1->n19 = 1;
            return false;
        }
        ((long long*)pArg1->p08)[pArg1->n14] = (long long)pArg2;
        ++pArg1->n14;
        return true;
    }
    else
    {
        return false;
    }
}
