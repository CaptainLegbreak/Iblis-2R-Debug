// Source/D2Client/UI/Widgets/InterpolatedStat.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 5 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014074A950(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409E2D30(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143FBDB10;
struct Object_143FBDBC0;
struct Object_143FBDBC0_1;
struct Object_143FBDDA0;
struct Object_143FBDDA0_1;
struct Object_143FBDDF0;
struct Object_143FBDF90;

enum
{
    STATS_NONE = -1,
};

struct Object_143FBDB10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x28];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
};
struct Object_143FBDBC0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    long long n30;                      // 0x30
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
};
struct Object_143FBDBC0_1
{
    void* _unk0x00[1];
};
struct Object_143FBDDA0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};
struct Object_143FBDDA0_1
{
    long long _unk0x00[1];
};
struct Object_143FBDDF0
{
    int n00;                            // 0x00
};
struct Object_143FBDF90
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
};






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
    sub_0000000143FBDBC0((Object_143FBDBC0*)pArg1);
}

// 0x0000000143FBDBC0
void sub_0000000143FBDBC0(Object_143FBDBC0* pArg1)
{
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InterpolatedStat.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->n00 != -1 && pArg1->n04 != -1, "m_valueStat != STATS_NONE && m_maxValueStat != STATS_NONE", "Must call Initialize() before using");
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    if (!UnitGetControl(UnitGetControlIndex()))
    {
        sub_0000000143FBDDA0((Object_143FBDDA0*)pArg1, pLocal1, 0);
        return;
    }
    else
    {
        if (pArg1->p08 != UnitGetControl(UnitGetControlIndex()))
        {
            pArg1->p08 = UnitGetControl(UnitGetControlIndex());
            sub_0000000143FBDDA0((Object_143FBDDA0*)pArg1, pLocal1, sub_0000000143FBDDF0((Object_143FBDDF0*)pArg1));
            return;
        }
    }
    int nLocal2 = sub_0000000143FBDDF0((Object_143FBDDF0*)pArg1);
    int nLocal3 = sub_0000000143FBDE80(pArg1);
    if (!nLocal3)
    {
        return;
    }
    if (!pArg1->n40 && nLocal2 < pArg1->n20)
    {
        sub_0000000143FBDDA0((Object_143FBDDA0*)pArg1, pLocal1, nLocal2);
        return;
    }
    if (pArg1->n20 != nLocal2)
    {
        pArg1->n10 = sub_0000000143FBDF90((Object_143FBDF90*)pArg1, pLocal1);
        void* pLocal4 = sub_000000014037A6E0(pLocal1, pArg1->p28);
        if (sub_0000000140755210((long long)pLocal4, pArg1->n30))
        {
            void* pLocal5 = sub_0000000143F94260(pLocal1, pArg1->p38);
            pArg1->p18 = pLocal5;
        }
        else
        {
            *(Object_143FBDBC0_1*)&pArg1->p18 = *(Object_143FBDBC0_1*)&pArg1->p28;
        }
        pArg1->n20 = nLocal2;
        pArg1->p28 = pLocal1;
    }
}

// 0x0000000143FBDDA0
void sub_0000000143FBDDA0(Object_143FBDDA0* pArg1, void* pArg2, int nArg3)
{
    pArg1->p28 = pArg2;
    *(Object_143FBDDA0_1*)&pArg1->p18 = *(Object_143FBDDA0_1*)&pArg1->p28;
    pArg1->n20 = nArg3;
    pArg1->n10 = nArg3;
}

// 0x0000000143FBDDF0
int sub_0000000143FBDDF0(Object_143FBDDF0* pArg1)
{
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InterpolatedStat.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->n00 != -1, "m_valueStat != STATS_NONE", "Must call Initialize() before using");
    if (UnitGetControl(UnitGetControlIndex()))
    {
        int nLocal1 = pArg1->n00;
        void* pLocal2 = UnitGetControl(UnitGetControlIndex());
        return StatsGetCurrentStat((UNIT*)pLocal2, nLocal1, 0);
    }
    else
    {
        return 0;
    }
}

// 0x0000000143FBDF90
int sub_0000000143FBDF90(Object_143FBDF90* pArg1, void* pArg2)
{
    double dLocal1 = 1.0;
    double dLocal2 = 0.0;
    void* pLocal3 = sub_000000014037A6E0(pArg1->p28, pArg1->p18);
    void* pLocal4 = sub_000000014037A6E0(pArg2, pArg1->p28);
    double dLocal5 = sub_000000014068DAF0((long long)pLocal4, (long long)pLocal3);
    double dLocal6 = *(double*)sub_0000000143FBE1E0(&dLocal5, &dLocal2, &dLocal1);
    int nLocal7 = (int)(dLocal6 * (double)(pArg1->n20 - pArg1->n10)) + pArg1->n10;
    int nLocal8 = sub_0000000143FBDE80(pArg1);
    int nLocal9 = 0;
    return *(int*)sub_0000000140352A80(&nLocal7, &nLocal9, &nLocal8);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143FBDE80, 0x0000000143FBDF10
