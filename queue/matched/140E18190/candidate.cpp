// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140C903A0;
struct Object_140E18190;
struct D2QuestArgStrc;
struct Object_140E18190_3;
struct ROOM;
struct UNIT;
#pragma pack(push, 1)
struct Object_140E18190_3
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x1];
    int n03;                                // 0x03
    char _unk0x07[0x1B];
};
#pragma pack(pop)
struct D2QuestArgStrc
{
    D2GameStrc* ptGame;                 // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
};
struct Object_140E18190
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    ROOM* p90;                              // 0x90
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                  // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x2];
    unsigned char fState;                   // 0x14
    char _unk0x15[0xB];
    unsigned char tState;               // 0x20
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* DesecrateGetCurrentScheduledZone(void*);   // 0x0000000140A0CEC0
int sub_0000000140A3ED30(void*, int, int);   // 0x0000000140A3ED30
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BF10E0(D2GameStrc*, UNIT*, int, int, int, int, int, int);   // 0x0000000140BF10E0
void sub_0000000140C0A440(void*, void*, int);   // 0x0000000140C0A440
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140C8FFD0(void*);   // 0x0000000140C8FFD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C900A0(void*, void*, unsigned char);   // 0x0000000140C900A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C90480(Object_140C903A0*, unsigned char);   // 0x0000000140C90480
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CCBBA0(void*, void*);   // 0x0000000140CCBBA0
void sub_0000000140CCBC20(void*);   // 0x0000000140CCBC20
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
void* QUESTS_GetGlobalSeed(void*);   // 0x0000000140DA1040
// iblis: differs the types here are placeholders, and the code is the same
void* QUESTS_TriggerFX(void*, unsigned char);   // 0x0000000140DA1180
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DA1400(void*, void*, int);   // 0x0000000140DA1400
int sub_0000000140E17160(void*, void*, void*);   // 0x0000000140E17160
int ACT5Q6_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void*, void*, void*);   // 0x0000000140E17F00
int sub_0000000140E17F90(void*, void*, void*);   // 0x0000000140E17F90
int sub_0000000140E18010(void*, void*, void*);   // 0x0000000140E18010
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E180B0(void*, UNIT*, void*);   // 0x0000000140E180B0

// 0x0000000140E18190
void sub_0000000140E18190(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140E18190* pLocal2 = (Object_140E18190*)(&pLocal1->tState);
    QUESTS_TriggerFX(pLocal1->pGame, 19);
    if (pLocal1->bNotIntro)
    {
        unsigned char nLocal3 = 0;
        bool bLocal4 = false;
        pLocal2->p90 = UnitGetRoom(pArg2->p10);
        if (!pLocal2->p90)
            return;
        QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E17160, true);
        if (pArg2->p18)
        {
            if (pLocal1->bNotIntro && !sub_00000001409A5180(sub_0000000140BC9360(pArg2->ptGame, pArg2->p18), 40, 0))
            {
                nLocal3 = 1;
                bLocal4 = sub_0000000140C8FFD0(pArg2->ptGame);
            }
            pLocal2->n88 = 0;
            SUNIT_IterateUnitsOfType(pArg2->ptGame, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E180B0);
            SUNIT_IterateUnitsOfType(pArg2->ptGame, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q6_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
            SUNIT_IterateUnitsOfType(pArg2->ptGame, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E17F90);
            SUNIT_IterateUnitsOfType(pArg2->ptGame, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E18010);
            sub_0000000140DA0740(pLocal1->pGame, 40, 13);
            if (nLocal3)
            {
                int nLocal5 = (pLocal1->pGame->bDifficultyLevel * 4 + 1) * 0x5DC;
                unsigned int nLocal6 = (pLocal1->pGame->bDifficultyLevel * 4 + 2) * 0x5DC;
                nLocal6 = nLocal6 < 0xFFFF ? nLocal6 : 0xFFFF;
                for (int nLocal7 = 0; nLocal7 < pLocal2->n88; ++nLocal7)
                {
                    sub_0000000140DA1400(pLocal1, pArg2, 95);
                    int nLocal8 = sub_0000000140A3ED30(QUESTS_GetGlobalSeed(pLocal1->pGame), nLocal5, nLocal6);
                    UNIT* pLocal9 = pArg2->p10;
                    D2GameStrc* pLocal10 = pLocal1->pGame;
                    sub_0000000140C0A440(pLocal10, pLocal9, nLocal8);
                }
            }
            if (bLocal4)
            {
                Object_140E18190_3 tLocal11 = {};
                tLocal11.n00 = 90;
                tLocal11.n01 = 19;
                tLocal11.n03 = 0;
                sub_0000000140CCBBA0(pArg2->ptGame, &tLocal11);
                sub_0000000140C90480((Object_140C903A0*)pArg2->ptGame, 1);
                void* pLocal12 = DesecrateGetCurrentScheduledZone(nullptr);
                if (pLocal12)
                    sub_0000000140C900A0(pArg2->ptGame, pLocal12, 1);
                sub_0000000140CCBC20(pArg2->ptGame);
            }
        }
        if (pLocal1->fState != 5)
            pLocal1->fState = 5;
    }
    int nLocal13 = UnitGetGameY(pArg2->p10);
    int nLocal14 = UnitGetGameX(pArg2->p10);
    UNIT* pLocal15 = pArg2->p10;
    D2GameStrc* pLocal16 = pArg2->ptGame;
    UNIT* pLocal17 = (UNIT*)sub_0000000140BF10E0(pLocal16, pLocal15, 0, 1, -1, 625, nLocal14, nLocal13);
    if (pLocal17)
    {
        ROOM* pLocal18 = UnitGetRoom(pLocal17);
        DUNGEON_ToggleHasPortalFlag(pLocal18, 0);
    }
}
