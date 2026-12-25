// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2PlayerDataStrc;
struct Object_140D0C1E0;
struct ROOM;
struct UNIT;
struct Object_140D0C1E0
{
    D2GameStrc** p00;                       // 0x00
    UNIT** p08;                             // 0x08
};
struct D2PlayerDataStrc
{
    char _unk0x00[0xA4];
    unsigned char nA4;                      // 0xA4
};

void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140C72660(void*, void*);   // 0x0000000140C72660
void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
void* sub_0000000140C9B580(void*, void*);   // 0x0000000140C9B580

// 0x0000000140D0C1E0
void sub_0000000140D0C1E0(Object_140D0C1E0* pArg1)
{
    int nLocal1 = -1;
    int nLocal2 = sub_0000000140C72660(&UNITS_GetPlayerData(*pArg1->p08)->nA4, &nLocal1);
    D2GameStrc* pLocal3 = *pArg1->p00;
    UNIT* portal = SUNIT_GetServerUnit(pLocal3, 2, nLocal2);
    if (!portal)
        return;
    UNIT* other = (UNIT*)sub_0000000140C9B580(*pArg1->p00, portal);
#line 5357 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(other);
#line 5358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(other != portal);
    DUNGEON_ToggleHasPortalFlag(UnitGetRoom(portal), 1);
    DUNGEON_ToggleHasPortalFlag(UnitGetRoom(other), 1);
    sub_0000000140C98F80(*pArg1->p00, portal);
    sub_0000000140C98F80(*pArg1->p00, other);
}
