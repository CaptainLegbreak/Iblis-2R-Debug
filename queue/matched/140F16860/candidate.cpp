// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F16860;
struct Object_140F16860_1;
struct Quest;
struct UNIT;
struct Object_140F16860_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
};
struct Object_140F16860
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                            // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x24F];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x78];
    int n2F0;                               // 0x2F0
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
void sub_0000000140D9F9E0(void*, void*, void*, int);   // 0x0000000140D9F9E0
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
bool sub_0000000140F16320(void*, D2QuestDataStrc*);   // 0x0000000140F16320
int sub_0000000140F163D0(void*, void*, void*);   // 0x0000000140F163D0
int sub_0000000140F166D0(void*, void*, void*);   // 0x0000000140F166D0
int sub_0000000140F16760(void*, void*, void*);   // 0x0000000140F16760
int sub_0000000140F167D0(void*, void*, void*);   // 0x0000000140F167D0

// 0x0000000140F16860
void sub_0000000140F16860(D2QuestDataStrc* pArg1, Object_140F16860_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    if (pLocal1->bNotIntro)
    {
        sub_0000000140D9F9E0(pLocal1->pGame, (void*)"killed boss for quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q2.cpp", 403);
        QUESTS_StateDebug(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q2.cpp", 404);
        Object_140F16860* pLocal2 = (Object_140F16860*)(&pLocal1->n20);
        pLocal2->n01 = 1;
        pLocal2->n02 = 1;
        pLocal2->n08 = UNITS_GetUnitId(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q2.cpp", 408);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F163D0);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F167D0);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F166D0);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F16760);
        QUESTS_CreateTimer((Quest*)pLocal1, (void*)sub_0000000140F16320, 15);
        pLocal1->ap270[2] = nullptr;
        pLocal2->n00 = 1;
        pLocal2->n04 = 1;
        sub_0000000140DA0740(pArg2->p00, pLocal1->n2F0, 13);
    }
}
