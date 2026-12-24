// Starting point from Iblis-2R, Release 0x140466280 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Game;
struct Event {
    unsigned char type;
    unsigned char reserved[55];
    Event* next;
};
struct Unit {
    unsigned char reserved[328];
    Event* events;
};
struct Game_1402EB5B0;
struct Unit_1402EB5B0;
void sub_00000001402EB5B0(Game_1402EB5B0* pGame, Unit_1402EB5B0* pUnit);
struct AiControl {
    unsigned char reserved[68];
    int state;
};
struct AiParams {
    AiControl* control;
};
void sub_0000000140EE0870(Game*, Unit*, AiParams*); // 0x0000000140EE0870
void sub_0000000140EE0360(Game*, Unit*, AiParams*); // 0x0000000140EE0360

// 0x0000000140EDC110
void sub_0000000140EDC110(Game* game, Unit* unit, AiParams* params)
{
    for (Event* event = unit ? unit->events : nullptr; event; ) {
        Event* next = event->next;
        if (event->type == 2)
            sub_00000001402EB5B0((Game_1402EB5B0*)game, (Unit_1402EB5B0*)event);
        event = next;
    }
    if (params->control->state)
        sub_0000000140EE0870(game, unit, params);
    else
        sub_0000000140EE0360(game, unit, params);
}
