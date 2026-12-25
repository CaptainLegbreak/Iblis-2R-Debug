// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C90930;
struct ROOM;
struct UNIT;
struct Object_140C90930
{
    char _unk0x00[0x10];
    short n10;                              // 0x10
    char _unk0x12[0x2];
    short n14;                              // 0x14
    char _unk0x16[0xA];
};

void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void* sub_000000014090CFC0(void*, void*);   // 0x000000014090CFC0
void sub_000000014090DCB0(void*, void*, void*);   // 0x000000014090DCB0
void* sub_000000014090E170(void*);   // 0x000000014090E170
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
void sub_0000000140C78F00(void*, int, unsigned short, unsigned short);   // 0x0000000140C78F00
void sub_0000000140C91520(void*, void*);   // 0x0000000140C91520
void sub_0000000140DEDBA0(void*, void*);   // 0x0000000140DEDBA0

// 0x0000000140C90930
void sub_0000000140C90930(void* pArg1, ROOM* hRoom, void* pArg3)
{
#line 276 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT(hRoom);
    UNIT* pLocal1 = (UNIT*)sub_000000014090E170(hRoom);
    while (pLocal1)
    {
        sub_0000000140DEDBA0(pLocal1, pArg3);
        pLocal1 = sub_00000001409F4150(pLocal1);
    }
    sub_000000014090CFC0(hRoom, pArg3);
    void* pLocal2;
    void* pLocal3;
    sub_000000014090DCB0(hRoom, &pLocal2, &pLocal3);
    if (!pLocal3)
        sub_0000000140C91520(pArg1, hRoom);
    Object_140C90930 tLocal4;
    sub_000000014090B9F0(hRoom, &tLocal4);
    sub_0000000140C78F00(pArg3, DUNGEON_GetLevelIdFromRoom(hRoom), tLocal4.n10, tLocal4.n14);
}
