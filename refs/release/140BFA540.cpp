// Starting point from Iblis-2R, Release 0x1403644E0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Game {
    unsigned char reserved[262];
    unsigned char tableIndex;
    unsigned char padding[105];
    unsigned int frame;
};
struct Unit {
    int type;
    int classId;
};
struct UnitRecord {
    unsigned char reserved[80];
    int minDelay;
};
UnitRecord* sub_000000014006E750(unsigned char, int);
bool sub_0000000140249FE0(Unit*, unsigned int);
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int); // 0x0000000140C945D0

// 0x0000000140BFA540
void D2GAME_SKILLS_SetDelay(Game* game, Unit* unit, int delay)
{
    UnitRecord* record = sub_000000014006E750(game->tableIndex, !unit ? 0xFFFFFFFFu : unit->classId);
    if (record && record->minDelay > delay)
        delay = record->minDelay;
    unsigned int frame = game->frame + delay;
    if (sub_0000000140249FE0(unit, frame))
        EVENT_SetEvent(game, unit, 12, frame, 0, 0, 0);
}
