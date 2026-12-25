// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    MMODE_DEATH = 0,
};
struct UNIT;

void sub_00000001409F91E0(void*, float);   // 0x00000001409F91E0
int sub_00000001409FB4E0(UNIT*);   // 0x00000001409FB4E0
int MonsterUtilTestModeMove(void*, int);   // 0x0000000140ADBB90
int sub_0000000140C9B210(void*, void*);   // 0x0000000140C9B210
int sub_0000000140C9B2D0(void*, void*, int);   // 0x0000000140C9B2D0

// 0x0000000140C1A7C0
int sub_0000000140C1A7C0(void* pArg1, UNIT* hUnit, int nArg3, int nArg4)
{
#line 1254 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(MonsterUtilTestModeMove(hUnit, MMODE_DEATH));
    if (!MonsterUtilTestModeMove(hUnit, 0))
    {
        sub_0000000140C9B2D0(pArg1, hUnit, 12);
        return 1;
    }
    sub_0000000140C9B210(pArg1, hUnit);
    sub_00000001409F91E0(hUnit, 1.0f);
    if (sub_00000001409FB4E0(hUnit))
        sub_0000000140C9B2D0(pArg1, hUnit, 12);
    return 1;
}
