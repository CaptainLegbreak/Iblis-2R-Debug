// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct Object_140C90A60;
struct ROOM;
struct UNIT;
struct D2ClientStrc
{
    char _unk0x00[0x2BC];
    int n2BC;                           // 0x2BC
    void* hRoom;                        // 0x2C0
};

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409133C0(UNIT*, void*, void(*)(void*,int,int,void*,short));   // 0x00000001409133C0
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0
void sub_0000000140C633E0(void*, void*, int, int);   // 0x0000000140C633E0
void sub_0000000140C64C70(void*, void*, int);   // 0x0000000140C64C70
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void sub_0000000140C87E80(D2ClientStrc*, ROOM*);   // 0x0000000140C87E80
void sub_0000000140C90A60(Object_140C90A60*, ROOM*, void*);   // 0x0000000140C90A60
void sub_0000000140C90D20(ROOM*, D2ClientStrc*);   // 0x0000000140C90D20
void D2GAME_UpdateAttribute(UNIT*, int, int, UNIT*, unsigned short);   // 0x0000000140CCAEA0
void sub_0000000140D7E2E0(void*, void*, int, int);   // 0x0000000140D7E2E0
void sub_0000000140D9BB60(void*, int, int, void*);   // 0x0000000140D9BB60

// 0x0000000140C86B70
void sub_0000000140C86B70(void* ptGame, D2ClientStrc* ptClient)
{
#line 1765 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
#line 1766 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    if (!ptGame || !ptClient)
    {
        return;
    }
    void* pLocal1 = ptClient;
    void* pLocal2 = ptClient->hRoom;
    void* pLocal3 = CLIENTS_GetPlayerFromClient((D2ClientStrc*)pLocal1, 0);
    if (!pLocal3 || !pLocal2)
    {
        return;
    }
    void* pLocal4 = UnitGetRoom((UNIT*)pLocal3);
    sub_0000000140C90D20((ROOM*)pLocal2, (D2ClientStrc*)pLocal1);
    sub_0000000140C90A60((Object_140C90A60*)ptGame, (ROOM*)pLocal2, pLocal1);
    sub_00000001409133C0((UNIT*)pLocal3, pLocal3, (void(*)(void*,int,int,void*,short))D2GAME_UpdateAttribute);
    if (sub_00000001409F3980((UNIT*)pLocal3, 0x200000))
    {
        sub_0000000140C633E0(ptGame, pLocal3, 1, 1);
        sub_0000000140C64C70(ptGame, pLocal3, 1);
    }
    ++ptClient->n2BC;
    if (pLocal2 != pLocal4)
    {
        int nLocal5 = RoomGetLevelID((ROOM*)pLocal2);
        int nLocal6 = RoomGetLevelID((ROOM*)pLocal4);
        if (nLocal5 != nLocal6)
        {
            sub_0000000140D9BB60(ptGame, nLocal5, nLocal6, pLocal3);
            sub_0000000140D7E2E0(ptGame, pLocal3, nLocal5, nLocal6);
        }
        sub_0000000140C87E80((D2ClientStrc*)ptClient, (ROOM*)pLocal4);
    }
    if (UnitGetRoom((UNIT*)pLocal3))
    {
        sub_0000000140A81DE0((UNIT*)pLocal3);
    }
}
