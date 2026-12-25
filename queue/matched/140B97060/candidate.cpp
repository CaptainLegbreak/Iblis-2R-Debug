// Makes a new empty game from what its host asked for: checks the names, the limits and the version, then sets up every part of it.
struct D2AssertSite;
struct Object_140B9ADC0;
struct Object_140B9AE70;
struct Object_140C84BF0;
struct Object_140C95080;
struct Object_140D7DFD0;
struct Object_140D866F0;
struct Object_140D8A2C0;
struct Object_140D9B510_4;
struct Object_140DAA750;
// iblis: std:c++17
enum class GameVersion : unsigned char
{
    None = 0,
    Classic = 1
};
#include "D2Assert.h"
struct D2VerifySite
{
    const char* szFile;                     // 0x00
    int nLine;                              // 0x08
    const char* szMessage;                  // 0x10
    const char* szTitle;                    // 0x18
    const char* szExpression;               // 0x20
    unsigned char eKind;                    // 0x28
};
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static D2VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert(reinterpret_cast<D2AssertSite*>(&site)); }() && (__debugbreak(), 0))))
extern "C" void _wassert(const wchar_t* szExpression, const wchar_t* szFile, unsigned int nLine);   // 0x0000000143A72220
struct D2StringView
{
    const char* szText;                     // 0x00
    unsigned long long nLength;             // 0x08

    D2StringView(const char* szText);   // 0x0000000140384160
    unsigned long long size() const;   // 0x00000001403E5730
};
struct D2GameCallback
{
    void* ap00[4];                          // 0x00

    ~D2GameCallback();   // 0x00000001403873B0
    D2GameCallback& operator=(D2GameCallback&& tOther);   // 0x0000000140BA3770
};
struct D2EventTablePtr
{
    void* p00;                              // 0x00

    ~D2EventTablePtr();   // 0x00000001403870B0
    D2EventTablePtr& operator=(D2EventTablePtr&& tOther);   // 0x0000000140BA3390
    bool IsSet() const;   // 0x0000000140BA3DA0
};
struct D2GamePartA
{
    char ab0000[0x1F08];                    // 0x0000

    D2GamePartA();   // 0x0000000140BA1F80
};
struct D2GamePartB
{
    char ab0000[0x12E98];                   // 0x0000

    D2GamePartB();   // 0x0000000140BA1FB0
};
struct D2NoValue
{
    unsigned char n00;                      // 0x00
};
extern const D2NoValue g_0000000145D01E7E;   // 0x0000000145D01E7E
// iblis: differs the records it takes are written out in this unit
struct D2GameOptional
{
    int n00;                                // 0x00
    int n04;                                // 0x04

    D2GameOptional(D2NoValue tNone);   // 0x0000000140A197F0
};
struct D2GameParts
{
    D2GamePartA tA;                         // 0x00000
    D2GamePartB tB;                         // 0x01F08
    int n14DA0 = 0;                         // 0x14DA0
    int n14DA4 = 1;                         // 0x14DA4
    D2GameOptional tC = g_0000000145D01E7E;   // 0x14DA8

    D2GameParts& operator=(D2GameParts&& tOther);   // 0x0000000140BA37D0
    ~D2GameParts();   // 0x00000001403876A0
};
struct D2GameListA
{
    void* ap00[3];                          // 0x00

    void clear();   // 0x0000000140BA72B0
    void reserve(unsigned long long nCount);   // 0x0000000140BA9E20
};
struct D2GameListB
{
    void* ap00[3];                          // 0x00

    void reserve(unsigned long long nCount);   // 0x00000001403995F0
};
struct D2PlatformSessionStrc
{
    int nPlatform;                          // 0x00
    char szPlatformSession[128];            // 0x04
};
struct D2GameStrc
{
    char _unk0x000[0x4];
    int n04;                                // 0x004
    unsigned short nGameId;                 // 0x008
    char szGameName[61];                    // 0x00A
    char szGamePass[61];                    // 0x047
    char szGameDesc[126];                   // 0x084
    unsigned char n102;                     // 0x102
    unsigned char n103;                     // 0x103
    unsigned char nDifficulty;              // 0x104
    unsigned char nMaxPlayers;              // 0x105
    GameVersion gameVersion;                // 0x106
    char _unk0x107[0x1];
    int nField108;                               // 0x108
    char _unk0x10C[0x4];
    unsigned long long nHostAccountId;      // 0x110
    long long nCreated;                     // 0x118
    int n120;                               // 0x120
    int n124;                               // 0x124
    unsigned short n128;                    // 0x128
    char _unk0x12A[0x6];
    int n130;                               // 0x130
    char _unk0x134[0x10];
    int n144;                               // 0x144
    int n148;                               // 0x148
    int n14C;                               // 0x14C
    int n150;                               // 0x150
    int n154;                               // 0x154
    int n158;                               // 0x158
    int nPlatform;                          // 0x15C
    unsigned long long n160;                // 0x160
    char _unk0x168[0x4];
    int n16C;                               // 0x16C
    char _unk0x170[0x54F8];
    unsigned int dwFlags;                   // 0x5668
    char _unk0x566C[0x98];
    int an5704[60];                         // 0x5704
    int n57F4;                              // 0x57F4
    char _unk0x57F8[0x8];
    unsigned long long n5800;               // 0x5800
    unsigned long long n5808;               // 0x5808
    char _unk0x5810[0x20];
    D2GameParts tParts;                     // 0x5830
    char _unk0x1A5E0[0x4];
    int n1A5E4;                             // 0x1A5E4
    char _unk0x1A5E8[0x8];
    int n1A5F0;                             // 0x1A5F0
    int n1A5F4;                             // 0x1A5F4
    int n1A5F8;                             // 0x1A5F8
    int n1A5FC;                             // 0x1A5FC
    int n1A600;                             // 0x1A600
    int n1A604;                             // 0x1A604
    int n1A608;                             // 0x1A608
    int n1A60C;                             // 0x1A60C
    char _unk0x1A610[0xD8];
    int bInMessage;                         // 0x1A6E8
    D2PlatformSessionStrc platformSessions[6];// 0x1A6EC
    char _unk0x1AA04[0x54];
    D2GameCallback pfnCallback;             // 0x1AA58
    D2GameListA tListA;                     // 0x1AA78
    D2GameListB tListB;                     // 0x1AA90
    char _unk0x1AAA8[0x8];
    D2EventTablePtr eventTable;             // 0x1AAB0
};
struct D2TimeStrc
{
    long long nTime;                        // 0x00
};
struct D2DurationStrc
{
    long long nTime;                        // 0x00
};
struct D2TimeSpecStrc
{
    long long nSeconds;                     // 0x00
    int nNanoseconds;                       // 0x08
};
struct D2GameDataTbl;
struct D2GlobalInitParams
{
    char ab000[0xB25];                      // 0x000
    bool bB25;                              // 0xB25
};
bool sub_0000000140C54DF0(const D2StringView& tName, void* pOptions);   // 0x0000000140C54DF0
bool sub_0000000140C54EB0(const D2StringView& tName, void* pOptions);   // 0x0000000140C54EB0
bool sub_0000000140C54F70(const D2StringView& tName, void* pOptions);   // 0x0000000140C54F70
int sub_0000000140B9AF80(const char* szName);   // 0x0000000140B9AF80
// iblis: differs the records it takes are written out in this unit
const int& sub_0000000140BA0710(const int& nValue, const int& nMin, const int& nMax);   // 0x0000000140BA0710
// iblis: differs the records it takes are written out in this unit
extern D2GameDataTbl* sgptGameDataTbl;   // 0x0000000149E93040
// iblis: differs the records it takes are written out in this unit
D2GameStrc* CreateNewGame(D2GameDataTbl*, unsigned long long*);   // 0x0000000140BA3BA0
// iblis: differs the records it takes are written out in this unit
D2EventTablePtr sub_0000000140B965A0(int nGameId);   // 0x0000000140B965A0
// iblis: differs the records it takes are written out in this unit
unsigned long long sub_00000001404853B0(char (&szDest)[61], const char* szSource);   // 0x00000001404853B0
// iblis: differs the records it takes are written out in this unit
unsigned int sub_0000000140BA0840(char (&szDest)[61]);   // 0x0000000140BA0840
// iblis: differs the records it takes are written out in this unit
unsigned long long sub_00000001404853E0(char (&szDest)[126], const char* szSource);   // 0x00000001404853E0
// iblis: differs the records it takes are written out in this unit
unsigned int sub_0000000140BA0850(char (&szDest)[126]);   // 0x0000000140BA0850
// iblis: differs the records it takes are written out in this unit
unsigned long long sub_0000000140366AB0(char (&szDest)[128], const char* szSource);   // 0x0000000140366AB0
// iblis: differs the records it takes are written out in this unit
unsigned int sub_00000001403D2000(char (&szDest)[128]);   // 0x00000001403D2000
// iblis: differs the records it takes are written out in this unit
namespace blz { D2TimeStrc GetSystemTime(); }   // 0x0000000143794CB0
D2TimeSpecStrc sub_00000001437AA980(D2TimeStrc tTime);   // 0x00000001437AA980
// iblis: differs the records it takes are written out in this unit
D2DurationStrc bcFromSeconds(long long nSeconds);   // 0x000000014057FE30
// iblis: differs the records it takes are written out in this unit
D2DurationStrc bcFromNanoseconds(long long nNanoseconds);   // 0x00000001403478B0
// iblis: differs the records it takes are written out in this unit
long long sub_0000000140396220(D2DurationStrc tDuration);   // 0x0000000140396220
// iblis: differs the records it takes are written out in this unit
D2GameCallback&& sub_0000000140BA1380(D2GameCallback& tCallback);   // 0x0000000140BA1380
void sub_0000000140BA07B0(D2PlatformSessionStrc (&atSessions)[6]);   // 0x0000000140BA07B0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140BA08D0(int (&anValues)[60], const int& nValue);   // 0x0000000140BA08D0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140D99310(D2GameStrc*);   // 0x0000000140D99310
// iblis: differs the records it takes are written out in this unit
void sub_0000000140B9ABF0(unsigned long long, unsigned short);   // 0x0000000140B9ABF0
// iblis: differs the records it takes are written out in this unit
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
D2GlobalInitParams* GetGlobalInitParams();   // 0x00000001403341C0
// iblis: differs the records it takes are written out in this unit
unsigned short GameGetNextId();   // 0x0000000140B9AC60

void sub_0000000140B9ADC0(Object_140B9ADC0*);   // 0x0000000140B9ADC0
void sub_0000000140B9AE70(Object_140B9AE70*);   // 0x0000000140B9AE70
void sub_0000000140C95080(Object_140C95080*);   // 0x0000000140C95080
void sub_0000000140C84BF0(Object_140C84BF0*);   // 0x0000000140C84BF0
void sub_0000000140D866F0(Object_140D866F0*);   // 0x0000000140D866F0
void sub_0000000140D8A2C0(Object_140D8A2C0*);   // 0x0000000140D8A2C0
void GAME_InitMonsterData(Object_140D7DFD0*);   // 0x0000000140D7DFD0
void GAME_InitQuestManager(Object_140D9B510_4*);   // 0x0000000140D9B510
void sub_0000000140DAA750(Object_140DAA750*);   // 0x0000000140DAA750

// 0x0000000140B97060
int GAME_CreateNewEmptyGame(const char* pszName, const char* pszPassword, const char* pszDescription, unsigned int dwFlags, GameVersion eVersion, unsigned char nLevel, unsigned char nMaxPlayers, int nPlatform, const char* pszPlatformSessionId, unsigned long long nHostAccountId, unsigned long long nArg11, unsigned char nArg12, D2GameCallback pfnCallback, unsigned short* pnGameId)
{
    if ((nHostAccountId ? true : false) != ((dwFlags & 0x20000) ? true : false))
        return 0;
    if ((dwFlags & 0xE23800) != dwFlags || eVersion == GameVersion::None)
        return 0;
    if ((dwFlags & 0x3000) > 0x2000)
        return 0;
    if ((dwFlags & 0x800000) && !GetGlobalInitParams()->bB25)
        return 0;
    if (*pszName && (!sub_0000000140C54DF0(pszName, nullptr) || !sub_0000000140B9AF80(pszName)))
        return 0;
    if (!sub_0000000140C54EB0(pszPassword, nullptr))
        return 0;
    if (!sub_0000000140C54F70(pszDescription, nullptr))
        return 0;
    if (D2StringView(pszPlatformSessionId).size() >= sizeof(D2PlatformSessionStrc::szPlatformSession))
        return 0;
    if (nLevel >= 98 && nLevel != 255)
        return 0;
    if (nMaxPlayers != sub_0000000140BA0710(nMaxPlayers, 1, nPlatform == 'Swch' ? 4 : 8))
        return 0;
    (void)((!!(sgptGameDataTbl != nullptr)) || (_wassert(L"sgptGameDataTbl != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 747), 0));
    if (!sgptGameDataTbl)
        return 0;
    unsigned short nGameId = GameGetNextId();
    if (!nGameId)
        return 0;
    unsigned long long hGame = nGameId;
    D2GameStrc& game = *CreateNewGame(sgptGameDataTbl, &hGame);
    game.eventTable = sub_0000000140B965A0(nGameId);
    (void)((!!(game.eventTable.IsSet())) || (_wassert(L"game.eventTable", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 769), 0));
    game.n04 = 1;
    game.nGameId = nGameId;
#undef bcStrCopy
#undef bcCountOf
#define bcStrCopy sub_00000001404853B0
#define bcCountOf sub_0000000140BA0840
#line 774 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp"
    BC_VERIFY(bcStrCopy(game.szGameName, pszName) < bcCountOf(game.szGameName));
    game.nHostAccountId = nHostAccountId;
#undef bcStrCopy
#undef bcCountOf
#define bcStrCopy sub_00000001404853B0
#define bcCountOf sub_0000000140BA0840
#line 777 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp"
    BC_VERIFY(bcStrCopy(game.szGamePass, pszPassword) < bcCountOf(game.szGamePass));
#undef bcStrCopy
#undef bcCountOf
#define bcStrCopy sub_00000001404853E0
#define bcCountOf sub_0000000140BA0850
#line 778 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp"
    BC_VERIFY(bcStrCopy(game.szGameDesc, pszDescription) < bcCountOf(game.szGameDesc));
    game.n102 = 255;
    game.nPlatform = nPlatform;
    game.n160 = nArg11;
    game.n103 = nLevel;
    game.nMaxPlayers = nMaxPlayers;
    game.gameVersion = eVersion;
    game.n128 = game.gameVersion == GameVersion::Classic ? 2 : 101;
    game.nField108 = (dwFlags & 0x200000) ? true : false;
    game.n124 = (dwFlags & 0x400000) ? true : false;
    game.n120 = nArg12;
    D2TimeSpecStrc tNow = sub_00000001437AA980(blz::GetSystemTime());
    D2DurationStrc tSeconds = bcFromSeconds(tNow.nSeconds);
    D2DurationStrc tNanoseconds = bcFromNanoseconds(tNow.nNanoseconds);
    game.nCreated = sub_0000000140396220(tSeconds) + sub_0000000140396220(tNanoseconds);
    game.n144 = 0;
    game.n148 = 0;
    game.n14C = 0;
    game.n150 = 0;
    game.n154 = 0;
    game.n158 = 0;
    game.n16C = 0;
    game.tParts = D2GameParts{};
    game.n1A5E4 = 0;
    game.n1A5F0 = 0;
    game.n1A5F4 = 0;
    game.n1A5F8 = 0;
    game.n1A5FC = 0;
    game.n1A600 = 0;
    game.n1A604 = 0;
    game.n1A608 = 0;
    game.n1A60C = 0;
    if (dwFlags & 0x2000)
        game.nDifficulty = 2;
    else if (dwFlags & 0x1000)
        game.nDifficulty = 1;
    else
        game.nDifficulty = 0;
    game.bInMessage = 0;
    game.pfnCallback = sub_0000000140BA1380(pfnCallback);
    sub_0000000140BA07B0(game.platformSessions);
    game.platformSessions[0].nPlatform = nPlatform;
#undef bcStrCopy
#undef bcCountOf
#define bcStrCopy sub_0000000140366AB0
#define bcCountOf sub_00000001403D2000
#line 873 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp"
    BC_VERIFY(bcStrCopy(game.platformSessions[0].szPlatformSession, pszPlatformSessionId) < bcCountOf(game.platformSessions[0].szPlatformSession));
    sub_0000000140B9ADC0((Object_140B9ADC0 *)&game);
    sub_0000000140B9AE70((Object_140B9AE70 *)&game);
    sub_0000000140C95080((Object_140C95080 *)&game);
    game.dwFlags = dwFlags;
    sub_0000000140C84BF0((Object_140C84BF0 *)&game);
    sub_0000000140D866F0((Object_140D866F0 *)&game);
    sub_0000000140D8A2C0((Object_140D8A2C0 *)&game);
    game.n130 = sub_0000000140D99310(&game);
    GAME_InitMonsterData((Object_140D7DFD0 *)&game);
    GAME_InitQuestManager((Object_140D9B510_4 *)&game);
    sub_0000000140BA08D0(game.an5704, -1);
    game.n57F4 = 0;
    sub_0000000140B9ABF0(hGame, nGameId);
    unsigned long long nNow = TIME_GetNanoseconds();
    game.n5800 = nNow;
    game.n5808 = nNow;
    game.tListA.clear();
    game.tListA.reserve(64);
    game.tListB.reserve(100);
    sub_0000000140DAA750((Object_140DAA750 *)&game);
    *pnGameId = game.nGameId;
    return 1;
}
