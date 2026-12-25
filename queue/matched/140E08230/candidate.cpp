// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct UNIT;

int MonsterClassTestFlag(unsigned char, int, int);   // 0x000000014041E790
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000140E08230
int sub_0000000140E08230(UNIT* hMonster)
{
#line 395 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp"
    D2_ASSERT(hMonster && UnitGetType(hMonster) == UNIT_MONSTER);
    if (!hMonster || UnitGetType(hMonster) != 1)
        return 0;
    int nLocal1 = UnitGetClassEx(hMonster, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp", 400);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hMonster);
    if (!MonsterClassTestFlag(nLocal2, nLocal1, 16))
        return 0;
    return 1;
}
