// The timer of a light: it goes out by day and burns again at night, and one kind of it flares up at odd times.
struct D2SeedStrc;
struct Game;
struct ROOM;
struct UNIT;
struct Unit;
// iblis: std:c++17
struct D2ActListStrc
{
    void*& operator[](unsigned long long nAct);   // 0x0000000140BA3D00
};
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
    char _unk0x174[0x1C];
    D2ActListStrc tActs;                    // 0x190
};
struct D2ObjectsTxt
{
    char _unk0x000[0x90];
    int nSizeX;                             // 0x090
    int nSizeY;                             // 0x094
    unsigned int dwFrameCnt[8];             // 0x098
    char _unk0x0B8[0x10];
    unsigned char abHasCollision[8];        // 0x0C8
    char _unk0x0D0[0x2E];
    unsigned char abOperable[8];            // 0x0FE
    char _unk0x106[0x2E];
    int anParams[8];                        // 0x134
};

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
D2SeedStrc* OBJRGN_GetObjectControlFromGame(D2GameStrc*, ROOM*);   // 0x0000000140D99D20
// iblis: differs the records it takes are written out in this unit
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the records it takes are written out in this unit
D2ObjectsTxt* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A0A6C0(void*, int*);   // 0x0000000140A0A6C0

// 0x0000000140E82790
void OBJMODE_ObjectTimer_Light(D2GameStrc* ptGame, UNIT* hObject)
{
    unsigned short nMode = UnitGetMode(hObject);
#line 80 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    if (UnitGetClassEx(hObject, __FILE__, __LINE__) == 399)
    {
        switch (nMode)
        {
        case 0:
        case 2:
        {
            EVENT_SetEvent((Game *)ptGame, (Unit *)hObject, 8, ptGame->dwGameFrame + sub_0000000140491090(OBJRGN_GetObjectControlFromGame(ptGame, UnitGetRoom(hObject)), 250) + 25, 0, 0, 0);
            UNITS_ChangeAnimMode(hObject, 1);
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(ptGame->gameVersion, UnitGetClassEx(hObject, __FILE__, __LINE__));
            EVENT_SetEvent((Game *)ptGame, (Unit *)hObject, 1, 1 + ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
            break;
        }
        }
        return;
    }
    unsigned short nAct = 0;
    int nTimeOfDay = sub_0000000140A0A6C0(ptGame->tActs[nAct], nullptr);
    switch (nTimeOfDay)
    {
    case 0:
        if (nMode == 2 || nMode == 1)
            UNITS_ChangeAnimMode(hObject, 0);
        EVENT_SetEvent((Game *)ptGame, (Unit *)hObject, 8, ptGame->dwGameFrame + 1000, 0, 0, 0);
        return;
    case 1:
    case 2:
    case 3:
        if (nMode == 0)
        {
            UNITS_ChangeAnimMode(hObject, 1);
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(ptGame->gameVersion, UnitGetClassEx(hObject, __FILE__, __LINE__));
            EVENT_SetEvent((Game *)ptGame, (Unit *)hObject, 1, 1 + ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
        }
        EVENT_SetEvent((Game *)ptGame, (Unit *)hObject, 8, ptGame->dwGameFrame + 1000, 0, 0, 0);
        return;
    }
    EVENT_SetEvent((Game *)ptGame, (Unit *)hObject, 8, ptGame->dwGameFrame + 600, 0, 0, 0);
}
