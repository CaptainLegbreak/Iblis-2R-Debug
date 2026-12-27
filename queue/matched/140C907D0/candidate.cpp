// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientStrc;
struct ROOM;
struct Object_140C907D0;
struct UNIT;
struct Object_140C907D0
{
    char _unk0x00[0x10];
    short n10;                              // 0x10
    char _unk0x12[0x2];
    short n14;                              // 0x14
    char _unk0x16[0xA];
};

void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
// iblis: differs the types here are placeholders, and the code is the same
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090CEC0(ROOM*, void*);   // 0x000000014090CEC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014090DCB0(void*, void*, void*);   // 0x000000014090DCB0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090E170(void*);   // 0x000000014090E170
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C78EA0(void*, int, unsigned short, unsigned short);   // 0x0000000140C78EA0
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void LEVEL_UpdateMonsterAiCallbacks(void*, void*);   // 0x0000000140C914B0
void SUNITMSG_SendUnitToClient(void*, void*, void*);   // 0x0000000140DED050
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C907D0
void sub_0000000140C907D0(void* pArg1, ROOM* hRoom, D2ClientStrc* pArg3)
{
#line 219 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT(hRoom);
    Object_140C907D0 tLocal1;
    sub_000000014090B9F0(hRoom, &tLocal1);
    sub_0000000140C78EA0(pArg3, RoomGetLevelID(hRoom), tLocal1.n10, tLocal1.n14);
    sub_000000014090CEC0((ROOM*)hRoom, pArg3);
    void* pLocal2;
    void* pLocal3;
    sub_000000014090DCB0(hRoom, &pLocal2, &pLocal3);
    if (pLocal3 <= (void*)1)
        LEVEL_UpdateMonsterAiCallbacks(pArg1, hRoom);
    UNIT* pLocal4 = (UNIT*)sub_000000014090E170(hRoom);
    UNIT* pLocal5 = CLIENTS_GetPlayerFromClient(pArg3, 0);
    while (pLocal4)
    {
        if (pLocal5 != pLocal4)
            SUNITMSG_SendUnitToClient(pArg1, pLocal4, pArg3);
        pLocal4 = sub_00000001409F4150(pLocal4);
    }
}
