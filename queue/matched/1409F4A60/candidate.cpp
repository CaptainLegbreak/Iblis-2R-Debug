#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0xC0];
    void* pQuestEventList;                  // 0xC0
};

// 0x00000001409F4A60
void* UnitGetQuestEventList(UNIT* hUnit)
{
#line 723 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->pQuestEventList;
}
