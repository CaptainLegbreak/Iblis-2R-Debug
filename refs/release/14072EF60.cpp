// Starting point from Iblis-2R, Release 0x14018D9E0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2UnitStrc;
struct Room_14006C8A0;
struct Unit_14006C8A0;
Room_14006C8A0* sub_00000001409F3E10(Unit_14006C8A0* pUnit);   // 0x00000001409F3E10
int sub_00000001409D7D60(D2UnitStrc* pUnit,int includeDead);   // 0x00000001409D7D60

// 0x000000014072EF60
int sub_000000014072EF60(D2UnitStrc* pUnit)
{
    D2UnitStrc* pTarget = ((D2UnitStrc*)sub_00000001409F3E10((Unit_14006C8A0*)pUnit));
    if (pTarget && sub_00000001409D7D60((D2UnitStrc*)pTarget, 0))
        return 1;
    return 0;
}
