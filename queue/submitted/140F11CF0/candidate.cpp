// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Game;
struct Object_140F11CF0;
struct Object_140F11CF0_1;
struct UNIT;
struct Unit;
struct Object_140F11CF0_1
{
    char _unk0x00[0x68];
    int an68[1];                            // 0x68
    char _unk0x6C[0x1C];
    unsigned short n88;                     // 0x88
    char _unk0x8A[0x8E];
    unsigned char n118;                     // 0x118
    unsigned char n119;                     // 0x119
};
struct Object_140F11CF0
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    Game* pGame;                            // 0x08
    char _unk0x10[0x10];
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
void sub_0000000140F1C910(void*, void*);   // 0x0000000140F1C910

// 0x0000000140F11CF0
void sub_0000000140F11CF0(Object_140F11CF0* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 5);
    if (pLocal1)
    {
        Object_140F11CF0_1* pLocal2 = (Object_140F11CF0_1*)(&pLocal1->n20);
        int nLocal3 = UNITS_GetUnitId(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 967);
        for (int nLocal4 = 0; nLocal4 < pLocal2->n88; ++nLocal4)
        {
            if (pLocal2->an68[nLocal4] == nLocal3)
                return;
        }
        if (pLocal2->n88 < 8)
        {
            pLocal2->an68[(unsigned long long)(unsigned int)pLocal2->n88] = nLocal3;
            ++pLocal2->n88;
        }
        sub_0000000140F1C910(pLocal1, pLocal2);
        if (pLocal2->n118 && !pLocal2->n119)
            EVENT_SetEvent(pLocal1->pGame, (Unit*)pArg1->p08, 7, pLocal1->pGame->n170 + 10, 0, 0, 0);
    }
}
