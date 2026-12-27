// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140E0A1B0;
struct Object_140E0A1B0_2;
struct Object_140E0A1B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140E0A1B0_2
{
    char _unk0x00[0x14];
    int a14[1];
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void ACT5Q5_SetAncientStatueMode(void*, void*);   // 0x0000000140E16F80
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E0A1B0
void sub_0000000140E0A1B0(Object_140E0A1B0* pArg1)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 35);
    Object_140E0A1B0_2* pLocal2 = (Object_140E0A1B0_2*)(&pLocal1->tState);
    pLocal2->a14[1] = UnitGetIdEx((UNIT*)pArg1->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 0x485);
    ACT5Q5_SetAncientStatueMode(pArg1, pLocal2);
}
