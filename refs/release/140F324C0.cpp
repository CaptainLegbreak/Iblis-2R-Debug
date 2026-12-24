// Starting point from Iblis-2R, Release 0x1403F07F0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit {
    int type;
    int classId;
    int id;
};
struct Quest {
    int id;
    unsigned char reserved[13];
    bool active;
    unsigned char data[30];
    int x;
    int y;
    unsigned char padding[16];
    int unitId;
    int mode;
    unsigned char tail[704];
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
    unsigned char padding[24];
    int x;
    int y;
};
void UNITS_ChangeAnimMode(Unit*, int); // 0x00000001409F82D0

// 0x0000000140F324C0
void sub_0000000140F324C0(Event* event)
{
    QuestList* list = event->game->quests;
    Quest* quest;
    if (list) {
        for (quest = list->first; quest; quest = quest->next) {
            if (quest->id == 17)
                goto found;
        }
    }
    return;
found:
    quest->unitId = !event->unit ? -1 : event->unit->id;
    quest->x = event->x;
    quest->y = event->y;
    UNITS_ChangeAnimMode(event->unit, quest->mode);
}
