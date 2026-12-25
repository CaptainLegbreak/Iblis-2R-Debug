// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct ROOM;
struct UNIT;
struct Object_140E103D0;
struct Object_140E103D0_1;
struct Object_140E103D0_2;
struct Object_140E103D0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140E103D0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140E103D0_2
{
    char _unk0x00[0xAC];
    int nAC;                            // 0xAC
};

int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the object is seen here through a placeholder type of this unit
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E103D0
void ACT5Q2_UnitIterate_SetPrimaryGoalDone(Object_140E103D0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180((void**)pLocal1, 36, 0) == 1 || sub_00000001409A5180((void**)pLocal1, 36, 1) == 1)
    {
        return;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = RoomGetLevelID((ROOM*)pLocal2);
    if (!nLocal3 || sub_00000001409A5C40(pArg1->n106, nLocal3) != 4)
    {
        return;
    }
    sub_00000001409A5220((void**)pLocal1, 36, 13);
    sub_00000001409A5220((void**)pLocal1, 36, 1);
    Object_140E103D0_1* pLocal4 = (Object_140E103D0_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 32);
    Object_140E103D0_2* pLocal5 = (Object_140E103D0_2*)(&pLocal4->n20);
    if (pLocal5->nAC == 15)
    {
        sub_00000001409A5220((void**)pLocal1, 36, 5);
        return;
    }
    if (pLocal5->nAC == 14)
    {
        sub_00000001409A5220((void**)pLocal1, 36, 6);
        return;
    }
    sub_00000001409A5220((void**)pLocal1, 36, 7);
}
