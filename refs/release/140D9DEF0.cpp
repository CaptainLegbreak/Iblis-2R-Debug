// Starting point from Iblis-2R, Release 0x14031D530 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit {
    int type;
    int classId;
    int id;
    int mode;
};
struct Game;
struct Quest {
    int id;
    Game* game;
    unsigned char reserved[768];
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
void sub_0000000140D99A20(Quest*, Event*); // 0x0000000140D99A20

// 0x0000000140D9DEF0
void sub_0000000140D9DEF0(Event* event)
{
    QuestList* list = event->game->quests;
    if (!list)
        return;
    for (Quest* quest = list->first; quest; quest = quest->next) {
        if (quest->id == 11) {
            sub_0000000140D99A20(quest, event);
            return;
        }
    }
}
