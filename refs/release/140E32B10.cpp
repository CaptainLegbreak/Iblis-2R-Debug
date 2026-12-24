// Starting point from Iblis-2R, Release 0x140414DB0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct StatList;
struct StatRecord;
struct Unit {
    unsigned char reserved[136];
    StatList* stats;
    unsigned char padding[301];
    unsigned char tableIndex;
};
StatRecord* sub_00000001400DD5D0(unsigned char, int);
int sub_000000014020BB70(StatList*, int, StatRecord*);

int STATLIST_GetMaxLifeFromUnit(Unit*);
void STATLIST_SetUnitStat(Unit* p,int stat,int value,unsigned short layer);

// 0x0000000140E32B10
int sub_0000000140E32B10(Unit* unit, int amount)
{
    if (amount <= 0)
        return 0;
    int value;
    if (!unit) {
        value = 0;
    } else {
        StatList* stats = unit->stats;
        if (!stats) {
            value = 0;
        } else {
            StatRecord* record = sub_00000001400DD5D0(unit->tableIndex, 6);
            if (!record)
                value = 0;
            else
                value = sub_000000014020BB70(stats, 6 << 16, record);
        }
    }
    int maximum = STATLIST_GetMaxLifeFromUnit(unit);
    value += amount;
    if (value > maximum) {
        amount += maximum - value;
        value = maximum;
    }
    STATLIST_SetUnitStat(unit, 6, value, 0);
    return amount;
}
