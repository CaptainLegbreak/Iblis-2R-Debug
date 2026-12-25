// Writes the head of a save: who the character is, how he looks, his skills and keys, and how far his followers and seasons are.
#include "D2Assert.h"
#include <cstring>

struct D2InventoryStrc;
struct D2SkillStrc;
struct Object_140C83610;
struct Object_140C83610_2;
struct Object_140C83610_3;
struct Object_140C837D0;
struct UNIT;
// iblis: std:c++17
#include <string.h>
enum class GameVersion : unsigned char;
struct D2TimeStrc
{
    long long nTime;                        // 0x00
};
struct D2TimeSpecStrc
{
    long long nSeconds;                     // 0x00
    int nNanoseconds;                       // 0x08
};
namespace blz { D2TimeStrc GetSystemTime(); }   // 0x0000000143794CB0
D2TimeSpecStrc sub_00000001437AA980(D2TimeStrc tTime);   // 0x00000001437AA980
// iblis: differs returns its record by value; the definition writes out the hidden pointer
D2TimeStrc sub_00000001437AA940(D2TimeSpecStrc tTime);   // 0x00000001437AA940
// iblis: differs takes its record by value; the definition writes out the pointer
struct D2ExpStrc
{
    unsigned long long nTime;               // 0x00
    int nExp;                               // 0x08
};
struct D2ClientStrc
{
    char _unk0x000[0x2C];
    char szName[61];                        // 0x02C
    char _unk0x069[0x53F];
    D2ExpStrc atExp[6];                     // 0x5A8
};
#pragma pack(push, 1)
struct D2SaveHotkeyStrc
{
    unsigned short nSkill;                  // 0x00
    unsigned short nItem;                   // 0x02
};
struct D2SaveLookStrc
{
    int nItemCode;                          // 0x00
    int n04;                                // 0x04
    unsigned char nFlags;                   // 0x08
    char ab09[3];                           // 0x09
};
struct D2SaveHeaderStrc
{
    unsigned int nMagic;                    // 0x000
    unsigned int nVersion;                  // 0x004
    unsigned int nSize;                     // 0x008
    int nHash;                              // 0x00C
    unsigned int dwWeaponSwitch;            // 0x010
    unsigned int dwSaveFlags;               // 0x014
    unsigned char nClass;                   // 0x018
    unsigned char nStats;                   // 0x019
    unsigned char nSkills;                  // 0x01A
    unsigned char nLevel;                   // 0x01B
    unsigned int nCreateTime;               // 0x01C
    unsigned int nSaveTime;                 // 0x020
    int n024;                               // 0x024
    D2SaveHotkeyStrc atHotkeys[16];         // 0x028
    D2SaveHotkeyStrc tLeftSkill;            // 0x068
    D2SaveHotkeyStrc tRightSkill;           // 0x06C
    D2SaveHotkeyStrc tSwitchLeftSkill;      // 0x070
    D2SaveHotkeyStrc tSwitchRightSkill;     // 0x074
    unsigned char abComponents[16];         // 0x078
    unsigned char abColors[16];             // 0x088
    unsigned char anActs[3];                // 0x098
    int nMapSeed;                           // 0x09B
    char ab09F[16];                         // 0x09F
    unsigned long long anExpTimes[6];       // 0x0AF
    int anExps[6];                          // 0x0DF
    unsigned char nEmblem;                  // 0x0F7
    unsigned char nVersionKind;             // 0x0F8
    char ab0F9[2];                          // 0x0F9
    D2SaveLookStrc atLooks[4];              // 0x0FB
    char szName[61];                        // 0x12B
    char ab168[43];                         // 0x168
};
#pragma pack(pop)
struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char nDifficulty;              // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x1];
    int nField108;                            // 0x108
    char _unk0x10C[0x20];
    int nMapSeed;                           // 0x12C
};
enum { HOTKEY_LEFT_FLAG = 0x8000 };
unsigned long long sub_0000000143776370(const char*, unsigned long long);   // 0x0000000143776370
// iblis: differs returns a length, which this unit compares
void sub_0000000140A70CA0(UNIT*, unsigned char*, unsigned char*);   // 0x0000000140A70CA0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DC8D10(int, UNIT*, UNIT*, D2SaveHeaderStrc*);   // 0x0000000140DC8D10
// iblis: differs the records it takes are written out in this unit

D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
const char* ClientGetPlayerName(D2ClientStrc*);   // 0x0000000140C831A0
// iblis: differs the records it takes are written out in this unit
void sub_000000014037ECD0(char*, const char*);   // 0x000000014037ECD0
// iblis: differs the records it takes are written out in this unit
unsigned int ClientGetSaveFlags(D2ClientStrc*);   // 0x0000000140C832C0
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C81F40(unsigned char);   // 0x0000000140C81F40
int ClientGetClassId(void*);   // 0x0000000140C83200
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
D2TimeStrc ClientGetCharacterCreateTime(D2ClientStrc*);   // 0x0000000140C87100
// iblis: differs the records it takes are written out in this unit
int sub_00000001409DA550(unsigned char, int);   // 0x00000001409DA550
bool ClientGetSwitchWeapon(D2ClientStrc*);   // 0x0000000140C83770
// iblis: differs the records it takes are written out in this unit
void ClientGetHotkeySkill(D2ClientStrc*, int, int*, int*, int*);   // 0x0000000140C83B00
// iblis: differs the records it takes are written out in this unit
int PLRSAVE2_GetItemIndex(D2GameStrc*, UNIT*, int, void*);   // 0x0000000140DC8960
// iblis: differs the records it takes are written out in this unit
D2SkillStrc* UNITS_GetLeftSkill(UNIT*);   // 0x00000001409F6420
// iblis: differs the records it takes are written out in this unit
int sub_00000001409D54B0(D2SkillStrc*, const char*, int);   // 0x00000001409D54B0
// iblis: differs the records it takes are written out in this unit
int SkillsGetItemId(void*);   // 0x00000001409D51D0
D2SkillStrc* UNITS_GetRightSkill(UNIT*);   // 0x00000001409F6480
// iblis: differs the records it takes are written out in this unit
void sub_00000001409FEF10(UNIT*, int*, int*);   // 0x00000001409FEF10
void sub_00000001409FEE60(UNIT*, int*, int*);   // 0x00000001409FEE60
bool sub_0000000140C837D0(Object_140C837D0*);   // 0x0000000140C837D0
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
UNIT* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
// iblis: differs the records it takes are written out in this unit
UNIT* INVENTORY_GetLeftHandWeapon(void*);   // 0x0000000140A6CA10
// iblis: differs the records it takes are written out in this unit
void PLRSAVE2_WriteMercData(D2GameStrc*, UNIT*, D2SaveHeaderStrc*);   // 0x0000000140DC8B60
// iblis: differs the records it takes are written out in this unit
void ClientGetGuildColorAndEmblem(void*, Object_140C83610*, Object_140C83610_2*, Object_140C83610_3*);   // 0x0000000140C83610
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920

// 0x0000000140DC8EF0
int PLRSAVE2_WriteSaveHeader(D2GameStrc* ptGame, UNIT* hPlayer, void* pItems, unsigned char** ppWrite, unsigned char* pEnd)
{
    unsigned char* pWrite = *ppWrite;
    D2ClientStrc* ptClient = UnitGetClient(hPlayer);
    if (!ptClient)
        return 2;
    const char* szName = ClientGetPlayerName(ptClient);
    if (!szName)
        return 2;
    if (sub_0000000143776370(szName, 61) < 1)
        return 2;
    if (pWrite + sizeof(D2SaveHeaderStrc) > pEnd)
        return 1;
    D2SaveHeaderStrc tHeader;
    memset(&tHeader, 0, sizeof(tHeader));
    tHeader.nMagic = 0xAA55AA55;
    tHeader.nVersion = 105;
    sub_000000014037ECD0(tHeader.szName, szName);
    tHeader.dwSaveFlags = ClientGetSaveFlags(ptClient);
    switch (ptGame->gameVersion)
    {
    case 1:
    case 2:
    case 3:
        tHeader.nVersionKind = sub_0000000140C81F40(ptGame->gameVersion);
        break;
    default:
#line 719 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        D2_ASSERT(!"Invalid game version");
        break;
    }
    if (ptGame->nField108)
        tHeader.dwSaveFlags |= 0x40;
    tHeader.dwSaveFlags &= ~0x10;
    tHeader.nClass = ClientGetClassId(ptClient);
    tHeader.nLevel = StatsGetCurrentStat(hPlayer, 12, 0);
    tHeader.nCreateTime = (unsigned int)sub_00000001437AA980(ClientGetCharacterCreateTime(ptClient)).nSeconds;
    tHeader.nSaveTime = (unsigned int)sub_00000001437AA980(blz::GetSystemTime()).nSeconds;
    tHeader.n024 = -1;
    tHeader.nMapSeed = ptGame->nMapSeed;
    tHeader.nStats = 16;
    tHeader.nSkills = sub_00000001409DA550(ptGame->gameVersion, tHeader.nClass);
    if (ClientGetSwitchWeapon(UnitGetClient(hPlayer)))
        tHeader.dwWeaponSwitch |= 1;
    int nItemId;
    for (int i = 0; i < 16; i++)
    {
        int nSkill;
        int bLeft;
        ClientGetHotkeySkill(ptClient, i, &nSkill, &bLeft, &nItemId);
#line 761 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        D2_ASSERT(nSkill < HOTKEY_LEFT_FLAG);
        tHeader.atHotkeys[i].nSkill = nSkill | (bLeft ? HOTKEY_LEFT_FLAG : 0);
        tHeader.atHotkeys[i].nItem = PLRSAVE2_GetItemIndex(ptGame, hPlayer, nItemId, pItems);
    }
    D2SkillStrc* ptSkill = UNITS_GetLeftSkill(hPlayer);
    if (ptSkill)
    {
#line 771 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        tHeader.tLeftSkill.nSkill = sub_00000001409D54B0(ptSkill, __FILE__, __LINE__);
        tHeader.tLeftSkill.nItem = PLRSAVE2_GetItemIndex(ptGame, hPlayer, SkillsGetItemId(ptSkill), nullptr);
    }
    ptSkill = UNITS_GetRightSkill(hPlayer);
#line 778 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    tHeader.tRightSkill.nSkill = sub_00000001409D54B0(ptSkill, __FILE__, __LINE__);
    tHeader.tRightSkill.nItem = PLRSAVE2_GetItemIndex(ptGame, hPlayer, SkillsGetItemId(ptSkill), nullptr);
    int nSwitchSkill;
    sub_00000001409FEF10(hPlayer, &nSwitchSkill, &nItemId);
    tHeader.tSwitchLeftSkill.nSkill = nSwitchSkill;
    tHeader.tSwitchLeftSkill.nItem = PLRSAVE2_GetItemIndex(ptGame, hPlayer, nItemId, nullptr);
    sub_00000001409FEE60(hPlayer, &nSwitchSkill, &nItemId);
    tHeader.tSwitchRightSkill.nSkill = nSwitchSkill;
    tHeader.tSwitchRightSkill.nItem = PLRSAVE2_GetItemIndex(ptGame, hPlayer, nItemId, nullptr);
    unsigned char nAct = sub_0000000140C837D0((Object_140C837D0*)ptClient);
    tHeader.anActs[ptGame->nDifficulty] = nAct | 0x80;
    memset(tHeader.abComponents, 255, sizeof(tHeader.abComponents));
    memset(tHeader.abColors, 255, sizeof(tHeader.abColors));
    sub_0000000140A70CA0(hPlayer, tHeader.abComponents, tHeader.abColors);
#line 801 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    void* hInventory = UNITS_GetInventory(hPlayer, __FILE__, __LINE__);
    UNIT* hLook0 = sub_0000000140A6C8B0(hInventory, 4);
    sub_0000000140DC8D10(0, hPlayer, hLook0, &tHeader);
    UNIT* hWeapon = INVENTORY_GetLeftHandWeapon(hInventory);
    if (hLook0 == hWeapon)
        tHeader.atLooks[0].nFlags |= 4;
    UNIT* hLook1 = sub_0000000140A6C8B0(hInventory, 5);
    sub_0000000140DC8D10(1, hPlayer, hLook1, &tHeader);
    if (hLook1 == hWeapon)
        tHeader.atLooks[1].nFlags |= 4;
    UNIT* hLook2 = sub_0000000140A6C8B0(hInventory, 3);
    sub_0000000140DC8D10(2, hPlayer, hLook2, &tHeader);
    UNIT* hLook3 = sub_0000000140A6C8B0(hInventory, 1);
    sub_0000000140DC8D10(3, hPlayer, hLook3, &tHeader);
    PLRSAVE2_WriteMercData(ptGame, hPlayer, &tHeader);
    unsigned char nEmblem;
    unsigned char nColorA;
    unsigned char nColorB;
    ClientGetGuildColorAndEmblem(ptClient, (Object_140C83610*)&nEmblem, (Object_140C83610_2*)&nColorA, (Object_140C83610_3*)&nColorB);
    tHeader.nEmblem = nEmblem;
    for (unsigned long long i = 0; i < 6; i++)
    {
        tHeader.anExps[i] = ptClient->atExp[i].nExp;
        tHeader.anExpTimes[i] = ptClient->atExp[i].nTime;
    }
    if (ptGame->nField108)
    {
        int* pnExp = nullptr;
        unsigned long long* pnTime = nullptr;
        switch (ptGame->gameVersion)
        {
        case 1:
            pnExp = &tHeader.anExps[1];
            pnTime = &tHeader.anExpTimes[1];
            break;
        case 2:
            pnExp = &tHeader.anExps[0];
            pnTime = &tHeader.anExpTimes[0];
            break;
        case 3:
            pnExp = &tHeader.anExps[2];
            pnTime = &tHeader.anExpTimes[2];
            break;
        default:
#line 863 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
            D2_ASSERT(!"Invalid game versoin");
            break;
        }
        int nExp = STATLIST_GetUnitBaseStat(hPlayer, 13, 0);
        if (nExp != *pnExp || !*pnTime)
        {
            *pnExp = nExp;
            *pnTime = sub_00000001437AA980(blz::GetSystemTime()).nSeconds;
        }
        for (unsigned long long i = 0; i < 6; i++)
        {
            ptClient->atExp[i].nExp = tHeader.anExps[i];
            ptClient->atExp[i].nTime = tHeader.anExpTimes[i];
        }
    }
    memcpy(pWrite, &tHeader, sizeof(tHeader));
    *ppWrite = pWrite + sizeof(D2SaveHeaderStrc);
    return 0;
}
