// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014074A950(D2AssertSite*, const char*, ...);   // 0x000000014074A950
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014074A950(&site, message); }() && (__debugbreak(), 0))))

enum
{
    STATS_NONE = -1,
};
struct Object_143FBDB10;
struct Object_143FBDB10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x28];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
};

void sub_0000000143FBDBC0(void*);   // 0x0000000143FBDBC0

// 0x0000000143FBDB10
void sub_0000000143FBDB10(Object_143FBDB10* pArg1, int valueStat, int maxValueStat, void* pArg4, void* pArg5, unsigned char nArg6)
{
#line 9 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InterpolatedStat.cpp"
    D2_ASSERT_MESSAGE(valueStat != STATS_NONE && maxValueStat != STATS_NONE, "Must provide real stats");
    pArg1->n00 = valueStat;
    pArg1->n04 = maxValueStat;
    pArg1->p30 = pArg4;
    pArg1->p38 = pArg5;
    pArg1->n40 = nArg6;
    sub_0000000143FBDBC0(pArg1);
}
