// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140CE8BE0;
struct Object_140CE8BE0_1;
struct Object_140CE8BE0_2;
struct UNIT;
struct Object_140CE8BE0_2
{
    void* _unk0x00[3];
};
struct Object_140CE8BE0_1
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_140CE8BE0
{
    char _unk0x00[0x1];
    unsigned int n01;                       // 0x01
    unsigned int n05;                       // 0x05
    char _unk0x09[0x7];
};
#pragma pack(pop)

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140BE2220(void*, void*, int, unsigned int);   // 0x0000000140BE2220
void* sub_0000000140D01240(void*, void*, void*, void*);   // 0x0000000140D01240
void* sub_0000000140D07B80(void*, void*, void*, void*);   // 0x0000000140D07B80
int sub_0000000140D254B0(void*);   // 0x0000000140D254B0
int sub_0000000140D5EA30(void*);   // 0x0000000140D5EA30

// 0x0000000140CE8BE0
int sub_0000000140CE8BE0(void* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
#line 6957 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 9, "sizeof(cmd) == len");
    Object_140CE8BE0 tLocal1;
    memcpy(&tLocal1, pArg3, nArg4);
    if (StatsGetCurrentStat(pArg2, 14, 0) != tLocal1.n01)
    {
        Object_140CE8BE0_1 tLocal2;
        return sub_0000000140D254B0(sub_0000000140D01240(&tLocal2, &pArg1, &pArg2, &tLocal1));
    }
    if (tLocal1.n05 > tLocal1.n01 || tLocal1.n05 > 0x7FFFFFFF || tLocal1.n05 == 0)
    {
        Object_140CE8BE0_2 tLocal3;
        return sub_0000000140D5EA30(sub_0000000140D07B80(&tLocal3, &pArg1, &pArg2, &tLocal1));
    }
#line 6965 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT(StatsGetCurrentStat(pArg2, 14, 0) >= 0, "StatsGetCurrentStat(player, STATS_GOLD) >= 0");
    int nLocal4 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1B36);
    UNIT* pLocal5 = pArg2;
    void* pLocal6 = pArg1;
    int success = sub_0000000140BE2220(pLocal6, pLocal5, nLocal4, tLocal1.n05);
#line 6967 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(success);
    return 0;
}
