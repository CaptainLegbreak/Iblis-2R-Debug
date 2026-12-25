// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Game;
struct Object_140E0A500;
struct Object_140E0A500_1;
struct UNIT;
struct Unit;
struct Object_140E0A500_1
{
    char _unk0x00[0xA4];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x53];
    int nF8;                                // 0xF8
};
struct Object_140E0A500
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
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
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E0A500
void sub_0000000140E0A500(Object_140E0A500* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 33);
    if (pLocal1 && pLocal1->bNotIntro)
    {
        Object_140E0A500_1* pLocal2 = (Object_140E0A500_1*)(&pLocal1->n20);
        pLocal2->nF8 = UNITS_GetUnitId(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x5C4);
        if (!pLocal2->nA4)
            EVENT_SetEvent(pLocal1->pGame, (Unit*)pArg1->p08, 7, pLocal1->pGame->n170 + 25, 0, 0, 0);
    }
}
