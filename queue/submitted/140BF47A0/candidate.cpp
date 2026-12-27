// Calls an event function by its number at once, or records it on the unit for its event.
// iblis: std:c++17
struct D2GameStrc;
struct UNIT;
struct D2UnitIdStrc
{
    int nType;                              // 0x00
    int nId;                                // 0x04
};
struct D2EventTargetStrc
{
    union
    {
        void* pData;                        // 0x00
        D2UnitIdStrc tUnit;                 // 0x00
    };
    D2EventTargetStrc();   // 0x0000000140C027B0
};
typedef int (*EventFunction)(D2GameStrc*, int, UNIT*, UNIT*, void*, int, int, int, D2EventTargetStrc*);
extern EventFunction g_00000001499C4CA0[];   // 0x00000001499C4CA0

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void* sub_0000000140E75F30(void*, UNIT*, int, int, int, int, void*, int, int, UNIT*);   // 0x0000000140E75F30
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BF47A0
void* sub_0000000140BF47A0(D2GameStrc* ptGame, UNIT* hUnit, int nEvent, int nParam1, int nParam2, int nParam3, int nFunction, int nArg8, int nArg9, UNIT* hOther)
{
    if (nFunction < 0 || nFunction >= 41)
        return nullptr;
    if (!g_00000001499C4CA0[nFunction])
        return nullptr;
    if (nEvent == 14)
    {
        D2EventTargetStrc tTarget;
#line 5644 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        tTarget.tUnit = { UnitGetType(hOther), UnitGetIdEx(hOther, __FILE__, __LINE__) };
        return (void*)(__int64)g_00000001499C4CA0[nFunction](ptGame, nEvent, hUnit, hOther, nullptr, nParam1, nParam2, nParam3, &tTarget);
    }
    else
    {
        return sub_0000000140E75F30(ptGame, (UNIT*)hUnit, nEvent, nParam1, nParam2, nParam3, (void*)g_00000001499C4CA0[nFunction], nArg8, nArg9, hOther);
    }
}
