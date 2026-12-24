// Starting point from Iblis-2R, Release 0x14018D3B0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2UnitStrc {
    int type;
    int classId;
    unsigned char reserved[284];
    unsigned int dwFlagEx;
    unsigned int secondaryFlags;
    unsigned char padding[145];
    unsigned char tableIndex;
};
struct Room_14006C8A0;
struct Unit_14006C8A0;
Room_14006C8A0* sub_00000001409F3E10(Unit_14006C8A0* pUnit);   // 0x00000001409F3E10
void sub_000000014060FFE0(D2UnitStrc*, int, int); // 0x000000014060FFE0

// 0x000000014072EB10
int sub_000000014072EB10(D2UnitStrc* unit)
{
    D2UnitStrc* target = ((D2UnitStrc*)sub_00000001409F3E10((Unit_14006C8A0*)unit));
    if (!target)
        return 0;
    if (unit)
        unit->dwFlagEx |= 0x40;
    sub_000000014060FFE0(target, 5, 0);
    return 1;
}
