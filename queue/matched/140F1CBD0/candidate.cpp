// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Game;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140F1C7B0;
struct Object_140F1CBD0;
struct Object_140F1CBD0_1;
struct Quest;
struct Unit;
struct Object_140F1CBD0_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                          // 0x10
};
struct Object_140F1CBD0
{
    char _unk0x00[0x8C];
    unsigned char n8C;                      // 0x8C
    char _unk0x8D[0x83];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
    unsigned char n119;                     // 0x119
    unsigned char n11A;                     // 0x11A
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    Game* pGame;                            // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char tState;               // 0x20
    char _unk0x21[0x24F];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x78];
    int nQuestFlag;                     // 0x2F0
};
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
void QUESTS_DebugOutput(void*, void*, void*, int);   // 0x0000000140D9F9E0
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
int sub_0000000140F1BEE0(void*, void*, void*);   // 0x0000000140F1BEE0
// iblis: differs the types here are placeholders, and the code is the same
void ACT1Q5_FinishCountessQuest(void*);   // 0x0000000140F1C170
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140F1C5E0(void*, void*, void*);   // 0x0000000140F1C5E0
int ACT1Q5_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void*, void*, void*);   // 0x0000000140F1C720
void sub_0000000140F1C7B0(D2GameStrc*, Object_140F1C7B0*, int, unsigned int);   // 0x0000000140F1C7B0
bool ACT1Q5_Timer_StatusCycler(void*, void*);   // 0x0000000140F1C8A0
// iblis: differs the types here are placeholders, and the code is the same
void ACT1Q5_SpawnTowerChestMissiles(void*, void*);   // 0x0000000140F1C910
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F1CBD0
void sub_0000000140F1CBD0(D2QuestDataStrc* pArg1, Object_140F1CBD0_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F1CBD0* pLocal2 = (Object_140F1CBD0*)(&pLocal1->tState);
    UNITS_GetCoords(pArg2->p10, (Object_1409F7650_1*)(&pLocal2->n110));
    if (pLocal1->bNotIntro)
    {
        QUESTS_DebugOutput(pLocal1->pGame, (void*)"Finished quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 848);
        pLocal1->ap270[2] = nullptr;
        QUESTS_StateDebug(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 850);
        pLocal2->n11A = 1;
        ACT1Q5_FinishCountessQuest(pLocal1);
        pLocal2->n118 = 1;
        pLocal1->ap270[8] = nullptr;
        sub_0000000140DA0740(pArg2->p00, pLocal1->nQuestFlag, 13);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1BEE0);
        sub_0000000140F1C7B0(pArg2->p00, (Object_140F1C7B0*)(&pLocal2->n8C), pLocal1->nQuestFlag, 44);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q5_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1C5E0);
        QUESTS_CreateTimer((Quest*)pLocal1, (void*)ACT1Q5_Timer_StatusCycler, 7);
    }
    ACT1Q5_SpawnTowerChestMissiles(pLocal1, pLocal2);
    if (!pLocal2->n119)
        EVENT_SetEvent(pLocal1->pGame, (Unit*)pArg2->p10, 7, pLocal1->pGame->n170 + 10, 22, 0, 0);
}
