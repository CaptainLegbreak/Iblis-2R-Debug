// Starting point from Iblis-2R, Release 0x140343F20 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit {
    int type;
    int classId;
    int id;
};
struct Quest {
    int id;
    unsigned char reserved[13];
    bool active;
    unsigned char padding[88];
    bool enabled;
    unsigned char tail[677];
    Quest* next;
};
struct QuestList {
    Quest* first;
};
struct Game {
    unsigned char reserved[8664];
    QuestList* quests;
};
struct Event {
    Game* game;
    Unit* unit;
};
void UNITS_ChangeAnimMode(Unit*, int); // 0x00000001409F82D0

// 0x0000000140E0C390
void sub_0000000140E0C390(Event* event)
{
    QuestList* list = event->game->quests;
    Quest* quest;
    if (list) {
        for (quest = list->first; quest; quest = quest->next) {
            if (quest->id == 35)
                goto found;
        }
    }
    return;
found:
    if (quest->enabled)
        UNITS_ChangeAnimMode(event->unit, 2);
    else
        UNITS_ChangeAnimMode(event->unit, 0);
}
