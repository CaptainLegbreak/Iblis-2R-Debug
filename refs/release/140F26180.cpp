// Starting point from Iblis-2R, Release 0x1403E8790 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit;
struct Position {
    int x;
    int y;
};
struct Quest {
    int id;
    unsigned char unknown[76];
    Position locations[3];
    unsigned char reserved[680];
    Quest* next;
};
struct QuestControl {
    Quest* first;
};
struct Game {
    unsigned char unknown[8664];
    QuestControl* quests;
};
struct Context {
    Game* game;
    Unit* unit;
};

void UNITS_GetPosition(Unit*, Position*);
void ApplyPosition(Context*, Position*); // 0x0000000140F2B3E0

// 0x0000000140F26180
void sub_0000000140F26180(Context* context)
{
    QuestControl* control = context->game->quests;
    Quest* quest;
    if (control) {
        for (quest = control->first; quest; quest = quest->next) {
            if (quest->id == 23)
                goto found;
        }
    }
    quest = nullptr;
found:
    UNITS_GetPosition(context->unit, &quest->locations[2]);
    quest->locations[2].x += 32;
    quest->locations[2].y += 16;
    ApplyPosition(context, &quest->locations[2]);
}
