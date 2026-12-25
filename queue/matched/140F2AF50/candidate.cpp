// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2MonsterModeEvent;
struct Object_140F2AF50;
struct ROOM;
struct UNIT;
struct Object_140F2AF50
{
    char _unk0x00[0x13];
    unsigned char n13;                      // 0x13
};
struct D2MonsterModeEvent
{
    void* _unk0x00[6];
};
struct D2GameStrc
{
    char _unk0x00[0x190];
    unsigned char n190;                     // 0x190
};

void* sub_000000014090C5E0(void*);   // 0x000000014090C5E0
// iblis: differs the class name of a placeholder constructor is not the function's name
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void* sub_000000014090DF40(void*);   // 0x000000014090DF40
void* sub_000000014090E170(void*);   // 0x000000014090E170
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
void sub_0000000140C16DB0(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
int D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
// iblis: differs the result is used here
void* sub_0000000140DA1180(void*, unsigned char);   // 0x0000000140DA1180
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140F2AF50
void sub_0000000140F2AF50(D2GameStrc* pArg1, Object_140F2AF50* pArg2)
{
    if (pArg2->n13)
        return;
    pArg2->n13 = 1;
    sub_0000000140DA1180(pArg1, 12);
    void* pLocal1 = &pArg1->n190;
    for (ROOM* pLocal2 = (ROOM*)sub_000000014090C5E0(*(void**)sub_0000000140BA3D00(pLocal1, (void*)3)); pLocal2; pLocal2 = (ROOM*)sub_000000014090DF40(pLocal2))
    {
        if (DUNGEON_GetLevelIdFromRoom(pLocal2) != 108)
            continue;
        UNIT* pLocal3 = (UNIT*)sub_000000014090E170(pLocal2);
        while (pLocal3)
        {
            UNIT* pLocal4 = sub_00000001409F4150(pLocal3);
            if (UnitGetType(pLocal3) == 1 && UnitGetClassEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp", 850) != 243 && !UnitIsDead(pLocal3) && !StatsGetAlignment(pLocal3))
            {
                D2MonsterModeEvent tLocal5;
                sub_0000000140C16DB0(pLocal3, 0, &tLocal5);
                D2GAME_ModeChange(pArg1, &tLocal5, 1);
            }
            pLocal3 = pLocal4;
        }
    }
}
