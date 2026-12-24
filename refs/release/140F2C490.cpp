// Starting point from Iblis-2R, Release 0x1403E9F90 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit;
struct Event {
    void* reserved[2];
    Unit* item;
};
struct Quest {
    unsigned char reserved[48];
    int itemCount;
};
int GetItemCode(Unit*);

// 0x0000000140F2C490
void sub_0000000140F2C490(Quest* quest, Event* event)
{
    if (GetItemCode(event->item) == 543712872)
        --quest->itemCount;
}
