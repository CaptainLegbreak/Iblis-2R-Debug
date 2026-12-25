// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillStrc;
struct Object_140E44060;
struct UNIT;
struct Object_140E44060
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void Drain(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140C1E780
void sub_0000000140E76FB0(void*, void*);   // 0x0000000140E76FB0
void sub_0000000140E77240(void*, int);   // 0x0000000140E77240
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140E44060
int sub_0000000140E44060(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140E44060* pArg4)
{
    if (!pArg3 || !pArg4)
        return 0;
    Object_140E44060* pLocal1 = pArg4;
    sub_0000000140E77240(pArg2, 4);
    sub_0000000140E76FB0(pArg2, pArg1);
    Drain(pArg1, pArg2, pArg3, 0, true);
    if (!UNITS_GetUsedSkill(pArg2))
    {
        DebugTrace((char const*)"WARNING: Lost handle to hSkill in sMonsterAttackInLeap (%s:%d)", "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp", 0x700);
        return 1;
    }
    pLocal1->n2C = UnitGetType(pArg3);
    pLocal1->n30 = UNITS_GetUnitId(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp", 0x705);
    return 1;
}
