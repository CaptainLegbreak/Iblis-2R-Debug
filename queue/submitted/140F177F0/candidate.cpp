// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F177F0;
struct UNIT;
struct Object_140F177F0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x8F];
    int n98;                                // 0x98
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xA];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
int sub_0000000140F16E40(void*, void*, void*);   // 0x0000000140F16E40

// 0x0000000140F177F0
bool sub_0000000140F177F0(D2QuestDataStrc* pArg1)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    if (!pLocal1->bNotIntro)
        return false;
    Object_140F177F0* pLocal2 = (Object_140F177F0*)(&pLocal1->n20);
    pLocal2->n98 = 0;
    if (!pLocal2->n01)
        return false;
    QUESTS_StateDebug(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 412);
    pLocal1->nStatusFlags = 1;
    QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F16E40, true);
    pLocal2->n08 = 0;
    if (pLocal2->n01 == 1)
    {
        UNIT* pLocal3 = SUNIT_GetServerUnit(pLocal1->pGame, 2, pLocal2->n04);
        if (pLocal3 && UNITS_GetUnitClassId(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 424) == 108)
            UNITS_ChangeAnimMode(pLocal3, 0);
        else
            pLocal2->n01 = 0;
    }
    return true;
}
