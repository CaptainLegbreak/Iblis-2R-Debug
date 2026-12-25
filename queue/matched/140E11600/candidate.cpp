// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2MonsterModeEvent;
struct D2QuestDataStrc;
struct Object_140E11600;
struct UNIT;
struct Object_140E11600
{
    char _unk0x00[0xE3];
    unsigned char nE3;                      // 0xE3
};
struct D2MonsterModeEvent
{
    void* _unk0x00[6];
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void sub_0000000140C16DB0(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
void D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void* sub_0000000140E07BE0(void*, int);   // 0x0000000140E07BE0
void sub_0000000140E07DF0(void*, unsigned char);   // 0x0000000140E07DF0

// 0x0000000140E11600
int sub_0000000140E11600(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    short nLocal1 = UNITS_GetUnitClassId(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 216);
    if (nLocal1 == 527)
    {
        void* pLocal2 = sub_0000000140E07BE0(pArg2, -1);
        sub_0000000140E07DF0(pArg2, 1);
        if (pLocal2)
            return 1;
        D2MonsterModeEvent tLocal3;
        sub_0000000140C16DB0(pArg2, 12, &tLocal3);
        D2GAME_ModeChange(pArg1, &tLocal3, 1);
        D2QuestDataStrc* pLocal4 = QUESTS_GetQuestData(pArg1, 33);
        if (pLocal4)
        {
            Object_140E11600* pLocal5 = nullptr;
            pLocal5 = (Object_140E11600*)(&pLocal4->n20);
            pLocal5->nE3 = 1;
        }
        return 1;
    }
    return 0;
}
