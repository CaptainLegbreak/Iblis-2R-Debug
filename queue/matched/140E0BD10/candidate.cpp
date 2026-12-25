// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140E0BD10;
struct Object_140E0BD10
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                  // 0x13
    char _unk0x14[0x8];
    unsigned char n1C;                  // 0x1C
};

int MonsterGetBossHcIdx(UNIT*);   // 0x0000000140A80850
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
int QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
// iblis: differs the result is used here
int sub_0000000140E0EA80(void*, void*, void*);   // 0x0000000140E0EA80

// 0x0000000140E0BD10
int sub_0000000140E0BD10(void* pArg1, void* pArg2)
{
    Object_140E0BD10* pLocal1 = (Object_140E0BD10*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 31);
    if (pLocal1 && pLocal1->n11 && pLocal1->n13 < 2 && (short)MonsterGetBossHcIdx((UNIT*)pArg2) == 42)
    {
        pLocal1->n1C = 0;
        return QUESTS_UnitIterate((D2QuestDataStrc*)pLocal1, 2, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E0EA80, 1);
    }
}
