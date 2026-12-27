// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    NUM_MONSTERMODES = 16,
};
struct D2GameStrc;
struct Object_140EB2AA0_1;
struct UNIT;
struct Object_140EB2AA0_1
{
    char _unk0x00[0x10B];
    unsigned char bResurrectMode;           // 0x10B
    unsigned short n10C;                    // 0x10C
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_00000001409F6540(void*, void*, int);   // 0x00000001409F6540
// iblis: differs the types here are placeholders, and the code is the same
int GameGetNextCastId(void*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EB2AA0
int sub_0000000140EB2AA0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    if (nArg3 != 0)
    {
        int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSkill.cpp", 290);
        unsigned char nLocal2 = pArg1->gameVersion;
        Object_140EB2AA0_1* ptMonster2 = (Object_140EB2AA0_1*)sub_00000001403A83B0(nLocal2, nLocal1);
        if (!ptMonster2)
            return 1;
        if (ptMonster2->n10C > 0 && ptMonster2->n10C < DataTablesGetNumSkills(pArg1->gameVersion))
        {
            void* pLocal3 = sub_00000001409D4A80(pArg2, ptMonster2->n10C, 0);
            sub_00000001409F6540(pArg2, pLocal3, GameGetNextCastId(pArg1));
        }
#line 300 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSkill.cpp"
        D2_ASSERT(ptMonster2->bResurrectMode >= 0 && ptMonster2->bResurrectMode < NUM_MONSTERMODES);
        if (ptMonster2->bResurrectMode < 0 || ptMonster2->bResurrectMode >= 16)
            return 1;
        return ptMonster2->bResurrectMode;
    }
    return 1;
}
