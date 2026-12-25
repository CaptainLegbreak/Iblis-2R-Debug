// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    NUM_THINK_TYPES = 18,
    UNIT_MONSTER = 1,
};
struct Object_140CC0B40;
struct Object_140CC2AE0;
struct UNIT;
struct Object_140CC0B40
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140CC2AE0(Object_140CC2AE0*, void*, void*);   // 0x0000000140CC2AE0
void* sub_0000000140CC2C40(void*);   // 0x0000000140CC2C40

// 0x0000000140CC0B40
void sub_0000000140CC0B40(void* ptGame, UNIT* hUnit, Object_140CC0B40* hAi, int eThink, void* pArg5)
{
#line 474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp"
    D2_ASSERT(ptGame);
#line 475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp"
    D2_ASSERT(hUnit);
#line 476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp"
    D2_ASSERT(hAi);
#line 477 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp"
    D2_ASSERT(eThink < NUM_THINK_TYPES);
#line 478 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_MONSTER);
    if (!ptGame)
        return;
    if (!hUnit)
        return;
    if (!hAi)
        return;
    if (eThink >= 18)
        return;
    if (UnitGetType(hUnit) != 1)
        return;
    Object_140CC0B40* pLocal1 = hAi;
    Object_140CC2AE0* pLocal2 = (Object_140CC2AE0*)(&pLocal1->n20);
    sub_0000000140CC2AE0(pLocal2, &eThink, sub_0000000140CC2C40(pArg5));
}
