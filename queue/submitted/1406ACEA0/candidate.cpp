// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1406AEC20;
struct Object_1406ACEA0;
struct Object_1406ACEA0_1;
struct Object_1406ACEA0_2;
struct Object_1406ACEA0
{
    char _unk0x00[0xE];
    unsigned char n0E;                  // 0x0E
    char _unk0x0F[0xF];
};
struct Object_1406ACEA0_1
{
    char _unk0x00[0x1E];
};
struct Object_1406ACEA0_2
{
    char _unk0x00[0x1E];
    unsigned char n1E;                  // 0x1E
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_00000001406AEC20(Object_1406AEC20*);   // 0x00000001406AEC20

// 0x00000001406ACEA0
void* sub_00000001406ACEA0(Object_1406ACEA0_2* pArg1, unsigned long long nArg2)
{
    Object_1406ACEA0 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 14);
    VectorConstructorIterator((long long)(&tLocal1.n0E), 16, 1, (void(*)(void*))sub_00000001406AEC20);
    void* pLocal2;
    while ((pLocal2 = (void*)nArg2, --nArg2, pLocal2 > (void*)0))
    {
        *(Object_1406ACEA0_1*)pArg1 = *(Object_1406ACEA0_1*)(&tLocal1);
        pArg1 = (Object_1406ACEA0_2*)(&pArg1->n1E);
    }
    return pArg1;
}
