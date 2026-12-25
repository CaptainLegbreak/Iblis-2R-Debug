// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140C25390
int SUNITDMG_IsMonsterWithoutDeadCol(void* pArg1)
{
    if (UnitGetType((UNIT*)pArg1) != 1)
    {
        return 0;
    }
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 523);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (sub_00000001403A8D60(nLocal2, nLocal1, 19))
    {
        return 0;
    }
    return 1;
}
