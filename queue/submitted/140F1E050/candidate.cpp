// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F1E050;
struct UNIT;
struct Object_140F1E050
{
    char _unk0x00[0x18C];
    int n18C;                               // 0x18C
    char _unk0x190[0x2];
    unsigned short n192;                    // 0x192
};
struct D2QuestDataStrc
{
    char _unk0x00[0x13];
    unsigned char n13;                      // 0x13
    char _unk0x14[0x8];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140F1CF60(void*, void*, void*);   // 0x0000000140F1CF60
int sub_0000000140F1DF90(void*, void*, void*);   // 0x0000000140F1DF90

// 0x0000000140F1E050
unsigned char sub_0000000140F1E050(D2GameStrc* pArg1, D2QuestDataStrc* pArg2)
{
    Object_140F1E050* pLocal1 = (Object_140F1E050*)(&pArg2->n20);
    ++pLocal1->n192;
    if (pLocal1->n192 == 10)
    {
        SUNIT_IterateUnitsOfType(pArg1, 0, SUNIT_GetServerUnit(pArg1, 1, pLocal1->n18C), (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1DF90);
        return 0;
    }
    if (pLocal1->n192 == 12)
    {
        if (pArg2->n13 != 3 && pArg2->n13 != 13)
        {
            pArg2->nStatusFlags = 0;
            QUESTS_UnitIterate(pArg2, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1CF60, true);
        }
        return 1;
    }
    return 0;
}
