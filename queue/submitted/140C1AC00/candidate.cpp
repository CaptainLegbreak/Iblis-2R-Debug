// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Game;
struct Unit;
struct Object_140C1AC00;
struct Object_140C1AC00_1;
struct Object_140C1AC00
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140C1AC00_1
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
};

void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
int SUNIT_SetCombatMode(void*, void*, int);   // 0x0000000140C9B2D0

// 0x0000000140C1AC00
int MONSTERMODE_StartSkill4(Object_140C1AC00_1* pArg1, Object_140C1AC00* pArg2)
{
    void* pLocal1 = pArg2->p08;
    SUNIT_SetCombatMode(pArg1, pLocal1, 11);
    EVENT_SetEvent((Game*)pArg1, (Unit*)pLocal1, 2, pArg1->n170 + 15, 0, 0, 0);
    return 1;
}
