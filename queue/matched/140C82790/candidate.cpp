// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct Object_140C9E3B0;
struct ROOM;
struct UNIT;
struct D2ClientStrc
{
    char _unk0x00[0x2B0];
    Object_140C9E3B0* p2B0;                 // 0x2B0
    char _unk0x2B8[0x8];
    ROOM* hRoom;                            // 0x2C0
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void* sub_0000000140C9E3B0(Object_140C9E3B0*, UNIT*);   // 0x0000000140C9E3B0
void sub_0000000140DED050(void*, void*, void*);   // 0x0000000140DED050

// 0x0000000140C82790
void sub_0000000140C82790(D2ClientStrc* pArg1, UNIT* pArg2)
{
    D2ClientStrc* ptClient = pArg1;
    Object_140C9E3B0* pLocal1 = ptClient->p2B0;
#line 1990 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    UNIT* pLocal2 = CLIENTS_GetPlayerFromClient(pArg1, 0);
    if (pArg2 == pLocal2)
        return;
    void* pLocal3 = sub_0000000140C9E3B0(pLocal1, pArg2);
    if (!pLocal3)
        return;
#line 2002 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient->hRoom);
    void** pLocal4;
    unsigned int nLocal5;
    DUNGEON_GetAdjacentRoomsListFromRoom(ptClient->hRoom, (ROOM***)(&pLocal4), (int*)(&nLocal5));
    unsigned int nLocal6 = 0;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
#line 2008 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
        D2_ASSERT_TEXT(pLocal4[(unsigned long long)nLocal6], "phClientRooms[i]");
        if (pLocal3 == pLocal4[(unsigned long long)nLocal6])
            break;
    }
    if (nLocal6 < nLocal5)
        return;
    sub_0000000140DED050(pLocal1, pArg2, pArg1);
}
