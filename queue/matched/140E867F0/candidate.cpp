// Lets a player drink from a well: every use takes one of its fillings.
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
    char _unk0x0B8[0x11];
    unsigned char bNoAnimation;             // 0x0C9
    char _unk0x0CA[0x34];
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

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
D2ObjectsTxt* UNITS_GetObjectTxtRecordFromObject(UNIT*);   // 0x00000001409FF8A0
// iblis: differs the records it takes are written out in this unit
unsigned char sub_00000001409F4EF0(UNIT*);   // 0x00000001409F4EF0
// iblis: differs the records it takes are written out in this unit
unsigned char OBJECTS_GetRegenerateMax(D2ObjectsTxt*);   // 0x0000000140D8FA10
// iblis: differs the records it takes are written out in this unit
int sub_0000000140E8AAA0(D2GameStrc*, UNIT*, D2ObjectsTxt*);   // 0x0000000140E8AAA0
// iblis: differs the records it takes are written out in this unit
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the records it takes are written out in this unit
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140E867F0
int OBJECTS_OperateFunction22_Well(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject) != 0 && UnitGetMode(pObjectParam->hObject) != 1)
        return 0;
    D2ObjectsTxt* ptObjectsTxt = UNITS_GetObjectTxtRecordFromObject(pObjectParam->hObject);
    unsigned char nFilled = sub_00000001409F4EF0(pObjectParam->hObject);
    int nHalf = OBJECTS_GetRegenerateMax(ptObjectsTxt) / 2;
    if (!nFilled || !sub_0000000140E8AAA0(pObjectParam->ptGame, pObjectParam->hPlayer, ptObjectsTxt))
        return nFilled > 0 ? 1 : 0;
    --nFilled;
    if (!nFilled)
        UNITS_ChangeAnimMode(pObjectParam->hObject, 2);
    else if (nFilled == nHalf)
        UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    UnitSetObjectInteractType(pObjectParam->hObject, nFilled);
    EVENT_SetEvent((Game *)pObjectParam->ptGame, (Unit *)pObjectParam->hObject, 2, 1 + pObjectParam->ptGame->dwGameFrame + ptObjectsTxt->anParams[0], 0, 0, 0);
    return 1;
}
