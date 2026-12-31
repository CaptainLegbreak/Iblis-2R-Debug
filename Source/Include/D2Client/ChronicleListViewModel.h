#pragma once
// What the chronicle's lists show: the model behind ChronicleBaseListPanel. ChronicleListViewModel is the name of its file; the names of the
// entries and filters are ours, as are most members'.
#include "blz/vector.h"
#include "blz/string.h"
#include "D2Common/ChronicleTables.h"

// Four bytes, a time; its library isn't written yet.
struct ChronicleTime
{
    ChronicleTime(const void* pValue);              // 0x0000000140A5FCF0
    // iblis: differs one body for every value of four bytes
    ChronicleTime(const ChronicleTime& tOther);     // 0x0000000140A5FCF0
    // iblis: differs one body for every value of four bytes
    int n00;                                // 0x00
};
// The item's picture.
struct ChronicleImage
{
    ChronicleImage();                               // 0x000000014052EE80
    ChronicleImage(const ChronicleImage& tOther);   // 0x000000014052EE20
    ChronicleImage(ChronicleImage&& tOther);        // 0x000000014052EDD0
    ~ChronicleImage();                              // 0x0000000140366EE0
    ChronicleImage& operator=(ChronicleImage&& tOther);   // 0x0000000140FA5040

    long long _unk0x00[23];
};
struct ChronicleShift
{
    ChronicleShift();                               // 0x000000014040DD50

    int an00[41];                           // 0x00
};
struct ChronicleProperty { char aData[0x10]; };

extern char g_00000001489D7698[];   // 0x00000001489D7698

struct ChronicleListEntry
{
    unsigned char nKind;                    // 0x00  0 a set's item, 1 a unique, 2 a rune word
    unsigned short nRow = 0;                // 0x02
    int nItemId = 0;                        // 0x04
    short n08 = 0;                          // 0x08
    ChronicleProperty* ptProperties = nullptr;        // 0x10
    ChronicleProperty* ptPartialProperties = nullptr; // 0x18
    unsigned long long nProperties = 0;     // 0x20
    unsigned long long nPartialProperties = 0;              // 0x28
    short nNameStr = 0;                     // 0x30
    short n32 = 0;                          // 0x32
    unsigned char nSet = 0;                 // 0x34
    unsigned char n35 = 0;                  // 0x35
    unsigned int anRunes[6] = {};           // 0x38
    blz::string szDescription;              // 0x50
    ChronicleTime tFound = ChronicleTime(g_00000001489D7698);  // 0x78
    ChronicleImage tImage;                  // 0x80
    ChronicleShift t138;                    // 0x138
    int nType = 2;                          // 0x1DC
    unsigned char bFound = 0;               // 0x1E0
    unsigned char bCollapsed = 0;           // 0x1E1
    unsigned char n1E2 = 0;                 // 0x1E2
};
static_assert(sizeof(ChronicleListEntry) == 0x1E8, "ChronicleListEntry");

struct ChronicleListFilter
{
    unsigned char nKind;                    // 0x00
    int nIndent = 2;                        // 0x04
    unsigned short nRow;                    // 0x08
    bool bCollapsed = false;                // 0x0A
    bool bSelected = false;                 // 0x0B
    blz::string szName;                     // 0x10
};
static_assert(sizeof(ChronicleListFilter) == 0x38, "ChronicleListFilter");

// Two hash sets, an optional number and what the player searches for. Their libraries aren't written yet.
struct ChronicleSets_143EEC940
{
    ChronicleSets_143EEC940();                      // 0x0000000143EEC940
    ~ChronicleSets_143EEC940();                     // 0x00000001419A4210
    void* _unk0x00[5];
};
struct ChronicleRows_143EEC980
{
    ChronicleRows_143EEC980();                      // 0x0000000143EEC980
    ~ChronicleRows_143EEC980();                     // 0x0000000143EED290
    void* _unk0x00[5];
};
struct ChronicleRow_143D3DD70
{
    ChronicleRow_143D3DD70();                       // 0x0000000143D3DD70
    ~ChronicleRow_143D3DD70();                      // 0x0000000143C7BE80
    unsigned short nRow;                    // 0x00
    bool bHasRow;                           // 0x02
};
struct ChronicleSearch_143EECB70
{
    ChronicleSearch_143EECB70();                    // 0x0000000143EECB70
    ~ChronicleSearch_143EECB70();                   // 0x0000000143EED310

    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    void* n08[5];                           // 0x08
    int nFound;                             // 0x30
};
// An entry or nothing: an optional; its library isn't written yet.
struct ChronicleMaybeEntry
{
    ChronicleMaybeEntry(unsigned char nNone);                   // 0x0000000143FA3930
    ChronicleMaybeEntry(ChronicleListEntry&& tEntry);           // 0x0000000143FA38C0
    ChronicleMaybeEntry(const ChronicleMaybeEntry& tOther);
    ~ChronicleMaybeEntry();                                     // 0x0000000143FA4260
    bool has_value() const;                                     // 0x0000000143FA4CF0
    ChronicleListEntry* operator->();                           // 0x0000000143FA4D10
    ChronicleListEntry& operator*();                            // 0x0000000143FA4DD0

    char aEntry[0x1E8];                     // 0x00
    bool bHasEntry;                         // 0x1E8
    char _unk0x1E9[0x7];
};

struct ChronicleListViewModel
{
    void sub_0000000143F9B770();                    // 0x0000000143F9B770
    void sub_0000000143F9DD40(ChronicleListEntry* ptEntry);   // 0x0000000143F9DD40
    blz::string sub_0000000143F9BA70(int nArg3);   // 0x0000000143F9BA70
    // iblis: differs it hands the text back by value
    ChronicleMaybeEntry sub_0000000143F9CB50(D2SetsTxt* ptSet, int* pnSet);   // 0x0000000143F9CB50
    // iblis: differs it hands the entry back by value
    ChronicleMaybeEntry sub_0000000143F9CD40(D2SetItemsTxt* ptSetItem, int nSet);   // 0x0000000143F9CD40
    // iblis: differs it hands the entry back by value

    blz::vector<ChronicleListEntry> m_entries;      // 0x00
    blz::vector<ChronicleListFilter> m_filters;     // 0x18
    ChronicleSets_143EEC940 m_collapsedSets;        // 0x30
    ChronicleRows_143EEC980 m_collapsedFilters;     // 0x58
    ChronicleRow_143D3DD70 m_filter;                // 0x80
    unsigned short m_foundCount = 0;                // 0x84
    unsigned short m_totalCount = 0;                // 0x86
    short m_undiscoveredStr = 0;                    // 0x88
    unsigned char m_kind = 1;                       // 0x8A
    void* m_chronData = nullptr;                    // 0x90
    ChronicleSearch_143EECB70 m_search;             // 0x98
    unsigned char nD0 = 0;                          // 0xD0
};

blz::vector<ChronicleListFilter>* sub_0000000143F9BA20(void* pThis);   // 0x0000000143F9BA20
void sub_0000000143F9D560(ChronicleListViewModel* pArg1, blz::vector<ChronicleListEntry>* pArg2);   // 0x0000000143F9D560
// iblis: differs the vector's own type
void sub_0000000143F9DAC0(ChronicleListViewModel* pArg1);   // 0x0000000143F9DAC0
// iblis: differs it hands nothing back
ChronicleImage sub_0000000140405A10(UNIT* hUnit);   // 0x0000000140405A10
// iblis: differs it hands the picture back by value
blz::vector<ChronicleListEntry>* sub_0000000143F9B9D0(void* pThis);   // 0x0000000143F9B9D0
// iblis: differs the vector's own type
