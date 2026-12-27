// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct ROOM;
struct UNIT;
struct Object_140E174A0;
struct Object_140E174A0_1;
struct Object_140E174A0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140E174A0_1
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140E174A0
int ACT5Q6_UnitIterate_UpdateQuestStateFlags(Object_140E174A0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 40, 0) == 1 || sub_00000001409A5180(pLocal1, 40, 1) == 1)
    {
        return 0;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = DUNGEON_GetLevelIdFromRoom((ROOM*)pLocal2);
    if (!nLocal3 || DrlgGetActNum(pArg1->n106, nLocal3) != 4)
    {
        return 0;
    }
    Object_140E174A0_1* pLocal4 = (Object_140E174A0_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 36);
    if (pLocal4)
    {
        if (pLocal4->n14 == 2)
        {
            sub_00000001409A5220(pLocal1, 40, 2);
        }
        else
        {
            if (pLocal4->n14 == 3)
            {
                sub_00000001409A5220(pLocal1, 40, 3);
            }
        }
    }
    return 0;
}
