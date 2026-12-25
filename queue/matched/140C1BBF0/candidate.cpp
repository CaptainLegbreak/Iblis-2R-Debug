// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void (*Fn_140C1BBF0)(void*, void*, int, int);
struct Object_140C1BBF0;
struct UNIT;
struct Object_140C1BBF0
{
    char _unk0x00[0x8];
    Fn_140C1BBF0 pfnDo;                     // 0x08
};

extern int g_0000000149E9F2F8;   // 0x0000000149E9F2F8
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
void* sub_0000000140C1B820(void*, int);   // 0x0000000140C1B820
int sub_0000000140C1BB60(void*, void*, int);   // 0x0000000140C1BB60

// 0x0000000140C1BBF0
void sub_0000000140C1BBF0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (g_0000000149E9F2F8 == 1 || g_0000000149E9F2F8 == 2 && StatsGetAlignment(pArg2) != 2)
        return;
    unsigned int nLocal1 = UNITS_GetUnitMode((UNIT const*)pArg2);
    Object_140C1BBF0* cptModeEntry = (Object_140C1BBF0*)sub_0000000140C1B820(pArg2, nLocal1);
#line 2000 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(cptModeEntry);
    if (!cptModeEntry)
    {
        sub_0000000140C1BB60(pArg1, pArg2, nLocal1);
        return;
    }
#line 2006 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(cptModeEntry->pfnDo);
    if (!cptModeEntry->pfnDo)
    {
        sub_0000000140C1BB60(pArg1, pArg2, nLocal1);
        return;
    }
    cptModeEntry->pfnDo(pArg1, pArg2, nArg3, nArg4);
}
