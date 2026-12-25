// A quest's potion or book gives the player a skill point and marks the quest.
struct D2GameStrc;
struct UNIT;

void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
void sub_0000000140D9F2B0(void*, int);   // 0x0000000140D9F2B0

// 0x0000000140E6B5F0
bool sub_0000000140E6B5F0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem)
{
    sub_00000001409A52B0(sub_0000000140BC9360(ptGame, hUnit), 9, 5);
    sub_0000000140912830(hUnit, 5, 1, 0);
    sub_0000000140D9F2B0(hUnit, 8);
    return true;
}
