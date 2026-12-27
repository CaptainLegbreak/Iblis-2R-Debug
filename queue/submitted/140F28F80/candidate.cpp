// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140F28F80;
struct Object_140F28F80_1;
struct Quest;
struct Object_140F28F80_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                          // 0x10
    void* p18;                              // 0x18
};
struct Object_140F28F80
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x8];
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0x2];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    UNIT* p18;                          // 0x18
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                            // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char tState;               // 0x20
    char _unk0x21[0x24F];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x78];
    int nQuestFlag;                     // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A5340(void*, int);   // 0x00000001409A5340
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
void QUESTS_DebugOutput(void*, void*, void*, int);   // 0x0000000140D9F9E0
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
int ACT4Q1_UnitIterate_SetCompletionFlag(void*, void*, void*);   // 0x0000000140F288D0
int ACT4Q1_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void*, void*, void*);   // 0x0000000140F28AB0
bool sub_0000000140F28B90(void*, void*);   // 0x0000000140F28B90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140F28D90(void*, void*, void*);   // 0x0000000140F28D90
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F28F80
void sub_0000000140F28F80(D2QuestDataStrc* pArg1, Object_140F28F80_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F28F80* pLocal2 = (Object_140F28F80*)(&pLocal1->tState);
    QUESTS_DebugOutput(pLocal1->pGame, (void*)"Finished quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q1.cpp", 468);
    pLocal1->ap270[2] = nullptr;
    QUESTS_StateDebug(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q1.cpp", 470);
    pLocal1->ap270[8] = nullptr;
    pLocal2->p18 = pArg2->p10;
    if (pLocal1->bNotIntro)
    {
        if (pArg2->p18)
        {
            void* pLocal3 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
            if (!sub_00000001409A5180(pLocal3, 25, 0) && !sub_00000001409A5180(pLocal3, 25, 1))
            {
                sub_00000001409A5220(pLocal3, 25, 13);
                sub_00000001409A5220(pLocal3, 25, 1);
                sub_00000001409A5340(pLocal3, pLocal1->nQuestFlag);
            }
        }
        pLocal2->n10 = 1;
        UNITS_GetCoords(pArg2->p10, (Object_1409F7650_1*)(&pLocal2->n04));
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F28D90);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q1_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q1_UnitIterate_SetCompletionFlag);
    }
    if (!pLocal2->n0D)
    {
        pLocal2->n0D = 1;
        QUESTS_CreateTimer((Quest*)pLocal1, (void*)sub_0000000140F28B90, 3);
    }
}
