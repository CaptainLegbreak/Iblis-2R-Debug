// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA1C60;
struct ROOM;
struct UNIT;
struct Object_140EA1C60
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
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
    char _unk0x21[0x24F];
    void* ap270[1];                         // 0x270
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
int sub_0000000140EA4600(void*, void*, void*);   // 0x0000000140EA4600
int sub_0000000140EA4870(D2GameStrc*, void*, void*);   // 0x0000000140EA4870

// 0x0000000140EA1C60
void sub_0000000140EA1C60(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 8);
    if (pLocal1 && pLocal1->bNotIntro == 1)
    {
        if (pLocal1->fState >= 3 && pLocal1->n13 >= 2)
            return;
        if (DUNGEON_GetLevelIdFromRoom(UnitGetRoom(pArg2)) != 49)
            return;
        pLocal1->ap270[2] = nullptr;
        unsigned char nLocal2 = 0;
        if (pLocal1->fState < 3)
        {
            nLocal2 = 1;
            QUESTS_StateDebug(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q1.cpp", 668);
        }
        if (pLocal1->n13 < 2)
        {
            nLocal2 = 1;
            pLocal1->nStatusFlags = 0;
            Object_140EA1C60* pLocal3 = (Object_140EA1C60*)(&pLocal1->n20);
            bool bLocal4 = false;
            if (!pLocal3->n11)
            {
                pLocal3->n11 = 1;
                bLocal4 = true;
            }
            QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA4600, bLocal4);
        }
        if (nLocal2)
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA4870);
    }
}
