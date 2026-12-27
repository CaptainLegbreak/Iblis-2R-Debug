// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140F27140;
struct Object_140F27140
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                  // 0x13
    char _unk0x14[0x8];
    unsigned char n1C;                  // 0x1C
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
int QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
// iblis: differs the result is used here
int sub_0000000140F282F0(D2GameStrc*, UNIT*, void*);   // 0x0000000140F282F0

// 0x0000000140F27140
int sub_0000000140F27140(void* pArg1)
{
    Object_140F27140* pLocal1 = (Object_140F27140*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 22);
    if (pLocal1 && pLocal1->n11 && pLocal1->n13 < 2)
    {
        pLocal1->n1C = 0;
        return QUESTS_UnitIterate((D2QuestDataStrc*)pLocal1, 2, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F282F0, 1);
    }
}
