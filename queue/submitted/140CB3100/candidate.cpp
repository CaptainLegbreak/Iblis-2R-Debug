// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Game;
struct Object_140C16DB0;
struct Object_140C16F40;
struct Object_140C18400_1;
struct UNIT;
struct Unit;
struct D2GameStrc;
struct Object_140CB3100_1;
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};
struct Object_140CB3100_1
{
    void* _unk0x00[7];
};

int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void MONSTERMODE_GetModeChangeInfo(void*, int, Object_140C16DB0*);   // 0x0000000140C16DB0
int D2GAME_ModeChange(Object_140C18400_1*, Object_140C16F40*, int);   // 0x0000000140C16F40
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void sub_0000000140D76B60(void*, void*, int, int);   // 0x0000000140D76B60
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140CB3100
void MONSTERUNIQUE_KillUnitOrRemovePet(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (UnitIsDead((UNIT*)pArg2))
    {
        return;
    }
    if (StatsGetState_1409D1C80((UNIT*)pArg2, 54))
    {
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 7, pArg1->nFrame + 3, nArg3, 0, 0);
        return;
    }
    void* pLocal1 = AIGENERAL_GetMinionOwner(pArg2);
    if (pLocal1 && !UnitGetType((UNIT*)pLocal1))
    {
        sub_0000000140D76B60(pArg1, pLocal1, UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0xBF8), 1);
        return;
    }
    Object_140CB3100_1 tLocal2;
    MONSTERMODE_GetModeChangeInfo(pArg2, 0, (Object_140C16DB0*)(&tLocal2));
    D2GAME_ModeChange((Object_140C18400_1*)pArg1, (Object_140C16F40*)(&tLocal2), 1);
}
