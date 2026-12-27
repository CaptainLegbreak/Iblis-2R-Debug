// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140F324C0;
struct Object_140F324C0_2;
struct Object_140F324C0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x18];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140F324C0_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x10];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F324C0
void sub_0000000140F324C0(Object_140F324C0* pArg1)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 17);
    if (pLocal1)
    {
        Object_140F324C0_2* pLocal2 = (Object_140F324C0_2*)(&pLocal1->tState);
        pLocal2->n28 = UnitGetIdEx((UNIT*)pArg1->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 0x47B);
        pLocal2->n10 = pArg1->n28;
        pLocal2->n14 = pArg1->n2C;
        UNITS_ChangeAnimMode((UNIT*)pArg1->p08, pLocal2->n2C);
    }
}
