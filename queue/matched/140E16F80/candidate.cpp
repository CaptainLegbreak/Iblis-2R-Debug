// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140E16F80;
struct Object_140E16F80_1;
struct Object_140E16F80
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140E16F80_1
{
    char _unk0x00[0x30];
    int a30[1];
};

int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0

// 0x0000000140E16F80
void ACT5Q5_SetAncientStatueMode(Object_140E16F80* pArg1, Object_140E16F80_1* pArg2)
{
    int nLocal1 = 0;
    switch (UnitGetClassEx((UNIT*)pArg1->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 0x462))
    {
    case 474:
    {
        nLocal1 = 1;
        break;
    }
    case 476:
    {
        nLocal1 = 2;
        break;
    }
    case 475:
    {
        nLocal1 = 0;
        break;
    }
    default:
        return;
    }
    UNITS_ChangeAnimMode((UNIT*)pArg1->p08, pArg2->a30[nLocal1]);
}
