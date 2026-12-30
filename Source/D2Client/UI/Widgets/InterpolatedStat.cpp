// Source/D2Client/UI/Widgets/InterpolatedStat.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 7 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "bc/assert.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2Client/Types.h"


struct Object_143FBDBC0_1;
struct Object_143FBDDA0_1;

enum
{
    STATS_NONE = -1,
};

struct Object_143FBDBC0_1
{
    void* _unk0x00[1];
};
struct Object_143FBDDA0_1
{
    long long _unk0x00[1];
};


struct Object_143FBDE80;
struct Object_143FBDE80
{
    int sub_0000000143FBDE80();
    char _unk0x00[0x4];
    int m_maxValueStat;                     // 0x04
};

struct Object_143FBDF10;
struct Object_143FBDF10
{
    int sub_0000000143FBDF10();
    char _unk0x00[0x4];
    int m_maxValueStat;                     // 0x04
};

// 0x0000000143FBDB10
void sub_0000000143FBDB10(Object_143FBDB10* pArg1, int valueStat, int maxValueStat, void* pArg4, void* pArg5, unsigned char nArg6)
{
#line 9 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InterpolatedStat.cpp"
    BC_ASSERT(valueStat != STATS_NONE && maxValueStat != STATS_NONE, "Must provide real stats");
    pArg1->m_valueStat = valueStat;
    pArg1->m_maxValueStat = maxValueStat;
    pArg1->p30 = pArg4;
    pArg1->p38 = pArg5;
    pArg1->n40 = nArg6;
    sub_0000000143FBDBC0((Object_143FBDB10*)pArg1);
}

// 0x0000000143FBDBC0
void sub_0000000143FBDBC0(Object_143FBDB10* pArg1)
{
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InterpolatedStat.cpp"
    BC_ASSERT_TEXT(pArg1->m_valueStat != -1 && pArg1->m_maxValueStat != -1, "m_valueStat != STATS_NONE && m_maxValueStat != STATS_NONE", "Must call Initialize() before using");
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    if (!UnitGetControl(UnitGetControlIndex()))
    {
        sub_0000000143FBDDA0((Object_143FBDB10*)pArg1, pLocal1, 0);
        return;
    }
    else
    {
        if (pArg1->p08 != UnitGetControl(UnitGetControlIndex()))
        {
            pArg1->p08 = UnitGetControl(UnitGetControlIndex());
            sub_0000000143FBDDA0((Object_143FBDB10*)pArg1, pLocal1, sub_0000000143FBDDF0((Object_143FBDB10*)pArg1));
            return;
        }
    }
    int nLocal2 = sub_0000000143FBDDF0((Object_143FBDB10*)pArg1);
    int nLocal3 = sub_0000000143FBDE80(pArg1);
    if (!nLocal3)
    {
        return;
    }
    if (!pArg1->n40 && nLocal2 < pArg1->n20)
    {
        sub_0000000143FBDDA0((Object_143FBDB10*)pArg1, pLocal1, nLocal2);
        return;
    }
    if (pArg1->n20 != nLocal2)
    {
        pArg1->n10 = sub_0000000143FBDF90((Object_143FBDB10*)pArg1, pLocal1);
        void* pLocal4 = sub_000000014037A6E0(pLocal1, pArg1->p28);
        if (sub_0000000140755210((long long)pLocal4, (*(long long*)&pArg1->p30)))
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
void sub_0000000143FBDDA0(Object_143FBDB10* pArg1, void* pArg2, int nArg3)
{
    pArg1->p28 = pArg2;
    *(Object_143FBDDA0_1*)&pArg1->p18 = *(Object_143FBDDA0_1*)&pArg1->p28;
    pArg1->n20 = nArg3;
    pArg1->n10 = nArg3;
}

// 0x0000000143FBDDF0
int sub_0000000143FBDDF0(Object_143FBDB10* pArg1)
{
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InterpolatedStat.cpp"
    BC_ASSERT_TEXT(pArg1->m_valueStat != -1, "m_valueStat != STATS_NONE", "Must call Initialize() before using");
    if (UnitGetControl(UnitGetControlIndex()))
    {
        int nLocal1 = pArg1->m_valueStat;
        void* pLocal2 = UnitGetControl(UnitGetControlIndex());
        return StatsGetCurrentStat((UNIT*)pLocal2, nLocal1, 0);
    }
    else
    {
        return 0;
    }
}

// 0x0000000143FBDE80
int Object_143FBDE80::sub_0000000143FBDE80()
{
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InterpolatedStat.cpp"
    BC_ASSERT(m_maxValueStat != STATS_NONE, "Must call Initialize() before using");
    if (UnitGetControl(UnitGetControlIndex()))
    {
        int nLocal1 = this->m_maxValueStat;
        UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
        return StatsGetCurrentStat((UNIT*)pLocal2, nLocal1, 0);
    }
    else
        return 0;
}

// 0x0000000143FBDF10
int Object_143FBDF10::sub_0000000143FBDF10()
{
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InterpolatedStat.cpp"
    BC_ASSERT(m_maxValueStat != STATS_NONE, "Must call Initialize() before using");
    if (UnitGetControl(UnitGetControlIndex()))
    {
        void* pLocal1 = (void*)TIME_GetNanoseconds();
        return sub_0000000143FBDF90((Object_143FBDB10*)this, pLocal1);
    }
    else
        return 0;
}

// 0x0000000143FBDF90
int sub_0000000143FBDF90(Object_143FBDB10* pArg1, void* pArg2)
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
