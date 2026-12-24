// Starting point from Iblis-2R, Release 0x140323700 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit;
struct Level {
    unsigned char reserved[504];
    int id;
};
struct Room {
    unsigned char reserved[144];
    Level* level;
};
struct D2ActiveRoomStrc {
    unsigned char reserved[24];
    Room* data;
};

struct Game {
    unsigned char reserved[368];
    unsigned int frame;
};
struct Event {
    Game* game;
    Unit* unit;
    D2ActiveRoomStrc* room;
};
void sub_00000001409F82D0(Unit*, int); // 0x00000001409F82D0
void sub_00000001402EC000(Game*, Unit*, int, unsigned int, void*, int, int, int);

// 0x0000000140D91A80
void sub_0000000140D91A80(Event* event)
{
    if (event->room && event->room->data->level->id == 1) {
        Game* game = event->game;
        sub_00000001402EC000(game, event->unit, 8, game->frame + 60, nullptr, 0, 0, 0);
    } else {
        sub_00000001409F82D0(event->unit, 2);
        Game* game = event->game;
        sub_00000001402EC000(game, event->unit, 0, game->frame + 25, nullptr, 0, 0, 0);
    }
}
