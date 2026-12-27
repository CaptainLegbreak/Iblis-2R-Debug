// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Game;
struct Object_140C9ED20;
struct Object_140E154B0;
struct D2QuestDataStrc;
struct Object_140E154B0_2;
struct ROOM;
struct UNIT;
struct Unit;
struct Object_140E154B0_2
{
    char _unk0x00[0x14];
    int an14[1];                            // 0x14
    char _unk0x18[0x18];
    int an30[1];                            // 0x30
    char _unk0x34[0xC];
    int n40;                                // 0x40
    int n44;                                // 0x44
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    Object_140C9ED20* pGame;            // 0x08
};
struct Object_140E154B0
{
    UNIT* ap00[1];                          // 0x00
    char _unk0x08[0x10];
};
struct Object_140C9ED20
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140E154B0
int sub_0000000140E154B0(D2QuestDataStrc* pArg1, Object_140E154B0_2* pArg2)
{
    int nLocal1 = 0;
    Object_140E154B0 tLocal2;
    for (; nLocal1 < 3; ++nLocal1)
    {
        tLocal2.ap00[nLocal1] = (UNIT*)SUNIT_GetServerUnit(pArg1->pGame, 2, pArg2->an14[nLocal1]);
        if (!tLocal2.ap00[nLocal1])
            return 0;
        DUNGEON_ToggleHasPortalFlag(UnitGetRoom(tLocal2.ap00[nLocal1]), 0);
    }
    nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        UNITS_ChangeAnimMode(tLocal2.ap00[nLocal1], 3);
        EVENT_SetEvent((Game*)pArg1->pGame, (Unit*)tLocal2.ap00[nLocal1], 7, pArg1->pGame->n170 + 20, 0, 0, 0);
        pArg2->an30[nLocal1] = 3;
    }
    pArg2->n40 = 0;
    pArg2->n44 = 0;
    return 1;
}
