// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char nDifficulty;              // 0x104
};

extern int g_00000001499C6F70[];   // 0x00000001499C6F70
extern unsigned int g_00000001499C6F84;   // 0x00000001499C6F84
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
bool sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140C0AA10
int sub_0000000140C0AA10(UNIT* pArg1)
{
    ROOM* hRoom = UnitGetRoom(pArg1);
#line 3716 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(hRoom);
    int nLocal1 = DUNGEON_GetLevelIdFromRoom(hRoom);
    unsigned char nLocal2 = sub_00000001409A5C40(UNITS_GetDataSet((UNIT const*)pArg1), nLocal1);
    D2GameStrc* pLocal3 = SUNIT_GetGameFromUnit(pArg1);
    if (pLocal3 && pLocal3->nDifficulty > 0)
        nLocal2 += 2;
    if (nLocal2 >= g_00000001499C6F84)
        return g_00000001499C6F70[3];
    return g_00000001499C6F70[(unsigned long long)(unsigned int)nLocal2];
}
