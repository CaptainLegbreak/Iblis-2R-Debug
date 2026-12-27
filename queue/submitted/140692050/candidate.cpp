// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct MonsterData;
struct UNIT;
struct Object_140692050;
struct Object_140692050
{
    char _unk0x00[0x1A];
    unsigned short n1A;                 // 0x1A
};


// 0x0000000140692050
void sub_0000000140692050(void* pArg1, int nArg2)
{
    Object_140692050* pLocal1 = (Object_140692050*)((MonsterData*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
    {
        return;
    }
    if (nArg2)
    {
        pLocal1->n1A = (unsigned short)(pLocal1->n1A | 256);
        return;
    }
    pLocal1->n1A = (unsigned short)(pLocal1->n1A & 0xFFFFFEFF);
}
