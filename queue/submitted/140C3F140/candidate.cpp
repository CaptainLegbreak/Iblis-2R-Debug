// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Game;
struct Object_140C9ED20;
struct ROOM;
struct UNIT;
struct Unit;
struct D2GameStrc;
struct Object_140C3F140_1;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct Object_140C3F140_1
{
    char _unk0x00[0x98];
    int a98[1];
};

void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF1AE0(void*);   // 0x0000000140AF1AE0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140C3F140
int MISSMODE_SrvHit35_OrbMist(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    if (pArg3)
    {
        return 0;
    }
    void* pLocal1 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 2, sub_0000000140AF1AE0(pArg2));
    if (!pLocal1)
    {
        return 0;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pLocal1);
    if (pLocal2)
    {
        DUNGEON_ToggleHasPortalFlag((ROOM*)pLocal2, 1);
    }
    if (!UnitGetMode((UNIT const*)pLocal1))
    {
        UNITS_ChangeAnimMode((UNIT*)pLocal1, 1);
        int nLocal3 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x145B);
        unsigned char nLocal4 = pArg1->gameVersion;
        Object_140C3F140_1* pLocal5 = (Object_140C3F140_1*)sub_0000000140A82780(nLocal4, nLocal3);
        if (pLocal5)
        {
            EVENT_SetEvent((Game*)pArg1, (Unit*)pLocal1, 1, ((unsigned int)pLocal5->a98[1] >> 8) + pArg1->nFrame, 0, 0, 0);
        }
    }
    return 1;
}
