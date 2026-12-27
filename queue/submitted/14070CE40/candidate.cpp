// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListStrc;
struct D2UnitStrc;
struct Object_14070CE40;
struct UNIT;
struct Object_14070CE40
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void sub_000000014039B6C0(void*, unsigned char, unsigned char);   // 0x000000014039B6C0
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs this caller does not show the class behind the pointer
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014070CE40
void* sub_000000014070CE40(UNIT* hUnit, D2StatListStrc* pArg2, int nArg3, int nArg4, int nArg5, unsigned short nArg6)
{
#line 1534 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return nullptr;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hUnit);
    int nLocal2 = 0;
    switch (nArg4)
    {
    case 172:
        nLocal2 = 4;
    }
    if (!pArg2)
    {
        pArg2 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nArg3);
        if (!pArg2)
        {
            int nLocal3 = UnitGetIdEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 0x612);
            int nLocal4 = UnitGetType(hUnit);
            pArg2 = (D2StatListStrc*)sub_0000000140914660(0, 0, nLocal4, nLocal3);
            sub_0000000140914A40((D2StatListStrc*)pArg2, nArg3);
            sub_0000000140911120(hUnit, pArg2, 1);
        }
        else
            nLocal2 = STATLIST_GetStatValue(nLocal1, pArg2, nArg4, nArg6);
    }
    StatListSetStat(nLocal1, pArg2, nArg4, nArg5, nArg6);
    switch (nArg4)
    {
    case 172:
        sub_000000014039B6C0(hUnit, (unsigned char)nLocal2, *(unsigned char*)&nArg5);
    }
    Object_14070CE40* pLocal5 = (Object_14070CE40*)DataTablesGetItemStatCost(nLocal1, nArg4);
    if (pLocal5 && pLocal5->an04[1] & gdwBitMasks[0])
        UnitUpdateAnimRateAndVel(hUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 0x628);
    return pArg2;
}
