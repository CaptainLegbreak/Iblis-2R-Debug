// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C1AB20;
struct Object_140C1AB20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

int SUNIT_SetCombatMode(void*, void*, int);   // 0x0000000140C9B2D0

// 0x0000000140C1AB20
int MONSTERMODE_StartSkill3(void* pArg1, Object_140C1AB20* pArg2)
{
    void* pLocal1 = pArg2->p08;
    SUNIT_SetCombatMode(pArg1, pLocal1, 10);
    return 1;
}
