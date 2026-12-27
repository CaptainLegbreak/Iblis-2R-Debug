// Calls a skill's start function by its number, under the given cast id.
// iblis: std:c++17
struct D2GameStrc;
struct UNIT;
typedef void (*SkillFunction)(void*, void*, int, int);
extern SkillFunction g_00000001499C46A0[];   // 0x00000001499C46A0

int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BF54A0
void sub_0000000140BF54A0(D2GameStrc* ptGame, UNIT* hUnit, int nFunction, int nSkillId, int nSkillLevel, int nCastId)
{
    if (nFunction < 0 || nFunction >= 191)
        return;
    if (g_00000001499C46A0[nFunction])
    {
        int nOldCastId = GetUnitCastId(hUnit);
        sub_00000001409F65C0((UNIT*)hUnit, nCastId);
        g_00000001499C46A0[nFunction](ptGame, hUnit, nSkillId, nSkillLevel);
        sub_00000001409F65C0((UNIT*)hUnit, nOldCastId);
    }
}
