// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140BC9360_1;
struct Object_140F3D600;
struct ROOM;
struct UNIT;
struct Object_140F3E150;
struct Object_140F3E150_1;
struct Object_140F3E150
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140F3E150_1
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};

int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(Object_140BC9360_1*, void*);   // 0x0000000140BC9360
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140F3D600(Object_140F3D600*, UNIT*, void*);   // 0x0000000140F3D600

// 0x0000000140F3E150
void ACT3Q6_UnitIterate_SetPrimaryGoalDone(Object_140F3E150* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((Object_140BC9360_1*)pArg1, pArg2);
    if (sub_00000001409A5180((void**)pLocal1, 22, 0) == 1)
    {
        return;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = RoomGetLevelID(pLocal2);
    unsigned char nLocal4 = pArg1->n106;
    if (sub_00000001409A5C40(nLocal4, nLocal3) != 2)
    {
        return;
    }
    sub_0000000140F3D600((Object_140F3D600*)pArg1, (UNIT*)pArg2, pLocal1);
    Object_140F3E150_1* pLocal5 = (Object_140F3E150_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 20);
    if (pLocal5)
    {
        ++pLocal5->n3C;
    }
}
