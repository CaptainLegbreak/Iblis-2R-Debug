// Whether a monster's mode has reached the frame its action happens on.
struct UNIT;

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
int sub_00000001409F44C0(UNIT*);   // 0x00000001409F44C0
// iblis: differs it gives a number here
int UnitGetActionFrame(UNIT*);   // 0x00000001409F5CC0
// iblis: differs it gives a number here

// 0x0000000140C18540
int MONSTERMODE_IsActionFrame(UNIT* hUnit)
{
    if (UnitGetMode(hUnit) == 14)
        return sub_00000001409F44C0(hUnit);
    if (UnitGetActionFrame(hUnit) == 1)
        return 1;
    return 0;
}
