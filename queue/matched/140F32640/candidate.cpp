// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Game;
struct Object_140F32640;
struct Object_140F32640_1;
struct UNIT;
struct Unit;
struct Object_140F32640_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x5];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};
struct Object_140F32640
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int dwGameFrame;                        // 0x170
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F32640
void sub_0000000140F32640(Object_140F32640* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 20);
    if (pLocal1)
    {
        Object_140F32640_1* pLocal2 = (Object_140F32640_1*)(&pLocal1->n20);
        pLocal2->n02 = 1;
        pLocal2->n08 = UNITS_GetUnitId(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 680);
        UNITS_ChangeAnimMode(pArg1->p08, pLocal2->n10);
        if (pLocal2->n10 != 2)
            EVENT_SetEvent((Game*)pArg1->p00, (Unit*)pArg1->p08, 7, pArg1->p00->dwGameFrame + 20, 0, 0, 0);
    }
}
