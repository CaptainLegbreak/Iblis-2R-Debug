// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E14BC0;
struct Object_140E14BC0_1;
struct Quest;
struct ROOM;
struct UNIT;
struct Object_140E14BC0_1
{
    char _unk0x00[0x85];
    unsigned char n85;                      // 0x85
    char _unk0x86[0xA];
    ROOM* p90;                              // 0x90
};
struct Object_140E14BC0
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
void* sub_0000000140DA1180(void*, unsigned char);   // 0x0000000140DA1180
int sub_0000000140E14670(void*, void*, void*);   // 0x0000000140E14670
int sub_0000000140E149B0(void*, void*, void*);   // 0x0000000140E149B0
int sub_0000000140E14A40(void*, void*, void*);   // 0x0000000140E14A40
int sub_0000000140E14AF0(void*, void*, void*);   // 0x0000000140E14AF0
bool sub_0000000140E14B50(void*, void*);   // 0x0000000140E14B50

// 0x0000000140E14BC0
void sub_0000000140E14BC0(D2QuestDataStrc* pArg1, Object_140E14BC0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    if (!pLocal1->bNotIntro)
        return;
    ROOM* pLocal2 = UnitGetRoom(pArg2->p10);
    if (pLocal2)
    {
        Object_140E14BC0_1* pLocal3 = (Object_140E14BC0_1*)(&pLocal1->n20);
        pLocal3->p90 = pLocal2;
        SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E14670);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E149B0);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E14A40);
        SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E14AF0);
        sub_0000000140DA0740(pLocal1->pGame, 38, 13);
        sub_0000000140DA1180(pLocal1->pGame, 17);
        QUESTS_StateDebug(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q4.cpp", 537);
        if (!pLocal3->n85)
        {
            pLocal3->n85 = 1;
            QUESTS_CreateTimer((Quest*)pLocal1, (void*)sub_0000000140E14B50, 8);
        }
    }
}
