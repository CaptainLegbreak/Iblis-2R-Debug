// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
};
struct D2CoordStrc;
struct D2GameStrc;
struct UNIT;
struct Object_1409F7650_1;
struct ROOM;
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct Object_1409F7650_1
{
    void* _unk0x00[2];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* DataTablesGetItemStatsByCode(unsigned char, int, void*);   // 0x000000014095E090
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
UNIT* sub_0000000140C05420(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
void* sub_0000000140C07050(void*, int, void*, int, int, int, int, int, int, int, int);   // 0x0000000140C07050
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140C099D0(void*, void*, void*, void*, int, int);   // 0x0000000140C099D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C0A810
void sub_0000000140C0A810(D2GameStrc* pArg1, UNIT* hPlayer)
{
#line 3674 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(hPlayer && UnitGetType(hPlayer) == UNIT_PLAYER);
    if (!hPlayer || UnitGetType(hPlayer))
        return;
    int nLocal1;
    void* ptItem = DataTablesGetItemStatsByCode(pArg1->gameVersion, 0x20726165, &nLocal1);
#line 3681 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItem);
    if (!ptItem)
        return;
    Object_1409F7650_1 tLocal2;
    UNITS_GetCoords((UNIT*)hPlayer, &tLocal2);
    D2CoordStrc tLocal3;
    UNIT* pLocal4 = sub_0000000140C05420(pArg1, UnitGetRoom(hPlayer), (D2CoordStrc*)(&tLocal2), &tLocal3, 1);
    if (!pLocal4)
        return;
    int nLocal5 = StatsGetCurrentStat(hPlayer, 12, 0);
    int nLocal6 = nLocal1;
    void* pLocal7 = sub_0000000140C07050(hPlayer, nLocal6, pArg1, 4, 2, 1, 1, nLocal5, 0, 0, 0);
    if (!pLocal7)
        return;
    sub_0000000140C099D0(pArg1, nullptr, pLocal7, pLocal4, tLocal3.nX, tLocal3.nY);
}
