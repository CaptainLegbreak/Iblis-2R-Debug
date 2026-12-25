// Puts an object a player used into its next mode.
#include "D2Assert.h"

struct UNIT;
// iblis: std:c++17
enum D2ObjectMode
{
    OBJECT_MODE_NEUTRAL = 0,
    OBJECT_MODE_OPERATING = 1,
    OBJECT_MODE_OPENED = 2
};
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2QuestObjectArgStrc
{
    D2GameStrc* ptGame;                     // 0x000
    UNIT* hObject;                          // 0x008
    UNIT* hPlayer;                          // 0x010
    char _unk0x018[0x8];
    int nObjectId;                          // 0x020
};
struct D2ObjectsTxt
{
    char _unk0x000[0x98];
    unsigned int dwFrameCnt[8];             // 0x098
    char _unk0x0B8[0x46];
    unsigned char abOperable[2];            // 0x0FE
};

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140DA12B0
int QUESTS_SetObjectSelection(D2QuestObjectArgStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pObjectParam->ptGame->gameVersion, pObjectParam->nObjectId);
    UNITS_ChangeAnimMode(pObjectParam->hObject, ptObjectsTxt->abOperable[1] ? 1 : 2);
    if (ptObjectsTxt->abOperable[1])
        EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 1, pObjectParam->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
#line 3305 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}
