// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14033F2D0;
struct Object_14033F2D0
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140338210(void*);   // 0x0000000140338210
long long sub_00000001403382B0(char*);   // 0x00000001403382B0

// 0x000000014033F2D0
void sub_000000014033F2D0(Object_14033F2D0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140338210(&pArg1->n00);
    void* pLocal2 = (void*)sub_00000001403382B0((char*)(&pArg2));
    (long long)_InterlockedExchangePointer((void* volatile*)pLocal1, pLocal2);
}
