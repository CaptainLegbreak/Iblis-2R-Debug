// Starting point from Iblis-2R, Release 0x14018D350 (another build of the same source): right about what the function does, not about Debug's exact form.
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
Room_14006C8A0* sub_00000001409F3E10(Unit_14006C8A0* pUnit);   // 0x00000001409F3E10
int sub_00000001409D7D60(D2UnitStrc* pUnit,int includeDead);   // 0x00000001409D7D60

struct MonsterStats {
    unsigned char reserved[5];
    unsigned char flags;
};
MonsterStats* sub_00000001403A83B0(unsigned char, int); // 0x00000001403A83B0

// 0x000000014072EAC0
int sub_000000014072EAC0(D2UnitStrc* unit)
{
    D2UnitStrc* target = ((D2UnitStrc*)sub_00000001409F3E10((Unit_14006C8A0*)unit));
    if (!target || !sub_00000001409D7D60((D2UnitStrc*)target, 0) || target->dwUnitType != 1)
        return 0;
    MonsterStats* stats = sub_00000001403A83B0(target->tableIndex, target->dwClassId);
    int flag = stats ? stats->flags & 16 : 0;
    if (!flag)
        return 0;
    return 1;
}
