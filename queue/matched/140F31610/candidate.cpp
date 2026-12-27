// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Quest;
struct UNIT;
struct Object_140F31610_1;
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140F31610_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x2];
    int n10;                            // 0x10
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
void sub_0000000140F3EC10(void*, void*);   // 0x0000000140F3EC10
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F31610
void sub_0000000140F31610(void* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 28);
    if (pLocal1)
    {
        Object_140F31610_1* pLocal2 = (Object_140F31610_1*)(&pLocal1->tState);
        if (!pLocal2->n0C && !pLocal2->n0D)
        {
            pLocal2->n0D = 1;
            pLocal2->n10 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q7.cpp", 240);
            QUESTS_CreateTimer((Quest*)pLocal1, (void*)sub_0000000140F3EC10, 2);
        }
    }
}
