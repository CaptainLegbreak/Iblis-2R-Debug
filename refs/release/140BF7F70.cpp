// Starting point from Iblis-2R, Release 0x14036AAF0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit {
    int type;
    int classId;
    unsigned char reserved[437];
    unsigned char tableIndex;
};
struct UnitRecord {
    unsigned char reserved[60];
    unsigned char speed;
};
struct MonsterRecord {
    unsigned char reserved[104];
    short speed;
};
UnitRecord* sub_000000014006E750(unsigned char, int);
MonsterRecord* sub_00000001400670E0(unsigned char, int);

// 0x0000000140BF7F70
int sub_0000000140BF7F70(Unit* unit)
{
    if (unit) {
        if (unit->type == 0) {
            UnitRecord* player = sub_000000014006E750(unit->tableIndex, unit->classId);
            if (player)
                return player->speed * 256;
        } else if (unit->type == 1) {
            MonsterRecord* monster = sub_00000001400670E0(unit->tableIndex, unit->classId);
            if (monster)
                return monster->speed * 256;
        }
    }
    return 6 * 256;
}
