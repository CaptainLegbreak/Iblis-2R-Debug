// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F33F70;
struct UNIT;
struct Object_140F33F70
{
    char _unk0x00[0x5];
    unsigned char n05;                      // 0x05
    char _unk0x06[0xA];
    int an10[1];                            // 0x10
    char _unk0x14[0x1C];
    int n30;                                // 0x30
    int n34;                                // 0x34
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
int sub_0000000140D9DFB0(void*, int, int);   // 0x0000000140D9DFB0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
int sub_0000000140F3B840(D2GameStrc*, void*, void*);   // 0x0000000140F3B840
int sub_0000000140F3BB60(void*, void*, void*);   // 0x0000000140F3BB60

// 0x0000000140F33F70
void sub_0000000140F33F70(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 19);
    if (!pLocal1 || !pLocal1->bNotIntro)
        return;
    Object_140F33F70* pLocal2 = (Object_140F33F70*)(&pLocal1->n20);
    pLocal2->n05 = 1;
    if (pLocal2->n30 < 6)
    {
        int nLocal3 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 553);
        for (int nLocal4 = 0; nLocal4 < pLocal2->n30; ++nLocal4)
        {
            if (pLocal2->an10[nLocal4] == nLocal3)
                return;
        }
        pLocal2->an10[pLocal2->n30] = nLocal3;
        ++pLocal2->n30;
        pLocal2->n34 = pLocal2->n30;
        if (pLocal1->fState <= 1)
        {
            if (pLocal1->n13 != 1)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F3BB60, true);
            }
        }
        else if (pLocal1->n13 != 3)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F3BB60, true);
        }
        if (sub_0000000140D9DFB0(pLocal1->pGame, 17, 13) == 1)
            QUESTS_StateDebug(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 583);
        else
            QUESTS_StateDebug(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 587);
        SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F3B840);
    }
}
