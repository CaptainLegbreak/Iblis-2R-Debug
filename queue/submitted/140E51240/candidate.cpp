// iblis: std:c++17
// Rolls whether an effect takes hold of a monster that is no hireling, no friend and can think.
#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
bool sub_00000001409F6620(UNIT*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001409F6620
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x0000000140E51240
int sub_0000000140E51240(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nChance)
{
    if (UnitGetType(hTarget) != 1)
        return 0;
    if (MONSTERS_GetHirelingAct(hTarget))
        return 0;
    if (sub_00000001409136A0(hTarget))
        return 0;
    if (!sub_00000001409F6620(hTarget, true, true, true, true))
        return 0;
    if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), 100) > nChance)
        return 0;
    return 1;
}
