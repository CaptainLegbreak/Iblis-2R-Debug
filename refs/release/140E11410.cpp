// Starting point from Iblis-2R, Release 0x14033DA70 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2GameStrc;
struct Unit {
    int type;
    int classId;
};
struct Event {
    void* reserved[2];
    Unit* target;
    Unit* player;
};
struct Quest {
    void* callbacks;
    D2GameStrc* game;
    unsigned char reserved;
    unsigned char active;
    unsigned char state;
    unsigned char lastState;
    unsigned char padding[8];
    unsigned char flags;
    unsigned char data[175];
    unsigned char pending;
    unsigned char gap[84];
    unsigned char completionPending;
};
void VisitPlayer();
struct UNIT;
struct D2GameStrc;
struct UNIT;
typedef int (*UnitCallback_14032D5F0)(D2GameStrc* pGame, UNIT* pUnit, void* pArg);
struct D2GameStrc;
struct UNIT;
typedef int (*UnitCallback_14032D5F0)(D2GameStrc* pGame, UNIT* pUnit, void* pArg);
struct D2GameStrc;
struct UNIT;
typedef int (*UnitCallback_14032D5F0)(D2GameStrc* pGame, UNIT* pUnit, void* pArg);
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc* pGame, int nUnitType, void* pArg, UnitCallback_14032D5F0 pfnCallback);   // 0x0000000140DA0340

// 0x0000000140E11410
void sub_0000000140E11410(Quest* quest, Event* event)
{
    int classId = !event->target ? -1 : event->target->classId;
    if (static_cast<unsigned short>(classId) != 513)
        return;
    if (quest->pending) {
        quest->flags = 0;
        quest->lastState = 1;
        SUNIT_IterateUnitsOfType(quest->game, 0, nullptr, reinterpret_cast<int(*)(D2GameStrc*,UNIT*,void*)>(VisitPlayer));
        quest->pending = 0;
    }
    if (quest->active && quest->completionPending && quest->lastState < 4) {
        quest->flags = 0;
        quest->lastState = 4;
        SUNIT_IterateUnitsOfType(quest->game, 0, nullptr, reinterpret_cast<int(*)(D2GameStrc*,UNIT*,void*)>(VisitPlayer));
        quest->completionPending = 0;
    }
}
