// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B82960;
struct Object_140B8E070_1;
struct Object_140B8DBC0_1;
struct Object_140B8DBC0_2;
struct Object_140B8DBC0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140B8DBC0_2
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};

void sub_0000000140B82960(Object_140B82960*, int, int);   // 0x0000000140B82960
void sub_0000000140B8E070(Object_140B8E070_1*, DRLG_ROOM*);   // 0x0000000140B8E070
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B8E1B0(void*);   // 0x0000000140B8E1B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B8DBC0
void sub_0000000140B8DBC0(void* pArg1, DRLG_ROOM* pArg2)
{
    Object_140B8DBC0_2* ptOutdoorInfo = (Object_140B8DBC0_2*)pArg2->p48;
#line 484 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutFlr.cpp"
    D2_HALT_ASSERT(ptOutdoorInfo);
    sub_0000000140B82960((Object_140B82960*)(&((Object_140B8DBC0_1*)(&ptOutdoorInfo->n78))->n00), pArg2->tCoords.nSizeTileX + 3, pArg2->tCoords.nSizeTileY + 3);
    sub_0000000140B8E070((Object_140B8E070_1*)pArg1, (DRLG_ROOM*)pArg2);
    sub_0000000140B8E1B0(pArg2);
}
