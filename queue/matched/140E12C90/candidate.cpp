// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct D2QuestArgStrc;
struct Object_140E12C90_1;
struct UNIT;
struct Object_140E12C90_1
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
    int n88;                                // 0x88
};
struct D2QuestArgStrc
{
    D2GameStrc* ptGame;                 // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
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
    char _unk0x1D[0x3];
    unsigned char tState;               // 0x20
    char _unk0x21[0x2CF];
    int nQuestFlag;                     // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
int QUESTS_QuickRemovePlayerGUID(void*, void*);   // 0x0000000140DA0B20
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E11290(void*, void*, void*);   // 0x0000000140E11290
int sub_0000000140E11340(D2GameStrc*, void*, void*);   // 0x0000000140E11340
void sub_0000000140E11B00(void*);   // 0x0000000140E11B00
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E12730(void*, void*, void*);   // 0x0000000140E12730

// 0x0000000140E12C90
void sub_0000000140E12C90(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    int nLocal2 = pArg2->nOldLevelId;
    int nLocal3 = pArg2->nNewLevelId;
    if (nLocal3 == 112)
    {
        if (pLocal1->bNotIntro && !pLocal1->fState)
        {
            pLocal1->fState = 1;
            sub_0000000140E11B00(pLocal1);
        }
    }
    else if ((nLocal3 == 113 || nLocal3 == 114) && pLocal1->bNotIntro)
    {
        unsigned char nLocal4 = 0;
        if (pLocal1->fState <= 2)
        {
            QUESTS_StateDebug(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 998);
            nLocal4 = 1;
        }
        if (!pLocal1->n13)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E11290, true);
            nLocal4 = 1;
        }
        if (nLocal4)
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E11340);
        sub_0000000140E11B00(pLocal1);
    }
    if (nLocal2 == 109)
    {
        QUESTS_QuickRemovePlayerGUID(pLocal1, pArg2);
        if (pLocal1->fState == 2)
        {
            void* pLocal5 = sub_0000000140BC9360(pArg2->ptGame, pArg2->p18);
            if (sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 0) == 1 || sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 1) == 1)
                return;
            QUESTS_StateDebug(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x402);
            if (!pLocal1->n13)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E11290, true);
            }
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E11340);
        }
    }
    if (nLocal3 >= 121 && nLocal3 <= 124 && pLocal1->bNotIntro && pLocal1->fState < 5)
    {
        SUNIT_IterateUnitsOfType(pArg2->ptGame, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E12730);
        pLocal1->fState = 6;
        Object_140E12C90_1* pLocal6 = (Object_140E12C90_1*)(&pLocal1->tState);
        pLocal6->n84 = 2;
        if (pLocal6->n88 == 0)
            pLocal6->n88 = 1;
    }
}
