// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
struct UNIT;
struct UNIT
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
};

void sub_00000001403A8B00(void*, void*);   // 0x00000001403A8B00
void* sub_00000001403A91E0(void*);   // 0x00000001403A91E0
int StatsUnitIsDisguised(void*);   // 0x00000001409D3290
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x00000001409F9A70
void sub_00000001409F9A70(UNIT* hUnit, int nRate)
{
    UNIT* pLocal1 = hUnit;
#line 4036 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_MISSILE || StatsUnitIsDisguised(hUnit));
#line 4037 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(nRate >= 0 && nRate <= 32767);
    pLocal1->n68 = (short)((nRate > 0 ? nRate : 0) < 0x7FFF ? nRate > 0 ? nRate : 0 : 0x7FFF);
    void* pLocal2 = sub_00000001403A91E0(sub_0000000140A2E750());
    UNIT* pLocal3 = hUnit;
    sub_00000001403A8B00(pLocal2, &pLocal3);
}
