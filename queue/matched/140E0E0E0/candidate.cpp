// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Game;
struct Object_140E0E0E0;
struct ROOM;
struct UNIT;
struct Unit;
struct Object_140E0E0E0
{
    char _unk0x00[0xA4];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x3];
    int nA8;                                // 0xA8
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    Game* pGame;                            // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
};
struct UNIT
{
    char _unk0x00[0x124];
    int n124;                               // 0x124
};
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the result is used here
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E0E0E0
void sub_0000000140E0E0E0(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 33);
    if (pLocal1 && pLocal1->bNotIntro)
    {
        Object_140E0E0E0* pLocal2 = (Object_140E0E0E0*)(&pLocal1->n20);
        if (!pLocal2->nA4)
        {
            int nLocal3 = 0;
            ROOM* pLocal4 = UnitGetRoom(pArg2);
            int nLocal5 = UnitGetGameY(pArg2);
            int nLocal6 = UnitGetGameX(pArg2);
            UNIT* pLocal7 = (UNIT*)sub_0000000140C98E50(2, 558, nLocal6, nLocal5, pArg1, (UNIT*)pLocal4, 1, nLocal3, 0, nullptr);
            if (pLocal7)
            {
                pLocal7->n124 |= 0x3000000;
                pLocal2->nA4 = 1;
                pLocal2->nA8 = UNITS_GetUnitId(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x5B1);
                return;
            }
            EVENT_SetEvent(pLocal1->pGame, (Unit*)pArg2, 7, pLocal1->pGame->n170 + 25, 0, 0, 0);
        }
    }
}
