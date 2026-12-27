// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct Object_14090BA80;
struct UNIT;
struct Object_140C88210_1;
struct Object_140C88580_2;
struct Object_140C86990_1;
struct Object_140C86990_2;
struct D2ClientStrc
{
    char _unk0x00[0x2C0];
    void* hRoom;                        // 0x2C0
    char _unk0x2C8[0x210];
    int n4D8;                           // 0x4D8
};
struct Object_140C86990_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
};
struct Object_140C86990_1
{
    char _unk0x00[0x8];
    Object_140C86990_2 a08[54];
    char _unk0x368[0x8];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void DUNGEON_GetAdjacentRoomsListFromRoom(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void sub_0000000140C88210(UNIT*, Object_140C88210_1*, int, int, unsigned int*, D2ClientStrc*, int);   // 0x0000000140C88210
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C88580(D2ClientStrc*, Object_140C88580_2*);   // 0x0000000140C88580
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C86990
void ClientProcessUnitUpdates(D2ClientStrc* pArg1, int nArg2)
{
#line 1720 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(pArg1->hRoom, "ptClient->hRoom");
    int nLocal2;
    void* phRoom;
    DUNGEON_GetAdjacentRoomsListFromRoom((Object_14090BA80*)pArg1->hRoom, &phRoom, &nLocal2);
#line 1722 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(phRoom, "phRoom");
    void* pLocal3 = CLIENTS_GetPlayerFromClient((D2ClientStrc*)pArg1, 0);
    if (!pLocal3)
    {
        return;
    }
    int nLocal4 = UnitGetGameX((UNIT*)pLocal3);
    int nLocal5 = UnitGetGameY((UNIT*)pLocal3);
    unsigned int nLocal6 = 0;
    pArg1->n4D8 = 0;
    Object_140C86990_1 tLocal7;
    tLocal7.a08[0].n04 = 0;
    tLocal7.a08[0].n00 = 0;
    unsigned int nLocal8 = 0;
    for (; nLocal8 < (unsigned int)nLocal2; ++nLocal8)
    {
        void* pLocal9 = sub_000000014090E170((void*)((long long*)phRoom)[nLocal8]);
        while (pLocal9)
        {
            sub_0000000140C88210((UNIT*)pLocal9, (Object_140C88210_1*)(&tLocal7), nLocal4, nLocal5, &nLocal6, (D2ClientStrc*)pArg1, nArg2);
            pLocal9 = sub_00000001409F4150((UNIT*)pLocal9);
        }
    }
    sub_0000000140C88580((D2ClientStrc*)pArg1, (Object_140C88580_2*)(&tLocal7));
}
