// Works a shrine a player used: it does what its kind does, shows its name, and is ready again after its time.
#include "D2Assert.h"

struct D2HoverTextStrc;
struct D2SeedStrc;
struct Game;
struct UNIT;
struct Unit;
// iblis: std:c++17
enum D2ObjectMode
{
    OBJECT_MODE_NEUTRAL = 0,
    OBJECT_MODE_OPERATING = 1,
    OBJECT_MODE_OPENED = 2
};
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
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
struct D2ObjectParamStrc
{
    D2GameStrc* ptGame;                     // 0x000
    UNIT* hObject;                          // 0x008
    UNIT* hPlayer;                          // 0x010
    D2SeedStrc* pSeed;                      // 0x018
    int nObjectId;                          // 0x020
};
struct D2ShrinesTxt
{
    unsigned char nCode;                    // 0x000
    char _unk0x001[0xF];
    unsigned char nResetMinutes;            // 0x010
    char _unk0x011[0x3];
    unsigned short nNameStr;                // 0x014
};
struct D2ShrineTextStrc
{
    unsigned long long an00[3];             // 0x00

    D2ShrineTextStrc(int nSize, unsigned short nStringId);   // 0x0000000140E8E990
};
struct D2ShrineFunctionStrc
{
    void (*pfnShrine)(unsigned char nVersion, D2ObjectParamStrc* pObjectParam, D2ShrinesTxt* ptShrinesTxt);   // 0x00
    unsigned long long n08;                 // 0x08
};
extern const D2ShrineFunctionStrc g_0000000145D71E60[24];   // 0x0000000145D71E60
// iblis: differs the records it takes are written out in this unit
unsigned int UnitGetObjectActivator(UNIT* hObject);   // 0x00000001409F5020

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
void UnitSetObjectActivator(UNIT*, unsigned int);   // 0x00000001409F50B0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the records it takes are written out in this unit
D2ObjectsTxt* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the records it takes are written out in this unit
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
D2HoverTextStrc* UNITS_GetHoverText(UNIT*);   // 0x00000001409F3BB0
void sub_0000000140B19370(D2HoverTextStrc*);   // 0x0000000140B19370
// iblis: differs the records it takes are written out in this unit
D2ShrinesTxt* sub_00000001409FC830(UNIT*);   // 0x00000001409FC830
// iblis: differs the records it takes are written out in this unit
void sub_00000001409F3B40(UNIT*, D2HoverTextStrc*);   // 0x00000001409F3B40
// iblis: differs the records it takes are written out in this unit
D2HoverTextStrc* sub_0000000140B19280(const D2ShrineTextStrc*, int);   // 0x0000000140B19280
// iblis: differs the records it takes are written out in this unit
void sub_00000001409F48D0(UNIT*, int);   // 0x00000001409F48D0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140E886F0(unsigned char, D2ObjectParamStrc*, D2ShrinesTxt*);   // 0x0000000140E886F0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140E856A0
int OBJECTS_OperateFunction2_Shrine(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
#line 2412 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetObjectActivator(pObjectParam->hObject) == 0xFFFFFFFF);
#line 2413 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    UnitSetObjectActivator(pObjectParam->hObject, UnitGetIdEx(pObjectParam->hPlayer, __FILE__, __LINE__));
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, pObjectParam->nObjectId);
    if (!ptObjectsTxt->abHasCollision[1] && ptObjectsTxt->abOperable[2])
        EVENT_SetEvent((Game *)pObjectParam->ptGame, (Unit *)pObjectParam->hObject, 1, 1 + pObjectParam->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    D2HoverTextStrc* ptOldText = UNITS_GetHoverText(pObjectParam->hObject);
    if (ptOldText)
        sub_0000000140B19370(ptOldText);
    D2ShrinesTxt* ptShrinesTxt = sub_00000001409FC830(pObjectParam->hObject);
    D2ShrineTextStrc tText(20, ptShrinesTxt->nNameStr);
    sub_00000001409F3B40(pObjectParam->hObject, sub_0000000140B19280(&tText, pObjectParam->ptGame->dwGameFrame));
    sub_00000001409F48D0(pObjectParam->hObject, 1);
    EVENT_SetEvent((Game *)pObjectParam->ptGame, (Unit *)pObjectParam->hObject, 6, pObjectParam->ptGame->dwGameFrame + 300, 0, 0, 0);
    if (ptShrinesTxt->nCode < sizeof(g_0000000145D71E60) / sizeof(g_0000000145D71E60[0]) && g_0000000145D71E60[ptShrinesTxt->nCode].pfnShrine)
        g_0000000145D71E60[ptShrinesTxt->nCode].pfnShrine(pObjectParam->ptGame->gameVersion, pObjectParam, ptShrinesTxt);
    else
        sub_0000000140E886F0(pObjectParam->ptGame->gameVersion, pObjectParam, ptShrinesTxt);
    if (ptShrinesTxt->nResetMinutes)
        EVENT_SetEvent((Game *)pObjectParam->ptGame, (Unit *)pObjectParam->hObject, 5, 1 + pObjectParam->ptGame->dwGameFrame + ptShrinesTxt->nResetMinutes * 1200, 0, 0, 0);
#line 2440 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) == OBJECT_MODE_OPERATING);
    return 1;
}
