// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the result is used here
bool sub_00000001409FF140(UNIT*);   // 0x00000001409FF140
void sub_0000000140C22C80(void*, UNIT*);   // 0x0000000140C22C80
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C9B2D0
int SUNIT_SetCombatMode(D2GameStrc* pArg1, void* pArg2, int nArg3)
{
    sub_0000000140C22C80(pArg1, (UNIT*)pArg2);
    if (!UnitGetType((UNIT*)pArg2) && sub_00000001409FF140((UNIT*)pArg2))
    {
        STATLIST_SetUnitStat((UNIT*)pArg2, 183, pArg1->nFrame, 0);
    }
    return UNITS_ChangeAnimMode((UNIT*)pArg2, nArg3);
}
