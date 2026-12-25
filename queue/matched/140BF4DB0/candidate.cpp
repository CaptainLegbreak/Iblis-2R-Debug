// The cast id a stat list carries, else the given one.
#include "D2Assert.h"

struct D2StatListStrc;

int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0

// 0x0000000140BF4DB0
int sub_0000000140BF4DB0(unsigned char nVersion, void* hStatList, int nCastId)
{
    if (!hStatList)
        return nCastId;
    int nListSkillCastId = STATLIST_GetStatValue(nVersion, (D2StatListStrc*)hStatList, 202, 0);
    if (nListSkillCastId)
    {
#line 5910 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2_ASSERT(nListSkillCastId != 0xFFFFFFFFU);
        return nListSkillCastId;
    }
    return nCastId;
}
