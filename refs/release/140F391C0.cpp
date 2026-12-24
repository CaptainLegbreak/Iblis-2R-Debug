// Starting point from Iblis-2R, Release 0x1403EFEB0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Game;
struct Quest {
    void* callbacks;
    Game* game;
    unsigned char reserved;
    bool active;
    unsigned char unknown;
    unsigned char lastState;
    unsigned char stage;
    unsigned char padding[7];
    unsigned char flags;
    unsigned char data[3];
    bool ready;
    unsigned char extra[27];
    int itemCount;
    bool done;
};
struct Unit;
struct Event {
    void* reserved[2];
    Unit* item;
};
int GetItemCode(Unit*);

// 0x0000000140F391C0
void sub_0000000140F391C0(Quest* quest, Event* event)
{
    if (GetItemCode(event->item) == 540226407 && !--quest->itemCount &&
        quest->ready && quest->active && quest->stage < 5)
        quest->done = true;
}
