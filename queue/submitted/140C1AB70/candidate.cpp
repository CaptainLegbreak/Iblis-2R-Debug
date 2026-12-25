// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void sub_00000001409F91E0(UNIT*, float);   // 0x00000001409F91E0
int sub_00000001409FB4E0(UNIT*);   // 0x00000001409FB4E0
int sub_0000000140C9B210(void*, UNIT*);   // 0x0000000140C9B210
int SUNIT_SetCombatMode(void*, void*, int);   // 0x0000000140C9B2D0

// 0x0000000140C1AB70
int MONSTERMODE_UpdateSkill3(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_0000000140C9B210(pArg1, (UNIT*)pArg2);
    sub_00000001409F91E0((UNIT*)pArg2, 1.0f);
    if (sub_00000001409FB4E0((UNIT*)pArg2))
    {
        SUNIT_SetCombatMode(pArg1, pArg2, 11);
    }
    return 1;
}
