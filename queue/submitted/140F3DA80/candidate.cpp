// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F3D9C0;
struct D2QuestArgStrc;
struct UNIT;
struct D2QuestArgStrc
{
    void* ptGame;                       // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    int nOldLevelId;                    // 0x28
    char _unk0x2C[0x4];
    int nNewLevelId;                    // 0x30
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x253];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x78];
    int nQuestFlag;                     // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140D9DFB0(void*, int, int);   // 0x0000000140D9DFB0
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
int QUESTS_QuickRemovePlayerGUID(void*, void*);   // 0x0000000140DA0B20
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140F3D430(D2GameStrc*, void*, void*);   // 0x0000000140F3D430
int sub_0000000140F3D760(void*, void*, void*);   // 0x0000000140F3D760
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F3D9C0(D2QuestDataStrc*, Object_140F3D9C0*);   // 0x0000000140F3D9C0

// 0x0000000140F3DA80
void sub_0000000140F3DA80(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    int nLocal2 = pArg2->nOldLevelId;
    int nLocal3 = pArg2->nNewLevelId;
    if (nLocal2 == 75)
    {
        QUESTS_QuickRemovePlayerGUID(pLocal1, pArg2);
        if (pLocal1->fState > 1 && pLocal1->fState <= 3)
        {
            void* pLocal4 = sub_0000000140BC9360(pArg2->ptGame, pArg2->p18);
            if (sub_00000001409A5180(pLocal4, pLocal1->nQuestFlag, 0) == 1 || sub_00000001409A5180(pLocal4, pLocal1->nQuestFlag, 11) == 1)
                return;
            if (pLocal1->n13 < 3)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F3D760, false);
            }
            if (sub_0000000140D9DFB0(pArg2->ptGame, 17, 13) == 1)
                QUESTS_StateDebug(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 334);
            else
                QUESTS_StateDebug(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 338);
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F3D430);
        }
    }
    if (nLocal3 >= 98 && pLocal1->bNotIntro && !pLocal1->fState)
    {
        pLocal1->fState = 1;
        pLocal1->ap270[2] = (void*)sub_0000000140F3D9C0;
    }
    if (nLocal3 == 100)
    {
        int nLocal5 = 0;
        if (pLocal1->n13 == 2)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F3D760, true);
            nLocal5 = 1;
        }
        else if (!pLocal1->n13)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F3D760, true);
            nLocal5 = 1;
        }
        if (pLocal1->fState == 1)
        {
            if (sub_0000000140D9DFB0(pArg2->ptGame, 17, 13) == 1)
                QUESTS_StateDebug(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 370);
            else
                QUESTS_StateDebug(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 374);
            nLocal5 = 1;
        }
        if (nLocal5 != 0)
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F3D430);
        return;
    }
    if (nLocal3 == 102)
    {
        if (pLocal1->n13 != 4)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F3D760, true);
        }
        if (pLocal1->fState != 4 && pLocal1->fState != 5)
        {
            if (sub_0000000140D9DFB0(pArg2->ptGame, 17, 13) == 1)
                QUESTS_StateDebug(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 394);
            else
                QUESTS_StateDebug(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 398);
        }
        SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F3D430);
    }
}
