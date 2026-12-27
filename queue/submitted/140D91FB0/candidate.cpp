// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct UNIT;
struct Object_140D91FB0;
struct Object_140D91FB0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
};

void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80

// 0x0000000140D91FB0
void OBJECTS_InitFunction27_GooPile(Object_140D91FB0* pArg1)
{
    unsigned char nLocal1 = 0;
    if (sub_0000000140491090((D2SeedStrc*)pArg1->p18, 1000) < 333)
    {
        nLocal1 = (unsigned char)(nLocal1 | 3);
    }
    UnitSetObjectInteractType((UNIT*)pArg1->p08, nLocal1);
}
