// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2MonsterModeEvent;
struct D2QuestDataStrc;
struct UNIT;
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                  // 0x08
};
struct D2MonsterModeEvent
{
    void* _unk0x00[3];
    int nX;                                 // 0x18
    int nY;                                 // 0x1C
    void* _unk0x20[2];
};

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E87A0(D2DynamicPathStrc*);   // 0x00000001409E87A0
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F46B0(void*, int);   // 0x00000001409F46B0
void MONSTERMODE_GetModeChangeInfo(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140E07DF0(void*, unsigned char);   // 0x0000000140E07DF0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E11A40
void sub_0000000140E11A40(D2QuestDataStrc* pArg1, UNIT* pArg2)
{
    sub_0000000140E07DF0(pArg2, 1);
    sub_00000001409E87A0((D2DynamicPathStrc*)sub_00000001409F41F0(pArg2));
    EVENT_DeleteEvent(pArg1->pGame, pArg2, 2, 0);
    STATLIST_SetUnitStat(pArg2, 6, 0, 0);
    D2MonsterModeEvent tLocal1;
    MONSTERMODE_GetModeChangeInfo(pArg2, 12, &tLocal1);
    tLocal1.nX = 0;
    tLocal1.nY = 0;
    D2GAME_ModeChange(pArg1->pGame, &tLocal1, 1);
    sub_00000001409F46B0(pArg2, 1);
}
