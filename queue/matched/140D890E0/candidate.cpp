// The 1.14d version in Iblis-Codex: same name.
#include "D2Assert.h"

struct UNIT;
void SUNIT_IterateLivingPlayers(void* pGame, void (*pfCallback)(), void* pArg);   // 0x0000000140C9BA40
void sub_0000000140D893E0();   // 0x0000000140D893E0

// 0x0000000140D890E0
void PLAYERLIST_InitializePlayerRelations(void* ptGame, UNIT* hPlayer)
{
#line 345 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp"
    D2_ASSERT(hPlayer);
    SUNIT_IterateLivingPlayers(ptGame, sub_0000000140D893E0, hPlayer);
}
