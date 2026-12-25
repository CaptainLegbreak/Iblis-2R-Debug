// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct Object_140ADD940;
struct UNIT;
struct Object_140ADD940
{
    char _unk0x00[0x32];
    unsigned short n32;                     // 0x32
    unsigned short n34;                     // 0x34
    unsigned short n36;                     // 0x36
    unsigned short n38;                     // 0x38
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140ADD940* pMonsterData;         // 0x10
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140ADD940
void sub_0000000140ADD940(UNIT* monster, unsigned short nArg2, unsigned short nArg3, unsigned short nArg4, unsigned short nArg5)
{
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
    D2_ASSERT(monster && UnitGetType(monster) == UNIT_MONSTER);
    if (!monster || UnitGetType(monster) != 1)
        return;
    Object_140ADD940* info = monster->pMonsterData;
#line 213 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
    D2_ASSERT(info);
    if (!info)
        return;
    info->n32 = nArg2;
    info->n34 = nArg3;
    info->n36 = nArg4;
    info->n38 = nArg5;
}
