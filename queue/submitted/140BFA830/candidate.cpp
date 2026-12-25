// Prepares an attack: a ranged one needs its ammunition.
struct D2GameStrc;
struct UNIT;

void sub_00000001409F5610(void*, int);   // 0x00000001409F5610
int sub_00000001409FDB20(UNIT* hUnit);   // 0x00000001409FDB20
int sub_00000001409D3170(UNIT*, int);   // 0x00000001409D3170
int sub_0000000140E59430(D2GameStrc* ptGame, UNIT* hUnit, int nSkillLevel);   // 0x0000000140E59430
int COMPOSITIsRangedAttack(void*);   // 0x0000000140AEF070
int sub_0000000140BF7510(UNIT*);   // 0x0000000140BF7510
void sub_0000000140BE7A20(D2GameStrc*, UNIT*);   // 0x0000000140BE7A20
void sub_0000000140BE7B20(D2GameStrc*, UNIT*);   // 0x0000000140BE7B20

// 0x0000000140BFA830
int sub_0000000140BFA830(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    sub_00000001409F5610(hUnit, sub_00000001409FDB20(hUnit));
    if (sub_00000001409D3170(hUnit, 39))
        return sub_0000000140E59430(ptGame, hUnit, nSkillLevel);
    if (COMPOSITIsRangedAttack(hUnit))
    {
        if (!sub_0000000140BF7510(hUnit))
        {
            sub_0000000140BE7A20(ptGame, hUnit);
            sub_0000000140BE7B20(ptGame, hUnit);
            return 0;
        }
        return 1;
    }
    return 1;
}
