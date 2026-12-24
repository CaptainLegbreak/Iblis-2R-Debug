struct Game;
struct Unit;
int UpdateQuest(Game*, Unit*, Unit*, short, int); // 0x0000000140F24900

// 0x0000000140F24B50
int sub_0000000140F24B50(Game* game, Unit* unit, Unit* target, int value)
{
    return UpdateQuest(game, unit, target, 4, value);
}
