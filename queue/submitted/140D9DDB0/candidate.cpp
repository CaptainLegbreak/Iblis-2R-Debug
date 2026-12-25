// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140D9DDB0;
struct Object_140D9DDB0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140F13FD0(void*, void*);   // 0x0000000140F13FD0

// 0x0000000140D9DDB0
void sub_0000000140D9DDB0(Object_140D9DDB0* pArg1)
{
    void* pLocal1 = QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 4);
    if (pLocal1)
    {
        sub_0000000140F13FD0(pLocal1, pArg1);
        return;
    }
    if (UnitGetMode((UNIT const*)pArg1->p08) != 2)
    {
        UNITS_ChangeAnimMode((UNIT*)pArg1->p08, 2);
    }
}
