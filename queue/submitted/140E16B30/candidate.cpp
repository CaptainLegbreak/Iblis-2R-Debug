// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140C9ED20;
struct Object_140E16B30;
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
struct Object_140E16B30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x3];
    int n5C;                                // 0x5C
    int n60;                                // 0x60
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
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
int QUESTS_QuickRemovePlayerGUID(void*, void*);   // 0x0000000140DA0B20
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E15290(void*, void*, void*);   // 0x0000000140E15290
int sub_0000000140E157B0(D2GameStrc*, UNIT*, void*);   // 0x0000000140E157B0

// 0x0000000140E16B30
void sub_0000000140E16B30(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140E16B30* pLocal2 = (Object_140E16B30*)(&pLocal1->tState);
    int nLocal3 = pArg2->nOldLevelId;
    int nLocal4 = pArg2->nNewLevelId;
    if (nLocal3 == 109)
    {
        QUESTS_QuickRemovePlayerGUID(pLocal1, pArg2);
        if (!pLocal1->bNotIntro)
            return;
        if (pLocal1->fState == 2)
        {
            void* pLocal5;
            if ((pLocal5 = sub_0000000140BC9360(pArg2->ptGame, pArg2->p18), sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 0)) == 1)
                return;
            QUESTS_StateDebug(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 825);
            if (pLocal1->n13 != 1)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E15290, true);
            }
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E157B0);
        }
    }
    if (nLocal4 == 120)
    {
        unsigned char nLocal6 = 0;
        if (pLocal1->n13 < 2 && pLocal1->fState > 2)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E15290, true);
            nLocal6 = 1;
        }
        if (pLocal1->fState < 3)
        {
            QUESTS_StateDebug(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 845);
            nLocal6 = 1;
        }
        if (nLocal6)
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E157B0);
        if (!pLocal2->n00 && pLocal2->n58)
        {
            UNIT* pLocal7 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pLocal1->pGame, 2, pLocal2->n5C);
            if (pLocal7 && pLocal2->n60 == 0)
            {
                pLocal2->n60 = 2;
                UNITS_ChangeAnimMode(pLocal7, 1);
            }
        }
    }
}
