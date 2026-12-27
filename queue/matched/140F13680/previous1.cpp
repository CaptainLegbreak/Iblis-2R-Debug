// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140DA0860;
struct UNIT;
struct Object_140F13680;
struct Object_140F13680_1;
struct Object_140F13680
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F13680_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
int sub_0000000140DA0860(Object_140DA0860*, int);   // 0x0000000140DA0860

// 0x0000000140F13680
int ACT1Q4_RemovePlayerGUID(void* pArg1, void* pArg2)
{
    Object_140F13680* pLocal1 = (Object_140F13680*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 4);
    Object_140F13680_1* pLocal2 = (Object_140F13680_1*)(&pLocal1->n20);
    return sub_0000000140DA0860((Object_140DA0860*)(&pLocal2->nC0), UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x807));
}
