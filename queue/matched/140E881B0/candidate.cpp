// Sets off the trap of an object, when the monster it would bring may be there.
struct D2SeedStrc;
struct Game;
struct ROOM;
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
typedef void (*D2TrapFunction)(D2GameStrc* ptGame, UNIT* hObject);
void sub_0000000140E82610(D2GameStrc* ptGame, UNIT* hObject);   // 0x0000000140E82610
// iblis: differs the records it takes are written out in this unit
extern D2TrapFunction g_00000001499E45D0[10];   // 0x00000001499E45D0
// iblis: differs the records it takes are written out in this unit

int OBJMODE_IsTrapMonsterAllowed(unsigned char, ROOM*, short);   // 0x0000000140E87F10
// iblis: differs the records it takes are written out in this unit
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned short OBJRGN_GetTrapMonsterId(D2ObjectParamStrc*);   // 0x0000000140D9A190
// iblis: differs the records it takes are written out in this unit
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500

// 0x0000000140E881B0
void D2GAME_SetTrapCallback(D2ObjectParamStrc* pObjectParam, unsigned char nTrap)
{
    if (nTrap >= sizeof(g_00000001499E45D0) / sizeof(g_00000001499E45D0[0]))
        return;
    if (!g_00000001499E45D0[nTrap])
        return;
    if (g_00000001499E45D0[nTrap] == sub_0000000140E82610 && !OBJMODE_IsTrapMonsterAllowed(pObjectParam->ptGame->gameVersion, UnitGetRoom(pObjectParam->hObject), OBJRGN_GetTrapMonsterId(pObjectParam)))
        return;
    EVENT_SetEvent((Game *)pObjectParam->ptGame, (Unit *)pObjectParam->hObject, 4, pObjectParam->ptGame->dwGameFrame + 35, 0, 0, 0);
    SUNIT_AttachSound(pObjectParam->hObject, 13, nullptr);
}
