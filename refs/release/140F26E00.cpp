// Starting point from Iblis-2R, Release 0x1403E8B90 (another build of the same source): right about what the function does, not about Debug's exact form.
// From the Codex lane's local work (Iblis-2R-contributor, 2026-12-12): equal then, resubmitted with today's names.
struct Unit {
    int type;
    int classId;
    int id;
};
struct Game;
struct D2TxtRecord_0000000140254330 {
    unsigned char reserved[156];
    unsigned int dwFrameCnt1;
};
struct Quest23 {
    int id;
    unsigned char reserved[108];
    int mode70;
    unsigned char tail[668];
    Quest23* next;
};
struct QuestList {
    Quest23* first;
};
struct Game {
    unsigned char reserved[262];
    unsigned char objectTableIndex;
    unsigned char padding[105];
    unsigned int frame;
    unsigned char extra[8292];
    QuestList* quests;
};
struct EventData {
    Game* game;
    Unit* unit;
};
void UNITS_ChangeAnimMode(Unit*, int); // 0x00000001409F82D0

void Event(Game*, Unit*, int, unsigned int, void*, int, int, int);

D2TxtRecord_0000000140254330* sub_0000000140A82780(unsigned char, unsigned int); // 0x0000000140A82780

// 0x0000000140F26E00
void sub_0000000140F26E00(EventData* event)
{
    QuestList* list = event->game->quests;
    Quest23* quest;
    if (list) {
        for (quest = list->first; quest; quest = quest->next) {
            if (quest->id == 23)
                goto found;
        }
    }
    return;
found:
    if (quest->mode70 != 2) {
        quest->mode70 = 2;
        UNITS_ChangeAnimMode(event->unit, 1);
        int classId = -1;
        if (event->unit)
            classId = event->unit->classId;
        D2TxtRecord_0000000140254330* record = sub_0000000140A82780(event->game->objectTableIndex, classId);
        Game* game = event->game;
        Event(game, event->unit, 1, game->frame + (record->dwFrameCnt1 >> 7), nullptr, 0, 0, 0);
    } else {
        UNITS_ChangeAnimMode(event->unit, 2);
    }
}
