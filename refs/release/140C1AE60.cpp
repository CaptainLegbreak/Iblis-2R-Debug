// Starting point from Iblis-2R, Release 0x14038B570 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Game {
    unsigned char reserved[262];
    unsigned char tableIndex;
};
struct MonsterStats {
    unsigned char reserved[240];
    unsigned char flags;
};
struct Unit {
    int type;
    int classId;
    int id;
    int mode;
};
struct ModeChange {
    unsigned char reserved[8];
    Unit* unit;
};
MonsterStats* sub_00000001403A83B0(unsigned char, int); // 0x00000001403A83B0
void sub_0000000140C9B2D0(Game*, Unit*, int); // 0x0000000140C9B2D0

// 0x0000000140C1AE60
int sub_0000000140C1AE60(Game* game, ModeChange* change)
{
    Unit* unit = change->unit;
    if (unit && unit->mode && unit->mode != 12) {
        MonsterStats* stats = sub_00000001403A83B0(game->tableIndex, unit->classId);
        int flag = stats ? stats->flags & 8 : 0;
        if (!flag)
            return 0;
        sub_0000000140C9B2D0(game, unit, 3);
    }
    return 1;
}
