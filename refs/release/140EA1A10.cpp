// Starting point from Iblis-2R, Release 0x1403B67E0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit {
    int type;
    int classId;
    int id;
};
struct Quest {
    int id;
    unsigned char reserved[13];
    bool active;
    unsigned char data[74];
    int unitId;
    int padding;
    unsigned short mode;
    unsigned char tail[682];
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

// 0x0000000140EA1A10
void sub_0000000140EA1A10(Event* event)
{
    QuestList* list = event->game->quests;
    Quest* quest;
    if (list) {
        for (quest = list->first; quest; quest = quest->next) {
            if (quest->id == 11)
                goto found;
        }
    }
    return;
found:
    UNITS_ChangeAnimMode(event->unit, quest->mode);
    quest->unitId = !event->unit ? -1 : event->unit->id;
}
