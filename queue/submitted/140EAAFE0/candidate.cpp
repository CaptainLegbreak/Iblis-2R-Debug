// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EAAFE0;
struct Object_140EAAFE0_1;
struct Quest;
struct ROOM;
struct UNIT;
struct Object_140EAAFE0_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
};
struct Object_140EAAFE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    ROOM* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                            // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
void sub_0000000140D9F9E0(void*, void*, void*, int);   // 0x0000000140D9F9E0
// iblis: differs the class name of a placeholder constructor is not the function's name
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void* sub_0000000140DA1180(void*, unsigned char);   // 0x0000000140DA1180
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140EAAA90(void*, void*, void*);   // 0x0000000140EAAA90
// iblis: differs this caller does not show the class behind the pointer
bool ACT2Q5_Timer_StatusCycler(void*, void*);   // 0x0000000140EAAD40
int ACT2Q5_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void*, void*, void*);   // 0x0000000140EAAED0
int ACT2Q5_UnitIterate_SetCompletionFlag(void*, void*, void*);   // 0x0000000140EAAF50

// 0x0000000140EAAFE0
void* sub_0000000140EAAFE0(D2QuestDataStrc* pArg1, Object_140EAAFE0_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    if (pLocal1->bNotIntro)
    {
        sub_0000000140D9F9E0(pLocal1->pGame, (void*)"killed summoner for quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q5.cpp", 402);
        QUESTS_StateDebug(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q5.cpp", 403);
        Object_140EAAFE0* pLocal2 = (Object_140EAAFE0*)(&pLocal1->n20);
        if (!pLocal2->n10)
        {
            pLocal2->n10 = 1;
            QUESTS_CreateTimer((Quest*)pLocal1, (void*)ACT2Q5_Timer_StatusCycler, 3);
        }
        pLocal2->n11 = 0;
        pLocal2->n00 = 1;
        pLocal2->p08 = UnitGetRoom(pArg2->p10);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EAAA90);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q5_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q5_UnitIterate_SetCompletionFlag);
    }
    return sub_0000000140DA1180(pLocal1->pGame, 7);
}
