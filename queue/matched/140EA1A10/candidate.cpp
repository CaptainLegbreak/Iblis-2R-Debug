// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140EA1A10;
struct Object_140EA1A10_1;
struct Object_140EA1A10_2;
struct Object_140EA1A10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140EA1A10_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140EA1A10_2
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
    char _unk0x40[0x4];
    unsigned short n44;                 // 0x44
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140EA1A10
void sub_0000000140EA1A10(Object_140EA1A10* pArg1)
{
    Object_140EA1A10_1* pLocal1 = (Object_140EA1A10_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 11);
    if (pLocal1)
    {
        Object_140EA1A10_2* pLocal2 = (Object_140EA1A10_2*)(&pLocal1->n20);
        UNITS_ChangeAnimMode((UNIT*)pArg1->p08, pLocal2->n44);
        pLocal2->n3C = UnitGetIdEx((UNIT*)pArg1->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 0x413);
    }
}
