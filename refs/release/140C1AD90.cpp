// Starting point from Iblis-2R, Release 0x14038B4A0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct Game;

struct D2DynamicPathStrc
{
    char aUnk00[0x34];
    int nUnk34;                                 // 0x34
};

struct Unit
{
    int type;                                   // 0x00
    char aUnk04[0x38 - 0x04];
    D2DynamicPathStrc* pDynamicPath;            // 0x38
};

struct Event_14038B4A0
{
    void* p00;                                  // 0x00
    Unit* pUnit;                      // 0x08
};

void sub_0000000140C9B2D0(Game* pGame, Unit* pUnit, int nMode);   // 0x0000000140C9B2D0

// Calls 0x14032D230 with 15 for the event's unit (never a tile) when its path's field at +0x34 is set; returns
// whether it did.
// 0x0000000140C1AD90
int sub_0000000140C1AD90(Game* pGame, Event_14038B4A0* pEvent)
{
    Unit* pUnit = pEvent->pUnit;
    D2_ASSERT(pUnit);
    D2_ASSERT(pUnit->type != 5);
    if (!pUnit->pDynamicPath->nUnk34)
        return 0;
    sub_0000000140C9B2D0(pGame, pUnit, 0xf);
    return 1;
}
