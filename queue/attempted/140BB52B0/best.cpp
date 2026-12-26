// A test command: makes a level a terror zone, or an ordinary one again when it is one already. The numbers that follow the level replace those of the zone's own settings.
struct UNIT;
// iblis: std:c++17
#include <string.h>
#include <initializer_list>
enum class GameVersion : unsigned char;
struct D2ZoneGroupStrc;
struct D2ZoneConfigStrc
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct D2CheatIdStrc
{
    char ab00[0xA0];                        // 0x00

    D2CheatIdStrc(const char* szName);   // 0x0000000140366B60
};
struct D2ZoneResultStrc
{
    int n00;                                // 0x00
    void* p08;                              // 0x08

    ~D2ZoneResultStrc();   // 0x0000000140386F30
};
struct D2OptionalZone
{
    char ab00[8];                           // 0x00

    bool has_value() const;   // 0x0000000140BC4500
    void operator=(D2ZoneResultStrc&& tZone);   // 0x0000000140BA3300
    D2ZoneResultStrc& value();   // 0x0000000140BC4C00
};
struct D2LevelAllocator
{
    char n00;                               // 0x00

    D2LevelAllocator();   // 0x0000000140A18E30
};
struct D2ZoneLevelStrc { int n; };
struct D2LevelVector
{
    void* ap00[8];                          // 0x00

    D2LevelVector(std::initializer_list<D2ZoneLevelStrc> tList, const D2LevelAllocator& tAllocator = D2LevelAllocator());   // 0x0000000140BC1360
    ~D2LevelVector();   // 0x0000000140386C60
};
struct D2ZoneLevels
{
    void* ap00[8];                          // 0x00

    D2ZoneLevels();   // 0x0000000140A194A0
    D2ZoneLevels& operator=(const D2LevelVector& tLevels);   // 0x0000000140A1B430
};
struct D2ZoneModStrc
{
    int n00;                                // 0x00
    int an04[2];                            // 0x04
    int n0C;                                // 0x0C
};
struct D2ZoneMods
{
    char ab00[0x60];                        // 0x00

    D2ZoneModStrc& emplace_back();   // 0x0000000140A16A80
};
struct D2ZoneTierStrc
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    D2ZoneMods tMods;                       // 0x28
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};
struct D2ZoneTiers
{
    void* ap00[0xD3];                       // 0x00

    D2ZoneTiers();   // 0x0000000140A19250
    D2ZoneTierStrc& emplace_back();   // 0x0000000140A16B70
};
struct D2ZoneStrc
{
    int n00 = 1;                            // 0x00
    int n04 = 1;                            // 0x04
    int n08 = 0;                            // 0x08
    int n0C = 1;                            // 0x0C
    int n10 = 0;                            // 0x10
    float f14 = 0.0f;                       // 0x14
    float f18 = 0.0f;                       // 0x18
    D2ZoneLevels tLevels;                   // 0x20
    D2ZoneTiers tTiers;                     // 0x60
    int n6F8 = 0;                           // 0x6F8

    ~D2ZoneStrc();   // 0x0000000140387680
};
struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char nDifficulty;              // 0x104
    char _unk0x105[0x1];
    GameVersion gameVersion;                // 0x106
    char _unk0x107[0x1A4D1];
    D2OptionalZone tZone;                   // 0x1A5D8
};
void sub_0000000140BC19F0(D2ZoneStrc*, D2ZoneConfigStrc*);   // 0x0000000140BC19F0
template <int N> void sub_0000000140BC0420(char (&szTo)[N], const char* szFrom, unsigned long long nChars);   // 0x0000000140BC0420

int sub_0000000143A6B4B0(const char*);   // 0x0000000143A6B4B0
int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
bool GameLevelIsDesecrated(D2GameStrc*, int);   // 0x0000000140C8F820
D2ZoneGroupStrc* sub_0000000140A0DEF0(unsigned char, int);   // 0x0000000140A0DEF0
D2ZoneConfigStrc* sub_0000000140A0D9D0(D2ZoneGroupStrc*, unsigned char, int);   // 0x0000000140A0D9D0
D2ZoneResultStrc sub_0000000140A0D740(unsigned char, int, void*);   // 0x0000000140A0D740
void* sub_0000000140BA5230(D2GameStrc*);   // 0x0000000140BA5230
int sub_0000000140A0D700(unsigned char, int);   // 0x0000000140A0D700
void sub_0000000140C903A0(D2GameStrc*);   // 0x0000000140C903A0
bool sub_0000000140C8F930(D2GameStrc*, unsigned char, const D2CheatIdStrc&, int, int, const D2ZoneStrc&);   // 0x0000000140C8F930
bool sub_0000000140C8FED0(D2GameStrc*, int);   // 0x0000000140C8FED0
void sub_0000000140CCBC20(D2GameStrc*);   // 0x0000000140CCBC20

// 0x0000000140BB52B0
int sub_0000000140BB52B0_ToggleTerrorZone(D2GameStrc* ptGame, UNIT* hPlayer, const char* szArgs)
{
    static D2CheatIdStrc tCheat("DebugCheat");
    unsigned long long nLength = strlen(szArgs);
    if (nLength >= 78)
        nLength = 78;
    char szCopy[80];
    sub_0000000140BC0420(szCopy, szArgs, nLength + 1);
    szCopy[nLength + 1] = 0;
    char* szWord = strtok(szCopy, " =,");
    if (!szWord)
        return 0;
    int nLevel = szWord ? sub_0000000143A6B4B0(szWord) : 0;
    szWord = strtok(nullptr, " =,");
    int nArg08 = szWord ? sub_0000000143A6B4B0(szWord) : -1;
    szWord = strtok(nullptr, " =,");
    int nArg10 = szWord ? sub_0000000143A6B4B0(szWord) : -1;
    szWord = strtok(nullptr, " =,");
    int nArg0C = szWord ? sub_0000000143A6B4B0(szWord) : -1;
    szWord = strtok(nullptr, " =,");
    int nArg00 = szWord ? sub_0000000143A6B4B0(szWord) : -1;
    szWord = strtok(nullptr, " =,");
    int nArg04 = szWord ? sub_0000000143A6B4B0(szWord) : -1;
    szWord = strtok(nullptr, " =,");
    int nSeconds = szWord ? sub_0000000143A6B4B0(szWord) : 0;
    if ((GameVersion)ptGame->gameVersion == (GameVersion)1 && nLevel >= 109)
        return 0;
    if (nLevel < DataTablesGetNumLevels((unsigned char)ptGame->gameVersion) && nLevel > 0)
    {
        bool bDone = false;
        if (!GameLevelIsDesecrated(ptGame, nLevel))
        {
            D2ZoneStrc tZone{};
            D2ZoneGroupStrc* ptGroup = sub_0000000140A0DEF0((unsigned char)ptGame->gameVersion, nLevel);
            if (ptGroup)
            {
                D2ZoneConfigStrc* ptConfig = sub_0000000140A0D9D0(ptGroup, (unsigned char)ptGame->gameVersion, ptGame->nDifficulty);
                if (!ptGame->tZone.has_value())
                    ptGame->tZone = sub_0000000140A0D740((unsigned char)ptGame->gameVersion, ptGame->nDifficulty, sub_0000000140BA5230(ptGame));
                D2ZoneStrc* ptZone = &tZone;
                sub_0000000140BC19F0(ptZone, ptConfig);
                tZone.n08 = nArg08 < 0 ? ptConfig->n08 : nArg08;
                tZone.n10 = nArg10 < 0 ? ptConfig->n10 : nArg10;
                tZone.n0C = nArg0C < 0 ? ptConfig->n0C : nArg0C;
                tZone.n00 = nArg00 < 0 ? ptConfig->n00 : nArg00;
                tZone.n04 = nArg04 < 0 ? ptConfig->n04 : nArg04;
                tZone.n6F8 = ptGame->tZone.value().n00;
            }
            else
            {
                const int anA[3] = { 2, 2, 2 };
                tZone.n08 = nArg08 < 0 ? anA[ptGame->nDifficulty] : nArg08;
                const int anB[3] = { 25, 25, 25 };
                tZone.n10 = nArg10 < 0 ? anB[ptGame->nDifficulty] : nArg10;
                const int anC[3] = { 1, 1, 1 };
                tZone.n0C = nArg0C < 0 ? anC[ptGame->nDifficulty] : nArg0C;
                const int anD[3] = { 3, 40, 70 };
                tZone.n00 = nArg00 < 0 ? anD[ptGame->nDifficulty] : nArg00;
                const int anE[3] = { 45, 71, 96 };
                tZone.n04 = nArg04 < 0 ? anE[ptGame->nDifficulty] : nArg04;
                const float afL[3] = { 25.0f, 25.0f, 25.0f };
                tZone.f14 = afL[ptGame->nDifficulty];
                const float afF[3] = { 5.0f, 5.0f, 5.0f };
                tZone.f18 = afF[ptGame->nDifficulty];
                D2LevelVector tLevels({ D2ZoneLevelStrc{30}, D2ZoneLevelStrc{50}, D2ZoneLevelStrc{0} });
                tZone.tLevels = tLevels;
                const int anH[3] = { 6, 6, 6 };
                tZone.n6F8 = anH[ptGame->nDifficulty];
                int nTiers = sub_0000000140A0D700((unsigned char)ptGame->gameVersion, ptGame->nDifficulty);
                for (int i = 1; i <= nTiers; i++)
                {
                    D2ZoneTierStrc& tTier = tZone.tTiers.emplace_back();
                    const int anI[3] = { 100, 100, 100 };
                    tTier.n00 = anI[ptGame->nDifficulty] * i;
                    const int anJ[3] = { 10, 10, 10 };
                    tTier.n04 = anJ[ptGame->nDifficulty] * i;
                    const int anK[3] = { 3, 3, 3 };
                    tTier.n08 = anK[ptGame->nDifficulty] * i;
                    const int anL[3] = { 50, 50, 50 };
                    tTier.n0C = anL[ptGame->nDifficulty] * i;
                    const int anM[3] = { 5, 5, 5 };
                    tTier.n10 = anM[ptGame->nDifficulty] * i;
                    tTier.n88 = ptGame->nDifficulty + 1;
                    tTier.n8C = ptGame->nDifficulty + 1;
                    tTier.n18 = 0;
                    tTier.n1C = i;
                    tTier.n20 = i;
                    D2ZoneModStrc& tMod = tTier.tMods.emplace_back();
                    tMod.n00 = 1;
                    tMod.n0C = 1;
                }
            }
            sub_0000000140C903A0(ptGame);
            bDone = sub_0000000140C8F930(ptGame, 2, tCheat, nLevel, nSeconds, tZone);
        }
        else
        {
            bDone = sub_0000000140C8FED0(ptGame, nLevel);
            sub_0000000140C903A0(ptGame);
        }
        sub_0000000140CCBC20(ptGame);
        return bDone;
    }
    return 0;
}
