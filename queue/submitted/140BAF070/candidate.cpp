// Reads the numbers a tester gives to a target dummy, "name:value;name:value", and leaves out the three words that say which dummy.
// iblis: std:c++17
struct D2StringStrc;
struct D2StringViewStrc
{
    const char* szText;                     // 0x00
    unsigned long long nLength;             // 0x08

    D2StringViewStrc(const char* szText);   // 0x0000000140384160
    D2StringViewStrc(const D2StringViewStrc& sOther);
};
struct D2StringStrc
{
    char ab00[0x28];                        // 0x00

    D2StringStrc(const D2StringStrc& sOther);   // 0x0000000140339790
    D2StringViewStrc sub_00000001403C03E0() const;   // 0x00000001403C03E0
    const char* c_str() const;   // 0x000000014033DC20
};
struct D2StringsStrc
{
    void* ap00[3];                          // 0x00

    ~D2StringsStrc();   // 0x0000000140335530
    D2StringStrc* begin();   // 0x00000001403B7FC0
    D2StringStrc* end();   // 0x00000001403B7FE0
    D2StringStrc& operator[](unsigned long long nIndex);   // 0x00000001403C02D0
};
struct D2StatPairStrc
{
    int nStat;                              // 0x00
    int nValue;                             // 0x04

    D2StatPairStrc(const int& nStat, const int& nValue);   // 0x0000000140BC0C70
};
struct D2StatPairsStrc
{
    void* p00;                              // 0x00

    void sub_0000000140BC45E0(D2StatPairStrc&& tPair);   // 0x0000000140BC45E0
};
D2StringsStrc sub_00000001419F4D40(D2StringViewStrc sText, char cSeparator, bool bTrim);   // 0x00000001419F4D40
// iblis: differs the records it takes are written out in this unit
bool operator==(const D2StringStrc& sText, const char* szText);   // 0x00000001403BD260
// iblis: differs the records it takes are written out in this unit
int sub_0000000140BAF390(void* pStats, D2StringStrc sName);   // 0x0000000140BAF390
// iblis: differs the records it takes are written out in this unit
int sub_000000014376F3C0(const D2StringStrc& sText, char** pszEnd, int nBase);   // 0x000000014376F3C0
// iblis: differs the records it takes are written out in this unit
void sub_00000001403B8B90(const char* szFormat, ...);   // 0x00000001403B8B90
// iblis: differs the records it takes are written out in this unit



// 0x0000000140BAF070
void sub_0000000140BAF070_ParseDummyStats(void* pStats, const char* szArgs, D2StatPairsStrc* ptPairs)
{
    D2StringsStrc tArgs = sub_00000001419F4D40(szArgs, ';', true);
    for (D2StringStrc& sArg : tArgs)
    {
        D2StringsStrc tParts = sub_00000001419F4D40(sArg.sub_00000001403C03E0(), ':', true);
        if (tParts[0] == "numdummies" || tParts[0] == "idmonster" || tParts[0] == "dummyai")
            continue;
        int nStat = sub_0000000140BAF390(pStats, tParts[0]);
        if (nStat != -1)
        {
            int nValue = sub_000000014376F3C0(tParts[1], nullptr, 10);
            ptPairs->sub_0000000140BC45E0(D2StatPairStrc(nStat, nValue));
        }
        else
            sub_00000001403B8B90("Target Dummies invalid stat: %s", tParts[0].c_str());
    }
}
