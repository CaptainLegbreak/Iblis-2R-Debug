// Starting point from Iblis-2R, Release 0x140393180 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
// Returns the head of the unit hash bucket for a unit type and GUID (128 buckets per type), or null for an unknown
// type. The game keeps the lists in the order players, monsters, objects, items, missiles.
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x2230];
    UNIT* pPlayerList[128];       // 0x2230
    UNIT* pMonsterList[128];      // 0x2630
    UNIT* pObjectList[128];       // 0x2A30
    UNIT* pItemList[128];         // 0x2E30
    UNIT* pMissileList[128];      // 0x3230
};

__declspec(noinline)

static UNIT** sub_000000014032BC10(int nUnitType, D2GameStrc* pGame, unsigned int nUnitGUID)
{
    switch (nUnitType)
    {
    case 0:
        return &pGame->pPlayerList[nUnitGUID & 0x7F];
    case 1:
        return &pGame->pMonsterList[nUnitGUID & 0x7F];
    case 2:
        return &pGame->pObjectList[nUnitGUID & 0x7F];
    case 3:
        return &pGame->pMissileList[nUnitGUID & 0x7F];
    case 4:
        return &pGame->pItemList[nUnitGUID & 0x7F];
    }
    return nullptr;
}

struct Parent3EB720{char p[8];int id;};
struct UNIT{int type;int cls;int id;char p[0xC4];Parent3EB720* parent;char p2[0x80];UNIT* next;};
struct ROOM;
ROOM* UNITS_GetRoom(UNIT*); // 0x00000001409F7870
struct Context3EB720{D2GameStrc* game;UNIT* unit;UNIT* owner;void* data;void* unknownTail[2];};
void Drop(Context3EB720*,int);
__forceinline UNIT* FindOwner3EB720(D2GameStrc* game,int id){auto bucket=sub_000000014032BC10(0,game,(unsigned)id);if(bucket){for(auto owner=*bucket;owner;owner=owner->next)if(owner->id==id)return owner;}return nullptr;}
// Non-original capture storage includes unobserved tail reservation to model native frame extent; no original context size claim.
// Non-original capture/partial unit views. Complete actual generic hash helper private noinline exposes its proved preserved GUID register.
// 0x0000000140E83910
void sub_0000000140E83910(D2GameStrc* game,UNIT* unit){Context3EB720 context;context.game=game;context.unit=unit;UNITS_GetRoom(unit);context.data=*(void**)((char*)game+0x21D0);D2_ASSERT(unit);int id=unit->parent?unit->parent->id:-1;auto owner=FindOwner3EB720(game,id);context.owner=owner;Drop(&context,0);}
