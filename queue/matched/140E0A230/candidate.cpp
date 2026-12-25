// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140E0A230;
struct Object_140E0A230_1;
struct Object_140E0A230_2;
struct Object_140E0A230
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140E0A230_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140E0A230_2
{
    char _unk0x00[0x14];
    int a14[1];
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void ACT5Q5_SetAncientStatueMode(void*, void*);   // 0x0000000140E16F80

// 0x0000000140E0A230
void sub_0000000140E0A230(Object_140E0A230* pArg1)
{
    Object_140E0A230_1* pLocal1 = (Object_140E0A230_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 35);
    Object_140E0A230_2* pLocal2 = (Object_140E0A230_2*)(&pLocal1->n20);
    pLocal2->a14[2] = UnitGetIdEx((UNIT*)pArg1->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 0x490);
    ACT5Q5_SetAncientStatueMode(pArg1, pLocal2);
}
