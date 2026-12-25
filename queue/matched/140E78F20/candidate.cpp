// An item's skill without a target takes the unit's last attacker.
struct D2GameStrc;
struct UNIT;

UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
void* SUNIT_GetLastAttacker(void*, void*);   // 0x0000000140C99DF0
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30

// 0x0000000140E78F20
int sub_0000000140E78F20(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, int* pnTargetType, int* pnTargetId)
{
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
    {
        UNIT* hAttacker = (UNIT*)SUNIT_GetLastAttacker(ptGame, hUnit);
        sub_00000001409F7A00(hUnit, hAttacker);
        if (pnTargetType)
        {
            *pnTargetType = UnitGetType(hAttacker);
#line 108 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItemEffect.cpp"
            *pnTargetId = UnitGetIdEx(hAttacker, __FILE__, __LINE__);
        }
    }
    return 1;
}
