// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C22C80;
struct UNIT;
struct Object_140C9B2D0;
struct Object_140C9B2D0
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
};

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the result is used here
bool sub_00000001409FF140(UNIT*);   // 0x00000001409FF140
void sub_0000000140C22C80(void*, Object_140C22C80*);   // 0x0000000140C22C80

// 0x0000000140C9B2D0
int SUNIT_SetCombatMode(Object_140C9B2D0* pArg1, void* pArg2, int nArg3)
{
    sub_0000000140C22C80(pArg1, (Object_140C22C80*)pArg2);
    if (!UnitGetType((UNIT*)pArg2) && sub_00000001409FF140((UNIT*)pArg2))
    {
        STATLIST_SetUnitStat((UNIT*)pArg2, 183, pArg1->n170, 0);
    }
    return UNITS_ChangeAnimMode((UNIT*)pArg2, nArg3);
}
