// Starting point from Iblis-2R, Release 0x1403EE3A0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Game {
    unsigned char reserved[12];
    int mode;
};
struct Quest {
    void* callbacks;
    Game* game;
};
struct ObjectOperation;
void OBJECTS_VisitRoomTiles(ObjectOperation* operation);

// 0x0000000140F316B0
int sub_0000000140F316B0(Quest* quest)
{
    if (quest->game && quest->game->mode == 2) {
        OBJECTS_VisitRoomTiles((ObjectOperation*)quest);
        return 1;
    }
    return 0;
}
