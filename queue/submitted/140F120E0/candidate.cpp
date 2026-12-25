// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140F120E0;
struct Object_140F120E0_1;
struct Object_140F120E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140F120E0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
int sub_0000000140D9DB50(D2GameStrc*, UNIT*, int);   // 0x0000000140D9DB50
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F120E0
void sub_0000000140F120E0(Object_140F120E0* pArg1)
{
    Object_140F120E0_1* pLocal1 = (Object_140F120E0_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 4);
    if (pLocal1)
    {
        sub_0000000140D9DB50((D2GameStrc*)pLocal1->p08, (UNIT*)pArg1->p08, 4);
        return;
    }
    if (UnitGetMode((UNIT const*)pArg1->p08) != 2)
    {
        UNITS_ChangeAnimMode((UNIT*)pArg1->p08, 2);
    }
}
