#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0xC0];
    void* pQuestEventList;                  // 0xC0
};

// 0x00000001409F4A00
void UnitSetQuestEventList(UNIT* hUnit, void* pQuestEventList)
{
#line 732 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->pQuestEventList = pQuestEventList;
}
