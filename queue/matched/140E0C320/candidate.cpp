// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140E0C320;
struct Object_140E0C320_1;
struct Object_140E0C320
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140E0C320_1
{
    char _unk0x00[0x6C];
    int n6C;                            // 0x6C
    int n70;                            // 0x70
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E0C320
void sub_0000000140E0C320(Object_140E0C320* pArg1)
{
    Object_140E0C320_1* pLocal1 = (Object_140E0C320_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 35);
    if (pLocal1)
    {
        pLocal1->n70 = UnitGetIdEx((UNIT*)pArg1->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 0x49C);
        UNITS_ChangeAnimMode((UNIT*)pArg1->p08, pLocal1->n6C);
    }
}
