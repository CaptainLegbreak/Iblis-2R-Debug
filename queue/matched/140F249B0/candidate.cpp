// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    GAME_HARDCORE_MASK = 0x800,
};
struct D2ClientStrc;
struct Game;
struct Object_140C83360;
struct UNIT;
struct Unit;
struct Game
{
    char _unk0x00[0x5668];
    int dwGameFlags;                        // 0x5668
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140C83360(Object_140C83360*, unsigned short);   // 0x0000000140C83360
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910
void sub_0000000140F247D0(void*, int, int);   // 0x0000000140F247D0
int UpdateQuest(Game*, Unit*, Unit*, short, int);   // 0x0000000140F24900

// 0x0000000140F249B0
bool sub_0000000140F249B0(Game* ptGame, UNIT* pArg2, Unit* pArg3, int nArg4)
{
    D2ClientStrc* pLocal1 = SUNIT_GetClientFromPlayer(pArg2);
    if (!sub_0000000140C83360((Object_140C83360*)pLocal1, 4))
        return false;
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp"
    D2_ASSERT(ptGame->dwGameFlags & GAME_HARDCORE_MASK);
    UpdateQuest(ptGame, (Unit*)pArg2, pArg3, 1, nArg4);
    int nLocal2;
    switch (UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 90))
    {
    case 0:
    case 1:
    case 6:
        if (nArg4 != 0)
            nLocal2 = 2;
        else
            nLocal2 = 11;
        break;
    default:
        if (nArg4 != 0)
        {
            nLocal2 = 1;
            break;
        }
        nLocal2 = 10;
    }
    int nLocal3 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 109);
    D2ClientStrc* pLocal4 = SUNIT_GetClientFromPlayer((UNIT*)pArg3);
    sub_0000000140F247D0(pLocal4, nLocal3, nLocal2);
    return true;
}
