// Starting point from Iblis-2R, Release 0x1403460A0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct UNIT {
    int type;
    int classId;
    int id;
    int mode;
};
struct Level {
    unsigned char reserved[504];
    int id;
};
struct Room {
    unsigned char reserved[144];
    Level* level;
};
struct ROOM {
    unsigned char reserved[24];
    Room* data;
};
struct Quest {
    int id;
    unsigned char reserved[162];
    bool warpEnabled;
    unsigned char tail[617];
    Quest* next;
};
struct QuestList {
    Quest* first;
};
struct Game {
    unsigned char reserved[8664];
    QuestList* quests;
};
struct ObjectOperation {
    Game* game;
    UNIT* unit;
    UNIT* player;
};
ROOM* UNITS_GetRoom(UNIT*); // 0x00000001409F7870
void sub_00000001402EDC10(Game*, UNIT*, int, int);

// 0x0000000140E09860
int sub_0000000140E09860(ObjectOperation* event)
{
    if (!event->unit || event->unit->mode != 2)
        return 0;
    QuestList* list = event->game->quests;
    Quest* quest;
    if (list) {
        for (quest = list->first; quest; quest = quest->next) {
            if (quest->id == 36)
                goto found;
        }
    }
    quest = nullptr;
found:
    ROOM* room = UNITS_GetRoom(event->player);
    if (!room || room->data->level->id != 131 || !quest->warpEnabled)
        return 0;
    sub_00000001402EDC10(event->game, event->player, 132, 11);
    return 1;
}
