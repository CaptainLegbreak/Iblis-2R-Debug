// The code of 0x0000000140A80890 with other addresses and constants; the names are placeholders.
struct MonsterData
{
    char _unk0x00[0x18];
    short n18;                       // 0x18
};

struct UNIT;

MonsterData* UnitGetMonsterData(UNIT* hUnit);   // 0x0000000140618EF0
// iblis: differs its definition returns the monster data of a UNIT

// 0x0000000140692930
void sub_0000000140692930(UNIT* hMonster, short n18)
{
    MonsterData* ptMonsterData = UnitGetMonsterData(hMonster);
    if (!ptMonsterData)
        return;
    ptMonsterData->n18 = n18;
}
