// Starting point from Iblis-2R, Release 0x140323C50 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit {
    int type, classId, id, mode;
};
struct Game {
    unsigned char reserved[368];
    unsigned int frame;
};
struct ObjectData {
    unsigned char reserved[254];
    bool blocked;
    unsigned char padding;
    bool enabled;
};
struct Event {
    Game* game;
    Unit* unit;
    unsigned char padding[16];
    ObjectData* data;
};
void sub_00000001409F82D0(Unit*, int); // 0x00000001409F82D0
void sub_00000001402EC000(Game*, Unit*, int, unsigned int, void*, int, int, int);

// 0x0000000140D91E10
void sub_0000000140D91E10(Event* event)
{
    if (event->data->enabled && (!event->unit || event->unit->mode == 0) && !event->data->blocked)
        sub_00000001409F82D0(event->unit, 2);
    Game* game = event->game;
    sub_00000001402EC000(game, event->unit, 0, game->frame + 25, nullptr, 0, 0, 0);
}
