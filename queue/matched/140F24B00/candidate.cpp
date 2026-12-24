struct Game;
struct Unit;
int UpdateQuest(Game*, Unit*, Unit*, short, int); // 0x0000000140F24900

// 0x0000000140F24B00
int sub_0000000140F24B00(Game* game, Unit* unit, Unit* target, int value)
{
    return UpdateQuest(game, unit, target, 2, value);
}
