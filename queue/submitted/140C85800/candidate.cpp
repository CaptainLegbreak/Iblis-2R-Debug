// Puts a client's character into a game: loads him, checks that he belongs there, and sends the client what he carries and can do.
#include "D2Assert.h"

struct Classic;
struct D2InventoryStrc;
struct D2PlayerInfoStrc;
struct D2SkillStrc;
struct D2ClientStrc;
struct UNIT;
// iblis: std:c++17
enum class GameVersion : unsigned char
{
    Classic = 1,
    Expansion = 2,
    Warlock = 3
};
struct D2SkillListStrc;
struct D2GameStrc
{
    char _unk0x000[0x106];
    GameVersion gameVersion;                // 0x106
    char _unk0x107[0x5561];
    unsigned int dwFlags;                   // 0x5668
};
struct D2HotkeyStrc
{
    short nSkill;                           // 0x00
    unsigned char bLeft;                    // 0x02
    int nItemId;                            // 0x04
};
struct D2ClientStrc
{
    char _unk0x000[0x4E0];
    unsigned int dwFlags;                   // 0x4E0
    char _unk0x4E4[0xC];
    D2HotkeyStrc atHotkeys[16];             // 0x4F0
    char _unk0x570[0x140];
    unsigned char nVersion;                 // 0x6B0
};
void D2GAME_UpdateAttribute(void*, int, int, void*, short);   // 0x0000000140CCAEA0
// iblis: differs the records it takes are written out in this unit
void LOGMANAGER_LogWritePrefixedLine(const char*, const char*, ...);   // 0x0000000141962FC0
extern const char g_0000000145D2A929;   // 0x0000000145D2A929
extern const char g_0000000145D2A92A;   // 0x0000000145D2A92A
const char* GetSysErrorEnumName(int);   // 0x0000000140C87550
// iblis: differs the records it takes are written out in this unit

int ClientGetClassId(void*);   // 0x0000000140C83200
void* ClientGetPlayerName(void*);   // 0x0000000140C831A0
void sub_0000000140C82C40(D2ClientStrc*, UNIT*);   // 0x0000000140C82C40
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BCAF90(D2GameStrc*, D2ClientStrc*, UNIT**, void*, int, int);   // 0x0000000140BCAF90
// iblis: differs the records it takes are written out in this unit
int ClientTestFlag(D2ClientStrc*, unsigned short);   // 0x0000000140C83360
// iblis: differs the records it takes are written out in this unit
void ClientSend_SCMD_UNITCTRL(void*, void*);   // 0x0000000140C874F0
int UnitGetPortalFlags(UNIT*);   // 0x00000001409FC6E0
// iblis: differs the records it takes are written out in this unit
void D2GAME_SendPacketSize05(void*, unsigned char, int);   // 0x0000000140C752F0
void sub_00000001409133C0(UNIT*, UNIT*, void (*)(void*, int, int, void*, short));   // 0x00000001409133C0
// iblis: differs the records it takes are written out in this unit
int sub_00000001409F4910(UNIT*);   // 0x00000001409F4910
// iblis: differs the records it takes are written out in this unit
void sub_0000000140BE1990(UNIT*, D2ClientStrc*);   // 0x0000000140BE1990
UNIT* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C7CA20(D2ClientStrc*, UNIT*, UNIT*, int);   // 0x0000000140C7CA20
// iblis: differs the records it takes are written out in this unit
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C7D360(D2ClientStrc*, UNIT*, UNIT*);   // 0x0000000140C7D360
// iblis: differs the records it takes are written out in this unit
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void D2GAME_PACKETS_SendPacket0x7B(unsigned char, void*, unsigned char, int, int, int);   // 0x0000000140C7A2A0
D2PlayerInfoStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
// iblis: differs the records it takes are written out in this unit
D2SkillStrc* sub_00000001409D4920(D2SkillListStrc*);   // 0x00000001409D4920
// iblis: differs the records it takes are written out in this unit
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
bool sub_00000001409D5A90(UNIT*, D2SkillStrc*);   // 0x00000001409D5A90
// iblis: differs the records it takes are written out in this unit
int sub_0000000140BEF420(UNIT*, int, int);   // 0x0000000140BEF420
int sub_00000001409D54B0(D2SkillStrc*, const char*, int);   // 0x00000001409D54B0
// iblis: differs the records it takes are written out in this unit
void D2GAME_AssignSkill(UNIT*, int, unsigned int, int);   // 0x0000000140BEF0B0
void D2GAME_PACKETS_SendPacket0x23(void*, unsigned char, int, int, unsigned short, int);   // 0x0000000140C79430
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int SkillsGetItemId(void*);   // 0x00000001409D51D0
D2SkillStrc* sub_00000001409D4970(D2SkillListStrc*);   // 0x00000001409D4970
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CCAF70(UNIT*, UNIT*, int);   // 0x0000000140CCAF70
void sub_0000000140DD9710(D2GameStrc*, UNIT*);   // 0x0000000140DD9710
// iblis: differs the records it takes are written out in this unit
void sub_0000000140E09300(D2GameStrc*, UNIT*);   // 0x0000000140E09300
// iblis: differs the records it takes are written out in this unit

// 0x0000000140C85800
int sub_0000000140C85800_AddPlayerToGame(D2ClientStrc* hClient, D2GameStrc* ptGame, void* pSave, int nSaveSize, int nFlags)
{
    UNIT* hPlayer = nullptr;
#line 747 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptGame);
    D2ClientStrc* ptClient = hClient;
#line 750 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    ptClient->dwFlags |= 1;
    int nClass = ClientGetClassId(hClient);
    int eError;
    if (ptGame->gameVersion == GameVersion::Classic && nClass >= 5)
    {
        eError = 24;
        LOGMANAGER_LogWritePrefixedLine(&g_0000000145D2A929, "[PLAYER CREATE]  ClientAddPlayerToGame()  Error Creating:%s  Error:%d=%s", ClientGetPlayerName(hClient), eError, GetSysErrorEnumName(eError));
        sub_0000000140C82C40((D2ClientStrc *)hClient, nullptr);
        return eError;
    }
    eError = sub_0000000140BCAF90(ptGame, hClient, &hPlayer, pSave, nSaveSize, nFlags);
    if (eError)
    {
        LOGMANAGER_LogWritePrefixedLine(&g_0000000145D2A92A, "[PLAYER LOAD]  ClientAddPlayerToGame()  Error Loading:%s  Error:%d=%s", ClientGetPlayerName(hClient), eError, GetSysErrorEnumName(eError));
        sub_0000000140C82C40((D2ClientStrc *)hClient, nullptr);
        return eError;
    }
    switch (hClient->nVersion)
    {
    case 1:
        if (ptGame->gameVersion != GameVersion::Classic)
        {
            sub_0000000140C82C40((D2ClientStrc *)hClient, nullptr);
            return 33;
        }
        break;
    case 2:
        if (ptGame->gameVersion != GameVersion::Expansion)
        {
            sub_0000000140C82C40((D2ClientStrc *)hClient, nullptr);
            return 24;
        }
        break;
    case 3:
        if (ptGame->gameVersion != GameVersion::Warlock)
        {
            sub_0000000140C82C40((D2ClientStrc *)hClient, nullptr);
            return 32;
        }
        break;
    default:
        sub_0000000140C82C40((D2ClientStrc *)hClient, nullptr);
        return 34;
    }
    if (ClientTestFlag(hClient, 4))
    {
        if (ClientTestFlag(hClient, 8))
        {
            sub_0000000140C82C40((D2ClientStrc *)hClient, nullptr);
            return 21;
        }
        if (!(ptGame->dwFlags & 0x800))
        {
            sub_0000000140C82C40((D2ClientStrc *)hClient, nullptr);
            return 20;
        }
    }
    else if (ptGame->dwFlags & 0x800)
    {
        sub_0000000140C82C40((D2ClientStrc *)hClient, nullptr);
        return 19;
    }
    ClientSend_SCMD_UNITCTRL(hClient, hPlayer);
    int nPortalFlags = UnitGetPortalFlags(hPlayer);
    D2GAME_SendPacketSize05(hClient, 95, nPortalFlags);
    sub_00000001409133C0(hPlayer, hPlayer, &D2GAME_UpdateAttribute);
    if (sub_00000001409F4910(hPlayer))
    {
        sub_0000000140BE1990(hPlayer, hClient);
#line 841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
        UNIT* hCorpseItem = sub_0000000140A6C8B0(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), 11);
        if (hCorpseItem)
            sub_0000000140C7CA20(hClient, hPlayer, hCorpseItem, 0);
#line 843 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
        UNIT* hSecondItem = sub_0000000140A6C8B0(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), 12);
        if (hSecondItem)
            sub_0000000140C7CA20(hClient, hPlayer, hSecondItem, 0);
#line 845 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
        UNIT* hHandItem = INVENTORYGetHandItem(UNITS_GetInventory(hPlayer, __FILE__, __LINE__));
        if (hHandItem)
            sub_0000000140C7D360(hClient, hPlayer, hHandItem);
        UNITS_SetFlag(hPlayer, 0x200000, 1);
    }
    for (int i = 0; i < 16; i++)
    {
        if (ptClient->atHotkeys[i].nSkill >= 0 && ptClient->atHotkeys[i].nSkill < DataTablesGetNumSkills((unsigned char)ptGame->gameVersion))
            D2GAME_PACKETS_SendPacket0x7B((unsigned char)ptGame->gameVersion, hClient, i, ptClient->atHotkeys[i].nSkill, ptClient->atHotkeys[i].bLeft, ptClient->atHotkeys[i].nItemId);
    }
    void* ptInfo = UnitGetPlayerInfo(hPlayer);
    if (ptInfo)
    {
        D2SkillStrc* ptSkill = sub_00000001409D4920(UNITS_GetSkillList(hPlayer));
#line 864 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
        if (!sub_00000001409D5A90(hPlayer, ptSkill) || !sub_0000000140BEF420(hPlayer, 1, sub_00000001409D54B0(ptSkill, __FILE__, __LINE__)))
            D2GAME_AssignSkill(hPlayer, 1, 0, -1);
        else
#line 867
            D2GAME_PACKETS_SendPacket0x23(hClient, UnitGetType(hPlayer), UnitGetIdEx(hPlayer, __FILE__, __LINE__), 1, sub_00000001409D54B0(ptSkill, __FILE__, __LINE__), SkillsGetItemId(ptSkill));
        D2SkillStrc* ptRight = sub_00000001409D4970(UNITS_GetSkillList(hPlayer));
#line 870 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
        if (!sub_00000001409D5A90(hPlayer, ptRight) || !sub_0000000140BEF420(hPlayer, 0, sub_00000001409D54B0(ptRight, __FILE__, __LINE__)))
            D2GAME_AssignSkill(hPlayer, 0, 0, -1);
        else
#line 873
            D2GAME_PACKETS_SendPacket0x23(hClient, UnitGetType(hPlayer), UnitGetIdEx(hPlayer, __FILE__, __LINE__), 0, sub_00000001409D54B0(ptRight, __FILE__, __LINE__), SkillsGetItemId(ptRight));
    }
    sub_00000001409133C0(hPlayer, hPlayer, &D2GAME_UpdateAttribute);
    sub_0000000140CCAF70(hPlayer, hPlayer, 1);
    sub_0000000140DD9710(ptGame, hPlayer);
    if (ptGame->gameVersion != GameVersion::Classic)
        sub_0000000140E09300(ptGame, hPlayer);
    return 0;
}
