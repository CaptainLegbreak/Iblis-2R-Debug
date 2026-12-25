// Takes a pet away from its owner when that is a monster; a monster that owns itself is freed.
struct UNIT;

void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140CC48E0(UNIT* hUnit);   // 0x0000000140CC48E0
void sub_0000000140CC4A70(UNIT*);   // 0x0000000140CC4A70

// 0x0000000140BF7F10
void sub_0000000140BF7F10(UNIT* hUnit)
{
    UNIT* hOwner = (UNIT*)sub_0000000140CC44A0(hUnit);
    if (hOwner && UnitGetType(hOwner) == 1)
    {
        if (hOwner == hUnit)
            sub_0000000140CC48E0(hUnit);
        else
            sub_0000000140CC4A70(hUnit);
    }
}
