// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140C9ED20;
struct Object_140DA0860;
struct Object_140F1A030;
struct D2QuestArgStrc;
struct Quest;
struct ROOM;
struct UNIT;
struct D2QuestArgStrc
{
    Object_140C9ED20* ptGame;           // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    int nOldLevelId;                    // 0x28
    char _unk0x2C[0x4];
    int nNewLevelId;                    // 0x30
};
struct Object_140F1A030
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
    unsigned char n52;                      // 0x52
    char _unk0x53[0x5];
    int n58;                                // 0x58
    char _unk0x5C[0x14];
    int n70;                                // 0x70
    unsigned char n74;                      // 0x74
    char _unk0x75[0x4B];
    unsigned char nC0;                      // 0xC0
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                  // 0x08
    char _unk0x10[0x4];
    unsigned char fState;               // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;         // 0x1C
    char _unk0x1D[0x3];
    unsigned char tState;               // 0x20
    char _unk0x21[0x2CF];
    int nQuestFlag;                     // 0x2F0
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
int sub_0000000140DA0860(Object_140DA0860*, int);   // 0x0000000140DA0860
int QUESTS_QuickRemovePlayerGUID(void*, void*);   // 0x0000000140DA0B20
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140F18310(D2GameStrc*, UNIT*, void*);   // 0x0000000140F18310
void sub_0000000140F184C0(void*, void*, int, int);   // 0x0000000140F184C0
// iblis: differs the types here are placeholders, and the code is the same
int ACT1Q4_UnitIterate_UpdateQuestStateFlags(D2GameStrc*, UNIT*, void*);   // 0x0000000140F18880
void sub_0000000140F19830(D2QuestDataStrc*);   // 0x0000000140F19830
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F198C0(Quest*, unsigned char, unsigned char);   // 0x0000000140F198C0
int sub_0000000140F19A80(D2GameStrc*, UNIT*, void*);   // 0x0000000140F19A80

// 0x0000000140F1A030
void sub_0000000140F1A030(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F1A030* pLocal2 = (Object_140F1A030*)(&pLocal1->tState);
    int nLocal3 = pArg2->nOldLevelId;
    int nLocal4 = pArg2->nNewLevelId;
    if (nLocal4 == 38 && !pLocal2->n51 && !pLocal2->n50 && pLocal1->fState >= 6)
    {
        sub_0000000140F19830(pLocal1);
        QUESTS_StateDebug((D2QuestDataStrc*)pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 918);
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate((D2QuestDataStrc*)pLocal1, 4, pArg2->p18, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F18310, false);
        SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))(void*)ACT1Q4_UnitIterate_UpdateQuestStateFlags);
    }
    if (nLocal3 == 1)
    {
        QUESTS_QuickRemovePlayerGUID(pLocal1, pArg2);
        sub_0000000140DA0860((Object_140DA0860*)(&pLocal2->nC0), UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 927));
        void* pLocal5 = sub_0000000140BC9360(pArg2->ptGame, pArg2->p18);
        if (sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 0) == 1 || sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 1) == 1)
            return;
        if (pLocal1->fState == 2)
            QUESTS_StateDebug((D2QuestDataStrc*)pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 937);
    }
    if (nLocal4 == 1 && pLocal2->n74)
    {
        UNIT* pLocal6 = (UNIT*)SUNIT_GetServerUnit(pArg2->ptGame, 2, pLocal2->n70);
        if (pLocal6 && pLocal2->n52 == 1 && !pLocal2->n51)
        {
            int nLocal7 = UnitGetGameY(pLocal6);
            int nLocal8 = UnitGetGameX(pLocal6);
            ROOM* pLocal9 = UnitGetRoom(pLocal6);
            Object_140C9ED20* pLocal10 = pArg2->ptGame;
            sub_0000000140F184C0(pLocal10, pLocal9, nLocal8, nLocal7);
        }
    }
    if (nLocal4 == 40)
    {
        void* pLocal11 = sub_0000000140BC9360(pArg2->ptGame, pArg2->p18);
        if (sub_00000001409A5180(pLocal11, pLocal1->nQuestFlag, 0) == 1 || sub_00000001409A5180(pLocal11, pLocal1->nQuestFlag, 1) == 1)
            return;
        if (!pLocal2->n50 && pLocal1->fState < 6)
        {
            sub_0000000140F19830(pLocal1);
            sub_0000000140F198C0((Quest*)pLocal1, 0, 1);
            QUESTS_StateDebug((D2QuestDataStrc*)pLocal1, 7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 969);
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate((D2QuestDataStrc*)pLocal1, 5, pArg2->p18, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F18310, true);
            sub_0000000140DA0740(pLocal1->pGame, 4, 13);
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F19A80);
            pLocal2->n58 = 1;
        }
    }
}
