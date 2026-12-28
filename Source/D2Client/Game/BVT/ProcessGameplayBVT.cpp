// Source/D2Client/Game/BVT/ProcessGameplayBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "D2Client/BVTPrivate.h"

#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct Capture_140826C00;
struct Duration_1408241A0;
struct Object_140824280;
struct Object_140824390;
struct Object_1408244B0;
struct Object_1408245C0;
struct Object_140824AC0;
struct Object_140826AB0;
struct Object_140826AB0_1;
struct Object_140826B70;
struct Object_140826B70_1;
struct Object_1408276F0;
struct Object_1408276F0_1;
struct Object_140827810;
struct Step_1408DC090;
struct Steps_140827010;
struct Until_140344E70;
struct Until_140826720;
struct Value_140826B70;


struct Capture_140826C00
{
    Capture_140826C00();
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Duration_1408241A0
{
    Duration_1408241A0(const int&, int);   // 0x00000001408241A0
    void* _unk0x00;
};
struct Object_140824280
{
    Object_140824280(int);   // 0x0000000140824280
    Object_140824280(const Object_140824280&);
    void* _unk0x00[5];
};
struct Object_140824390
{
    Object_140824390(Value_140826B70);   // 0x0000000140824390
    Object_140824390(const Object_140824390&);
    void* _unk0x00[5];
};
struct Object_1408244B0
{
    Object_1408244B0(Capture_140826C00);   // 0x00000001408244B0
    Object_1408244B0(const Object_1408244B0&);
    void* _unk0x00[5];
};
struct Object_1408245C0
{
    Object_1408245C0(int);   // 0x00000001408245C0
    Object_1408245C0(const Object_1408245C0&);
    void* _unk0x00[5];
};
struct Object_140824AC0
{
    unsigned char n00;                      // 0x00
};
struct Object_140826AB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[7];
    int n08;                            // 0x08
};
struct Object_140826AB0_1
{
    char _unk0x00[8];
    int n08;                            // 0x08
};
struct Object_140826B70
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_140826B70_1
{
    int n00;                            // 0x00
};
struct Object_1408276F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_1408276F0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_140827810
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
};
struct Step_1408DC090
{
    Step_1408DC090(Object_1408244B0, int);   // 0x00000001408DC090
    // iblis: differs a constructor
    Step_1408DC090(Object_1408245C0, int);   // 0x00000001408DC090
    // iblis: differs a constructor
    Step_1408DC090(Object_140824280, Until_140344E70);   // 0x00000001408DC1E0
    // iblis: differs a constructor
    Step_1408DC090(Object_140824390, int);   // 0x00000001408DC090
    // iblis: differs a constructor
    ~Step_1408DC090();   // 0x0000000140827370
    void* _unk0x00;
    char _unk0x08[32];
};
struct Steps_140827010
{
    Steps_140827010(std::initializer_list<Step_1408DC090>, void*);   // 0x0000000140827010
    // iblis: differs a list of elements is passed
    ~Steps_140827010();   // 0x00000001408273A0
    void* _unk0x00[3];
};
struct Until_140344E70
{
    Until_140344E70(const Until_140826720&);   // 0x0000000140344E70
    Until_140344E70(const Until_140344E70&);
    long long _unk0x00[1];
};
struct Until_140826720
{
    Until_140826720(const Duration_1408241A0&);   // 0x0000000140826720
    long long _unk0x00;
};
struct Value_140826B70
{
    Value_140826B70(const Until_140826720&, int*);   // 0x0000000140826B70
    Value_140826B70(const Value_140826B70&);
    long long _unk0x00[2];
};

extern int g_000000014998661C;   // 0x000000014998661C
extern int g_0000000149E8E82C;   // 0x0000000149E8E82C
extern unsigned char g_0000000149E8E830;   // 0x0000000149E8E830

namespace By_23980
{
Step_1408DC090 sub_00000001408D0240(int);   // 0x00000001408D0240
// iblis: differs it returns the record by value
}


void* sub_0000000140826AB0(Object_140826AB0_1* pArg1, Object_140826AB0* pArg2);
void* sub_0000000140826B70(Object_140826B70* pArg1, void* pArg2, Object_140826B70_1* pArg3);
void sub_0000000140827520(void* pArg1);
void sub_00000001408276F0(Object_1408276F0* pArg1);
void sub_0000000140827810(Object_140827810* pArg1);


// 0x0000000140823980
void sub_0000000140823980(int nTest, int nArg2, bool bLast)
{
    int nFrames = 47;
    Until_140826720 tUntil(Duration_1408241A0(60, 0));
    int nR1;
    int nR2;
    unsigned char nAllocator;
    Steps_140827010 tSteps(std::initializer_list<Step_1408DC090>{
        By_23980::sub_00000001408D0240(1),
        Step_1408DC090(Object_1408244B0(sub_0000000140826C00(&nFrames, &bLast, &nTest)), 3000),
        Step_1408DC090(Object_1408245C0(*sub_0000000140826C60(&nR1, &nFrames)), 3000),
        Step_1408DC090(Object_140824280(*sub_00000001408269F0(&nR2, &nFrames)), Until_140344E70(tUntil)),
        Step_1408DC090(Object_140824390(Value_140826B70(tUntil, &nArg2)), 100) }, sub_0000000140826D10(&nAllocator));
    sub_00000001408DC2F0(&tSteps);
}

// 0x0000000140824A50
void* sub_0000000140824A50(void* pArg1, void* pArg2, int* pArg3)
{
    void* pLocal1;
    long long nLocal2 = (long long)sub_0000000140347B40(sub_0000000140384DE0(&pLocal1, pArg2)) * (long long)*pArg3;
    sub_0000000140379D00(pArg1, &nLocal2, nullptr);
    return pArg1;
}

// 0x0000000140824AC0
void* sub_0000000140824AC0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2;
    return (void*)((long long)(&((Object_140824AC0*)sub_0000000140347B20(sub_0000000140344E70(&pLocal2, pArg1)))->n00) / (long long)sub_0000000140347B20(sub_0000000140824820(&pLocal1, pArg2, nullptr)));
}

// 0x0000000140826720
void* sub_0000000140826720(void* pArg1, void* pArg2)
{
    void* pLocal1;
    if (0)
    {
        void* pLocal2 = sub_0000000140828B00(pArg2);
        void* pLocal3;
        pLocal1 = sub_0000000140343210(&pLocal3, &pLocal2, nullptr);
    }
    else
    {
        void* pLocal4;
        if (0 != 1)
        {
            long long nLocal5 = (long long)sub_0000000140828B00(pArg2) * 0x3B9ACA00;
            void* pLocal6;
            pLocal4 = sub_0000000140343210(&pLocal6, &nLocal5, nullptr);
        }
        else
        {
            void* pLocal7;
            if (0)
            {
                void* pLocal8 = sub_0000000140828B00(pArg2);
                void* pLocal9;
                pLocal7 = sub_0000000140343210(&pLocal9, &pLocal8, nullptr);
            }
            else
            {
                long long nLocal10 = (long long)sub_0000000140828B00(pArg2) * 0x3B9ACA00;
                void* pLocal11;
                pLocal7 = sub_0000000140343210(&pLocal11, &nLocal10, nullptr);
            }
            void* pLocal12 = pLocal7;
            void* pLocal13;
            pLocal4 = sub_0000000140344E70(&pLocal13, pLocal12);
        }
        void* pLocal14 = pLocal4;
        void* pLocal15;
        pLocal1 = sub_0000000140344E70(&pLocal15, pLocal14);
    }
    void* pLocal16 = pLocal1;
    sub_0000000140344E70(pArg1, pLocal16);
    return pArg1;
}

// 0x0000000140826AB0
void* sub_0000000140826AB0(Object_140826AB0_1* pArg1, Object_140826AB0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140344E70(pLocal1, &pArg2->n00);
    pArg1->n08 = pArg2->n08;
    return pArg1;
}

// 0x0000000140826B70
void* sub_0000000140826B70(Object_140826B70* pArg1, void* pArg2, Object_140826B70_1* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000140344E70(pLocal1, pArg2);
    pArg1->n08 = pArg3->n00;
    return pArg1;
}

// 0x0000000140827520
void sub_0000000140827520(void* pArg1)
{
    sub_0000000140756680(1);
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
        if (pLocal1->hAnimSequence)
        {
            if (!g_0000000149E8E830)
            {
                g_0000000149E8E830 = 1;
                ++g_0000000149E8E82C;
            }
            else if (pLocal1->dwFrameCountPrecise > g_000000014998661C)
                ++g_0000000149E8E82C;
            g_000000014998661C = pLocal1->dwFrameCountPrecise;
        }
        else
        {
            if (g_0000000149E8E830)
            {
                ++g_0000000149E8E82C;
                g_0000000149E8E830 = 0;
            }
            else if (pLocal1->nSeqCurrentFramePrecise < g_000000014998661C)
                ++g_0000000149E8E82C;
            g_000000014998661C = pLocal1->nSeqCurrentFramePrecise;
        }
        STATLIST_SetUnitStat(pLocal1, 8, sub_0000000140916110(pLocal1), 0);
    }
}

// 0x00000001408276F0
void sub_00000001408276F0(Object_1408276F0* pArg1)
{
    void* pLocal1;
    sub_0000000140824A50(&pLocal1, (void*)"(", (int*)(&pArg1->n08));
    Object_1408276F0_1* pLocal2 = (Object_1408276F0_1*)sub_0000000140824AC0(&pArg1->n00, &pLocal1);
#line 85 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameplayBVT.cpp"
    BC_ASSERT_SAY((long long)g_0000000149E8E82C <= (long long)(&pLocal2->n01), (&c0 = *(char*)(&pLocal2)), "animationCount <= expectedCasts + 1", "\"Too many casts occurred: %d > %d + 1\"", return sub_0000000140824D80(&site, (void*)"Too many casts occurred: %d > %d + 1", &g_0000000149E8E82C, (&c0)););
#line 86 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameplayBVT.cpp"
    BC_ASSERT_SAY((long long)g_0000000149E8E82C >= (long long)pLocal2, (&c0 = *(char*)(&pLocal2)), "animationCount >= expectedCasts", "\"Too few casts occurred: %d < %d\"", return sub_0000000140824BF0(&site, (void*)"Too few casts occurred: %d < %d", &g_0000000149E8E82C, (&c0)););
}

// 0x0000000140827810
void sub_0000000140827810(Object_140827810* pArg1)
{
    sub_00000001407567D0(pArg1->n00, 0);
    if (pArg1->n04 == D2HDGetHDRendererOn())
        sub_0000000140FFCB40();
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
        STATLIST_SetUnitStat(pLocal1, 105, pArg1->n08, 0);
}

