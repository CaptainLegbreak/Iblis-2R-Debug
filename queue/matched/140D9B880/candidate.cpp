// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct ROOM;
struct UNIT;
struct Object_140D9B880_2;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;            // 0x11
};
struct Object_140D9B880_2
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
int sub_0000000140F33A30(D2QuestDataStrc*, UNIT*);   // 0x0000000140F33A30
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D9B880
void sub_0000000140D9B880(D2GameStrc* pArg1, void* pArg2)
{
    int nLocal1 = RoomGetLevelID(UnitGetRoom((UNIT*)pArg2));
    unsigned char nLocal2 = pArg1->gameVersion;
    if (DrlgGetActNum(nLocal2, nLocal1) == 2)
    {
        int nLocal3 = 0;
        D2QuestDataStrc* pLocal4 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 18);
        int nLocal5 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0x9E9);
        unsigned char nLocal6 = pArg1->gameVersion;
        Object_140D9B880_2* pLocal7 = (Object_140D9B880_2*)sub_00000001403A85A0(nLocal6, nLocal5);
        if (!pLocal7)
        {
            return;
        }
        if (pLocal4 && pLocal4->bNotIntro == 1 && UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0x9EF) != 407 && !(pLocal7->a3C[1] & ((int*)gdwBitMasks)[6]))
        {
            nLocal3 = sub_0000000140F33A30((D2QuestDataStrc*)pLocal4, (UNIT*)pArg2);
        }
    }
}
