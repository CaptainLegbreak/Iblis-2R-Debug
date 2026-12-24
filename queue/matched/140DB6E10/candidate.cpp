struct Game;
struct Unit;
struct QuestArgs {
    int id;
    unsigned char reserved[7];
    unsigned char first;
    unsigned char second;
};
int ApplyQuest(Game*, Unit*, int, int, int); // 0x0000000140F10800

// 0x0000000140DB6E10
int sub_0000000140DB6E10(Game* game, Unit* unit, QuestArgs* args)
{
    return ApplyQuest(game, unit, args->id, args->second, args->first);
}
