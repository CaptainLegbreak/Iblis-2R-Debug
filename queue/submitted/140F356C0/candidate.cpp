// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F356C0;
struct Object_140F356C0_1;
struct UNIT;
struct Object_140F356C0_1
{
    char _unk0x00[0x18];
    UNIT* p18;                              // 0x18
};
struct Object_140F356C0
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                            // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xA];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140D9F9E0(void*, void*, void*, int);   // 0x0000000140D9F9E0
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void sub_0000000140DA07C0(void*, int);   // 0x0000000140DA07C0
int sub_0000000140F34AD0(void*, void*, void*);   // 0x0000000140F34AD0

// 0x0000000140F356C0
void sub_0000000140F356C0(D2QuestDataStrc* pArg1, Object_140F356C0_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F356C0* pLocal2 = (Object_140F356C0*)(&pLocal1->n20);
    if (!pLocal1->bNotIntro)
        return;
    sub_0000000140D9F9E0(pLocal1->pGame, (void*)"tome acquired", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 560);
    pLocal1->nStatusFlags = 0;
    QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F34AD0, true);
    QUESTS_StateDebug(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 571);
    sub_0000000140DA07C0(&pLocal2->n1C, UNITS_GetUnitId(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 572));
}
