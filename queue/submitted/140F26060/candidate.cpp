// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2CoordStrc;
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F26060;
struct D2QuestObjectArgStrc;
struct UNIT;
struct D2QuestObjectArgStrc
{
    D2GameStrc* ptGame;                 // 0x00
    UNIT* hObject;                      // 0x08
};
struct Object_140F26060
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};

void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs this caller does not show the class behind the pointer
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
int sub_0000000140F2B3E0(void*, void*, int);   // 0x0000000140F2B3E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140F26060
int sub_0000000140F26060(D2QuestObjectArgStrc* pArg1)
{
    Object_140F26060* pLocal1 = (Object_140F26060*)(&QUESTS_GetQuestData(pArg1->ptGame, 23)->tState);
    UNITS_GetCoords(pArg1->hObject, (D2CoordStrc*)(&pLocal1->n30));
    pLocal1->n30 -= 12;
    pLocal1->n34 -= 52;
    return sub_0000000140F2B3E0(pArg1, &pLocal1->n30, 13);
}
