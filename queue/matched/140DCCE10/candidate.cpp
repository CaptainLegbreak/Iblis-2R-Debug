// Reads the head of a save: checks it, tells the client who he is, and makes his character unless he is new.
#include "D2Assert.h"
#include <cstring>

struct UNIT;
// iblis: std:c++17
#include <string.h>
enum class D2GameMode : unsigned char;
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
// iblis: differs the records it takes are written out in this unit
D2TimeStrc sub_00000001437AA940(D2TimeSpecStrc tTime);   // 0x00000001437AA940
// iblis: differs the records it takes are written out in this unit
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
struct D2SaveHeader97Strc
{
    unsigned int nMagic;                    // 0x000
    unsigned int nVersion;                  // 0x004
    unsigned int nSize;                     // 0x008
    int nHash;                              // 0x00C
    unsigned int dwWeaponSwitch;            // 0x010
    char szOldName[16];                     // 0x014
    unsigned int dwSaveFlags;               // 0x024
    unsigned char nClass;                   // 0x028
    unsigned char nStats;                   // 0x029
    unsigned char nSkills;                  // 0x02A
    unsigned char nLevel;                   // 0x02B
    unsigned int nCreateTime;               // 0x02C
    unsigned int nSaveTime;                 // 0x030
    int n034;                               // 0x034
    unsigned int adwHotkeys[16];            // 0x038
    unsigned int dwLeftSkill;               // 0x078
    unsigned int dwRightSkill;              // 0x07C
    unsigned int dwSwitchLeftSkill;         // 0x080
    unsigned int dwSwitchRightSkill;        // 0x084
    char ab088[32];                         // 0x088
    unsigned char anActs[3];                // 0x0A8
    int nMapSeed;                           // 0x0AB
    char abMerc[16];                        // 0x0AF
    unsigned long long anExpTimes[2];       // 0x0BF
    unsigned char nEmblem;                  // 0x0CF
    unsigned char anVersionKind[3];         // 0x0D0
    int anExps[2];                          // 0x0D3
    char ab0DB[48];                         // 0x0DB
    char szName[61];                        // 0x10B
    char ab148[7];                          // 0x148
};
#pragma pack(pop)
struct D2GameStrc
{
    char _unk0x000[0x101];
    D2GameMode nField101;                       // 0x101
    unsigned char nLevel;                   // 0x102
    unsigned char nLevelRange;              // 0x103
    unsigned char nDifficulty;              // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x25];
    int nMapSeed;                           // 0x12C
    char _unk0x130[0x4];
    int n134;                               // 0x134
    char _unk0x138[0x5530];
    unsigned int dwFlags;                   // 0x5668
};
struct D2PlayerInfoStrc
{
    char _unk0x000[0xC4];
    int nRightSkill;                        // 0x0C4
    int nLeftSkill;                         // 0x0C8
    int nRightItem;                         // 0x0CC
    int nLeftItem;                          // 0x0D0
    int nSwitchRightSkill;                  // 0x0D4
    int nSwitchLeftSkill;                   // 0x0D8
    int nSwitchRightItem;                   // 0x0DC
    int nSwitchLeftItem;                    // 0x0E0
};
D2PlayerInfoStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
// iblis: differs the records it takes are written out in this unit
struct D2StringView
{
    const char* szText;                     // 0x00
    unsigned long long nLength;             // 0x08

    D2StringView(const char* szText);   // 0x0000000140384160
};
struct D2StringStrc
{
    char ab00[40];                          // 0x00

    ~D2StringStrc();   // 0x0000000140335510
    D2StringView view() const;   // 0x00000001403C03E0
    const char* c_str() const;   // 0x000000014033DC20
};
D2StringStrc sub_0000000140F54040();   // 0x0000000140F54040
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C54D30(const D2StringView& tName, bool bOld);   // 0x0000000140C54D30
// iblis: differs the records it takes are written out in this unit
unsigned long long sub_0000000143AB2EA0(const char*, unsigned long long);   // 0x0000000143AB2EA0
// iblis: differs the records it takes are written out in this unit
struct D2GlobalInitParams
{
    char ab000[0xB24];                      // 0x000
    bool bB24;                              // 0xB24
};
D2GlobalInitParams* GetGlobalInitParams();   // 0x00000001403341C0
// iblis: differs the records it takes are written out in this unit

unsigned long long sub_0000000140503460(unsigned char*, unsigned char*);   // 0x0000000140503460
// iblis: differs the records it takes are written out in this unit
void ClientSetSaveFlags(D2ClientStrc*, unsigned short);   // 0x0000000140C83290
// iblis: differs the records it takes are written out in this unit
int ComputeSaveDataHash(unsigned char*, int);   // 0x00000001419F4350
// iblis: differs the records it takes are written out in this unit
int sub_0000000140340BA0(unsigned long long);   // 0x0000000140340BA0
// iblis: differs the records it takes are written out in this unit
int PLRSAVE2_CheckPlayerFlags(D2GameStrc*, unsigned short, unsigned char, D2ClientStrc*, unsigned char, unsigned char);   // 0x0000000140DCBA30
// iblis: differs the records it takes are written out in this unit
int abs(int);   // 0x0000000143AAECE0
void ClientSetClassId(D2ClientStrc*, int);   // 0x0000000140C83260
// iblis: differs the records it takes are written out in this unit
void ClientSetWeaponSwitch(D2ClientStrc*, unsigned char);   // 0x0000000140C837A0
// iblis: differs the records it takes are written out in this unit
int DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
// iblis: differs the records it takes are written out in this unit
void ClientSetAct(D2ClientStrc*, unsigned char);   // 0x0000000140C83830
// iblis: differs the records it takes are written out in this unit
void ClientSetGuildColorAndEmblem(D2ClientStrc*, unsigned char, unsigned char, unsigned char);   // 0x0000000140C83680
// iblis: differs the records it takes are written out in this unit
void ClientSetCharacterCreateTime(D2ClientStrc*, D2TimeStrc);   // 0x0000000140C87090
// iblis: differs the records it takes are written out in this unit
UNIT* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the records it takes are written out in this unit
void PLRSAVE2_InitPlayerFromClient(D2GameStrc*, UNIT*, D2ClientStrc*);   // 0x0000000140DCBD80
// iblis: differs the records it takes are written out in this unit
void SUNITMSG_SendUnitToClient(D2GameStrc*, UNIT*, D2ClientStrc*);   // 0x0000000140DED050
D2GameStrc* ClientGetGame(D2ClientStrc*);   // 0x0000000140C82120
// iblis: differs the records it takes are written out in this unit
void PLRSAVE2_UnpackWord(const unsigned int*, int*, int*, int*);   // 0x0000000140DCBCC0
// iblis: differs the records it takes are written out in this unit
void ClientSetHotkeySkill(D2ClientStrc*, int, int, int, int);   // 0x0000000140C83A00
// iblis: differs the records it takes are written out in this unit

// 0x0000000140DCCE10
int GameInitClientFromSaveData(D2GameStrc* ptGame, D2ClientStrc* ptClient, unsigned char** ppRead, unsigned char* pEnd, UNIT** phPlayer, bool* pbLadder, unsigned char* pnStats, unsigned char* pnSkills, void* pMerc)
{
    unsigned char* pRead = *ppRead;
    unsigned long long nBytes = sub_0000000140503460(pRead, pEnd);
    *phPlayer = nullptr;
    ClientSetSaveFlags(ptClient, 0);
    if (nBytes < sizeof(D2SaveHeader97Strc))
        return 4;
    D2SaveHeader97Strc tHeader;
    memcpy(&tHeader, pRead, sizeof(tHeader));
    memset(pRead + 12, 0, sizeof(tHeader.nHash));
    bool bBadHash = ComputeSaveDataHash(*ppRead, sub_0000000140340BA0(nBytes)) != tHeader.nHash;
    memcpy(pRead + 12, &tHeader.nHash, sizeof(tHeader.nHash));
    if (bBadHash)
        return 6;
    if (nBytes != tHeader.nSize)
        return 5;
    if (tHeader.nVersion <= 91 || tHeader.nVersion > 105)
        return 7;
    unsigned char nVersionKind = (tHeader.dwSaveFlags & 0x20) ? (unsigned char)2 : (unsigned char)1;
    if (tHeader.anVersionKind[0] && tHeader.anVersionKind[0] >= 1 && tHeader.anVersionKind[0] <= 3)
        nVersionKind = tHeader.anVersionKind[0];
    if (tHeader.nClass == 7 && nVersionKind < 3)
        nVersionKind = 3;
    int eError = PLRSAVE2_CheckPlayerFlags(ptGame, tHeader.dwSaveFlags, nVersionKind, ptClient, tHeader.nClass, tHeader.nEmblem);
    if (eError)
        return eError;
    if (tHeader.nVersion <= 97)
    {
        if (sub_0000000143AB2EA0(tHeader.szOldName, 16) == 16)
            return 4;
        if (!sub_0000000140C54D30(tHeader.szOldName, true))
        {
            D2StringStrc tName = sub_0000000140F54040();
            D2StringView tView = tName.view();
            if (sub_0000000140C54D30(tView, true))
                strncpy(tHeader.szOldName, tName.c_str(), 16);
            else
                return 4;
        }
    }
    else
    {
        if (sub_0000000143AB2EA0(tHeader.szName, 61) == 61)
            return 4;
        if (!sub_0000000140C54D30(tHeader.szName, false))
        {
            D2StringStrc tName = sub_0000000140F54040();
            D2StringView tView = tName.view();
            if (sub_0000000140C54D30(tView, false))
                strncpy(tHeader.szName, tName.c_str(), 61);
            else
                return 4;
        }
    }
    unsigned char bNew = tHeader.dwSaveFlags & 1;
    tHeader.dwSaveFlags &= ~1;
    if ((tHeader.dwSaveFlags & 0x40) && !(ptGame->dwFlags & 0x200000))
    {
        *pbLadder = (tHeader.dwSaveFlags & 0x40) ? true : false;
        tHeader.dwSaveFlags &= ~0x40;
    }
    if (bNew && ptGame->nLevelRange != 255 && ptGame->nLevel != 255 && abs(1 - ptGame->nLevel) > ptGame->nLevelRange)
        return 4;
    if (!bNew && ptGame->nLevelRange != 255 && ptGame->nLevel != 255 && abs(tHeader.nLevel - ptGame->nLevel) > ptGame->nLevelRange)
        return 4;
    ClientSetClassId(ptClient, tHeader.nClass);
    strncpy(ptClient->szName, tHeader.nVersion <= 97 ? tHeader.szOldName : tHeader.szName, 61);
    ClientSetSaveFlags(ptClient, tHeader.dwSaveFlags);
    ClientSetWeaponSwitch(ptClient, tHeader.dwWeaponSwitch & 1);
    int bPlayed = tHeader.anActs[ptGame->nDifficulty] & 0x80;
    int nAct = tHeader.anActs[ptGame->nDifficulty] & 0x7F;
    if (nAct >= DataTablesGetNumActs(ptGame->gameVersion))
        nAct = 0;
    ClientSetAct(ptClient, nAct);
    ClientSetGuildColorAndEmblem(ptClient, tHeader.nEmblem, 0, 0);
    for (unsigned long long i = 0; i < 2; i++)
    {
        ptClient->atExp[i].nExp = tHeader.anExps[i];
        ptClient->atExp[i].nTime = tHeader.anExpTimes[i];
    }
    if (!bNew)
    {
        D2TimeSpecStrc tCreated = {};
        tCreated.nSeconds = tHeader.nCreateTime;
        ClientSetCharacterCreateTime(ptClient, sub_00000001437AA940(tCreated));
        if (ptGame->nField101 == (D2GameMode)3 && ptGame->n134 == 0 && bPlayed && !GetGlobalInitParams()->bB24)
            ptGame->nMapSeed = tHeader.nMapSeed;
        *phPlayer = sub_0000000140C98E50(0, tHeader.nClass, 0, 0, ptGame, nullptr, 0, 0, 0, nullptr);
        PLRSAVE2_InitPlayerFromClient(ptGame, *phPlayer, ptClient);
        SUNITMSG_SendUnitToClient(ClientGetGame(ptClient), *phPlayer, ptClient);
        int nSkill;
        int bLeft;
        int nItemId;
        for (int i = 0; i < 16; i++)
        {
            PLRSAVE2_UnpackWord(&tHeader.adwHotkeys[i], &nSkill, &bLeft, &nItemId);
            ClientSetHotkeySkill(ptClient, i, nSkill, bLeft, nItemId);
        }
        D2PlayerInfoStrc* ptInfo = UnitGetPlayerInfo(*phPlayer);
#line 3121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        D2_ASSERT(ptInfo);
        PLRSAVE2_UnpackWord(&tHeader.dwLeftSkill, &nSkill, &bLeft, &nItemId);
        ptInfo->nLeftSkill = nSkill;
        ptInfo->nLeftItem = nItemId;
        PLRSAVE2_UnpackWord(&tHeader.dwRightSkill, &nSkill, &bLeft, &nItemId);
        ptInfo->nRightSkill = nSkill;
        ptInfo->nRightItem = nItemId;
        PLRSAVE2_UnpackWord(&tHeader.dwSwitchLeftSkill, &nSkill, &bLeft, &nItemId);
        ptInfo->nSwitchLeftSkill = nSkill;
        ptInfo->nSwitchLeftItem = nItemId;
        PLRSAVE2_UnpackWord(&tHeader.dwSwitchRightSkill, &nSkill, &bLeft, &nItemId);
        ptInfo->nSwitchRightSkill = nSkill;
        ptInfo->nSwitchRightItem = nItemId;
    }
    *pnStats = tHeader.nStats;
    *pnSkills = tHeader.nSkills;
    memcpy(pMerc, tHeader.abMerc, sizeof(tHeader.abMerc));
    *ppRead += sizeof(D2SaveHeader97Strc);
    return bNew ? 2 : 0;
}
