// Gives a player in the third act the end of the golden bird quest.
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2NoValueStrc
{
    char n00;                               // 0x00
};
extern const D2NoValueStrc g_0000000145D80283;   // 0x0000000145D80283
// iblis: differs the records it takes are written out in this unit
struct D2ItemMatchStrc
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01

    D2ItemMatchStrc(D2NoValueStrc tNone);   // 0x0000000140DA52F0
    D2ItemMatchStrc(const D2ItemMatchStrc& tOther);
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the records it takes are written out in this unit
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the records it takes are written out in this unit
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
int RoomGetLevelID(void*);   // 0x000000014090C630
void sub_0000000140D9FA30(void*, void*, int, D2ItemMatchStrc);   // 0x0000000140D9FA30
// iblis: differs the last argument is a value of a type written out in this unit
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the records it takes are written out in this unit
void QUESTS_UpdatePlayerFlags(void*, void*);   // 0x0000000140DA0FE0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140F34E00
int ACT3Q1_UnitIterate_SetPrimaryGoalDone(D2GameStrc* ptGame, UNIT* hPlayer, void* pData)
{
    ROOM* hRoom = UnitGetRoom(hPlayer);
    if (hRoom)
    {
        void* hQuestRecord = sub_0000000140BC9360(ptGame, hPlayer);
        if (!sub_00000001409A5180(hQuestRecord, 17, 0) && !sub_00000001409A5180(hQuestRecord, 17, 1))
        {
            if (DrlgGetActNum(ptGame->gameVersion, RoomGetLevelID(hRoom)) == 2)
            {
                sub_0000000140D9FA30(ptGame, hPlayer, ' bbb', g_0000000145D80283);
                sub_00000001409A5220(hQuestRecord, 17, 13);
                sub_00000001409A5220(hQuestRecord, 17, 0);
                sub_00000001409A5220(hQuestRecord, 17, 1);
                QUESTS_UpdatePlayerFlags(ptGame, hPlayer);
            }
        }
    }
    return 0;
}
