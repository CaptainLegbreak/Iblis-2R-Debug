// Takes mana from a player; says whether there was enough. Another unit needs none.
struct D2UnitStrc;
struct UNIT;
extern unsigned char g_0000000149E9FCD1;   // 0x0000000149E9FCD1

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_0000000140E712D0(D2UnitStrc*, int);   // 0x0000000140E712D0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830

// 0x0000000140BF6490
int sub_0000000140BF6490(UNIT* hUnit, int nMana)
{
    if (UnitGetType(hUnit) != 0)
        return 1;
    if (StatsGetState(hUnit, 114))
        return sub_0000000140E712D0((D2UnitStrc*)hUnit, nMana);
    if (StatsGetCurrentStat(hUnit, 8, 0) < nMana)
        return 0;
    if (g_0000000149E9FCD1)
        return 1;
    sub_0000000140912830(hUnit, 8, -nMana, 0);
    return 1;
}
