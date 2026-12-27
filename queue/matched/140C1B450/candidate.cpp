// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2MonsterModeEvent;
struct Game;
struct UNIT;
struct Unit;
struct D2MonsterModeEvent
{
    void* _unk0x00[7];
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};

short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9620(D2DynamicPathStrc*);   // 0x00000001409E9620
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void UnitSetNodeIndex(void*, int);   // 0x00000001409F5F30
// iblis: differs the types here are placeholders, and the code is the same
void MONSTERMODE_GetModeChangeInfo(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140C1B450
void sub_0000000140C1B450(Game* pArg1, UNIT* pArg2)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg2);
    sub_00000001409E9620((D2DynamicPathStrc*)pLocal1);
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 0x684);
    unsigned char nLocal3 = pArg1->n106;
    if (!sub_000000014049F0B0(nLocal3, nLocal2, 3))
    {
        EVENT_SetEvent(pArg1, (Unit*)pArg2, 2, pArg1->n170 + 1, 0, 0, 0);
        return;
    }
    int nLocal4 = sub_00000001403A8EA0(pArg2);
    unsigned char nLocal5 = pArg1->n106;
    if (sub_00000001403A8E10(nLocal5, nLocal4) != 78)
    {
        D2MonsterModeEvent tLocal6;
        MONSTERMODE_GetModeChangeInfo(pArg2, 3, &tLocal6);
        UnitSetNodeIndex(pArg2, 160);
        D2GAME_ModeChange((D2GameStrc*)pArg1, &tLocal6, 1);
        return;
    }
    EVENT_SetEvent(pArg1, (Unit*)pArg2, 2, StatsGetState_1409D1C80(pArg2, 21) ? pArg1->n170 + 45 : pArg1->n170 + 15, 0, 0, 0);
}
