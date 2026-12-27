// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct MonsterData;
struct UNIT;
struct Object_140CA9790;
struct Object_140CA9790
{
    char _unk0x00[0x20];
    unsigned char a20[1];
};


// 0x0000000140CA9790
int sub_0000000140CA9790(void* pArg1)
{
    Object_140CA9790* pLocal1 = (Object_140CA9790*)((MonsterData*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->a20[0] != 0;
}
