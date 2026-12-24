// Starting point from Iblis-2R, Release 0x14017D8A0 (another build of the same source): right about what the function does, not about Debug's exact form.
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

// 0x000000014071C940
int sub_000000014071C940(D2UnitStrc* unit)
{
    if (!((D2UnitStrc*)sub_00000001409F3E10((Unit_14006C8A0*)unit)))
        return 0;
    if (unit)
        unit->secondaryFlags &= ~0x40000u;
    return 1;
}
