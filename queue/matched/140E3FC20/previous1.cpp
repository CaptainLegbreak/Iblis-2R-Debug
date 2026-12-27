// Whirlwind-like step: advances the animation, finds the next target near, strikes it and moves on.
struct D2EventStrc;
struct D2SkillsTxt;
struct Object_1409DCB60;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;                // 0x00
    char _unk0x08[0x1C];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};
struct UNIT
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    char _unk0x48[0xC];
    int dwSeqSpeed;                            // 0x54
    char _unk0x58[0x10];
    short w68;                              // 0x68
};

D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_00000001409DCB60(Object_1409DCB60*, int);   // 0x00000001409DCB60
void sub_0000000140BF8D70(int nFrame, int nSpeed, int* pnFrame);   // 0x0000000140BF8D70
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
int sub_0000000140BF7820(void*);   // 0x0000000140BF7820
void* sub_0000000140BF3790(void*, void*, int, int, int, int, int, void*);   // 0x0000000140BF3790
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void Drain(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140C1E780
void sub_0000000140BE7A20(D2GameStrc*, UNIT*);   // 0x0000000140BE7A20
void sub_0000000140BE7B20(D2GameStrc*, UNIT*);   // 0x0000000140BE7B20
int sub_0000000140E42770(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId, int nSkillLevel);   // 0x0000000140E42770
int sub_0000000140E42EE0(D2GameStrc*, UNIT*, int, int, D2EventStrc*);   // 0x0000000140E42EE0

// 0x0000000140E3FC20
int sub_0000000140E3FC20(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    D2SkillStrc* ptSkill = UNITS_GetUsedSkill(hUnit);
    if (!ptSkill)
        return 0;
    ptSkill->n28 = ptSkill->n28 + 1;
    int nFrame = sub_00000001409DCB60((Object_1409DCB60*)hUnit, ptSkill->nParam1 >> 8);
    int* pnFrame = &ptSkill->nParam1;
    sub_0000000140BF8D70(nFrame, hUnit->p40 ? hUnit->dwSeqSpeed : hUnit->w68, pnFrame);
    int nNextFrame = sub_00000001409DCB60((Object_1409DCB60*)hUnit, nFrame);
    if (nNextFrame <= nFrame)
        UNITS_SetUnitFlag40(hUnit, 1);
    UNIT* hTarget = Validate(ptGame, hUnit);
    if (ptSkill->n28 != 1 || !hTarget)
    {
        int nRange = sub_0000000140BF7820(hUnit);
#line 985 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
        hTarget = (UNIT*)sub_0000000140BF3790(ptGame, hUnit, 0, 0, nRange, 0x100003, hTarget ? UnitGetIdEx(hTarget, __FILE__, __LINE__) : -1, nullptr);
        if (!hTarget)
            return 0;
    }
    Drain(ptGame, hUnit, hTarget, 0, true);
    sub_0000000140BE7A20(ptGame, hUnit);
    sub_0000000140BE7B20(ptGame, hUnit);
    if (!sub_0000000140E42770(ptGame, hUnit, hTarget, nSkillId, nSkillLevel))
        return 1;
    sub_0000000140E42EE0(ptGame, hUnit, nSkillId, nSkillLevel, (D2EventStrc*)ptSkill);
    return 1;
}
