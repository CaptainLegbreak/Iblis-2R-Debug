// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140E09780;
struct Object_140E09780_1;
struct Object_140E09780_2;
struct Object_140E09780
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140E09780_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140E09780_2
{
    char _unk0x00[0xA4];
    int nA4;                            // 0xA4
};

void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E09780
void sub_0000000140E09780(Object_140E09780* pArg1)
{
    Object_140E09780_1* pLocal1 = (Object_140E09780_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 36);
    Object_140E09780_2* pLocal2 = (Object_140E09780_2*)(&pLocal1->n20);
    UNITS_ChangeAnimMode((UNIT*)pArg1->p08, pLocal2->nA4);
    pLocal2->nA4 = 2;
}
