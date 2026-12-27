// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2ClientStrc;
struct D2PlayerDataStrc;
struct D2SkillListStrc;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct Object_140D81190;
struct D2GameStrc;
struct UNIT;
struct Object_140C84FB0;
struct Object_140C84FB0_1;
struct Object_140C84FB0_2;
struct Object_140C84FB0_2
{
    short n00;                          // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
};
struct Object_140C84FB0
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
    char _unk0x88[0x458];
    int n4E0;                           // 0x4E0
    char _unk0x4E4[0xC];
    Object_140C84FB0_2 a4F0[1];
};
struct Object_140C84FB0_1
{
    char _unk0x00[0x102];
    unsigned char n102;                 // 0x102
    char _unk0x103[0x3];
    E8 n106;                            // 0x106
    char _unk0x107[0x1A951];
    unsigned char n1AA58;               // 0x1AA58
    char _unk0x1AA59[0x1F];
    unsigned char n1AA78;               // 0x1AA78
};
struct D2PlayerDataStrc
{
    char _unk0x00[0xC4];
    unsigned int nRightSkillId;         // 0xC4
    unsigned int nLeftSkillId;          // 0xC8
    int nRightSkillItemId;              // 0xCC
    int nLeftSkillItemId;               // 0xD0
};

extern char g_0000000145D2A923[];   // 0x0000000145D2A923
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
bool STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
// iblis: differs the caller takes one byte
void sub_00000001409133C0(UNIT*, void*, void(*)(void*,int,int,void*,short));   // 0x00000001409133C0
void* sub_00000001409D4920(void*);   // 0x00000001409D4920
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4970(D2SkillListStrc*);   // 0x00000001409D4970
// iblis: differs the types here are placeholders, and the code is the same
int SkillsGetItemId(void*);   // 0x00000001409D51D0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
bool sub_00000001409D5A90(void*, void*);   // 0x00000001409D5A90
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
bool UnitGetType(UNIT*);   // 0x00000001409F3CD0
// iblis: differs the caller takes one byte
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409F4910(void*);   // 0x00000001409F4910
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
unsigned int UnitGetPortalFlags(UNIT*);   // 0x00000001409FC6E0
void* DesecrateGetCurrentScheduledZone(void*);   // 0x0000000140A0CEC0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void clear(void*);   // 0x0000000140BA72B0
int sub_0000000140BCAED0(void*, void*, void*, void**);   // 0x0000000140BCAED0
void sub_0000000140BE1990(UNIT*, D2ClientStrc*);   // 0x0000000140BE1990
void sub_0000000140BEF0B0(UNIT*, int, unsigned int, int);   // 0x0000000140BEF0B0
int sub_0000000140BEF420(UNIT*, int, int);   // 0x0000000140BEF420
void D2GAME_SendPacketSize05(void*, unsigned char, int);   // 0x0000000140C752F0
void D2GAME_PACKETS_SendPacket0x23(void*, unsigned char, int, int, unsigned short, int);   // 0x0000000140C79430
void D2GAME_PACKETS_SendPacket0x7B(unsigned char, void*, unsigned char, int, int, int);   // 0x0000000140C7A2A0
// iblis: differs the caller passes 4 bytes
void sub_0000000140C7CA20(void*, void*, void*, int);   // 0x0000000140C7CA20
void sub_0000000140C7D360(void*, void*, void*);   // 0x0000000140C7D360
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void sub_0000000140C82C40(D2ClientStrc*, UNIT*);   // 0x0000000140C82C40
// iblis: differs the types here are placeholders, and the code is the same
void* ClientGetPlayerName(void*);   // 0x0000000140C831A0
D2ClientStrc* CLIENTS_GetNext(D2ClientStrc*);   // 0x0000000140C83BD0
void ClientClearSaveData(void*);   // 0x0000000140C84260
void ClientSend_SCMD_UNITCTRL(void*, void*);   // 0x0000000140C874F0
void* sub_0000000140C87550(int);   // 0x0000000140C87550
void sub_0000000140C900A0(void*, void*, unsigned char);   // 0x0000000140C900A0
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void D2GAME_UpdateAttribute(UNIT*, int, int, UNIT*, unsigned short);   // 0x0000000140CCAEA0
int sub_0000000140CCAF70(UNIT*, UNIT*, int);   // 0x0000000140CCAF70
int sub_0000000140D9B350(void*);   // 0x0000000140D9B350
void sub_0000000140DD9710(void*, void*);   // 0x0000000140DD9710
void sub_0000000140E09300(D2GameStrc*, UNIT*);   // 0x0000000140E09300
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E94520(UNIT*);   // 0x0000000140E94520
int sub_0000000140E94630(UNIT*, void*);   // 0x0000000140E94630
void sub_0000000140E94870(D2GameStrc*, D2ClientStrc*, UNIT*);   // 0x0000000140E94870
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E96DC0(Object_140D81190*);   // 0x0000000140E96DC0
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0

// 0x0000000140C84FB0
int ClientAddPlayerToGame(void* pArg1, Object_140C84FB0_1* ptGame)
{
    void* pLocal2 = 0;
#line 605 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    Object_140C84FB0* ptClient = (Object_140C84FB0*)pArg1;
#line 608 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    ptClient->n4E0 |= 1;
    int nLocal4 = sub_0000000140D9B350(ptGame);
    clear(&ptGame->n1AA78);
    int nLocal1 = sub_0000000140BCAED0(ptGame, pArg1, ClientGetPlayerName(pArg1), &pLocal2);
    ClientClearSaveData(pArg1);
    if (nLocal1)
    {
        clear(&ptGame->n1AA78);
        LOGMANAGER_LogWritePrefixedLine((char const*)g_0000000145D2A923, "[PLAYER LOAD]  ClientAddPlayerToGame()  Error Loading:%s  Error:%d=%s", ClientGetPlayerName(pArg1), nLocal1, sub_0000000140C87550(nLocal1));
        sub_0000000140C82C40((D2ClientStrc*)pArg1, 0);
        return nLocal1;
    }
    clear(&ptGame->n1AA78);
    void* pLocal7 = pLocal2;
    void* pLocal8 = UnitGetClient((UNIT*)pLocal2);
    for (; pLocal8; pLocal8 = CLIENTS_GetNext((D2ClientStrc*)pLocal8))
    {
        void* pLocal9 = CLIENTS_GetPlayerFromClient((D2ClientStrc*)pLocal8, 0);
        if (pLocal9)
        {
            pLocal7 = pLocal9;
        }
    }
    if (pLocal7 == pLocal2)
    {
        ptGame->n102 = (unsigned char)STATLIST_GetUnitBaseStat((UNIT*)pLocal2, 12, 0);
    }
    void* pLocal10;
    if (!nLocal4 && sub_0000000140D9B350(ptGame) && (pLocal10 = DesecrateGetCurrentScheduledZone(0), pLocal10))
    {
        sub_0000000140C900A0(ptGame, pLocal10, 1);
    }
    sub_0000000140E96DC0((Object_140D81190*)ptGame);
    ClientSend_SCMD_UNITCTRL(pArg1, pLocal2);
    int nLocal11 = UnitGetPortalFlags((UNIT*)pLocal2);
    D2GAME_SendPacketSize05(pArg1, 95, nLocal11);
    sub_00000001409133C0((UNIT*)pLocal2, pLocal2, (void(*)(void*,int,int,void*,short))D2GAME_UpdateAttribute);
    if (sub_00000001409F4910(pLocal2))
    {
        sub_0000000140BE1990((UNIT*)pLocal2, (D2ClientStrc*)pArg1);
        void* pLocal12 = sub_0000000140A6C8B0(UNITS_GetInventory((Object_1409F4B40*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 665), 11);
        if (pLocal12)
        {
            sub_0000000140C7CA20(pArg1, pLocal2, pLocal12, 0);
        }
        void* pLocal13 = sub_0000000140A6C8B0(UNITS_GetInventory((Object_1409F4B40*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 667), 12);
        if (pLocal13)
        {
            sub_0000000140C7CA20(pArg1, pLocal2, pLocal13, 0);
        }
        void* pLocal14 = INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 669));
        if (pLocal14)
        {
            sub_0000000140C7D360(pArg1, pLocal2, pLocal14);
        }
        UNITS_SetFlag((UNIT*)pLocal2, 0x200000, 1);
    }
    int nLocal15 = 0;
    for (; nLocal15 < 16; ++nLocal15)
    {
        if (ptClient->a4F0[nLocal15].n00 >= 0 && ptClient->a4F0[nLocal15].n00 < DataTablesGetNumSkills((unsigned char)ptGame->n106))
        {
            D2GAME_PACKETS_SendPacket0x7B((unsigned char)ptGame->n106, pArg1, *(unsigned char*)((char*)&nLocal15 + 0), ptClient->a4F0[nLocal15].n00, ptClient->a4F0[nLocal15].n02, ptClient->a4F0[nLocal15].n04);
        }
    }
    D2PlayerDataStrc* pLocal16 = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pLocal2);
    if (pLocal16)
    {
        void* pLocal17 = sub_00000001409D4920(UNITS_GetSkillList((UNIT*)pLocal2));
        int nLocal18;
        void* pLocal19;
        if (!sub_00000001409D5A90(pLocal2, pLocal17) || (nLocal18 = sub_00000001409D54B0(pLocal17, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 688), pLocal19 = pLocal2, !sub_0000000140BEF420((UNIT*)pLocal19, 1, nLocal18)))
        {
            sub_0000000140BEF0B0((UNIT*)pLocal2, 1, 0, -1);
        }
        else
        {
            D2GAME_PACKETS_SendPacket0x23(pArg1, ((unsigned char)UnitGetType((UNIT*)pLocal2)), UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 691), 1, ((unsigned short)sub_00000001409D54B0(pLocal17, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 691)), SkillsGetItemId(pLocal17));
        }
        void* pLocal24 = sub_00000001409D4970((D2SkillListStrc*)UNITS_GetSkillList((UNIT*)pLocal2));
        int nLocal25;
        void* pLocal26;
        if (!sub_00000001409D5A90(pLocal2, pLocal24) || (nLocal25 = sub_00000001409D54B0(pLocal24, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 694), pLocal26 = pLocal2, !sub_0000000140BEF420((UNIT*)pLocal26, 0, nLocal25)))
        {
            sub_0000000140BEF0B0((UNIT*)pLocal2, 0, 0, -1);
        }
        else
        {
            D2GAME_PACKETS_SendPacket0x23(pArg1, ((unsigned char)UnitGetType((UNIT*)pLocal2)), UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 697), 0, ((unsigned short)sub_00000001409D54B0(pLocal24, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp", 697)), SkillsGetItemId(pLocal24));
        }
    }
    sub_00000001409133C0((UNIT*)pLocal2, pLocal2, (void(*)(void*,int,int,void*,short))D2GAME_UpdateAttribute);
    sub_0000000140CCAF70((UNIT*)pLocal2, (UNIT*)pLocal2, 1);
    sub_0000000140DD9710(ptGame, pLocal2);
    if (ptGame->n106 != (E8)1)
    {
        sub_0000000140E09300((D2GameStrc*)ptGame, (UNIT*)pLocal2);
    }
    if (ptClient->n84)
    {
        sub_0000000140E94520((UNIT*)pLocal2);
    }
    sub_0000000140E94870((D2GameStrc*)ptGame, (D2ClientStrc*)ptClient, (UNIT*)pLocal2);
    if (sub_0000000140E94630((UNIT*)pLocal2, &ptGame->n1AA58))
    {
        if (pLocal16->nLeftSkillId)
        {
            sub_0000000140BEF0B0((UNIT*)pLocal2, 1, pLocal16->nLeftSkillId, pLocal16->nLeftSkillItemId);
        }
        if (pLocal16->nRightSkillId)
        {
            sub_0000000140BEF0B0((UNIT*)pLocal2, 0, pLocal16->nRightSkillId, pLocal16->nRightSkillItemId);
        }
    }
    return 0;
}
