// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Game;
struct UNIT;

void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
void sub_00000001409F5730(void*, int, int);   // 0x00000001409F5730
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
int sub_0000000140BEF6F0(D2GameStrc*, UNIT*);   // 0x0000000140BEF6F0
void sub_0000000140C9A960(UNIT*);   // 0x0000000140C9A960
int SUNIT_SetCombatMode(void*, void*, int);   // 0x0000000140C9B2D0
void sub_0000000140C9BBE0(D2GameStrc*, UNIT*);   // 0x0000000140C9BBE0
void sub_0000000140C9BC30(Game*, UNIT*);   // 0x0000000140C9BC30

// 0x0000000140BE99A0
int PLRMODE_StartXY_AttackCastThrowKickSpecialSequence(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    sub_00000001409F5730(pArg2, nArg4, nArg5);
    SUNIT_SetCombatMode(pArg1, pArg2, nArg3);
    sub_00000001409F7A00((UNIT*)pArg2, 0);
    sub_0000000140C9A960((UNIT*)pArg2);
    sub_0000000140C9BBE0((D2GameStrc*)pArg1, (UNIT*)pArg2);
    sub_0000000140C9BC30((Game*)pArg1, (UNIT*)pArg2);
    UNITS_SetUnitFlag40((UNIT*)pArg2, 0);
    return sub_0000000140BEF6F0((D2GameStrc*)pArg1, (UNIT*)pArg2);
}
