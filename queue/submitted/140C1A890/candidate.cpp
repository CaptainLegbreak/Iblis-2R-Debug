// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;
struct Object_140C1A890;
struct Object_140C1A890
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                  // 0x20
};

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void MONSTERMODE_CleanupDeath(void*, void*, unsigned char);   // 0x0000000140C18590
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
int SUNIT_SetCombatMode(D2GameStrc*, void*, int);   // 0x0000000140C9B2D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C1A890
int MONSTERMODE_StartDead(void* pArg1, Object_140C1A890* pArg2)
{
    void* pLocal1 = pArg2->p08;
    if (UnitGetMode((UNIT const*)pLocal1))
    {
        MONSTERMODE_CleanupDeath(pArg1, pLocal1, pArg2->n20);
    }
    SUNIT_SetCombatMode((D2GameStrc*)pArg1, pLocal1, 12);
    EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pLocal1, 8, 0);
    EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pLocal1, 9, 0);
    return 1;
}
