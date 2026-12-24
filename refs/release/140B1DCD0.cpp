// Starting point from Iblis-2R, Release 0x140284730 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit {
    int type;
};
void STATLIST_SetUnitStat(Unit* p,int stat,int value,unsigned short layer);

// 0x0000000140B1DCD0
int sub_0000000140B1DCD0(void*, void*, void*, Unit* fallback, int, int, int, int, int, Unit* item)
{
    if (!item || item->type != 4)
        item = fallback;
    STATLIST_SetUnitStat(item, 73, 0, 0);
    STATLIST_SetUnitStat(item, 72, 0, 0);
    return 1;
}
