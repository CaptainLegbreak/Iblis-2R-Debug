// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct ROOM;
struct UNIT;
struct Object_140F3D690;
struct Object_140F3D690
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};

int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140F3D600(D2GameStrc*, UNIT*, void*);   // 0x0000000140F3D600
// iblis: differs the types here are placeholders, and the code is the same

struct Frame_140F3D690_1
{
    void* pLocal1;
    Object_140F3D690* pLocal3;
    void* pLocal2;
};

// 0x0000000140F3D690
int ACT3Q6_UnitIterate_UpdateQuestStateAfterMonsterKill(void* pArg1, void* pArg2, void* pArg3)
{
    Frame_140F3D690_1 tFrame1;
    tFrame1.pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    tFrame1.pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (tFrame1.pLocal2 && !sub_00000001409A5180((void**)tFrame1.pLocal1, 22, 0) && RoomGetLevelID(tFrame1.pLocal2) == 102)
    {
        tFrame1.pLocal3 = (Object_140F3D690*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 20);
        if (!sub_00000001409A5180((void**)tFrame1.pLocal1, 22, 11))
        {
            sub_0000000140F3D600((D2GameStrc*)pArg1, (UNIT*)pArg2, tFrame1.pLocal1);
            ++tFrame1.pLocal3->n3C;
        }
    }
    return 0;
}
