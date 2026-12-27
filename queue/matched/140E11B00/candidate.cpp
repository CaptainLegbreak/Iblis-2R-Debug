// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2MonsterModeEvent;
struct D2UnitStrc;
struct Game;
struct Object_140C9ED20;
struct Object_140D81190;
struct D2QuestDataStrc;
struct Object_140E11B00;
struct ROOM;
struct UNIT;
struct Unit;
struct Object_140E11B00
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
    int n88;                                // 0x88
    char _unk0x8C[0x5];
    unsigned char n91;                      // 0x91
    char _unk0x92[0x1];
    unsigned char n93;                      // 0x93
    int n94;                                // 0x94
    char _unk0x98[0x4];
    int n9C;                                // 0x9C
    char _unk0xA0[0x7C];
    int n11C;                               // 0x11C
};
struct D2MonsterModeEvent
{
    void* _unk0x00[6];
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    Object_140C9ED20* pGame;            // 0x08
    char _unk0x10[0x10];
    unsigned char tState;               // 0x20
};
struct Object_140C9ED20
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
void UNITROOM_RemoveUnitFromRoom(D2UnitStrc*);   // 0x0000000140A81840
// iblis: differs the types here are placeholders, and the code is the same
void MONSTERMODE_GetModeChangeInfo(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140D81190(Object_140D81190*, unsigned short, unsigned short, unsigned char);   // 0x0000000140D81190
void sub_0000000140E07DF0(UNIT*, unsigned char);   // 0x0000000140E07DF0
void sub_0000000140E11A40(D2QuestDataStrc*, UNIT*);   // 0x0000000140E11A40
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E11B00
void sub_0000000140E11B00(D2QuestDataStrc* pArg1)
{
    Object_140E11B00* pLocal1 = (Object_140E11B00*)(&pArg1->tState);
    if (pLocal1->n91 && pLocal1->n84 != 2)
    {
        UNIT* pLocal2 = (UNIT*)SUNIT_GetServerUnit(pArg1->pGame, 1, pLocal1->n94);
        if (pLocal2)
        {
            sub_0000000140E07DF0(pLocal2, 1);
            D2MonsterModeEvent tLocal3;
            MONSTERMODE_GetModeChangeInfo(pLocal2, 12, &tLocal3);
            D2GAME_ModeChange((D2GameStrc*)pArg1->pGame, &tLocal3, 1);
            int nLocal4 = pLocal1->n94;
            int nLocal5 = UnitGetType(pLocal2);
            ROOM* pLocal6 = UnitGetRoom(pLocal2);
            sub_000000014090CBB0(pLocal6, nLocal5, nLocal4);
            UNITS_FreeCollisionPath(pLocal2);
            UNITROOM_RemoveUnitFromRoom((D2UnitStrc*)pLocal2);
        }
        else
            sub_0000000140D81190((Object_140D81190*)pArg1->pGame, 1, 512, 4);
        pLocal1->n91 = 0;
    }
    if (pLocal1->n93)
    {
        UNIT* pLocal7 = (UNIT*)SUNIT_GetServerUnit(pArg1->pGame, 1, pLocal1->n9C);
        if (pLocal7)
        {
            sub_0000000140E11A40(pArg1, pLocal7);
            Unit* pLocal8 = (Unit*)SUNIT_GetServerUnit(pArg1->pGame, 2, pLocal1->n11C);
            if (pLocal8)
                EVENT_SetEvent((Game*)pArg1->pGame, pLocal8, 7, pArg1->pGame->n170 + 1, 0, 0, 0);
        }
        else
            sub_0000000140D81190((Object_140D81190*)pArg1->pGame, 1, 514, 4);
        pLocal1->n93 = 0;
    }
    if (pLocal1->n88 == 0)
        pLocal1->n88 = 1;
}
