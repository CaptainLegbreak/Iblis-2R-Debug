// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14090DB00;
struct ROOM;
struct UNIT;
struct UNIT
{
    char _unk0x00[0x160];
    UNIT* p160;                             // 0x160
};

void* sub_000000014090D8B0(void*);   // 0x000000014090D8B0
void sub_000000014090DB00(Object_14090DB00*);   // 0x000000014090DB00
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0
int sTestUnitInRoom(UNIT*, ROOM*, int);   // 0x0000000140A81EF0

// 0x0000000140A81570
int sub_0000000140A81570(UNIT* hUnit, ROOM* hRoom, int nArg3)
{
    UNIT* ptUnit = hUnit;
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(ptUnit);
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(hRoom);
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(sTestUnitInRoom(hUnit, hRoom, 1));
    UNIT** pptUnitFirst = (UNIT**)sub_000000014090D8B0(hRoom);
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(pptUnitFirst);
    ptUnit->p160 = *pptUnitFirst;
    *pptUnitFirst = ptUnit;
    sub_0000000140A81DE0(hUnit);
    switch (UnitGetType(hUnit))
    {
    case 0:
        sub_000000014090DB00((Object_14090DB00*)hRoom);
        break;
    case 1:
        if (StatsGetAlignment(hUnit) == 2)
            sub_000000014090DB00((Object_14090DB00*)hRoom);
    }
    return 1;
}
