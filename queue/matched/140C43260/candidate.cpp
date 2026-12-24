struct Game;
struct Unit;
int ApplyEffect(Game*, Unit*, Unit*, int, int, int); // 0x0000000140E358C0

// 0x0000000140C43260
int sub_0000000140C43260(Game* game, Unit* unit, Unit* target, int value)
{
    return ApplyEffect(game, unit, target, 124, value, 0);
}
