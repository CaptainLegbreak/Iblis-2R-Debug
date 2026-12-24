// Starting point from Iblis-2R, Release 0x14018DA10 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2UnitStrc {
    unsigned int dwUnitType;
    unsigned int dwClassId;
    unsigned char reserved[284];
    unsigned int dwFlagEx;
    unsigned int secondaryFlags;
    unsigned char padding[145];
    unsigned char tableIndex;
};
struct Room_14006C8A0;
struct Unit_14006C8A0;
Room_14006C8A0* sub_00000001409F3E10(Unit_14006C8A0* pUnit); // 0x00000001409F3E10
void sub_000000014060FFE0(D2UnitStrc*, int, int); // 0x000000014060FFE0

struct MonsterStats {
    unsigned char reserved[5];
    unsigned char flags;
};
MonsterStats* sub_00000001403A83B0(unsigned char, int); // 0x00000001403A83B0

// 0x000000014072EFB0
int sub_000000014072EFB0(D2UnitStrc* unit)
{
    D2UnitStrc* target = (D2UnitStrc*)sub_00000001409F3E10((Unit_14006C8A0*)unit);
    if (!target || target->dwUnitType != 1)
        return 0;
    auto value = target->dwClassId;
    MonsterStats* stats = sub_00000001403A83B0(target->tableIndex, value);
    unsigned int flag = stats ? stats->flags & 16 : 0;
    if (!flag)
        return 0;
    if (unit)
        unit->dwFlagEx |= 0x40;
    sub_000000014060FFE0(target, 5, 0);
    return 1;
}
