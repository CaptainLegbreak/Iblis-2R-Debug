// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestArgStrc;
struct D2QuestDataStrc;
struct Object_140C9B880;
struct UNIT;
struct D2QuestArgStrc
{
    void* ptGame;                       // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    int nOldLevelId;                    // 0x28
    char _unk0x2C[0x4];
    int nNewLevelId;                    // 0x30
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                        // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;            // 0x11
    unsigned char bActive;              // 0x12
    char _unk0x13[0x1];
    unsigned char fState;               // 0x14
    char _unk0x15[0x2DB];
    int nQuestFlag;                     // 0x2F0
};

int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the object is seen here through a placeholder type of this unit
UNIT* SUNIT_IterateUnitsOfType(Object_140C9B880*, int, void*, void*);   // 0x0000000140C9B880
void QUESTS_StateDebug(D2QuestDataStrc*, int, void*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_QuickRemovePlayerGUID(D2QuestDataStrc*, D2QuestArgStrc*);   // 0x0000000140DA0B20
int sub_0000000140F37A70(D2GameStrc*, void*, void*);   // 0x0000000140F37A70

// 0x0000000140F383E0
void ACT3Q3_Callback03_ChangedLevel(void* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)pArg1;
    int nLocal2 = pArg2->nOldLevelId;
    int nLocal3 = pArg2->nNewLevelId;
    if (nLocal3 == 78 && pLocal1->bNotIntro && !pLocal1->fState)
    {
        pLocal1->fState = 1;
    }
    if (nLocal2 == 75)
    {
        QUESTS_QuickRemovePlayerGUID((D2QuestDataStrc*)pLocal1, (D2QuestArgStrc*)pArg2);
        if (pLocal1->fState == 2)
        {
            void* pLocal4 = sub_0000000140BC9360(pArg2->ptGame, pArg2->p18);
            if (sub_00000001409A5180((void**)pLocal4, pLocal1->nQuestFlag, 0) == 1 || sub_00000001409A5180((void**)pLocal4, pLocal1->nQuestFlag, 15) == 1)
            {
                return;
            }
            QUESTS_StateDebug((D2QuestDataStrc*)pLocal1, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 445);
            SUNIT_IterateUnitsOfType((Object_140C9B880*)pLocal1->pGame, 0, 0, (void*)sub_0000000140F37A70);
            return;
        }
        if (pLocal1->fState == 5)
        {
            pLocal1->bActive = 0;
        }
    }
}
