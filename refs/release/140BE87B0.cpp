// Starting point from Iblis-2R, Release 0x14038B2B0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct Data_14038B2B0
{
    char aUnk00[0x34];
    int nEnabled;                    // 0x34
};

struct Entry_14038B2B0
{
    int nType;                       // 0x00
    char aUnk04[0x34];
    Data_14038B2B0* pData;           // 0x38
};

struct Event_14038B2B0
{
    char aUnk00[8];
    Entry_14038B2B0* pEntry;         // 0x08
};

struct Game;
struct Unit;
void sub_0000000140C9B2D0(Game* pGame, Unit* pUnit, int nMode);   // 0x0000000140C9B2D0

// Handles an event for an entry that must exist and must not be of type 5: when the entry's data is enabled it is
// processed in mode 2 and the event counts as handled.
// 0x0000000140BE87B0
int sub_0000000140BE87B0(Game* pGame, Event_14038B2B0* pEvent)
{
    Entry_14038B2B0* pEntry = pEvent->pEntry;
    D2_ASSERT(pEntry);
    D2_ASSERT(pEntry->nType != 5);
    if (!pEntry->pData->nEnabled)
        return 0;
    sub_0000000140C9B2D0(pGame, reinterpret_cast<Unit*>(pEntry), 2);
    return 1;
}
