// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F33A30_1;
struct ROOM;
struct UNIT;
struct Object_140D9B880;
struct Object_140D9B880_1;
struct Object_140D9B880_2;
struct Object_140D9B880
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140D9B880_1
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
};
struct Object_140D9B880_2
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
int sub_0000000140F33A30(Object_140F33A30_1*, UNIT*);   // 0x0000000140F33A30

// 0x0000000140D9B880
void sub_0000000140D9B880(Object_140D9B880* pArg1, void* pArg2)
{
    int nLocal1 = DUNGEON_GetLevelIdFromRoom(UnitGetRoom((UNIT*)pArg2));
    unsigned char nLocal2 = pArg1->n106;
    if (DrlgGetActNum(nLocal2, nLocal1) == 2)
    {
        int nLocal3 = 0;
        Object_140D9B880_1* pLocal4 = (Object_140D9B880_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 18);
        int nLocal5 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0x9E9);
        unsigned char nLocal6 = pArg1->n106;
        Object_140D9B880_2* pLocal7 = (Object_140D9B880_2*)sub_00000001403A85A0(nLocal6, nLocal5);
        if (!pLocal7)
        {
            return;
        }
        if (pLocal4 && pLocal4->n11 == 1 && UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0x9EF) != 407 && !(pLocal7->a3C[1] & ((int*)gdwBitMasks)[6]))
        {
            nLocal3 = sub_0000000140F33A30((Object_140F33A30_1*)pLocal4, (UNIT*)pArg2);
        }
    }
}
