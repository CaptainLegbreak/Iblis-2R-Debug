// Puts one of the objects 574 to 579 into a room, with one of the shapes it may have.
#include "D2Assert.h"

struct D2SeedStrc;
struct ROOM;
struct UNIT;
// iblis: std:c++17
#include <initializer_list>
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2TombStrc
{
    int nObjectId;                          // 0x00
    int nFirstShape;                        // 0x04
    int nLastShape;                         // 0x08
};
struct D2TombEntryStrc
{
    int nId;                                // 0x00
    D2TombStrc tTomb;                       // 0x04

    D2TombEntryStrc(int&& nTombId, D2TombStrc&& tValue);   // 0x0000000140D97020
};
struct D2TombAllocatorStrc
{
    D2TombAllocatorStrc();   // 0x0000000140D97570
};
struct D2TombHashStrc
{
};
struct D2TombEqualStrc
{
};
struct D2TombMapStrc
{
    unsigned long long an00[5];             // 0x00

    D2TombMapStrc(std::initializer_list<D2TombEntryStrc> tEntries, unsigned long long nBuckets = 8, const D2TombHashStrc& tHash = D2TombHashStrc(), const D2TombEqualStrc& tEqual = D2TombEqualStrc(), const D2TombAllocatorStrc& tAllocator = D2TombAllocatorStrc());   // 0x0000000140D97760
    ~D2TombMapStrc();   // 0x0000000140D97820
    const D2TombStrc& At(const int& nId) const;   // 0x0000000140D97840
};

UNIT* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, ROOM*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the records it takes are written out in this unit
int sub_0000000140491100(D2SeedStrc*, int);   // 0x0000000140491100
// iblis: differs the records it takes are written out in this unit
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
void sub_00000001409FC8D0(UNIT*, void*);   // 0x00000001409FC8D0
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140A828D0(unsigned char, int);   // 0x0000000140A828D0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140D930D0
UNIT* OBJECTS_SpawnTomb(D2GameStrc* ptGame, ROOM* hRoom, int nId, int nX, int nY, int nParam)
{
    if (nId >= 574 && nId <= 579)
    {
        static const D2TombMapStrc g_tTombs({ { 574, { 136, 2, 6 } }, { 575, { 136, 7, 7 } }, { 576, { 136, 8, 11 } }, { 577, { 136, 12, 12 } }, { 578, { 136, 1, 5 } }, { 579, { 136, 14, 14 } } });   // 0x0000000149EAA318
        const D2TombStrc& tTomb = g_tTombs.At(nId);
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
        D2_ASSERT(hRoom);
        UNIT* hTomb = sub_0000000140C98E50(2, tTomb.nObjectId, nX, nY, ptGame, hRoom, 1, nParam, 0, nullptr);
        int nShape = sub_0000000140491100(UNITS_GetSeed(hTomb), tTomb.nLastShape - tTomb.nFirstShape) + tTomb.nFirstShape;
        if (nShape == 5 || nShape == 4)
            nShape = 2;
        UnitSetObjectInteractType(hTomb, nShape);
        sub_00000001409FC8D0(hTomb, sub_0000000140A828D0(ptGame->gameVersion, nShape));
        return hTomb;
    }
    return nullptr;
}
