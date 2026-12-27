// Gives the monsters around a unit a modifier that blows them up, each after a time of its own.
#include "D2Assert.h"

struct D2SeedStrc;
struct Object_140AE6180;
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
struct D2UnitFindArgStrc
{
    int nFlags;                             // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    UNIT* hUnit;                            // 0x10
    void* p18;                              // 0x18
    int nX;                                 // 0x20
    int nY;                                 // 0x24
    int nSize;                              // 0x28
    int n2C;                                // 0x2C
    void* ap30[5];                          // 0x30
};
struct D2UnitFindDataStrc
{
    ROOM* hRoom;                            // 0x00
    void* pfnFilter;                        // 0x08
    D2UnitFindArgStrc* pArgs;               // 0x10
    int nFound;                             // 0x18
    int nX;                                 // 0x1C
    int nY;                                 // 0x20
    int nSize;                              // 0x24
};
struct D2UnitsFoundStrc
{
    void* ap00[3];                          // 0x00

    D2UnitsFoundStrc();   // 0x000000014048CC30
    ~D2UnitsFoundStrc();   // 0x000000014048CCE0
    UNIT** begin();   // 0x000000014048D3C0
    UNIT** end();   // 0x000000014048D490
};
struct D2UnitFindStrc
{
    D2UnitsFoundStrc tUnits;                // 0x00
    D2UnitFindDataStrc tData;               // 0x18
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140AE6180(unsigned char, Object_140AE6180*);   // 0x0000000140AE6180
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
int sub_0000000140ADBC60(UNIT*);   // 0x0000000140ADBC60
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CA9D20(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CA9D20
// iblis: differs the records it takes are written out in this unit

// 0x0000000140EB38F0
void QUESTSFX_MainHandler(D2GameStrc* ptGame, UNIT* hUnit, int nRange, int nDelayMin, int nDelayMax, int bUndeadOnly)
{
    ROOM* hRoom = UnitGetRoom(hUnit);
    int nX = UnitGetGameX(hUnit);
    int nY = UnitGetGameY(hUnit);
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\QuestsFX.cpp"
    D2_ASSERT(nDelayMax);
    D2_ASSERT(nDelayMax > nDelayMin);
    D2UnitFindArgStrc tArgs = {};
    tArgs.nFlags = 0x583;
    tArgs.hUnit = hUnit;
    tArgs.nX = nX;
    tArgs.nY = nY;
    tArgs.nSize = nRange;
    D2UnitFindStrc tFind = {};
    tFind.tData.hRoom = hRoom;
    tFind.tData.pfnFilter = nullptr;
    tFind.tData.pArgs = &tArgs;
    tFind.tData.nFound = 0;
    tFind.tData.nX = nX;
    tFind.tData.nY = nY;
    tFind.tData.nSize = nRange;
    sub_0000000140AE6180(ptGame->gameVersion, (Object_140AE6180 *)&tFind);
    for (UNIT* hTarget : tFind.tUnits)
    {
        if (UnitGetType(hTarget) == 1)
        {
#line 61 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\QuestsFX.cpp"
            void* ptMonStatsTxt = sub_00000001403A85A0(ptGame->gameVersion, (short)UnitGetClassEx(hTarget, __FILE__, __LINE__));
            int bExplode = 0;
            if (sub_00000001409136A0(hTarget) == 0)
                bExplode = 1;
            if (bUndeadOnly)
            {
                if (!sub_0000000140ADBC60(hTarget))
                    bExplode = 0;
            }
#line 69 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\QuestsFX.cpp"
            if (UnitGetClassEx(hTarget, __FILE__, __LINE__) == 333)
                bExplode = 0;
            if (bExplode)
            {
                int nDelay = nDelayMin + sub_0000000140491100(UNITS_GetSeed(hUnit), nDelayMax - nDelayMin);
                EVENT_SetEvent(ptGame, hTarget, 7, ptGame->dwGameFrame + nDelay, 21, 0, 0);
                sub_0000000140CA9D20(ptGame, hTarget, 21, 0);
            }
        }
    }
}
