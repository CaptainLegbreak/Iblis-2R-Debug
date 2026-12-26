// Gives a player the list of numbers that lasts a given count of seconds, and makes it when there is none.
struct UNIT;
// iblis: std:c++17
struct D2StatListStrc;
struct D2GameStrc
{
    char _unk0x000[0x170];
    int dwGameFrame;                        // 0x170
};
struct D2TimedListsStrc
{
    void* p00;                              // 0x00

    unsigned long long count(const unsigned long long& nSeconds) const;   // 0x0000000140E96660
    D2StatListStrc*& operator[](const unsigned long long& nSeconds);   // 0x0000000140E95BC0
};
struct D2TimedListArgs
{
    D2TimedListsStrc* ptLists;              // 0x00
    D2GameStrc*& ptGame;                    // 0x08
    UNIT*& hUnit;                           // 0x10
};
void sub_0000000140E94D70();   // 0x0000000140E94D70

int sub_0000000140875C20();   // 0x0000000140875C20
const long long& sub_0000000140E95380(const long long&, const long long&, const long long&);   // 0x0000000140E95380
D2StatListStrc* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_0000000140911120(UNIT*, D2StatListStrc*, int);   // 0x0000000140911120
void sub_0000000140915950(D2StatListStrc*, void*);   // 0x0000000140915950
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140E95DA0
D2StatListStrc* sub_0000000140E95DA0_GetTimedList(const D2TimedListArgs* ptArgs, unsigned long long nSeconds)
{
    D2TimedListsStrc* ptLists = ptArgs->ptLists;
    if (!ptLists->count(nSeconds))
    {
        const long long nMax = sub_0000000140875C20();
        const long long nMin = 0;
        const long long nFrame = ptArgs->ptGame->dwGameFrame - -(long long)(nSeconds * 25);
        int nExpire = (int)sub_0000000140E95380(nFrame, nMin, nMax);
#line 159 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrBonuses.cpp"
        D2StatListStrc* ptStatList = sub_0000000140914660(2, nExpire, UnitGetType(ptArgs->hUnit), UnitGetIdEx(ptArgs->hUnit, __FILE__, __LINE__));
        if (ptStatList)
        {
            D2TimedListsStrc* ptNewLists = ptArgs->ptLists;
            (*ptNewLists)[nSeconds] = ptStatList;
            sub_0000000140911120(ptArgs->hUnit, ptStatList, 1);
            sub_0000000140915950(ptStatList, (void*)&sub_0000000140E94D70);
            EVENT_SetEvent(ptArgs->ptGame, ptArgs->hUnit, 12, nExpire, 0, 0, 0);
        }
    }
    D2TimedListsStrc* ptAllLists = ptArgs->ptLists;
    return (*ptAllLists)[nSeconds];
}
