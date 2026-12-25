// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;
struct Object_140C1B690;
struct Object_140C1B690
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_0000000140BEF6F0(D2GameStrc*, UNIT*);   // 0x0000000140BEF6F0
int SUNIT_SetCombatMode(void*, void*, int);   // 0x0000000140C9B2D0

// 0x0000000140C1B690
int MONSTERMODE_StartSequence(void* pArg1, Object_140C1B690* pArg2)
{
    void* pLocal1 = pArg2->p08;
    SUNIT_SetCombatMode(pArg1, pLocal1, 14);
    UNITS_SetUnitFlag40((UNIT*)pLocal1, 0);
    return sub_0000000140BEF6F0((D2GameStrc*)pArg1, (UNIT*)pLocal1);
}
