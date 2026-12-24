// Starting point from Iblis-2R, Release 0x14020FB10 (another build of the same source): right about what the function does, not about Debug's exact form.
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

// 0x0000000140916140
int STATLIST_GetMaxStaminaFromUnit(Unit* unit)
{
    int value;
    if (!unit) {
        value = 0;
    } else {
        StatList* stats = unit->stats;
        if (!stats) {
            value = 0;
        } else {
            StatRecord* record = sub_00000001400DD5D0(unit->tableIndex, 11);
            if (!record)
                value = 0;
            else
                value = sub_000000014020BB70(stats, 11 << 16, record);
        }
    }
    return value;
}
