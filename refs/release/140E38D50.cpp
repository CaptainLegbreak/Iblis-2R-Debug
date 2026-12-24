// Starting point from Iblis-2R, Release 0x140436280 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit;
void* GetPlayerData(Unit*);
int sub_0000000140A6F0A0(void*, int); // 0x0000000140A6F0A0

// 0x0000000140E38D50
int sub_0000000140E38D50(void*, Unit* unit)
{
    void* inventory = GetPlayerData(unit);
    if (inventory && sub_0000000140A6F0A0(inventory, 0))
        return 1;
    return 0;
}
