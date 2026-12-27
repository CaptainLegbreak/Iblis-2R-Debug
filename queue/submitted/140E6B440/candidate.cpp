// The reward of quest 37's item: marks the quest and tells the player.
struct D2GameStrc;
struct UNIT;

void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E09300(D2GameStrc*, UNIT*);   // 0x0000000140E09300
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D9F2B0(void*, int);   // 0x0000000140D9F2B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E6B440
bool sub_0000000140E6B440(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem)
{
    sub_00000001409A5220(sub_0000000140BC9360(ptGame, hUnit), 37, 7);
    sub_0000000140E09300((D2GameStrc*)ptGame, hUnit);
    sub_0000000140D9F2B0(hUnit, 33);
    return true;
}
