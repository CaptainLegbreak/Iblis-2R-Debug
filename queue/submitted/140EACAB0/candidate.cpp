// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Game;
struct Object_140C9B880;
struct Object_140C9ED20;
struct D2QuestDataStrc;
struct Quest;
struct ROOM;
struct UNIT;
struct Unit;
struct D2QuestArgStrc;
struct Object_140EACAB0_2;
struct Object_140EACAB0_4;
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                  // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;            // 0x11
    char _unk0x12[0xE];
    unsigned char tState;               // 0x20
    char _unk0x21[0x24F];
    long long a270[1];
};
struct D2QuestArgStrc
{
    void* ptGame;                       // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140EACAB0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x3];
    unsigned char n05;                  // 0x05
    char _unk0x06[0x12];
    int n18;                            // 0x18
    char _unk0x1C[0x10];
    int n2C;                            // 0x2C
    char _unk0x30[0x38];
    void* p68;                          // 0x68
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct Object_140EACAB0_4
{
    char _unk0x00[0x98];
    int a98[1];
};

int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the object is seen here through a placeholder type of this unit
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the object is seen here through a placeholder type of this unit
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_IterateUnitsOfType(Object_140C9B880*, int, void*, void*);   // 0x0000000140C9B880
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void PARTY_IteratePartyMembers(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
void QUESTS_DebugOutput(void*, void*, void*, int);   // 0x0000000140D9F9E0
void QUESTS_StateDebug(D2QuestDataStrc*, int, void*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
void* QUESTS_TriggerFX(D2GameStrc*, unsigned char);   // 0x0000000140DA1180
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DA1400(void*, void*, int);   // 0x0000000140DA1400
bool ACT2Q6_Timer_StatusCycler(void*, D2QuestDataStrc*);   // 0x0000000140EAC7F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140EAC880(D2GameStrc*, UNIT*, void*);   // 0x0000000140EAC880
int sub_0000000140EAC9A0(void*, UNIT*, void*);   // 0x0000000140EAC9A0

// 0x0000000140EACAB0
void ACT2Q6_Callback08_MonsterKilled(void* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)pArg1;
    QUESTS_DebugOutput(pLocal1->pGame, (void*)"killed duriel for quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 687);
    if (pLocal1->bNotIntro)
    {
        QUESTS_StateDebug((D2QuestDataStrc*)pLocal1, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 690);
        QUESTS_CreateTimer((Quest*)pLocal1, (void*)ACT2Q6_Timer_StatusCycler, 8);
        if (pArg2->p18)
        {
            void* pLocal2 = sub_0000000140BC9360(pArg2->ptGame, pArg2->p18);
            if (!sub_00000001409A5180((void**)pLocal2, 14, 0) && !sub_00000001409A5180((void**)pLocal2, 14, 3) && !sub_00000001409A5180((void**)pLocal2, 14, 4) && !sub_00000001409A5180((void**)pLocal2, 14, 5))
            {
                sub_00000001409A5220(pLocal2, 14, 5);
                unsigned short nLocal3 = sub_0000000140C9E490(pArg2->p18);
                if (nLocal3 != 0xFFFF)
                {
                    PARTY_IteratePartyMembers(pArg2->ptGame, nLocal3, (void*)sub_0000000140EAC880, 0);
                }
                sub_0000000140DA1400(pLocal1, pArg2, 61);
            }
        }
    }
    Object_140EACAB0_2* pLocal4 = (Object_140EACAB0_2*)(&pLocal1->tState);
    pLocal1->a270[2] = 0;
    pLocal1->a270[8] = 0;
    pLocal4->n01 = 1;
    pLocal4->p68 = UnitGetRoom((UNIT*)pArg2->p10);
    QUESTS_TriggerFX((D2GameStrc*)pLocal1->pGame, 8);
    SUNIT_IterateUnitsOfType((Object_140C9B880*)pLocal1->pGame, 0, 0, (void*)sub_0000000140EAC9A0);
    if (pLocal4->n05)
    {
        void* pLocal5 = SUNIT_GetServerUnit((Object_140C9ED20*)pLocal1->pGame, 2, pLocal4->n2C);
        if (pLocal5)
        {
            UNITS_ChangeAnimMode((UNIT*)pLocal5, 1);
            int nLocal6 = UnitGetClassEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 722);
            unsigned char nLocal7 = pLocal1->pGame->gameVersion;
            Object_140EACAB0_4* pLocal8 = (Object_140EACAB0_4*)sub_0000000140A82780(nLocal7, nLocal6);
            EVENT_SetEvent((Game*)pLocal1->pGame, (Unit*)pLocal5, 1, pLocal1->pGame->nFrame + ((unsigned int)pLocal8->a98[1] >> 8), 0, 0, 0);
            pLocal4->n18 = 2;
        }
        else
        {
            pLocal4->n18 = 2;
        }
        return;
    }
    pLocal4->n18 = 2;
}
