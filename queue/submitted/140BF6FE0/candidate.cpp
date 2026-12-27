// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2MonsterModeEvent;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_140915950;
struct Object_140ADBD30;
struct UNIT;
struct Unit;
struct D2MonsterModeEvent
{
    void* _unk0x00[6];
};
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409F46B0(void*, int);   // 0x00000001409F46B0
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
void MONSTERMODE_GetModeChangeInfo(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140BF6FE0
void sub_0000000140BF6FE0(Game* pArg1, void* pArg2, UNIT* pArg3, int nArg4)
{
    if (StatsGetState_1409D1C80(pArg3, 54))
        return;
    if (UnitGetType(pArg3) != 1)
        return;
    if (MonsterUniqueTestFlag(pArg3, 8))
        return;
    if (sub_0000000140ADBD30(nullptr, pArg3))
        return;
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg3, nArg4);
    if (!pLocal1)
    {
        int nLocal2 = pArg1->n170 + 100;
        int nLocal3 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x141B);
        int nLocal4 = UnitGetType(pArg3);
        pLocal1 = (D2StatListStrc*)sub_0000000140914660(2, nLocal2, nLocal4, nLocal3);
        if (pLocal1)
        {
            EVENT_SetEvent(pArg1, (Unit*)pArg3, 12, nLocal2, 0, 0, 0);
            sub_0000000140914A40((D2StatListStrc*)pLocal1, 21);
            sub_0000000140915950((Object_140915950*)pLocal1, (void*)SKILLS_RemoveStateAndRefreshPassives);
            sub_0000000140911120(pArg3, pLocal1, 1);
            SKILLS_GetPassiveState(pArg3, 21, 1);
        }
    }
    else
    {
        int nLocal5 = pArg1->n170 + nArg4;
        sub_00000001409164B0(pLocal1, nLocal5);
        EVENT_SetEvent(pArg1, (Unit*)pArg3, 12, nLocal5, 0, 0, 0);
    }
    D2MonsterModeEvent tLocal6;
    MONSTERMODE_GetModeChangeInfo(pArg3, 1, &tLocal6);
    D2GAME_ModeChange((D2GameStrc*)pArg1, &tLocal6, 1);
    sub_00000001409F46B0(pArg3, 0);
}
