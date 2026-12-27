// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140F31C00;
struct Object_140F31C00_1;
struct Object_140F31C00_2;
struct Object_140F31C00
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140F31C00_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F31C00_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};

void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F31C00
void sub_0000000140F31C00(Object_140F31C00* pArg1)
{
    Object_140F31C00_1* pLocal1 = (Object_140F31C00_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 19);
    Object_140F31C00_2* pLocal2 = (Object_140F31C00_2*)(&pLocal1->n20);
    if (pLocal2->n0C)
    {
        UNITS_ChangeAnimMode((UNIT*)pArg1->p08, 2);
    }
}
