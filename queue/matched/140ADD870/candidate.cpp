// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct Object_140ADD870;
struct UNIT;
struct Object_140ADD870
{
    char _unk0x00[0x32];
    unsigned short n32;                     // 0x32
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140ADD870* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140ADD870
void sub_0000000140ADD870(UNIT* monster, unsigned short nArg2)
{
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
    D2_ASSERT(monster && UnitGetType(monster) == UNIT_MONSTER);
    if (!monster || UnitGetType(monster) != 1)
        return;
    Object_140ADD870* info = monster->pMonsterData;
#line 194 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
    D2_ASSERT(info);
    if (!info)
        return;
    info->n32 = nArg2;
}
