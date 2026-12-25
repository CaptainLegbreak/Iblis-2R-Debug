// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001409E2D30(D2AssertSite*, const char*, ...);   // 0x00000001409E2D30
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001409E2D30(&site, message); }() && (__debugbreak(), 0))))

enum
{
    STATS_NONE = -1,
};
struct Object_143FBDE80;
struct UNIT;
struct Object_143FBDE80
{
    int sub_0000000143FBDE80();
    char _unk0x00[0x4];
    int m_maxValueStat;                     // 0x04
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes

// 0x0000000143FBDE80
int Object_143FBDE80::sub_0000000143FBDE80()
{
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InterpolatedStat.cpp"
    D2_ASSERT_MESSAGE(m_maxValueStat != STATS_NONE, "Must call Initialize() before using");
    if (UnitGetControl(sub_0000000140367E00()))
    {
        int nLocal1 = this->m_maxValueStat;
        UNIT* pLocal2 = UnitGetControl(sub_0000000140367E00());
        return StatsGetCurrentStat(pLocal2, nLocal1, 0);
    }
    else
        return 0;
}
