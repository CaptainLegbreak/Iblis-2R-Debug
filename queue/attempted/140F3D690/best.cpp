struct UNIT;
struct ROOM;
struct Object_140BC9360_1
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
};
struct Object_140F3D600
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
};
struct D2QuestDataStrc
{
    int nId;                                // 0x000
    char _unk0x004[0x30C];
    D2QuestDataStrc* pNext;                 // 0x310
};
struct D2QuestInfoStrc
{
    D2QuestDataStrc* pFirst;                // 0x00
};
struct D2GameStrc
{
    char _unk0x0000[0x21E0];
    D2QuestInfoStrc* pQuestInfo;            // 0x21E0
};
struct D2Act3Quest6Strc
{
    char _unk0x00[0x3C];
    int nSoulstonesToDrop;                  // 0x3C
};

void* sub_0000000140BC9360(Object_140BC9360_1* pArg1, void* pArg2);   // 0x0000000140BC9360
int sub_00000001409A5180(void** hQuestRecord, int nArg2, int nArg3);   // 0x00000001409A5180
ROOM* UnitGetRoom(UNIT* pArg1);   // 0x00000001409F7870
int RoomGetLevelID(void* pArg1);   // 0x000000014090C630
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc* ptGame, int nId);   // 0x0000000140D9F660
void sub_0000000140F3D600(Object_140F3D600* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140F3D600

// 0x0000000140F3D690
int ACT3Q6_UnitIterate_UpdateQuestStateAfterMonsterKill(Object_140BC9360_1* pGame, UNIT* pUnit, void* pData)
{
    void* pQuestFlags = sub_0000000140BC9360(pGame, pUnit);
    D2QuestDataStrc* pQuestData;
    ROOM* pRoom = UnitGetRoom(pUnit);
    if (pRoom && !sub_00000001409A5180((void**)pQuestFlags, 0x16, 0) && RoomGetLevelID(pRoom) == 0x66)
    {
        pQuestData = QUESTS_GetQuestData((D2GameStrc*)pGame, 0x14);
        if (!sub_00000001409A5180((void**)pQuestFlags, 0x16, 0xb))
        {
            sub_0000000140F3D600((Object_140F3D600*)pGame, pUnit, pQuestFlags);
            ++((D2Act3Quest6Strc*)pQuestData)->nSoulstonesToDrop;
        }
    }
    return 0;
}
