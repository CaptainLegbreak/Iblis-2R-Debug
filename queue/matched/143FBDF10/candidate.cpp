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
struct Object_143FBDF10;
struct UNIT;
struct Object_143FBDF10
{
    int sub_0000000143FBDF10();
    char _unk0x00[0x4];
    int m_maxValueStat;                     // 0x04
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
int sub_0000000143FBDF90(void*, void*);   // 0x0000000143FBDF90
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143FBDF10
int Object_143FBDF10::sub_0000000143FBDF10()
{
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InterpolatedStat.cpp"
    D2_ASSERT_MESSAGE(m_maxValueStat != STATS_NONE, "Must call Initialize() before using");
    if (UnitGetControl(sub_0000000140367E00()))
    {
        void* pLocal1 = (void*)TIME_GetNanoseconds();
        return sub_0000000143FBDF90(this, pLocal1);
    }
    else
        return 0;
}
